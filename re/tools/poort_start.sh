#!/usr/bin/env bash
# poort_start.sh — fase 1 automatiseren: I26 bouwen en starten met onze 1997-bestanden (Linux/macOS).
#
# Doet de stappen uit re/out/I26_START_CHECKLIST.md automatisch:
#   1. omgeving controleren (.NET 8 SDK, Godot 4.7 .NET/mono)
#   2. I26-repo zoeken (I26_REPO=... of ./i26)
#   3. bouwen (dotnet build I76.sln + game/I76.Game.csproj)
#   4. installatiemap verifiëren (verify_i26_install.py → 32 OK / 0 FAIL)
#   5. starten met --install "$I76_INSTALL" --mission a01 [--1997]
#
# Gebruik:
#   re/tools/poort_start.sh --check            alleen controleren, niets bouwen/starten
#   re/tools/poort_start.sh --start            controleren + bouwen + starten
#   re/tools/poort_start.sh --start --1997     idem, maar in 1997-modus (aanbevolen voor fase 2)
# Omgeving:
#   I26_REPO     pad naar de I26-kloon (default: ./i26, ../i26 of refs/i26)
#   I76_INSTALL  pad naar de installatiemap met I76.ZFS (default: ./i76install)
set -u

REPO="$(cd "$(dirname "$0")/../.." && pwd)"
MODE="check"; EXTRA=()
for a in "$@"; do
  case "$a" in
    --start) MODE="start" ;;
    --check) MODE="check" ;;
    --1997)  EXTRA+=("--1997") ;;
    *) echo "onbekende optie: $a"; exit 2 ;;
  esac
done

ok=0; fail=0
check() { # naam, commando-slaagt?, detail
  if [ "$2" = "1" ]; then echo "  [OK]   $1 — $3"; ok=$((ok+1)); else echo "  [FOUT] $1 — $3"; fail=$((fail+1)); fi
}

echo "== 1. omgeving =="
if command -v dotnet >/dev/null 2>&1; then
  v="$(dotnet --version 2>/dev/null)"
  case "$v" in 8.*) check ".NET SDK 8" 1 "versie $v" ;; *) check ".NET SDK 8" 0 "gevonden $v, maar 8.0.100+ binnen 8.0 is vereist (global.json)" ;; esac
else
  check ".NET SDK 8" 0 "niet gevonden — installeer via https://dotnet.microsoft.com/download/dotnet/8.0"
fi

GODOT=""
for g in godot-mono godot Godot_v4.7-stable_mono_linux.x86_64 godot4-mono; do
  command -v "$g" >/dev/null 2>&1 && { GODOT="$g"; break; }
done
if [ -n "$GODOT" ]; then
  gv="$("$GODOT" --version 2>/dev/null | head -1)"
  case "$gv" in *4.7*mono*|*mono*4.7*) check "Godot 4.7 .NET (mono)" 1 "$GODOT → $gv" ;; *) check "Godot 4.7 .NET (mono)" 0 "$GODOT → $gv (de .NET/mono-editie van 4.7.x is vereist)" ;; esac
else
  check "Godot 4.7 .NET (mono)" 0 "niet gevonden — download de .NET-editie van 4.7.x via https://godotengine.org/download"
fi

echo "== 2. I26-broncode =="
I26=""
for c in "${I26_REPO:-}" "$REPO/i26" "$REPO/../i26" "$REPO/refs/i26"; do
  [ -n "$c" ] && [ -f "$c/I76.sln" ] && { I26="$c"; break; }
done
if [ -n "$I26" ]; then check "I26-repo" 1 "$I26 ($(git -C "$I26" log --oneline -1 2>/dev/null | head -c 60))"; else check "I26-repo" 0 "niet gevonden — zet I26_REPO=/pad/naar/i26 (git clone https://github.com/vahokif/i26)"; fi

echo "== 3. installatiemap =="
INSTALL="${I76_INSTALL:-$REPO/i76install}"
if [ -f "$INSTALL/I76.ZFS" ] || ls "$INSTALL"/I76.ZFS >/dev/null 2>&1; then
  check "I76-installatiemap" 1 "$INSTALL (I76.ZFS aanwezig)"
else
  check "I76-installatiemap" 0 "$INSTALL bevat geen I76.ZFS — zet I76_INSTALL=/pad/naar/i76install"
fi

if [ -f "$REPO/re/tools/verify_i26_install.py" ]; then
  if python3 "$REPO/re/tools/verify_i26_install.py" "$INSTALL" >/tmp/poort_verify.out 2>&1; then
    check "install-verificatie (eigen parser + I26-logica)" 1 "$(grep 'UITKOMST' /tmp/poort_verify.out)"
  else
    check "install-verificatie (eigen parser + I26-logica)" 0 "$(grep 'UITKOMST' /tmp/poort_verify.out); zie /tmp/poort_verify.out"
  fi
fi

echo
echo "== UITKOMST: $ok OK, $fail FOUT =="
if [ "$fail" -gt 0 ]; then
  echo "Los bovenstaande punten op en draai opnieuw. Volledige uitleg: re/out/I26_START_CHECKLIST.md"
  exit 1
fi
[ "$MODE" = "check" ] && { echo "Alles gereed. Draai met --start om te bouwen en te starten."; exit 0; }

echo "== 4. bouwen =="
( cd "$I26" && dotnet build I76.sln && dotnet build game/I76.Game.csproj ) || { echo "build faalde"; exit 1; }

echo "== 5. starten (missie A01${EXTRA[@]:+ ${EXTRA[*]}}) =="
cd "$I26" && exec "$GODOT" --path game -- --install "$INSTALL" --mission a01 "${EXTRA[@]}"
