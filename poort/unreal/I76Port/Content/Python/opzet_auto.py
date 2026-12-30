# ============================================================================
# opzet_auto.py — PLAN B stap B2: éénmalige opzet van het testveld.
# Run in de Unreal-editor:  Tools ▸ Execute Python Script ▸ kies dit bestand.
#
# Maakt /Game/TestVeld:
#   - vloer 400 x 400 m (Engine-basis Plane, gescalld)
#   - lanceringshelling 12 m lang, +10 graden (de AIRBORNE-proef van stap 58,
#     nu in Unreal:rij vol gas van de start naar de helling)
#   - PlayerStart aan het westen, kijkt naar +X
# en slaat alles op. Daarna: open TestVeld en druk op Play.
# (Geen Chaos-vehicle-assets nodig: de auto is pure C++, zie I76Voertuig.)
# ============================================================================
import unreal


def _actor_sub():
    return unreal.get_editor_subsystem(unreal.EditorActorSubsystem)


def spawn_object(obj, loc, rot=None, scale=(1.0, 1.0, 1.0)):
    r = rot if rot is not None else {"roll": 0.0, "pitch": 0.0, "yaw": 0.0}
    a = _actor_sub().spawn_actor_from_object(obj, unreal.Vector(loc[0], loc[1], loc[2]),
                                             unreal.Rotator(roll=r.get("roll", 0.0),
                                                            pitch=r.get("pitch", 0.0),
                                                            yaw=r.get("yaw", 0.0)))
    a.set_actor_scale3d(unreal.Vector(scale[0], scale[1], scale[2]))
    return a


def spawn_class(cls, loc, rot=None):
    r = rot if rot is not None else {"roll": 0.0, "pitch": 0.0, "yaw": 0.0}
    return _actor_sub().spawn_actor_from_class(
        cls, unreal.Vector(loc[0], loc[1], loc[2]),
        unreal.Rotator(roll=r.get("roll", 0.0), pitch=r.get("pitch", 0.0), yaw=r.get("yaw", 0.0)))


# 1) een nieuwe map maken en openen
try:
    world = unreal.EditorLevelLibrary.new_level("/Game/TestVeld")
    unreal.log("opzet: map /Game/TestVeld aangemaakt")
except Exception as e:
    unreal.log_warning("opzet: new_level ging niet (%s) — maak+open /Game/TestVeld handmatig en start dit script opnieuw" % e)
    world = unreal.EditorLevelLibrary.get_editor_world()

# 2) vloer: Plane (100x100 cm) x 400 = 400x400 m, ballast-grip komt uit de
#    dynamica (I76Data::GRIP_TESTVELD = A01 opp 0, asfalt)
plane = unreal.load_object(None, "/Engine/BasicShapes/Plane.Plane")
vloer = spawn_object(plane, (0.0, 0.0, 0.0), scale=(400.0, 400.0, 1.0))
vloer.set_actor_label("Vloer_400m")

# 3) lanceringshelling: Cube (100 cm) x (12, 6, 0.25) = 12 m lang, 6 m breed,
#    25 cm dik, +10 graden pitch (rijst naar +X) — zoals de aaramp3-proef
cube = unreal.load_object(None, "/Engine/BasicShapes/Cube.Cube")
helling = spawn_object(cube, (40.0, 0.0, 1.0), rot={"roll": 0.0, "pitch": 10.0, "yaw": 0.0},
                       scale=(12.0, 6.0, 0.25))
helling.set_actor_label("Helling_airborne")

# 4) PlayerStart: (0,0), kijkt naar +X (richting de helling)
spawn_class(unreal.PlayerStart, (0.0, 0.0, 50.0), rot={"roll": 0.0, "pitch": 0.0, "yaw": 0.0})

# 5) opslaan
unreal.EditorLoadingAndSavingUtils.save_dirty_packages(True, True)
unreal.log("TESTVELD KLAAR — open /Game/TestVeld, druk op Play: W=gas, S=rem, A/D=stuur, SPATIE=handrem, R=reset")
