#!/usr/bin/env python3
"""st.py — realtime status-engine voor het live dashboard.

Gebruik (door de agent, vóór/na élke handeling):
  st.py init                             eenmalig sessie initialiseren
  st.py begin "omschrijving" [--eta 120] start huidige activiteit (tikt live)
  st.py end                              sluit activiteit (meet echte duur)
  st.py note "tekst"                     logregel
  st.py queue "tekst" [--eta 90] [--pos 0]  zet item in wachtrij
  st.py queue-pop                        verwijder bovenste wachtrij-item
  st.py queue-clear                      leeg wachtrij
  st.py counter naam waarde              zet teller

Schema status.json = pure meetdata, geen placeholders.
"""
import json, os, sys, time, argparse, tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
STATUS = os.path.join(HERE, "status.json")

def load():
    try:
        with open(STATUS) as f:
            return json.load(f)
    except Exception:
        return None

def save(s):
    s["updated"] = time.strftime("%H:%M:%S")
    s["updated_ts"] = time.time()
    fd, tmp = tempfile.mkstemp(dir=HERE, suffix=".tmp")
    with os.fdopen(fd, "w") as f:
        json.dump(s, f, indent=1)
    os.replace(tmp, STATUS)

def log(s, kind, text):
    s.setdefault("log", []).append({"t": time.strftime("%H:%M:%S"), "kind": kind, "text": text})
    if len(s["log"]) > 300:
        s["log"] = s["log"][-300:]

def fmt_dur(sec):
    sec = int(sec)
    if sec < 60:
        return f"{sec}s"
    if sec < 3600:
        return f"{sec//60}m {sec%60:02d}s"
    return f"{sec//3600}u {(sec%3600)//60:02d}m"

def main():
    ap = argparse.ArgumentParser()
    sub = ap.add_subparsers(dest="cmd", required=True)
    sub.add_parser("init")
    b = sub.add_parser("begin"); b.add_argument("text"); b.add_argument("--eta", type=int, default=0)
    sub.add_parser("end")
    n = sub.add_parser("note"); n.add_argument("text")
    q = sub.add_parser("queue"); q.add_argument("text"); q.add_argument("--eta", type=int, default=0); q.add_argument("--pos", type=int, default=-1)
    sub.add_parser("queue-pop"); sub.add_parser("queue-clear")
    c = sub.add_parser("counter"); c.add_argument("name"); c.add_argument("value"); c.add_argument("--max", type=int, default=0)
    k = sub.add_parser("cat"); k.add_argument("name"); k.add_argument("done", type=int); k.add_argument("total", type=int); k.add_argument("--unit", default="")
    a = ap.parse_args()

    if a.cmd == "init":
        s = {
            "session_start": time.time(),
            "session_start_t": time.strftime("%H:%M:%S"),
            "current": None,
            "queue": [], "done": [], "log": [],
            "counters": {},
        }
        log(s, "info", "sessie gestart — live tracking actief")
        save(s)
        print("sessie geinitialiseerd")
        return

    s = load()
    if s is None:
        print("geen status.json — draai eerst: st.py init", file=sys.stderr)
        sys.exit(1)

    if a.cmd == "begin":
        if s.get("current"):
            # vorige niet afgesloten? sluit netjes af
            cur = s["current"]
            d = time.time() - cur["started_at"]
            s["done"].append({"text": cur["text"], "duration": round(d, 1), "eta": cur.get("eta", 0)})
            log(s, "done", f"{cur['text']} ({fmt_dur(d)}) — [afgesloten door nieuwe actie]")
        s["current"] = {"text": a.text, "started_at": time.time(), "eta": a.eta}
        log(s, "start", a.text + (f" (schatting {fmt_dur(a.eta)})" if a.eta else ""))
        save(s)
        print(f"▶ {a.text}")

    elif a.cmd == "end":
        cur = s.get("current")
        if cur:
            d = time.time() - cur["started_at"]
            s["done"].append({"text": cur["text"], "duration": round(d, 1), "eta": cur.get("eta", 0)})
            over = ""
            if cur.get("eta") and d > cur["eta"] * 1.5:
                over = f", langer dan schatting {fmt_dur(cur['eta'])}"
            log(s, "done", f"{cur['text']} ({fmt_dur(d)}{over})")
            s["current"] = None
            save(s)
            print(f"✔ {cur['text']} in {fmt_dur(d)}")
        else:
            print("niets actiefs")

    elif a.cmd == "note":
        log(s, "note", a.text)
        save(s)

    elif a.cmd == "queue":
        item = {"text": a.text, "eta": a.eta}
        if 0 <= a.pos < len(s["queue"]):
            s["queue"].insert(a.pos, item)
        else:
            s["queue"].append(item)
        save(s)
        print(f"queued: {a.text}")

    elif a.cmd == "queue-pop":
        if s["queue"]:
            it = s["queue"].pop(0)
            save(s)
            print(f"pop: {it['text']}")
        else:
            print("wachtrij leeg")

    elif a.cmd == "queue-clear":
        s["queue"] = []
        log(s, "info", "wachtrij geleegd")
        save(s)

    elif a.cmd == "counter":
        try:
            v = int(a.value)
        except ValueError:
            v = a.value
        s.setdefault("counters", {})[a.name] = {"v": v, "max": a.max}
        save(s)

    elif a.cmd == "cat":
        cats = s.setdefault("categories", [])
        for c in cats:
            if c["name"] == a.name:
                c.update({"done": a.done, "total": a.total, "unit": a.unit})
                break
        else:
            cats.append({"name": a.name, "done": a.done, "total": a.total, "unit": a.unit})
        save(s)
        pct = round(100 * a.done / a.total) if a.total else 0
        print(f"cat {a.name}: {a.done}/{a.total} ({pct}%)")

if __name__ == "__main__":
    main()
