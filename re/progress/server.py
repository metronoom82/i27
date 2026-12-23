#!/usr/bin/env python3
"""Live-dashboard server — serveert index.html, defrag.html + /api/status (altijd vers, geen cache)."""
import json, os, sys
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer

HERE = os.path.dirname(os.path.abspath(__file__))
STATUS = os.path.join(HERE, "status.json")
INDEX = os.path.join(HERE, "index.html")
DEFRAG = os.path.join(HERE, "defrag.html")


class H(BaseHTTPRequestHandler):
    def _send(self, code, ctype, data):
        self.send_response(code)
        self.send_header("Content-Type", ctype)
        self.send_header("Cache-Control", "no-store, no-cache, must-revalidate")
        self.send_header("Access-Control-Allow-Origin", "*")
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
            try:
                import time as _t
                with open(STATUS, "r") as f:
                    data = json.load(f)
                data["server_now"] = _t.time()   # kloksync + live ticking
                self._send(200, "application/json", json.dumps(data).encode())
            except Exception as e:
                self._send(500, "application/json", json.dumps({"error": str(e)}).encode())
        elif path == "/api/ping":
            self._send(200, "application/json", b'{"ok":true}')
        else:
            self._send(404, "text/plain", b"404")

    def log_message(self, *a):
        pass  # stil


if __name__ == "__main__":
    port = int(sys.argv[1]) if len(sys.argv) > 1 else 8081
    srv = ThreadingHTTPServer(("0.0.0.0", port), H)
    print(f"live dashboard op poort {port}")
    srv.serve_forever()
