#!/usr/bin/env python3
"""Live-dashboard server (v2) — serveert index.html + pusht elke wijziging direct door.

  /                 index.html  (het dashboard)
  /defrag.html      defrag-weergave
  /api/stream       Server-Sent Events: duwt de volledige status bij ELKE wijziging,
                    plus elke seconde een tik met live klok, hartslag en verse logregels
                    van geregistreerde lopende processen -> het scherm staat nooit stil
  /api/status       volledige status als JSON (blijft bestaan)
  /api/ping         leeft het

Belangrijk: de server leest de logbestanden van geregistreerde processen ZELF uit bij elke tik.
Een build die draait verschijnt dus vanzelf met zijn echte laatste regels, zonder dat de agent
iets hoeft door te geven.
"""
import json, os, sys, time, threading
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer

HERE = os.path.dirname(os.path.abspath(__file__))
STATUS = os.path.join(HERE, "status.json")
INDEX = os.path.join(HERE, "index.html")
DEFRAG = os.path.join(HERE, "defrag.html")

TICK = 1.0            # elke seconde een tik naar alle luisteraars
# Map met gerenderde beelden. De cockpit verwijst hier met <img src="/beeld/bestandsnaam.png">
# naar, zodat de browser ze normaal laadt en cachet. Vroeger gingen ze als base64 MEE in
# status.json — en dat bestand wordt 4x per seconde volledig verstuurd -> traag en groot.
BEELDEN = os.path.join(os.path.dirname(os.path.abspath(__file__)), "beelden")
BEELD_TYPES = {".png": "image/png", ".jpg": "image/jpeg", ".jpeg": "image/jpeg",
               ".gif": "image/gif", ".webp": "image/webp", ".ppm": "image/x-portable-pixmap"}
os.makedirs(BEELDEN, exist_ok=True)

TAIL_LINES = 40       # zoveel laatste regels per gevolgd logbestand
LOCK = threading.Lock()
PROCHIST = {}        # {pid: [(ts, bytes), ...]} — echte groei over het laatste seconde-venster


def read_status():
    try:
        with open(STATUS) as f:
            return json.load(f)
    except Exception as e:
        return {"error": str(e), "updated_ts": time.time()}


def tail_file(pad, n, max_bytes=128 * 1024):
    try:
        with open(pad, "rb") as f:
            f.seek(0, os.SEEK_END)
            size = f.tell()
            blok = min(size, max_bytes)
            f.seek(size - blok)
            rauw = f.read().decode("utf-8", "replace")
            mtime = os.fstat(f.fileno()).st_mtime
        regels = rauw.splitlines()
        return {"lines": regels[-n:], "bytes": size, "mtime": mtime,
                "total_lines_hint": rauw.count("\n")}
    except Exception as e:
        return {"lines": ["[log niet leesbaar: %s]" % e], "bytes": 0, "mtime": 0, "error": str(e)}


def live_status():
    """Status + alles wat de server er ZELF bij meet: klok, hartslag, verse proceslogs."""
    d = read_status()
    now = time.time()
    d["server_now"] = now
    beat = d.get("beat") or {}
    beat["server_ts"] = now
    beat["server_t"] = time.strftime("%H:%M:%S")
    d["beat"] = beat
    d["server_tick"] = int(now)                     # verandert elke seconde -> beeld leeft altijd
    d["server_t"] = time.strftime("%H:%M:%S")

    # lopend werk: logbestanden zelf uitlezen (echte verse regels, echte bestandsgroei per seconde)
    for p in (d.get("processes") or []):
        pad = p.get("log")
        if pad and os.path.exists(pad):
            t = tail_file(pad, TAIL_LINES)
            p["out_tail"] = t["lines"]
            p["log_bytes"] = t["bytes"]
            p["log_mtime"] = t["mtime"]
            pid = p.get("id")
            with LOCK:
                hist = PROCHIST.setdefault(pid, [])
                hist.append((now, t["bytes"]))
                hist[:] = [h for h in hist if h[0] >= now - 3.0] or hist[-1:]
                # zoek het meetpunt dat ongeveer 1 seconde geleden lag
                oud = None
                for ts, b in hist:
                    if now - ts >= 0.9:
                        oud = (ts, b)
                if oud is None and len(hist) >= 2:
                    oud = hist[0]
            if oud and now - oud[0] > 0.05:
                p["log_groei"] = int(round((t["bytes"] - oud[1]) / (now - oud[0])))   # echte B/s
            else:
                p["log_groei"] = 0
            p["log_leeft"] = (now - t["mtime"]) if t["mtime"] else None   # hoe lang geleden groeide het log
        else:
            p["log_groei"] = 0
            p["log_leeft"] = None
    return d


class H(BaseHTTPRequestHandler):
    protocol_version = "HTTP/1.1"

    def _send(self, code, ctype, data, extra=None):
        self.send_response(code)
        self.send_header("Content-Type", ctype)
        self.send_header("Cache-Control", "no-store, no-cache, must-revalidate")
        self.send_header("Access-Control-Allow-Origin", "*")
        if extra:
            for k, v in extra:
                self.send_header(k, v)
        self.send_header("Content-Length", str(len(data)))
        self.end_headers()
        self.wfile.write(data)

    def do_GET(self):
        path = self.path.split("?")[0]
        if path in ("/", "/index.html"):
            with open(INDEX, "rb") as f:
                self._send(200, "text/html; charset=utf-8", f.read())
        elif path in ("/defrag", "/defrag.html"):
            if os.path.exists(DEFRAG):
                with open(DEFRAG, "rb") as f:
                    self._send(200, "text/html; charset=utf-8", f.read())
            else:
                self._send(404, "text/plain", b"defrag.html ontbreekt")
        elif path in ("/status.json", "/api/status"):
            self._send(200, "application/json", json.dumps(live_status()).encode())
        elif path.startswith("/beeld/"):
            # Alleen een gewone bestandsnaam, geen mappen en geen '..' (pad-traversal).
            naam = os.path.basename(path[len("/beeld/"):])
            ext = os.path.splitext(naam)[1].lower()
            volledig = os.path.join(BEELDEN, naam)
            if (not naam or "/" in naam or "\\" in naam or ".." in naam
                    or ext not in BEELD_TYPES or not os.path.isfile(volledig)):
                self._send(404, "text/plain", b"beeld niet gevonden")
            else:
                with open(volledig, "rb") as f:
                    self._send(200, BEELD_TYPES[ext], f.read())
        elif path == "/beelden":
            # Overzicht van wat er staat, handig om te zien welke namen je kunt gebruiken.
            namen = sorted(n for n in os.listdir(BEELDEN)
                           if os.path.splitext(n)[1].lower() in BEELD_TYPES)
            body = "<h1>Beelden in de cockpit</h1>" + "".join(
                f'<div style="margin:12px 0"><b>{n}</b><br><img src="/beeld/{n}" style="max-width:640px;border:1px solid #888"></div>'
                for n in namen) if namen else "<h1>Nog geen beelden</h1>"
            self._send(200, "text/html; charset=utf-8", body.encode())
        elif path == "/api/ping":
            self._send(200, "application/json", json.dumps({"ok": True, "t": time.time()}).encode())
        elif path == "/api/stream":
            self._stream()
        else:
            self._send(404, "text/plain", b"404")

    def _stream(self):
        """SSE: direct een eerste beeld, daarna bij elke wijziging + elke seconde een tik."""
        self.send_response(200)
        self.send_header("Content-Type", "text/event-stream; charset=utf-8")
        self.send_header("Cache-Control", "no-store, no-cache, must-revalidate")
        self.send_header("Connection", "keep-alive")
        self.send_header("Access-Control-Allow-Origin", "*")
        self.end_headers()
        laatste_seq = None
        laatste_tick = None
        try:
            self.wfile.write(b"retry: 1000\n\n")
            self.wfile.flush()
            while True:
                d = live_status()
                seq = (d.get("beat") or {}).get("seq")
                tick = d.get("server_tick")
                if seq != laatste_seq or tick != laatste_tick:
                    laatste_seq, laatste_tick = seq, tick
                    payload = json.dumps(d).encode()
                    self.wfile.write(b"data: " + payload + b"\n\n")
                    self.wfile.flush()
                time.sleep(0.25)          # vier keer per seconde kijken; verzenden alleen bij nieuws/tik
        except (BrokenPipeError, ConnectionResetError, OSError):
            return

    def log_message(self, *a):
        pass  # stil


if __name__ == "__main__":
    port = int(sys.argv[1]) if len(sys.argv) > 1 else 8081
    srv = ThreadingHTTPServer(("0.0.0.0", port), H)
    srv.daemon_threads = True
    print(f"live dashboard (v2, push) op poort {port}", flush=True)
    srv.serve_forever()
