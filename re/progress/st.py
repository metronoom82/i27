#!/usr/bin/env python3
"""st.py — realtime status-engine voor het live dashboard (BitTorrent-stijl, alleen echte metingen).

Gebruik (door de agent, vóór/na élke handeling):
  st.py init                                   eenmalig sessie initialiseren
  st.py begin "omschrijving" [--eta 120]       start huidige activiteit; meet echte pauze sinds vorige
  st.py step "tekst"                           nieuwe stap binnen huidige activiteit; sluit vorige stap met echte duur + echte pauze ertussen
  st.py read "pad" [--done N] [--total M] [--detail "..."]
                                               registreer wat er NU wordt gelezen (echte voortgang, echte regels/s)
  st.py progress N M [--label "..."]           echte voortgangsbalk huidige activiteit (N van M)
  st.py end                                    sluit activiteit (echte duur, stappen-, pauze- en leestotalen)
  st.py note "tekst"                           logregel (met echte tijd sinds vorige regel)
  st.py queue "tekst" [--eta 90] [--pos 0]     zet item in wachtrij
  st.py queue-pop / queue-clear                wachtrijbeheer
  st.py counter naam waarde [--max N]          teller (echte stand)
  st.py cat naam done total [--unit ...]       categoriebalk

Schema status.json = pure meetdata, geen placeholders. Schattingen (--eta) worden
alleen als los, grijs historisch veld bewaard; alle snelheden/ETA's op het dashboard
worden berekend uit ECHTE metingen of getoond als "nog geen meting".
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


def fmt_dur(sec):
    sec = float(sec)
    if sec < 10:
        return f"{sec:.1f}s"
    sec = int(round(sec))
    if sec < 60:
        return f"{sec}s"
    if sec < 3600:
        return f"{sec//60}m {sec%60:02d}s"
    return f"{sec//3600}u {(sec%3600)//60:02d}m"


def log(s, kind, text, now=None):
    now = now or time.time()
    entries = s.setdefault("log", [])
    dt = None
    if entries and entries[-1].get("ts"):
        dt = round(now - entries[-1]["ts"], 2)
    entries.append({"t": time.strftime("%H:%M:%S"), "ts": now, "kind": kind, "text": text, "dt": dt})
    if len(entries) > 400:
        s["log"] = entries[-400:]


def close_step(s, now):
    """Sluit openstaande stap van huidige activiteit; retourneert duur of None."""
    cur = s.get("current")
    if not cur:
        return None
    st = cur.get("step")
    if not st:
        return None
    d = now - st["started_at"]
    cur.setdefault("steps", []).append({
        "text": st["text"], "started_at": st["started_at"], "ended_at": now,
        "duration": round(d, 2), "gap_before": st.get("gap_before"),
    })
    cur["step"] = None
    return d


def main():
    ap = argparse.ArgumentParser()
    sub = ap.add_subparsers(dest="cmd", required=True)
    sub.add_parser("init")
    b = sub.add_parser("begin"); b.add_argument("text"); b.add_argument("--eta", type=int, default=0)
    sub.add_parser("end")
    stp = sub.add_parser("step"); stp.add_argument("text")
    r = sub.add_parser("read"); r.add_argument("pad"); r.add_argument("--done", type=int, default=-1)
    r.add_argument("--total", type=int, default=-1); r.add_argument("--detail", default="")
    pr = sub.add_parser("progress"); pr.add_argument("done", type=int); pr.add_argument("total", type=int); pr.add_argument("--label", default="")
    n = sub.add_parser("note"); n.add_argument("text")
    q = sub.add_parser("queue"); q.add_argument("text"); q.add_argument("--eta", type=int, default=0); q.add_argument("--pos", type=int, default=-1)
    sub.add_parser("queue-pop"); sub.add_parser("queue-clear")
    c = sub.add_parser("counter"); c.add_argument("name"); c.add_argument("value"); c.add_argument("--max", type=int, default=0)
    k = sub.add_parser("cat"); k.add_argument("name"); k.add_argument("done", type=int); k.add_argument("total", type=int); k.add_argument("--unit", default="")
    g = sub.add_parser("gap"); g.add_argument("text"); g.add_argument("--status", default="open", choices=["open", "bezig", "opgelost"]); g.add_argument("--id", type=int, default=0); g.add_argument("--detail", default="")
    a = ap.parse_args()
    now = time.time()

    if a.cmd == "init":
        s = {
            "session_start": now, "session_start_t": time.strftime("%H:%M:%S"),
            "current": None, "queue": [], "done": [], "log": [],
            "counters": {}, "categories": [], "gaps": [], "last_end_ts": None,
            "reading": None, "reads_recent": [],
        }
        log(s, "info", "sessie gestart — live tracking actief (alleen echte metingen)", now)
        save(s)
        print("sessie geinitialiseerd")
        return

    s = load()
    if s is None:
        print("geen status.json — draai eerst: st.py init", file=sys.stderr)
        sys.exit(1)

    if a.cmd == "begin":
        if s.get("current"):
            cur = s["current"]
            d = now - cur["started_at"]
            close_step(s, now)
            s["done"].append({"text": cur["text"], "duration": round(d, 1), "eta": cur.get("eta", 0),
                              "steps": len(cur.get("steps", [])), "step_time": round(sum(x["duration"] for x in cur.get("steps", [])), 1),
                              "gap_time": round(sum(x.get("gap_before") or 0 for x in cur.get("steps", [])), 1),
                              "nlines": sum((cur.get("lines_by_file") or {}).values())})
            log(s, "done", f"{cur['text']} ({fmt_dur(d)}) — [afgesloten door nieuwe actie]", now)
        gap = None
        if s.get("last_end_ts"):
            gap = round(now - s["last_end_ts"], 2)
        s["current"] = {"text": a.text, "started_at": now, "eta": a.eta, "gap_before": gap,
                        "steps": [], "step": None, "reading": None, "prog": None, "reads": []}
        txt = a.text
        if gap is not None and gap >= 1:
            log(s, "start", f"{txt} — pauze sinds vorige actie: {fmt_dur(gap)}", now)
        else:
            log(s, "start", txt, now)
        save(s)
        print(f"▶ {a.text}" + (f" (pauze vooraf {fmt_dur(gap)})" if gap is not None else ""))

    elif a.cmd == "step":
        cur = s.get("current")
        if not cur:
            print("geen lopende activiteit — eerst: st.py begin \"...\"", file=sys.stderr)
            sys.exit(1)
        prev_end = cur["steps"][-1]["ended_at"] if cur.get("steps") else cur["started_at"]
        prev_dur = close_step(s, now)
        gap = round(now - prev_end, 2) if cur.get("steps") or prev_dur is not None else None
        cur["step"] = {"text": a.text, "started_at": now, "gap_before": gap}
        msg = f"stap: {a.text}"
        if prev_dur is not None:
            msg += f" (vorige stap duurde {fmt_dur(prev_dur)})"
        if gap is not None and gap >= 1:
            msg += f" · pauze {fmt_dur(gap)}"
        log(s, "step", msg, now)
        save(s)
        print(f"• {a.text}" + (f" — vorige stap {fmt_dur(prev_dur)}, pauze {fmt_dur(gap)}" if prev_dur is not None and gap is not None else ""))

    elif a.cmd == "read":
        cur = s.get("current")
        prev = s.get("reading") or {}
        same = prev.get("file") == a.pad and prev.get("ts")
        rate = None
        if same and a.done >= 0 and prev.get("done", -1) >= 0 and a.done > prev["done"]:
            dt = now - prev["ts"]
            if dt > 0.05:
                rate = round((a.done - prev["done"]) / dt, 1)
        entry = {"file": a.pad, "detail": a.detail, "done": a.done if a.done >= 0 else None,
                 "total": a.total if a.total >= 0 else None, "ts": now, "rate": rate}
        s["reading"] = entry
        # echte regel-teller: hoogste gelezen stand per bestand binnen deze activiteit
        if cur and a.done >= 0:
            lbf = cur.setdefault("lines_by_file", {})
            if a.done > lbf.get(a.pad, 0):
                lbf[a.pad] = a.done
        rr = s.setdefault("reads_recent", [])
        if not rr or rr[-1]["file"] != a.pad:
            rr.append({"file": a.pad, "ts": now, "done": entry["done"], "total": entry["total"]})
            s["reads_recent"] = rr[-20:]
        if cur:
            cur["reading"] = entry
            cur.setdefault("reads", [])
            if not cur["reads"] or cur["reads"][-1]["file"] != a.pad:
                cur["reads"].append({"file": a.pad, "ts": now, "done": entry["done"], "total": entry["total"]})
        total_txt = f"/{a.total}" if a.total >= 0 else ""
        done_txt = f"{a.done}{total_txt} regels" if a.done >= 0 else "bezig"
        spd = f" · {rate} regels/s" if rate else ""
        log(s, "read", f"leest: {a.pad}" + (f" — {a.detail}" if a.detail else "") + f" [{done_txt}{spd}]", now)
        save(s)
        print(f"◉ leest {a.pad} [{done_txt}{spd}]")

    elif a.cmd == "progress":
        cur = s.get("current")
        if not cur:
            print("geen lopende activiteit — eerst: st.py begin \"...\"", file=sys.stderr)
            sys.exit(1)
        cur["prog"] = {"done": a.done, "total": a.total, "label": a.label, "ts": now}
        pct = round(100.0 * a.done / a.total, 1) if a.total else 0
        log(s, "prog", f"voortgang {a.done}/{a.total} ({pct}%)" + (f" — {a.label}" if a.label else ""), now)
        save(s)
        print(f"▮ {a.done}/{a.total} ({pct}%)")

    elif a.cmd == "end":
        cur = s.get("current")
        if cur:
            d = now - cur["started_at"]
            close_step(s, now)
            steps = cur.get("steps", [])
            s["done"].append({
                "text": cur["text"], "duration": round(d, 1), "eta": cur.get("eta", 0),
                "steps": len(steps),
                "step_time": round(sum(x["duration"] for x in steps), 1),
                "gap_time": round(sum(x.get("gap_before") or 0 for x in steps), 1),
                "nreads": len(cur.get("reads", [])),
                "nlines": sum((cur.get("lines_by_file") or {}).values()),
            })
            s["last_end_ts"] = now
            over = ""
            if cur.get("eta") and d > cur["eta"] * 1.5:
                over = f", langer dan opgegeven schatting {fmt_dur(cur['eta'])}"
            log(s, "done", f"{cur['text']} ({fmt_dur(d)}{over}) — {len(steps)} stappen, {fmt_dur(sum(x['duration'] for x in steps))} gemeten stapwerk", now)
            s["current"] = None
            save(s)
            print(f"✔ {cur['text']} in {fmt_dur(d)}")
        else:
            print("niets actiefs")

    elif a.cmd == "note":
        log(s, "note", a.text, now)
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
        log(s, "info", "wachtrij geleegd", now)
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
        for cc in cats:
            if cc["name"] == a.name:
                cc.update({"done": a.done, "total": a.total, "unit": a.unit})
                break
        else:
            cats.append({"name": a.name, "done": a.done, "total": a.total, "unit": a.unit})
        save(s)
        pct = round(100 * a.done / a.total) if a.total else 0
        print(f"cat {a.name}: {a.done}/{a.total} ({pct}%)")

    elif a.cmd == "gap":
        gaps = s.setdefault("gaps", [])
        hit = None
        if a.id:
            for gg in gaps:
                if gg["id"] == a.id:
                    hit = gg
                    break
        if hit is None:
            for gg in gaps:
                if gg["text"] == a.text:
                    hit = gg
                    break
        if hit is None:
            nid = max([gg["id"] for gg in gaps], default=0) + 1
            hit = {"id": nid, "text": a.text, "status": a.status, "detail": a.detail,
                   "ts": now, "closed_ts": None}
            gaps.append(hit)
            log(s, "gap", f"ontbreekt: {a.text} [{a.status}]", now)
        else:
            old = hit["status"]
            hit["status"] = a.status
            hit["text"] = a.text
            if a.detail:
                hit["detail"] = a.detail
            if a.status == "opgelost" and not hit.get("closed_ts"):
                hit["closed_ts"] = now
            if old != a.status:
                log(s, "gap", f"{a.text}: {old} → {a.status}", now)
        save(s)
        print(f"gap #{hit['id']} [{hit['status']}]: {hit['text']}")


if __name__ == "__main__":
    main()
