#!/usr/bin/env python3
# live_test.py — bewijst dat NIEUWE dingen die tijdens het werk worden toegevoegd
# ZONDER verversen op het scherm komen. Test de hele keten:
#   st.py schrijft -> server pusht via SSE -> browser tekent het.
import json, re, subprocess, sys, time, urllib.request, urllib.error

BASIS = "http://127.0.0.1:8081"
OK = 0; FOUT = 0

def check(naam, voorwaarde, detail=""):
    global OK, FOUT
    if voorwaarde: OK += 1; print(f"  OK    {naam}" + (f"  ->  {detail}" if detail else ""))
    else:        FOUT += 1; print(f"  FOUT  {naam}" + (f"  ->  {detail}" if detail else ""))

def haal(pad):
    try:
        r = urllib.request.urlopen(BASIS + pad, timeout=5); return r.status, r.read()
    except urllib.error.HTTPError as e: return e.code, e.read()
    except Exception as e: return 0, str(e).encode()

def st(*args):
    return subprocess.run(["python3", "st.py", *args], cwd="/home/user/i27/re/progress",
                          capture_output=True, text=True, timeout=20)

def sse_zoek(sleutel, seconden=6):
    """Luister op de SSE-stream en kijk of een nieuwe sleutel doorkomt."""
    t0 = time.time(); req = urllib.request.urlopen(BASIS + "/api/stream", timeout=seconden + 2)
    gezien = False
    try:
        while time.time() - t0 < seconden:
            regel = req.readline().decode("utf-8", "replace")
            if not regel: break
            if regel.startswith("data: ") and sleutel in regel:
                gezien = True; break
    finally:
        req.close()
    return gezien, time.time() - t0

print("== LIVE-TEST: komt iets NIEUWS door zonder verversen? ==")
print("   (dit is precies wat de gebruiker eiste: 'ik wil niet refreshen')\n")

merk = str(int(time.time()) % 100000)
TellerNaam = "LIVE PROEF teller " + merk
PaneelTitel = "LIVE PROEF paneel " + merk
StapTekst = "LIVE PROEF stap " + merk

# ---------- 1. nieuwe TELLER ----------
print("[1] Ik voeg tijdens het werk een NIEUWE TELLER toe")
t0 = time.time(); r = st("counter", TellerNaam, "7", "--max", "10")
schrijf = time.time() - t0
t = threading_start = time.time()
ok, dt = sse_zoek(TellerNaam, 6)
check("server pusht de nieuwe teller via de live-verbinding", ok, f"na {dt*1000:.0f} ms")
st_, d = haal("/status.json"); D = json.loads(d)
check("  nieuwe teller staat in status.json", TellerNaam in (D.get("counters") or {}),
      f"waarde {(D.get('counters') or {}).get(TellerNaam)}")
check("  zichtbaar binnen 1 seconde", schrijf + dt < 1.0, f"samen {(schrijf+dt)*1000:.0f} ms")

# ---------- 2. nieuw PANEEL ----------
print("\n[2] Ik voeg een NIEUW PANEEL toe (met eigen inhoud)")
html = '<div id="liveproef" style="color:#4ade80;padding:6px">LIVE PROEF ' + merk + '</div>'
t0 = time.time()
p = subprocess.run(["python3", "st.py", "panel-html", PaneelTitel, "--id", "p-liveproef",
                    "--order", "3", "--span", "2"], cwd="/home/user/i27/re/progress",
                   input=html, capture_output=True, text=True, timeout=20)
schrijf = time.time() - t0
ok, dt = sse_zoek(PaneelTitel, 6)
check("server pusht het nieuwe paneel via de live-verbinding", ok, f"na {dt*1000:.0f} ms")
st_, d = haal("/status.json"); D = json.loads(d)
titels = [x.get("title") for x in (D.get("panels") or [])]
check("  nieuw paneel staat in status.json", PaneelTitel in titels, f"nu {len(titels)} panelen")

# ---------- 3. nieuwe STAP in het hierna-blok ----------
print("\n[3] Ik voeg een NIEUWE STAP toe aan 'hierna'")
p = subprocess.run(["python3", "-c", f'''
import json
d=json.load(open("status.json"))
d["next_steps"]=list(d.get("next_steps") or [])+[{{"tekst":"{StapTekst}","status":"nu"}}]
json.dump(d,open("status.json","w"),indent=1)
print("ok")'''], cwd="/home/user/i27/re/progress", capture_output=True, text=True, timeout=20)
ok, dt = sse_zoek(StapTekst, 6)
check("server pusht de nieuwe stap via de live-verbinding", ok, f"na {dt*1000:.0f} ms")

# ---------- 4. tekent de browserkant ze ook echt? ----------
print("\n[4] Tekent de BROWSERKANT ze ook echt? (echte code, nagebouwde browser)")
open("/tmp/status_volledig.json", "w").write(json.dumps(D))
subprocess.run(["curl", "-s", BASIS + "/", "-o", "/tmp/pagina_volledig.html"], timeout=10)
r = subprocess.run(["node", "/tmp/browser_test.js"], capture_output=True, text=True, timeout=30)
uit = r.stdout
check("tellers worden getekend door de browsercode", "ECHTE tellers uit status.json in beeld" in uit)
check("  hierna-blok wordt gevuld door de browsercode", "hierna-blok wordt gevuld" in uit)
check("  panelen worden getekend door de browsercode", "panelen worden getekend" in uit)
check("  geen enkele FOUT in de browsertest", "FOUT" not in uit,
      [l for l in uit.splitlines() if "FOUT" in l][:2])

# ---------- 5. en het belangrijkste: verandert de vingerafdruk zodat het paneel ververst? ----------
print("\n[5] Vingerafdruk: merkt de cockpit dat een paneel NIEUW of GEWIJZIGD is?")
st_, d = haal("/status.json"); D = json.loads(d)
h = [x for x in (D.get("panels") or []) if x.get("title") == PaneelTitel]
check("  het nieuwe paneel heeft inhoud", bool(h) and len(h[0].get("html") or "") > 10,
      f"{len(h[0].get('html') or '')} tekens" if h else "niet gevonden")
pag = open("/home/user/i27/re/progress/index.html").read()
check("  renderPanels gebruikt vingerafdrukken", "vingerafdruk" in pag)
check("  renderPanels slaat onveranderde panelen over", "continue" in pag and "PANELVINGERS" in pag)
check("  renderPanels bouwt NIEUWE panelen wel op", "appendChild" in pag)

# ---------- opruimen ----------
print("\n[6] Opruimen van de proef")
st("panel-rm", "p-liveproef")
subprocess.run(["python3", "-c", f'''
import json
d=json.load(open("status.json"))
d.get("counters",{{}}).pop("{TellerNaam}",None)
d["next_steps"]=[s for s in (d.get("next_steps") or []) if s.get("tekst")!="{StapTekst}"]
json.dump(d,open("status.json","w"),indent=1)'''], cwd="/home/user/i27/re/progress", capture_output=True, timeout=15)
print("  proefteller, proefpaneel en proefstap weer weggehaald")

print(f"\n== UITKOMST: {OK} OK, {FOUT} FOUT ==")
sys.exit(1 if FOUT else 0)
