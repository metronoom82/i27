# .FRC (FFB force-feedback) — formaat + architectuur (2026-12-23)

Consolidatie van de .frc-kennis (queue-item ".frc/FFB-formaat documenteren"). Bronnen:
eigen `re/fsmtool/i76fmt/frc.py` (RIFF-walker, round-trip-bewezen), **i76-everywhere**
FORMATS.md (tabel: .frc = 14 bestanden, 7.704 B, 100% gedocumenteerd) +
docs/records/FFB-DEEP-DIVE.md (exe-RE met gedocumenteerde instructies).

## Wat het is
DirectInput **Force Editor**-effectbestanden (Microsoft .ffe-layout onder andere naam) in
een `force/`-map naast de exe. De effecten die het spel zelf in 1997 maakte: wapen-terugslag,
inslagen, banden slijpen etc.

## Container (gemeten; onze walker `i76fmt/frc.py` parseert + serialiseert byte-identiek)
```
RIFF <size> 'FORC'
  LIST 'INFO'   INAM, ICMT, ISFT, ICOP        (tekst)
  'trgt'        16-byte apparaat-GUID {04ACE095-1FA8-11D0-AA22-00A0C911F471}
  LIST 'trak'   (track)
    LIST 'efct' × N (effecten)
      'id  '  u32 effect-id
      'data'  0x68-byte DIEFFECT-achtig record, beginnend met de effectnaam
      'spln'  optionele DIENVELOPE (attack/fade)
```
Chunks zijn even gepadd; LIST/RIFF dragen een 4-byte form-type. De 0x68-record begint met de
naam; de rest volgt de DirectInput-DIEFFECT-layout (dx5.h) — veldniveau als FFB-subsystem-
typering, niet afzonderlijk geclaimd.

## De 14 effectbestanden (GOG-installatie, `force/`, 288–820 B per stuk, 7.704 B totaal)
CANNON1, CANNON2, CANNON3, CANNON4, ENGSTART, EXPLOSN, MISSIL45, MISSILE2, MISSILE5,
TIREBLWL, TIREBLWR, WPNCYCLE, WPNLINK, WPNUNLNK.

## FFB-architectuur (plugin, uit FFB-DEEP-DIVE.md)
- **De exe doet zelf geen DirectInput** (geen DINPUT.DLL-import). Elke sim-tick berekent hij
  een **364-byte "force state"-blok** (block[0] = sizeof = 0x16c) en geeft dat aan een
  externe DLL: **`i7_SFRCE.DLL`** (82.944 B).
- Loader **0x446020**: `LoadLibraryA("I7_SFRCE.DLL")` (kaal, exe-map eerst) + GetProcAddress ×3:
  `I7FF_InitSystem` → 0x52bbdc, `I7FF_ExitSystem` → 0x52bbe0, `I7FF_SIM_Effect` → 0x52bbe4
  (stdcall; alle drie moeten non-NULL, anders alleen OutputDebugStringA "Error loading i7_SFRCE.dll").
- `InitSystem(&block)` met het 364-byte blok; HRESULT ≥ 0 = ok, anders "Unable to get SWForce
  object!" ("SWForce object" = het DLL-zijdige apparaat, niet een exe-object).
- Fout bij SIM_Effect: "I7FF_SIM_Effect() failed. Return code: %lX".
- De DLL is het ENIGE dat DirectInput aanraakt; daarom is de volledige physics-gedreven
  krachtenstroom van het spel na te bootsen met drie kleine stdcall-functies (interposer-aanpak
  van het referentieproject).

## Onze tool + verificatie
`re/fsmtool/i76fmt/frc.py` — generieke RIFF-walker (`parse`/`serialise`, `Frc.effects`):
getest op een synthetische FORC-file met exact deze layout → **parse OK + byte-identieke
round-trip**. Let op: onze eigen corpus (CD1-loose, ZFS, CD2) bevat geen .frc-bestanden en
geen i7_SFRCE.DLL — die zitten alleen in de GOG/retail-installatie (de referentie heeft ze daar
wel gemeten). De DLL-internen zijn niet in I76.EXE te traceren omdat ze in die externe DLL
zitten (zelfde categorie als de Smacker-codec in SMACKW32.DLL).
