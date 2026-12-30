#pragma once
// ============================================================================
// I76-DATA: alle getallen in deze file hebben een bron-opmerking.
//   GAME-DATA  = rechtstreeks uit de 1997-bestanden (vdf/vcf/cdf/WLOC-tabellen)
//   AFGELEID   = onze keuze, geen data-constante (altijd gemarkeerd)
// Identiek aan poort/godot/speel_a01.gd (stap 58/59, daar bewezen groen:
// speler-kill op 30 m, successAll t=814, 6% schade). Dit is DEZELFDE fysica,
// nu als Unreal-C++ (PLAN B stap B2: auto eerst).
// ============================================================================

namespace I76Data
{
	// ---- PIRANHA (de speler-wagen in A01) ---- GAME-DATA ----
	constexpr float MASSA     = 1320.0f;     // vppirnha.vdf VDFC+48 (kg)
	constexpr float DRAG      = 0.0003f;     // vppirnha.vdf VDFC+56
	constexpr float PEAK      = 104440.0f;   // compnent.cdf ENGN[0] (vppa01.vcf eng-idx 0), ~140 pk
	constexpr float SUSP      = 1.0f;        // compnent.cdf SUSP[0] mult
	constexpr float BRAKEMULT = 1.0f;        // compnent.cdf BRAK[0] mult
	constexpr float COEF      = PEAK * 8.16327e-08f; // power-curve-knoop @0x42f460
	constexpr float WIELBASIS = 2.6579f;     // WLOC: 1.3601 - (-1.2978) (m)
	constexpr float TRACK     = 1.4781f;     // WLOC: 0.7388 - (-0.7393) (m)
	constexpr float PIVOT     = -1.2978f;    // WLOC achteras (m, lokaal x)
	constexpr float WIEL_Y    = 0.3279f;     // WLOC wiel-hoogte = wiel-radius (catalogus-diameter 0.6559)
	constexpr float RPM_IDLE  = 1050.0f;     // exe-RE: 1050-7000, motor-pitch f(rpm)
	constexpr float RPM_MAX   = 7000.0f;
	// ratio-tabel {3.0 rev, 0 neutraal, 1.67, 0.96, 0.67} @0x4d5cc0
	constexpr float RATIO[5]  = { 3.0f, 0.0f, 1.67f, 0.96f, 0.67f };
	constexpr float G         = 9.8f;        // dyn.c zwaartekracht

	// ---- OPPERVLAK van het B2-testveld = A01 oppervlakte id 0 (asfalt) ----
	// GAME-DATA uit de exe-oppervlaktetabel (A01 rijdt hierop; grip 1,90/rolling 0,03).
	// B3 (level A01) vervangt dit door de echte per-cel oppervlakte.
	constexpr float GRIP_TESTVELD = 1.9f;
	constexpr float ROLL_TESTVELD = 0.03f;

	// ---- AFGELEID (geen 1997-data; expliciete keuzes) ----
	constexpr float ROMP_L = 4.6f;   // romp-lengte (m) — AFGELEID, body-maten zijn niet in WLOC
	constexpr float ROMP_B = 1.6f;   // romp-breedte (m) — AFGELEID
	constexpr float ROMP_H = 1.0f;   // romp-hoogte (m) — AFGELEID
	constexpr float MAX_STUUR_GRAD = 30.0f;    // AFGELEID (exe-stuur-ramp zit in de input-laag)
	constexpr float STUUR_RAMP_K = 6.0f;       // AFGELEID: naderingssnelheid stuurtoets (1/s)
	constexpr float GAS_RAMP_K = 8.0f;         // AFGELEID: naderingssnelheid gastoets (1/s)

	// Vaste sim-stap: het origineel draait per getekend frame; de port kiest vaste
	// 1/30 s-ticks (BatMahn-port-bewijs + de 58e-les: bij grote dt explodeert de
	// zijdemping). GAME-DATA-timing AFGELEID tot een vaste tick.
	constexpr float DT_SUB = 1.0f / 30.0f;

	// Camera: chase 10,5 m afstand / 3,1 m hoog, lerp k=6 (stap 58: GAME-DATA cam + AFGELEID k)
	constexpr float CAM_AFSTAND_M = 10.5f;
	constexpr float CAM_HOOGTE_M = 3.1f;
	constexpr float CAM_LAG_K = 6.0f;
}
