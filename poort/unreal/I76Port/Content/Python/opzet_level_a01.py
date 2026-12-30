# ============================================================================
# opzet_level_a01.py — PLAN B stap B3: level A01 in de editor bouwen.
# Run in de Unreal-editor:  Tools ▸ Execute Python Script ▸ kies dit bestand.
#
# Doet, volledig uit de 1997-data (zie tools/export_a01_unreal.py):
#   1. maakt de map /Game/A01
#   2. importeert alle GLB's uit Data/A01 (terrein + 9 echte 1997-modellen)
#   3. zet het TERREIN op de echte oorsprong (x=600, z=48600) — 1920x1920 m,
#      met de 4 oppervlaktesoorten in 1997-kleuren + rood = ondoordringbaar
#   4. zet de 107 objecten op hun echte plek en rotatie (a01_place.json)
#   5. zet een PlayerStart op de echte user-start (de Piranha-plek)
#   6. slaat op. Daarna: Play → rijden (W/S/A/D, SPATIE handrem, R reset).
#
# Bewijs na Play: Saved/I76AutoTest.csv + AIRBORNE bij de aaramp3-helling
# (de echte ramp uit A01 staat in het level: 2 x aaramp3, 20 x 2 x 15 m).
# ============================================================================
import json
import os

import unreal

DATA = os.path.join(unreal.Paths.project_dir(), "Data", "A01")
MES = "/Game/A01/Meshes"
SUB = unreal.get_editor_subsystem(unreal.EditorActorSubsystem)


def log(s):
    unreal.log("B3: " + s)


# ---- 1. nieuwe map -------------------------------------------------------
try:
    unreal.EditorLevelLibrary.new_level("/Game/A01")
    log("map /Game/A01 aangemaakt")
except Exception as e:
    log_warning = unreal.log_warning
    log_warning("B3: new_level ging niet (%s) — open/houd /Game/A01 open en start opnieuw" % e)

# ---- 2. GLB's importeren -------------------------------------------------
glbs = sorted(f for f in os.listdir(DATA) if f.endswith(".glb"))
taken = []
for f in glbs:
    taken.append(unreal.AssetImportTask(
        filename=os.path.join(DATA, f),
        destination_path=MES,
        automated=True,
        save=True,
        replace_existing=True))
unreal.AssetToolsHelpers.get_asset_tools().import_asset_tasks(taken)
log("%d GLB's geimporteerd naar %s" % (len(taken), MES))

# ---- 3. terrein ----------------------------------------------------------
meta = json.load(open(os.path.join(DATA, "a01_meta.json")))
ox, oz = meta["oorsprong_ue_cm"]
terrein_asset = unreal.EditorAssetLibrary.load_asset(MES + "/terrein")
if terrein_asset is None:
    terrein_asset = unreal.EditorAssetLibrary.load_asset(MES + "/Terrein")
assert terrein_asset is not None, "terrein-asset niet gevonden in %s — kijk in de Content-browser" % MES
SUB.spawn_actor_from_object(terrein_asset, unreal.Vector(ox, oz, 0.0),
                            unreal.Rotator(roll=0.0, pitch=0.0, yaw=0.0))
log("terrein: 1920x1920 m op oorsprong (%.0f, %.0f)" % (ox / 100.0, oz / 100.0))

# ---- 4. de 107 objecten --------------------------------------------------
place = json.load(open(os.path.join(DATA, "a01_place.json")))
gezet = 0; miss = {}
for o in place["objecten"]:
    asset = unreal.EditorAssetLibrary.load_asset(MES + "/obj_" + o["naam"])
    if asset is None:
        asset = unreal.EditorAssetLibrary.load_asset(MES + "/Obj_" + o["naam"])
    if asset is None:
        miss[o["naam"]] = miss.get(o["naam"], 0) + 1
        continue
    p = o["pos_ue_cm"]
    SUB.spawn_actor_from_object(
        asset, unreal.Vector(p[0], p[1], p[2]),
        unreal.Rotator(roll=0.0, pitch=0.0, yaw=o["yaw_ue_deg"]))
    gezet += 1
log("objecten geplaatst: %d van %d" % (gezet, len(place["objecten"])))
if miss:
    log_warning("B3: niet gevonden: %s" % miss)

# ---- 5. PlayerStart op de echte user-start -------------------------------
us = meta["user_start_ue_cm"]
SUB.spawn_actor_from_class(unreal.PlayerStart,
                           unreal.Vector(us[0], us[1], us[2] + 150.0),
                           unreal.Rotator(roll=0.0, pitch=0.0, yaw=0.0))
log("PlayerStart op de Piranha-plek (%.1f, %.1f, %.1f m)" % (us[0] / 100.0, us[1] / 100.0, us[2] / 100.0))

# ---- 6. opslaan ----------------------------------------------------------
unreal.EditorLoadingAndSavingUtils.save_dirty_packages(True, True)
log("KLAAR — open /Game/A01 en druk op Play: W=gas S=rem A/D=stuur SPATIE=handrem R=reset")
log("Rijd naar een aaramp3-helling voor de AIRBORNE-proef; bewijs: Saved/I76AutoTest.csv")
