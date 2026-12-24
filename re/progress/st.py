#!/usr/bin/env python3
"""st.py — realtime status-engine voor het live dashboard (schema v2, alleen echte metingen).

Kernprincipe: de agent meldt niet wat hij doet, hij LAAT HET METEN. `run` voert een commando echt uit en
registreert zelf begin, einde, duur, exitcode en de laatste uitvoerregels — vergeten of mooier voordoen kan niet.

Bestaande commando's (blijven werken):
  init | begin "titel" [--eta N] | step "tekst" | read "pad" [--done N --total M --detail s]
  progress N M [--label s] | end | note "tekst" | queue "tekst" [--eta N --pos P] | queue-pop | queue-clear
  counter "naam" waarde [--max N] | cat "naam" done total [--unit s]
  gap "tekst" [--status open|bezig|opgelost --id N --detail s]

NIEUW in v2:
  run "omschrijving" --kind build|test|read|write|search|render|other [--tail N] -- <commando...>
      voert het commando ECHT uit; meet begin/eind/duur/exitcode; vangt de laatste N uitvoerregels.
  act "omschrijving" --kind <soort> [--detail s] [--ok|--fail]     losse handeling zonder commando
  file "pad" --op read|write|edit [--lines N] [--detail s]         echte bestandsbehandeling
  panel "titel" --type <soort> --data '<json>' [--id s] [--span N] [--order N] [--replace]
      live paneel op het dashboard; verschijnt direct, zonder herladen.
      soorten: kv bars table checklist counters log image spark timeline matrix progress status
  panel-html "titel" --html '<stuk html/js>' [--id s] [--span N] [--order N]
      NIEUWE, nog niet bestaande weergavevorm — ter plekke gedefinieerd en meteen zichtbaar.
  panel-rm <id>                                                   paneel weg
  proc "naam" --cmd "<commando>" [--log <pad>] [--id s] [--metrics '<json>']
      lopend werk registreren; het dashboard volgt het logbestand daarna ZELF, live.
  proc-update <id> [--log <pad>] [--metrics '<json>'] [--out "<regels>"] [--alive 0|1]
  proc-end <id> [--exit N]                                        proces afgesloten (echte duur)
  proc-list                                                       geregistreerde processen
  migrate                                                         schema bijwerken (gebeurt ook vanzelf)

Alles wat het dashboard toont komt uit deze metingen. Geen enkele waarde is een aanname.
"""
import json, os, sys, time, argparse, tempfile, subprocess, shlex

HERE = os.path.dirname(os.path.abspath(__file__))
STATUS = os.path.join(HERE, "status.json")
SCHEMA = 2
MAX_LOG = 120       # idem: 500 logregels was bijna de helft van het hele bestand
MAX_ACTIONS = 40    # ruim genoeg voor het live scherm; 400 maakte status.json onnodig groot
MAX_FEED = 60       # de actiestroom toont toch alleen de laatste regels
DEFAULT_TAIL = 40


# ---------- opslag ----------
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
    # elke wijziging verhoogt het volgnummer -> het dashboard ziet meteen dat er iets nieuws is
    s2 = s.get("beat") or {}
    s2["seq"] = int(s2.get("seq", 0)) + 1
    s2["ts"] = time.time()
    s["beat"] = s2
    fd, tmp = tempfile.mkstemp(dir=HERE, suffix=".tmp")
    with os.fdopen(fd, "w") as f:
        json.dump(s, f, indent=1)
    os.replace(tmp, STATUS)


def migrate(s):
    """Breng een oud status.json naar schema 2 zonder ook maar iets te verliezen."""
    if not s:
        return s
    standaard = {
        "schema": SCHEMA, "actions": [], "feed": [], "panels": [], "processes": [],
        "beat": {"seq": 0, "ts": time.time()},
    }
    for k, v in standaard.items():
        if k not in s or s[k] is None:
            s[k] = v
    s["schema"] = SCHEMA
    if not isinstance(s.get("beat"), dict):
        s["beat"] = {"seq": 0, "ts": time.time()}
    return s


def must_load():
    s = load()
    if s is None:
        print("geen status.json — draai eerst: st.py init", file=sys.stderr)
        sys.exit(1)
    s2 = migrate(s)
    if s2 is not s:
        save(s2)
    return s2


def fmt_dur(sec):
    sec = float(sec or 0)
    if sec < 10:
        return f"{sec:.1f}s"
    sec = int(round(sec))
    if sec < 60:
        return f"{sec}s"
    if sec < 3600:
        return f"{sec//60}m {sec%60:02d}s"
    return f"{sec//3600}u {(sec%3600)//60:02d}m"


def log(s, kind, text, now=None, detail=""):
    now = now or time.time()
    entries = s.setdefault("log", [])
    dt = None
    if entries and entries[-1].get("ts"):
        dt = round(now - entries[-1]["ts"], 2)
    entries.append({"t": time.strftime("%H:%M:%S"), "ts": now, "kind": kind, "text": text,
                    "detail": detail, "dt": dt})
    if len(entries) > MAX_LOG:
        s["log"] = entries[-MAX_LOG:]


def feed(s, kind, text, detail="", now=None):
    """De live actiestroom: elke losse handeling komt hier terecht."""
    now = now or time.time()
    f = s.setdefault("feed", [])
    f.append({"ts": now, "t": time.strftime("%H:%M:%S"), "kind": kind, "text": text, "detail": detail})
    if len(f) > MAX_FEED:
        s["feed"] = f[-MAX_FEED:]


def new_id(s, prefix):
    n = int(s.get("action_seq", 0)) + 1
    s["action_seq"] = n
    return f"{prefix}-{n}"


def register_action(s, kind, label, now, **extra):
    """Zet een handeling in de echte actiereeks. Retourneert het record (nog open)."""
    a = {"id": new_id(s, "a"), "kind": kind, "label": label, "ts_start": now, "ts_end": None,
         "duration": None, "ok": None, "detail": ""}
    a.update(extra)
    acts = s.setdefault("actions", [])
    acts.append(a)
    if len(acts) > MAX_ACTIONS:
        s["actions"] = acts[-MAX_ACTIONS:]
    return a


def close_action(s, a, now, ok=True, detail=""):
    a["ts_end"] = now
    a["duration"] = round(now - a["ts_start"], 3)
    a["ok"] = ok
    if detail:
        a["detail"] = detail
    return a


def close_step(s, now):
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


def tail_file(pad, n):
    try:
        with open(pad, "rb") as f:
            f.seek(0, os.SEEK_END)
            size = f.tell()
            blok = min(size, 64 * 1024)
            f.seek(size - blok)
            rauw = f.read().decode("utf-8", "replace")
        regels = rauw.splitlines()
        return regels[-n:], size
    except Exception as e:
        return [f"[kan log niet lezen: {e}]"], 0


# ---------- commando's ----------
def cmd_init(a, now):
    s = {
        "schema": SCHEMA,
        "session_start": now, "session_start_t": time.strftime("%H:%M:%S"),
        "current": None, "queue": [], "done": [], "log": [],
        "counters": {}, "categories": [], "gaps": [], "last_end_ts": None,
        "reading": None, "reads_recent": [],
        "actions": [], "feed": [], "panels": [], "processes": [],
        "beat": {"seq": 1, "ts": now}, "action_seq": 0,
    }
    log(s, "info", "sessie gestart — live tracking actief (alleen echte metingen)", now)
    feed(s, "info", "sessie gestart — live tracking actief", "alleen echte metingen", now)
    save(s)
    print("sessie geinitialiseerd")


def cmd_begin(a, now):
    s = must_load()
    if s.get("current"):
        cur = s["current"]
        d = now - cur["started_at"]
        close_step(s, now)
        s["done"].append({"text": cur["text"], "duration": round(d, 1), "eta": cur.get("eta", 0),
                          "steps": len(cur.get("steps", [])),
                          "step_time": round(sum(x["duration"] for x in cur.get("steps", [])), 1),
                          "gap_time": round(sum(x.get("gap_before") or 0 for x in cur.get("steps", [])), 1),
                          "nlines": sum((cur.get("lines_by_file") or {}).values()),
                          "nactions": len([x for x in s.get("actions", [])
                                           if x.get("ts_start", 0) >= cur["started_at"]])})
        log(s, "done", f"{cur['text']} ({fmt_dur(d)}) — [afgesloten door nieuwe actie]", now)
    gap = None
    if s.get("last_end_ts"):
        gap = round(now - s["last_end_ts"], 2)
    s["current"] = {"text": a.text, "started_at": now, "eta": a.eta, "gap_before": gap,
                    "steps": [], "step": None, "reading": None, "prog": None, "reads": [],
                    "actions": []}
    if gap is not None and gap >= 1:
        log(s, "start", f"{a.text} — pauze sinds vorige actie: {fmt_dur(gap)}", now)
    else:
        log(s, "start", a.text, now)
    feed(s, "start", a.text, (f"pauze vooraf {fmt_dur(gap)}" if gap is not None else ""), now)
    save(s)
    print(f"▶ {a.text}" + (f" (pauze vooraf {fmt_dur(gap)})" if gap is not None else ""))


def cmd_step(a, now):
    s = must_load()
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
    feed(s, "step", a.text, (f"vorige stap {fmt_dur(prev_dur)}" if prev_dur is not None else ""), now)
    save(s)
    print(f"• {a.text}")


def cmd_read(a, now):
    s = must_load()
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
    log(s, "read", f"leest: {a.pad}" + (f" — {a.detail}" if a.detail else "") + f" [{done_txt}]", now)
    feed(s, "read", f"leest {a.pad}", (f"{done_txt}" + (f" · {a.detail}" if a.detail else "")), now)
    save(s)
    print(f"◉ leest {a.pad} [{done_txt}]")


def cmd_progress(a, now):
    s = must_load()
    cur = s.get("current")
    if not cur:
        print("geen lopende activiteit — eerst: st.py begin \"...\"", file=sys.stderr)
        sys.exit(1)
    # echte snelheid uit het VERSCHIL met de vorige meting, niet uit tijd sinds de start
    vorige = cur.get("prog")
    rate = None
    if vorige and vorige.get("ts") and a.done > vorige.get("done", -1):
        dt = now - vorige["ts"]
        if dt > 0.05:
            rate = round((a.done - vorige["done"]) / dt, 4)
    cur["prog"] = {"done": a.done, "total": a.total, "label": a.label, "ts": now, "rate": rate}
    pct = round(100.0 * a.done / a.total, 1) if a.total else 0
    spd = f" · {round(rate*60,1)}/min" if rate else ""
    log(s, "prog", f"voortgang {a.done}/{a.total} ({pct}%)" + (f" — {a.label}" if a.label else "") + spd, now)
    feed(s, "prog", f"{a.label or 'voortgang'}: {a.done}/{a.total}", f"{pct}%{spd}", now)
    save(s)
    print(f"▮ {a.done}/{a.total} ({pct}%){spd}")


def cmd_end(a, now):
    s = must_load()
    cur = s.get("current")
    if cur:
        d = now - cur["started_at"]
        close_step(s, now)
        steps = cur.get("steps", [])
        nacts = len([x for x in s.get("actions", []) if x.get("ts_start", 0) >= cur["started_at"]])
        s["done"].append({
            "text": cur["text"], "duration": round(d, 1), "eta": cur.get("eta", 0),
            "steps": len(steps),
            "step_time": round(sum(x["duration"] for x in steps), 1),
            "gap_time": round(sum(x.get("gap_before") or 0 for x in steps), 1),
            "nreads": len(cur.get("reads", [])),
            "nlines": sum((cur.get("lines_by_file") or {}).values()),
            "nactions": nacts,
        })
        s["last_end_ts"] = now
        over = ""
        if cur.get("eta") and d > cur["eta"] * 1.5:
            over = f", langer dan opgegeven schatting {fmt_dur(cur['eta'])}"
        log(s, "done", f"{cur['text']} ({fmt_dur(d)}{over}) — {len(steps)} stappen, {nacts} handelingen", now)
        feed(s, "done", f"afgerond: {cur['text']}", f"{fmt_dur(d)} · {len(steps)} stappen · {nacts} handelingen", now)
        s["current"] = None
        save(s)
        print(f"✔ {cur['text']} in {fmt_dur(d)}")
    else:
        print("niets actiefs")


def cmd_note(a, now):
    s = must_load()
    log(s, "note", a.text, now)
    feed(s, "note", a.text, "", now)
    save(s)


def cmd_queue(a, now):
    s = must_load()
    item = {"text": a.text, "eta": a.eta}
    if 0 <= a.pos < len(s["queue"]):
        s["queue"].insert(a.pos, item)
    else:
        s["queue"].append(item)
    save(s)
    print(f"queued: {a.text}")


def cmd_queue_pop(a, now):
    s = must_load()
    if s["queue"]:
        it = s["queue"].pop(0)
        save(s)
        print(f"pop: {it['text']}")
    else:
        print("wachtrij leeg")


def cmd_queue_clear(a, now):
    s = must_load()
    s["queue"] = []
    log(s, "info", "wachtrij geleegd", now)
    save(s)


def cmd_counter(a, now):
    s = must_load()
    try:
        v = int(a.value)
    except ValueError:
        v = a.value
    # Vroeger werd het hele tellerrecord OVERSCHREVEN, waardoor de vlaggetjes 'kern' en
    # 'archief' verdwenen. Gevolg: elke keer dat ik een kerncijfer bijwerkte, viel het uit
    # het hoofdvak van de cockpit (gezien 24-12-2026: nog maar 3 van de 5 kerncijfers over).
    # Nu blijven bestaande vlaggetjes behouden, en zijn ze expliciet te zetten.
    bestaand = s.setdefault("counters", {}).get(a.name) or {}
    rec = {"v": v, "max": a.max, "ts": now}
    for vlag in ("kern", "archief"):
        if vlag in bestaand:
            rec[vlag] = bestaand[vlag]
    if getattr(a, "kern", False): rec["kern"] = True; rec["archief"] = False
    if getattr(a, "archief", False): rec["archief"] = True; rec["kern"] = False
    s["counters"][a.name] = rec
    save(s)
    print(f"counter {a.name} = {v}" + (f"/{a.max}" if a.max else ""))


def cmd_cat(a, now):
    s = must_load()
    cats = s.setdefault("categories", [])
    for cc in cats:
        if cc["name"] == a.name:
            cc.update({"done": a.done, "total": a.total, "unit": a.unit, "ts": now})
            break
    else:
        cats.append({"name": a.name, "done": a.done, "total": a.total, "unit": a.unit, "ts": now})
    save(s)
    pct = round(100 * a.done / a.total) if a.total else 0
    print(f"cat {a.name}: {a.done}/{a.total} ({pct}%)")


def cmd_gap(a, now):
    s = must_load()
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
        feed(s, "gap", f"gap #{nid} [{a.status}]: {a.text}", a.detail, now)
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
            feed(s, "gap", f"gap #{hit['id']}: {old} → {a.status}", a.text, now)
    save(s)
    print(f"gap #{hit['id']} [{hit['status']}]: {hit['text']}")


# ---------- NIEUW: echte handelingen ----------
def cmd_act(a, now):
    s = must_load()
    ok = not a.fail
    rec = register_action(s, a.kind, a.text, now, detail=a.detail, manual=True)
    close_action(s, rec, now, ok=ok)
    cur = s.get("current")
    if cur:
        cur.setdefault("actions", []).append(rec["id"])
    log(s, "act", f"{a.text}" + (f" — {a.detail}" if a.detail else ""), now)
    feed(s, a.kind, a.text, a.detail, now)
    save(s)
    print(f"· {a.text}")


def cmd_file(a, now):
    s = must_load()
    bestaat = os.path.exists(a.pad)
    regels = a.lines
    if regels < 0 and bestaat:
        try:
            with open(a.pad, "rb") as f:
                regels = sum(1 for _ in f)
        except Exception:
            regels = -1
    omvang = os.path.getsize(a.pad) if bestaat else 0
    label = {"read": "leest", "write": "schrijft", "edit": "bewerkt"}.get(a.fileop, a.fileop)
    rec = register_action(s, a.fileop, f"{label} {a.pad}", now, detail=a.detail or "",
                          file=a.pad, lines=regels if regels >= 0 else None, bytes=omvang)
    close_action(s, rec, now, ok=bestaat or a.fileop == "write")
    cur = s.get("current")
    if cur:
        cur.setdefault("actions", []).append(rec["id"])
    det = (f"{regels} regels · {omvang} B" if regels >= 0 else f"{omvang} B")
    if not bestaat and a.fileop != "write":
        det += " · LET OP: pad bestaat niet (pad is relatief aan de huidige map)"
    log(s, "file", f"{label} {a.pad} [{det}]", now)
    feed(s, a.fileop, f"{label} {a.pad}", det, now)
    save(s)
    print(f"📄 {label} {a.pad} [{det}]")


def cmd_run(a, now):
    """De kern: voert het commando ECHT uit en meet alles zelf."""
    s = must_load()
    cmd = getattr(a, "cmd_rest", None) or []
    if not cmd and getattr(a, "execstr", ""):
        cmd = shlex.split(a.execstr)
    if not cmd:
        print("geef een commando op, hetzij na -- , hetzij met --exec \"<commando>\"", file=sys.stderr)
        sys.exit(2)
    cmdline = " ".join(shlex.quote(c) for c in cmd)
    rec = register_action(s, a.kind, a.text, now, cmd=cmdline)
    # meteen zichtbaar op het dashboard dat dit NU draait (nog open, tikt live)
    log(s, "run", f"▶ {a.text} — {cmdline}", now)
    feed(s, a.kind, f"▶ {a.text}", cmdline, now)
    save(s)

    t0 = time.time()
    proc = subprocess.run(cmd, capture_output=True, text=True, errors="replace")
    t1 = time.time()
    uit = (proc.stdout or "") + (("\n" + proc.stderr) if proc.stderr else "")
    regels = uit.splitlines()
    staart = regels[-a.tail:] if a.tail > 0 else []

    s = must_load()                       # opnieuw laden: intussen kan er meer gebeurd zijn
    for r in reversed(s.get("actions", [])):
        if r.get("id") == rec["id"]:
            r["ts_end"] = t1
            r["duration"] = round(t1 - t0, 3)
            r["ok"] = (proc.returncode == 0)
            r["exit"] = proc.returncode
            r["out_tail"] = staart
            r["out_lines"] = len(regels)
            break
    duur = round(t1 - t0, 3)
    ok = proc.returncode == 0
    log(s, "run", f"{'✔' if ok else '✖'} {a.text} — exit {proc.returncode} in {fmt_dur(duur)}"
                  f" · {len(regels)} uitvoerregels", t1)
    feed(s, a.kind, f"{'✔' if ok else '✖'} {a.text}",
         f"exit {proc.returncode} · {fmt_dur(duur)} · {len(regels)} regels", t1)
    cur = s.get("current")
    if cur:
        cur.setdefault("actions", []).append(rec["id"])
    save(s)
    # uitvoer ook naar onze eigen stdout, zodat de agent hem ziet
    if uit:
        sys.stdout.write(uit if uit.endswith("\n") else uit + "\n")
    print(f"[gemeten] {a.text}: exit {proc.returncode}, {fmt_dur(duur)}, {len(regels)} uitvoerregels")
    sys.exit(proc.returncode)


# ---------- NIEUW: uitbreidbare panelen ----------
def _upsert_panel(s, pid, titel, type_, data, span, order, html=None):
    panels = s.setdefault("panels", [])
    bestaand = None
    for p in panels:
        if p.get("id") == pid:
            bestaand = p
            break
    rec = {"id": pid, "title": titel, "type": type_, "data": data, "span": span, "order": order,
           "ts": time.time(), "t": time.strftime("%H:%M:%S")}
    if html is not None:
        rec["html"] = html
    if bestaand is not None:
        bestaand.update(rec)
    else:
        panels.append(rec)
    return rec


def cmd_panel(a, now):
    s = must_load()
    try:
        data = json.loads(a.data) if a.data else None
    except Exception as e:
        print(f"--data is geen geldige JSON: {e}", file=sys.stderr)
        sys.exit(2)
    pid = a.id or ("p-" + "".join(c if c.isalnum() else "-" for c in a.title.lower())[:40])
    rec = _upsert_panel(s, pid, a.title, a.type, data, a.span, a.order)
    log(s, "panel", f"paneel {'bijgewerkt' if a.id else 'toegevoegd'}: {a.title} [{a.type}]", now)
    feed(s, "panel", f"paneel: {a.title}", f"vorm {a.type}", now)
    save(s)
    print(f"▣ paneel '{a.title}' [{a.type}] id={rec['id']}")


def cmd_panel_html(a, now):
    # Lees het HTML uit --html, of uit stdin als --html niet gegeven is. Zonder dit werd
    # 'st.py panel-html "titel" < bestand.html' stilzwijgend een LEEG paneel (24-12-2026).
    html = a.html
    if not html:
        try:
            if not sys.stdin.isatty():
                html = sys.stdin.read()
        except Exception:
            html = ""
    if not html:
        print("let op: geen HTML gekregen (--html leeg en stdin leeg) -> paneel wordt leeg", file=sys.stderr)
    s = must_load()
    pid = a.id or ("p-" + "".join(c if c.isalnum() else "-" for c in a.title.lower())[:40])
    rec = _upsert_panel(s, pid, a.title, "custom", None, a.span, a.order, html=html)
    log(s, "panel", f"NIEUWE weergavevorm live toegevoegd: {a.title}", now)
    feed(s, "panel", f"nieuwe weergavevorm: {a.title}", "live toegevoegd, direct zichtbaar", now)
    save(s)
    print(f"◆ nieuwe weergavevorm '{a.title}' id={rec['id']} — staat nu live op het dashboard")


def cmd_panel_rm(a, now):
    s = must_load()
    voor = len(s.get("panels", []))
    s["panels"] = [p for p in s.get("panels", []) if p.get("id") != a.id]
    log(s, "panel", f"paneel verwijderd: {a.id}", now)
    save(s)
    print(f"paneel {a.id} weg ({voor} → {len(s['panels'])})")


# ---------- NIEUW: lopend werk ----------
def cmd_proc(a, now):
    s = must_load()
    pid = a.id or ("proc-" + "".join(c if c.isalnum() else "-" for c in a.name.lower())[:32])
    metrics = None
    if a.metrics:
        try:
            metrics = json.loads(a.metrics)
        except Exception as e:
            print(f"--metrics is geen geldige JSON: {e}", file=sys.stderr)
            sys.exit(2)
    regels, omvang = ([], 0)
    if a.log and os.path.exists(a.log):
        regels, omvang = tail_file(a.log, 30)
    rec = {"id": pid, "name": a.name, "cmd": a.command, "log": a.log, "started_ts": now,
           "alive": True, "ended_ts": None, "exit": None, "metrics": metrics,
           "out_tail": regels, "log_bytes": omvang, "ts": now}
    ps = s.setdefault("processes", [])
    for i, p in enumerate(ps):
        if p.get("id") == pid:
            ps[i] = rec
            break
    else:
        ps.append(rec)
    log(s, "proc", f"lopend werk geregistreerd: {a.name}", now)
    feed(s, "proc", f"lopend: {a.name}", a.command or "", now)
    save(s)
    print(f"⚙ {a.name} geregistreerd als {pid}")


def cmd_proc_update(a, now):
    s = must_load()
    hit = None
    for p in s.get("processes", []):
        if p.get("id") == a.id or p.get("name") == a.id:
            hit = p
            break
    if not hit:
        print(f"onbekend proces: {a.id}", file=sys.stderr)
        sys.exit(1)
    if a.log:
        hit["log"] = a.log
    if a.metrics:
        try:
            hit["metrics"] = json.loads(a.metrics)
        except Exception as e:
            print(f"--metrics is geen geldige JSON: {e}", file=sys.stderr)
            sys.exit(2)
    if a.out is not None:
        hit["out_tail"] = a.out.splitlines()[-40:]
    if a.alive is not None:
        hit["alive"] = bool(a.alive)
        if not a.alive and not hit.get("ended_ts"):
            hit["ended_ts"] = now
    hit["ts"] = now
    save(s)
    print(f"⚙ {hit['name']} bijgewerkt")


def cmd_proc_end(a, now):
    s = must_load()
    for p in s.get("processes", []):
        if p.get("id") == a.id or p.get("name") == a.id:
            p["alive"] = False
            p["ended_ts"] = now
            p["exit"] = a.exit
            p["duration"] = round(now - p.get("started_ts", now), 1)
            log(s, "proc", f"afgerond: {p['name']} ({fmt_dur(p['duration'])})", now)
            feed(s, "proc", f"afgerond: {p['name']}", f"{fmt_dur(p['duration'])}"
                 + (f" · exit {a.exit}" if a.exit is not None else ""), now)
            save(s)
            print(f"✔ {p['name']} afgerond in {fmt_dur(p['duration'])}")
            return
    print(f"onbekend proces: {a.id}", file=sys.stderr)
    sys.exit(1)


def cmd_proc_list(a, now):
    s = must_load()
    ps = s.get("processes", [])
    if not ps:
        print("geen processen geregistreerd")
        return
    for p in ps:
        duur = (p.get("ended_ts") or now) - p.get("started_ts", now)
        print(f"  {'●' if p.get('alive') else '○'} {p['id']:<24} {p['name']:<32} {fmt_dur(duur):>10}"
              f"  regels {len(p.get('out_tail') or [])}")


def cmd_migrate(a, now):
    s = must_load()
    s["schema"] = SCHEMA
    save(s)
    print(f"schema {SCHEMA} — acties {len(s.get('actions', []))}, panelen {len(s.get('panels', []))}, "
          f"processen {len(s.get('processes', []))}, log {len(s.get('log', []))}, gaps {len(s.get('gaps', []))}")


def main():
    ap = argparse.ArgumentParser()
    sub = ap.add_subparsers(dest="op", required=True)
    sub.add_parser("init")
    b = sub.add_parser("begin"); b.add_argument("text"); b.add_argument("--eta", type=int, default=0)
    sub.add_parser("end")
    stp = sub.add_parser("step"); stp.add_argument("text")
    r = sub.add_parser("read"); r.add_argument("pad"); r.add_argument("--done", type=int, default=-1)
    r.add_argument("--total", type=int, default=-1); r.add_argument("--detail", default="")
    pr = sub.add_parser("progress"); pr.add_argument("done", type=int); pr.add_argument("total", type=int)
    pr.add_argument("--label", default="")
    n = sub.add_parser("note"); n.add_argument("text")
    q = sub.add_parser("queue"); q.add_argument("text"); q.add_argument("--eta", type=int, default=0)
    q.add_argument("--pos", type=int, default=-1)
    sub.add_parser("queue-pop"); sub.add_parser("queue-clear")
    c = sub.add_parser("counter"); c.add_argument("name"); c.add_argument("value"); c.add_argument("--max", type=int, default=0)
    c.add_argument("--kern", action="store_true", help="dit is een kerncijfer (komt groot in beeld)")
    c.add_argument("--archief", action="store_true", help="dit is archief (uit het hoofdvak)")
    k = sub.add_parser("cat"); k.add_argument("name"); k.add_argument("done", type=int); k.add_argument("total", type=int)
    k.add_argument("--unit", default="")
    g = sub.add_parser("gap"); g.add_argument("text"); g.add_argument("--status", default="open",
                                                             choices=["open", "bezig", "opgelost"])
    g.add_argument("--id", type=int, default=0); g.add_argument("--detail", default="")
    # v2
    rn = sub.add_parser("run"); rn.add_argument("text"); rn.add_argument("--kind", default="other")
    rn.add_argument("--tail", type=int, default=DEFAULT_TAIL)
    rn.add_argument("--exec", dest="execstr", default="")
    ac = sub.add_parser("act"); ac.add_argument("text"); ac.add_argument("--kind", default="other")
    ac.add_argument("--detail", default=""); ac.add_argument("--fail", action="store_true")
    fl = sub.add_parser("file"); fl.add_argument("pad"); fl.add_argument("--op", dest="fileop", default="read",
                                                                        choices=["read", "write", "edit"])
    fl.add_argument("--lines", type=int, default=-1); fl.add_argument("--detail", default="")
    pn = sub.add_parser("panel"); pn.add_argument("title"); pn.add_argument("--type", default="kv")
    pn.add_argument("--data", default=""); pn.add_argument("--id", default=""); pn.add_argument("--span", type=int, default=1)
    pn.add_argument("--order", type=int, default=100)
    ph = sub.add_parser("panel-html"); ph.add_argument("title"); ph.add_argument("--html", default="")
    ph.add_argument("--id", default=""); ph.add_argument("--span", type=int, default=1); ph.add_argument("--order", type=int, default=100)
    prm = sub.add_parser("panel-rm"); prm.add_argument("id")
    pc = sub.add_parser("proc"); pc.add_argument("name"); pc.add_argument("--command", "--cmd", dest="command", default="")
    pc.add_argument("--log", default=""); pc.add_argument("--id", default=""); pc.add_argument("--metrics", default="")
    pu = sub.add_parser("proc-update"); pu.add_argument("id"); pu.add_argument("--log", default="")
    pu.add_argument("--metrics", default=""); pu.add_argument("--out", default=None); pu.add_argument("--alive", type=int, default=None)
    pe = sub.add_parser("proc-end"); pe.add_argument("id"); pe.add_argument("--exit", type=int, default=None)
    sub.add_parser("proc-list"); sub.add_parser("migrate")

    # argparse kan een nargs="*" positional in een subparser niet aanplitsen; wij doen het zelf:
    # alles na de eerste "--" is het uit te voeren commando.
    rauw = sys.argv[1:]
    cmd_rest = None
    if "--" in rauw:
        i = rauw.index("--")
        cmd_rest = rauw[i + 1:]
        rauw = rauw[:i]
    a = ap.parse_args(rauw)
    a.cmd_rest = cmd_rest
    now = time.time()
    dispatch = {
        "init": cmd_init, "begin": cmd_begin, "end": cmd_end, "step": cmd_step, "read": cmd_read,
        "progress": cmd_progress, "note": cmd_note, "queue": cmd_queue, "queue-pop": cmd_queue_pop,
        "queue-clear": cmd_queue_clear, "counter": cmd_counter, "cat": cmd_cat, "gap": cmd_gap,
        "run": cmd_run, "act": cmd_act, "file": cmd_file, "panel": cmd_panel, "panel-html": cmd_panel_html,
        "panel-rm": cmd_panel_rm, "proc": cmd_proc, "proc-update": cmd_proc_update, "proc-end": cmd_proc_end,
        "proc-list": cmd_proc_list, "migrate": cmd_migrate,
    }
    dispatch[a.op](a, now)


if __name__ == "__main__":
    main()
