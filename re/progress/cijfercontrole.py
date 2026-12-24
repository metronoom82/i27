#!/usr/bin/env python3
# cijfercontrole.py — rekent de kerncijfers na en meldt het als ze niet kloppen.
# Reden: de gebruiker vroeg 'check cp', en toen bleek 'Stappen van deze opdracht af' op 5 van 5
# te staan terwijl het er 4 waren. Cijfers op het scherm moeten WAAR zijn.
import json, os, sys
os.chdir("/home/user/i27/re/progress")
d = json.load(open("status.json"))
c = d.get("counters") or {}
problemen = []
def check(naam, verwacht, reden):
    if naam not in c: problemen.append(f"'{naam}' ontbreekt"); return
    nw = c[naam].get("v")
    if nw != verwacht:
        problemen.append(f"'{naam}' staat op {nw}, maar het is {verwacht} ({reden})")
    else:
        print(f"  OK    {naam} = {nw}")

n_beeld = len([f for f in os.listdir("beelden") if f.endswith(".png") or f.endswith(".gif")])
check("Beelden in de cockpit", n_beeld, "beelden (PNG + GIF) in re/progress/beelden/ — de galerij serveert allebei")
ns = d.get("next_steps") or []
check("Stappen van deze opdracht af", sum(1 for s in ns if s.get("status") == "af"), "next_steps met status 'af'")
j = json.load(open("/tmp/aaramp3.json"))
check("Originele 1997-materialen gekoppeld", len(j.get("kleuren") or {}), "materialen met kleur in de export")
f = d.get("poort_fasen") or []
print(f"  OK    voortgangsbalk = {sum(1 for x in f if x['status']=='af')} van {len(f)} af")
if problemen:
    print("\n  LET OP, deze cijfers kloppen NIET:")
    for p in problemen: print("   ", p)
    sys.exit(1)
print("\n  alle gecontroleerde cijfers kloppen")
