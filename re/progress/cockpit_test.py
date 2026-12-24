#!/usr/bin/env python3
# cockpit_test.py — grondige functietest van de live cockpit.
# Test alles wat de gebruiker op zijn scherm zou moeten zien, en meet echte reactietijden.
import json, re, sys, time, urllib.request, urllib.error, subprocess

BASIS = "http://127.0.0.1:8081"
OK = 0; FOUT = 0; WAARSCH = 0

def check(naam, voorwaarde, detail=""):
    global OK, FOUT, WAARSCH
    if voorwaarde:
        OK += 1; print(f"  OK    {naam}" + (f"  ->  {detail}" if detail else ""))
    else:
        FOUT += 1; print(f"  FOUT  {naam}" + (f"  ->  {detail}" if detail else ""))

def waarsch(naam, detail=""):
    global WAARSCH
    WAARSCH += 1; print(f"  LETOP {naam}" + (f"  ->  {detail}" if detail else ""))

def haal(pad, tijd=False):
    t0 = time.time()
    try:
        r = urllib.request.urlopen(BASIS + pad, timeout=6)
        d = r.read()
        return r.status, dict(r.headers), d, time.time() - t0
    except urllib.error.HTTPError as e:
        # Een 404 of 500 is een GELDIG antwoord, geen verbindingsfout. Vroeger ving dit
        # 'Exception' op en las dan .status van een niet-bestaande response -> onterechte 'HTTP 0'.
        return e.code, dict(e.headers), e.read(), time.time() - t0
    except Exception as e:
        return 0, {}, str(e).encode(), time.time() - t0

print("== FUNCTIETEST COCKPIT —", time.strftime("%H:%M:%S"), "==\n")

# ---- 1. server ----
print("[1] Server en pagina")
st, h, d, t = haal("/")
check("cockpitpagina komt op", st == 200, f"HTTP {st}, {len(d)} bytes, {t*1000:.0f} ms")
pagina = d.decode("utf-8", "replace")
for stuk, naam in [("renderPanels", "paneelcode"), ("renderStats", "tellerscode"),
                   ("renderHierna", "hierna-blok")]:
    check(f"  {naam} aanwezig in de pagina", stuk in pagina)
check("  SSE-stream aanwezig in de pagina", "api/stream" in pagina)
# De beeldroute hoort NIET in index.html maar in de paneel-HTML (zie sectie [5]).

# ---- 2. status ----
print("\n[2] Statusgegevens")
st, h, d, t = haal("/status.json")
check("status.json komt op", st == 200, f"HTTP {st}, {len(d)} bytes, {t*1000:.0f} ms")
D = json.loads(d)
check("  geldige JSON", isinstance(D, dict))
check("  heeft tellers", bool(D.get("counters")), f"{len(D.get('counters') or {})} stuks")
check("  heeft panelen", bool(D.get("panels")), f"{len(D.get('panels') or [])} stuks")
check("  heeft processen", bool(D.get("processes")), f"{len(D.get('processes') or [])} stuks")
check("  heeft next_steps", bool(D.get("next_steps")), f"{len(D.get('next_steps') or [])} regels")

# ---- 3. SSE / live push ----
print("\n[3] Live push (SSE) — komt er echt data binnen?")
try:
    t0 = time.time(); ontvangen = 0; eerste = None; laatste = None
    req = urllib.request.urlopen(BASIS + "/api/stream", timeout=8)
    for _ in range(6):
        regel = req.readline().decode("utf-8", "replace")
        if regel.startswith("data: "):
            ontvangen += 1
            if eerste is None: eerste = time.time() - t0
            laatste = time.time() - t0
            if ontvangen >= 4: break
    req.close()
    check("SSE levert berichten", ontvangen >= 2, f"{ontvangen} berichten, eerste na {(eerste or 0)*1000:.0f} ms")
    if eerste is not None and ontvangen >= 2:
        check("berichten komen binnen 1 seconde", eerste < 1.0, f"{eerste*1000:.0f} ms")
except Exception as e:
    check("SSE levert berichten", False, str(e))

# ---- 4. wordt een wijziging DIRECT zichtbaar? ----
print("\n[4] Live zichtbaarheid — wijzig iets en meet of het doorkomt")
try:
    naam = "LIVE TEST " + time.strftime("%H%M%S")
    t0 = time.time()
    subprocess.run(["python3", "st.py", "counter", naam, "42", "--max", "100"],
                   cwd="/home/user/i27/re/progress", capture_output=True, timeout=15)
    schrijftijd = time.time() - t0
    st, h, d, t = haal("/status.json")
    D2 = json.loads(d)
    c = (D2.get("counters") or {}).get(naam)
    check("nieuwe teller staat er meteen in", c is not None, f"waarde {c}")
    check("  zichtbaar binnen 1 seconde", schrijftijd + t < 1.0, f"samen {(schrijftijd+t)*1000:.0f} ms")
    subprocess.run(["python3", "st.py", "counter", naam, "42", "--max", "42"],
                   cwd="/home/user/i27/re/progress", capture_output=True, timeout=15)
    # OPRUIMEN (gerepareerd 24-12-2026): deze test zette een proefteller in de ECHTE
    # status.json en ruimde hem niet op. Gevolg: de gebruiker zag "LIVE TEST 033910"
    # als losse teller in zijn cockpit staan, terwijl ik beloofd had dat er 0 losse zijn.
    # De test ruimt zijn eigen rommel nu altijd op.
    sp = "/home/user/i27/re/progress/status.json"
    dd = json.load(open(sp))
    if naam in (dd.get("counters") or {}):
        del dd["counters"][naam]
        json.dump(dd, open(sp, "w"), indent=1)
    st3, h3, d3, t3 = haal("/status.json")
    check("  proefteller is weer opgeruimd",
          (json.loads(d3).get("counters") or {}).get(naam) is None, "geen rommel achtergelaten")
except Exception as e:
    check("live wijziging doorkomt", False, str(e))

# ---- 5. panelen ----
print("\n[5] Panelen")
for p in sorted(D.get("panels") or [], key=lambda x: x.get("order") or 100):
    html = p.get("html") or ""
    soort = p.get("type")
    basis = f"{p.get('title','')[:40]} [{soort}]"
    if soort == "custom":
        check(f"  '{basis}' heeft inhoud", len(html) > 50, f"{len(html)} tekens")
    else:
        check(f"  '{basis}' heeft data", p.get("data") is not None)
    if "screenshots" in (p.get("title") or "").lower():
        check("    beeldverwijzingen staan in de paneel-HTML (zoals het hoort)", "/beeld/" in html,
              f"{html.count('/beeld/')} verwijzingen")
        check("    screenshotpaneel heeft vaste beeldhoogte", "object-fit:contain" in html and "gal_raster" in html)
        check("    screenshotpaneel meet de echte ruimte", "clientHeight" in html)
        check("    screenshotpaneel heeft bladerknoppen", "gal_vorige" in html and "gal_volgende" in html)
        check("    screenshotpaneel toont 2 naast elkaar", "grid-template-columns:1fr 1fr" in html or "1fr 1fr" in html)

# ---- 6. afbeeldingen ----
print("\n[6] Afbeeldingen")
st, h, d, t = haal("/beelden.json")
if st == 200:
    bl = json.loads(d).get("beelden", [])
    check("beeldenoverzicht werkt", True, f"{len(bl)} beelden")
    for b in bl:
        st2, h2, d2, t2 = haal("/beeld/" + b["naam"])
        # Elk bestandstype heeft zijn EIGEN handtekening. Een GIF is geen PNG, en dat hoort ook zo.
        nm = b["naam"].lower()
        if nm.endswith(".png"):      echt, soort = d2[:8] == b"\x89PNG\r\n\x1a\n", "PNG"
        elif nm.endswith(".gif"):    echt, soort = d2[:6] in (b"GIF89a", b"GIF87a"), "GIF"
        elif nm.endswith((".jpg",".jpeg")): echt, soort = d2[:3] == b"\xff\xd8\xff", "JPEG"
        elif nm.endswith(".webp"):   echt, soort = d2[:4] == b"RIFF" and d2[8:12] == b"WEBP", "WebP"
        else:                        echt, soort = len(d2) > 0, "bestand"
        check(f"  {b['naam']} is een echte {soort}", st2 == 200 and echt,
              f"HTTP {st2}, {len(d2)} bytes, {t2*1000:.0f} ms")
else:
    check("beeldenoverzicht werkt", False, f"HTTP {st}")
st, h, d, t = haal("/beeld/bestaat_niet.png")
check("ontbrekend beeld geeft netjes 404", st == 404, f"HTTP {st}")
st, h, d, t = haal("/beeld/%2e%2e%2fstatus.json")
check("pad-traversal wordt geweigerd", st == 404, f"HTTP {st}")

# ---- 7. galerij ----
print("\n[7] Galerijpagina")
st, h, d, t = haal("/beelden")
gal = d.decode("utf-8", "replace")
check("galerij komt op", st == 200, f"HTTP {st}, {len(d)} bytes, {t*1000:.0f} ms")
check("  heeft afbeeldingen", gal.count("<img") >= 4, f"{gal.count('<img')} stuks")
check("  heeft bijschriften", gal.count("<figcaption>") >= 4)
check("  heeft teruglink", "terug naar de cockpit" in gal)
check("  mag scrollen", "scrolt gewoon" in gal)

# ---- 8. JS ----
print("\n[8] JavaScript")
try:
    m = re.search(r"<script>([\s\S]*)</script>", pagina)
    if m:
        open("/tmp/pagina_js.js", "w").write(m.group(1))
        r = subprocess.run(["node", "-e",
            "try{ new Function(require('fs').readFileSync('/tmp/pagina_js.js','utf8')); console.log('ok') }"
            "catch(e){ console.log('FOUT: '+e.message) }"], capture_output=True, text=True, timeout=20)
        check("pagina-JS is geldig", "ok" in r.stdout, r.stdout.strip())
    else:
        check("pagina-JS is geldig", False, "geen scriptblok gevonden")
except Exception as e:
    check("pagina-JS is geldig", False, str(e))

# ---- 9. robuustheid ----
print("\n[9] Robuustheid")
st, h, d, t = haal("/bestaatniet")
check("onbekend pad geeft 404 (geen crash)", st == 404, f"HTTP {st}")
try:
    st, h, d, t = haal("/api/ping")
    check("ping werkt", st == 200 and b'"ok": true' in d, f"HTTP {st}")
except Exception as e:
    check("ping werkt", False, str(e))
# komt de server nog overeind na al die verzoeken?
st, h, d, t = haal("/")
check("server leeft nog na alle tests", st == 200, f"HTTP {st}, {t*1000:.0f} ms")

# ---- 10. prestaties ----
print("\n[10] Prestaties")
tijden = []
for _ in range(5):
    st, h, d, t = haal("/status.json"); tijden.append(t * 1000)
check("status.json blijft snel", max(tijden) < 250,
      f"gemiddeld {sum(tijden)/len(tijden):.0f} ms, traagste {max(tijden):.0f} ms")
if max(tijden) > 120:
    waarsch("status.json wordt groot", f"{len(d)} bytes per tik -> 4x per seconde over de lijn")

print(f"\n== UITKOMST: {OK} OK, {FOUT} FOUT, {WAARSCH} let-op ==")
sys.exit(1 if FOUT else 0)
