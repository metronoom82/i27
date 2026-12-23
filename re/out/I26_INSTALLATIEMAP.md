# I26-installatiemap — gebouwd en geverifieerd (P1, 2026-12-23)

## Wat er staat: `i76install/` (396 MB, niet in git — data)
```
i76install/
├── I76.ZFS            63.800.101 B  (de originele 1997-archief, ongewijzigd)
├── missions\          80 bestanden  (40× .MSN+.TER = complete Gold-set: A01+T01-T17, M01-M15, S01-S07)
├── cutscene\          29 .SMK       (complete filmset: INT01-16, OUT…, ANG…, CREDF01, INTROF01)
└── music\             15 .MP3       (CD-audio van I76_CD2, omgezet uit extracted/cd2_audio/*.wav)
```

## Muziek-mapping (exact I26's contract)
I26 zoekt `music/FileFor(discTrack).mp3` met `FileFor = {3:16, 15:17, 16:15, 17:3, _:_}`
(game/Scripts/Assets/CdMusic.cs). Onze rip is disc-tracks 2..16 van I76_CD2 (manifest
re/out/v10_cd2_audio.json: "CD-DA track 2..16 (track 1 = data)"; 1997-shell speelt track 15 =
menu, 16 = credits — MUSIC-TRACK-MAP.md). Dus: bestand met inhoud "disc track N" heet
`FileFor(N).mp3`. Consequentie: WRLD `cd_track N` in onze missies laadt exact de juiste track.

## Verificatie: `python3 re/tools/verify_i26_install.py i76install` → 29/29 OK
1. **Dry-run van I26's GameInstall-logica** (1-op-1 poort van GameInstall.cs + CdMusic.cs):
   profiel I76 ✓, ZfsPath ✓, MissionDir ✓ (40 missies, A01/T01/T17/M01/M15/S01/S07 vindbaar),
   MovieDir ✓ (29 films), music-map ✓ (track 2/7/13/15/16 → juiste bestanden via FileFor-remap).
2. **Structureel met onze eigen onafhankelijke parsers**: I76.ZFS parseerbaar (3.847 entries,
   zfs.py), 40/40 missiebestanden BWD2-magic, 29/29 Smacker-magic.
3. **Compatibiliteit I26↔onze bestanden — exact**: I26's `Bwd2.cs` `TypeChunkSize`
   (SDFC 70, VCFC 129, VTFC 1212, WDFC 66, XDFC 40) klopt met élke payload in ons corpus, en
   onze VDFC/GDFC zijn **exact de 1997-layout** (64 resp. 128 B) die I26 apart ondersteunt
   via `TypeChunkSize1997` — ons 1997-Gold-corpus matcht hun 1997-constanten op de byte.

## Zelf draaien (lokaal, want sandbox kan I26 niet uitvoeren*)
```
export I76_INSTALL=/pad/naar/i76install      # Windows: set I76_INSTALL=C:\pad\i76install
godot --path game -- --install "$I76_INSTALL" --mission a01
```
Godot 4.7 .NET (mono) + .NET 8 SDK (zie refs/i26/DEVELOPMENT.md). I26 release-binary:
github.com/vahokif/i26/releases (v0.13.0, linux/windows/macos). Voor Nitro later:
`I76_NITRO_INSTALL` naar een Nitro-install.

*Sandbox-beperkingen (2026-12-23): `release-assets.githubusercontent.com` (I26-binaries),
`api.nuget.org` (build) en dotnet/Godot-downloads zijn niet toegestaan; de SDK is niet
geïnstalleerd. Vandaar: map + volledige verificatie hier, uitvoering lokaal.
