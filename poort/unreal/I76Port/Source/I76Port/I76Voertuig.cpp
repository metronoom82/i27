// ============================================================================
// AI76Voertuig.cpp — de exe-dynamica, geport uit poort/godot/speel_a01.gd
// (dynamica_exe, stap 58). Elke regel verwijst naar de formule-bron (dyn.c-
// adressen + data-bronnen), zodat AFGELEID en game-data gescheiden blijven.
// ============================================================================
#include "I76Voertuig.h"
#include "I76Data.h"

#include "Components/SceneComponent.h"
#include "Components/BoxComponent.h"
#include "Components/SphereComponent.h"
#include "Components/InputComponent.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "Engine/World.h"
#include "Engine/Engine.h"

DEFINE_LOG_CATEGORY_STATIC(LogI76, Log, All);

namespace
{
	// wiel-posities uit WLOC (GAME-DATA, cm ten opzichte van de oorsprong):
	// vooras +1.3601, achteras -1.2978, track-helft 0.7390/0.7393, wiel-y 0.3279
	const float WIEL_X[4] = { 136.01f, 136.01f, -129.78f, -129.78f };
	const float WIEL_A[4] = {  73.90f, -73.93f,   73.90f,  -73.93f };
}

AI76Voertuig::AI76Voertuig()
{
	PrimaryActorTick.bCanEverTick = true;
	AutoPossessPlayer = EAutoReceiveInput::Player0;

	Basis = CreateDefaultSubobject<USceneComponent>(TEXT("Basis"));
	SetRootComponent(Basis);

	// romp: AFGELEID body-box (body-maten zitten niet in WLOC/VDFC)
	Romp = CreateDefaultSubobject<UBoxComponent>(TEXT("Romp"));
	Romp->SetupAttachment(Basis);
	Romp->SetBoxExtent(FVector(I76Data::ROMP_L * 50.0f, I76Data::ROMP_B * 50.0f, I76Data::ROMP_H * 50.0f));
	Romp->SetRelativeLocation(FVector(0.0f, 0.0f, I76Data::WIEL_Y * 100.0f + I76Data::ROMP_H * 50.0f - 15.0f));
	Romp->SetCollisionEnabled(ECollisionEnabled::NoCollision);
	Romp->SetMobility(EComponentMobility::Movable);

	// 4 wielen (visueel; de dynamica is zelf de band — zie SubStap)
	for (int32 i = 0; i < 4; ++i)
	{
		USphereComponent* W = CreateDefaultSubobject<USphereComponent>(
			*FString::Printf(TEXT("Wiel%d"), i));
		W->SetupAttachment(Basis);
		W->InitSphereRadius(I76Data::WIEL_Y * 100.0f);
		W->SetRelativeLocation(FVector(WIEL_X[i], WIEL_A[i], I76Data::WIEL_Y * 100.0f));
		W->SetCollisionEnabled(ECollisionEnabled::NoCollision);
		W->SetMobility(EComponentMobility::Movable);
		Wielen.Add(W);
	}

	// chase-camera uit de stap-58-proeven: 10,5 m afstand, 3,1 m hoog, lerp k=6
	Arm = CreateDefaultSubobject<USpringArmComponent>(TEXT("Arm"));
	Arm->SetupAttachment(Basis);
	Arm->TargetArmLength = I76Data::CAM_AFSTAND_M * 100.0f;
	Arm->SetRelativeRotation(FRotator(-15.0f, 0.0f, 0.0f));
	Arm->SocketOffset = FVector(0.0f, 0.0f, I76Data::CAM_HOOGTE_M * 100.0f);
	Arm->bEnableCameraLag = true;
	Arm->CameraLagSpeed = I76Data::CAM_LAG_K;
	Arm->bEnableCameraRotationLag = true;
	Arm->CameraRotationLagSpeed = I76Data::CAM_LAG_K;
	Arm->bDoCollisionTest = false;   // bij AIRBORNE mag de camera niet op de grond springen
	Arm->SetMobility(EComponentMobility::Movable);

	Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
	Camera->SetupAttachment(Arm, USpringArmComponent::SocketName);
	Camera->SetRelativeRotation(FRotator(+5.0f, 0.0f, 0.0f));
}

void AI76Voertuig::BeginPlay()
{
	Super::BeginPlay();

	const FVector L = GetActorLocation();
	StartPlek = FVector2D(L.X, L.Y);
	Hoek = FMath::DegreesToRadians(90.0f - GetActorRotation().Yaw);

	FVector Normaal;
	HuidigH = GrondHoogte(StartPlek, Normaal);
	SubAccu = 0.0;

	UE_LOG(LogI76, Log, TEXT("PLAN B B2: Piranha gereed — massa %.0f kg, peak %.0f W, wielbasis %.4f m (alle game-data)"),
		I76Data::MASSA, I76Data::PEAK, I76Data::WIELBASIS);
}

void AI76Voertuig::OpGas(float Waarde)   { InGas = FMath::Clamp(Waarde, 0.0f, 1.0f); }
void AI76Voertuig::OpStuur(float Waarde) { InStuur = FMath::Clamp(Waarde, -1.0f, 1.0f); }
void AI76Voertuig::OpRem(float Waarde)   { InRem = FMath::Clamp(Waarde, 0.0f, 1.0f); }
void AI76Voertuig::OpHandrem()           { InHandrem = true; }
void AI76Voertuig::OpReset()
{
	// R: terug naar de start (vel/helft weg, gear 1) — handig na een ramp-landing
	Vel = FVector2D::ZeroVector;
	Vy = 0.0f;
	bAirborne = false;
	Pitch = 0.0f;
	Gear = 1;
	SubAccu = 0.0;
	SetActorLocation(FVector(StartPlek.X, StartPlek.Y, HuidigH));
}

void AI76Voertuig::SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
	PlayerInputComponent->BindAxis("Gas",   this, &AI76Voertuig::OpGas);
	PlayerInputComponent->BindAxis("Stuur", this, &AI76Voertuig::OpStuur);
	PlayerInputComponent->BindAxis("Rem",   this, &AI76Voertuig::OpRem);
	PlayerInputComponent->BindAction("Handrem", IE_Pressed,  this, &AI76Voertuig::OpHandrem);
	PlayerInputComponent->BindAction("Reset",   IE_Pressed,  this, &AI76Voertuig::OpReset);
}

float AI76Voertuig::GrondHoogte(const FVector2D& Plek2D, FVector& Normaal) const
{
	// UE-vervanger van het hoogte-raster: raycast recht omlaag (B2-testveld:
	// vlak + helling; B3 (A01) hangt hier de echte terreinmesh in)
	if (UWorld* W = GetWorld())
	{
		FCollisionQueryParams Params(TEXT("I76Grond"), false);
		Params.AddIgnoredActor(this);
		const FVector Start(Plek2D.X, Plek2D.Y, 100000.0f);
		const FVector Eind(Plek2D.X, Plek2D.Y, -50000.0f);
		FHitResult Hit;
		if (W->LineTraceSingleByChannel(Hit, Start, Eind, ECC_WorldStatic, Params))
		{
			Normaal = Hit.ImpactNormal;
			return Hit.ImpactPoint.Z;
		}
	}
	Normaal = FVector::UpVector;
	return 0.0f;
}

void AI76Voertuig::SubStap(float Dt)
{
	const FVector2D Fwd(FMath::Sin(Hoek), FMath::Cos(Hoek));      // game-richting (x,z)
	const FVector2D Rechts(Fwd.Y, -Fwd.X);
	const float Langs = FVector2D::DotProduct(Vel, Fwd);          // snelheid langs de auto
	const float Zij = FVector2D::DotProduct(Vel, Rechts);         // zij-slip
	const float V = Vel.Size();

	// oppervlak: B2-testveld = A01 opp 0 (asfalt, grip 1.90 / rolling 0.03) —
	// GAME-DATA uit de exe-oppervlaktetabel; B3 vervangt dit per cel
	const float OppGrip = I76Data::GRIP_TESTVELD;
	const float OppRoll = I76Data::ROLL_TESTVELD;

	// load = n_y^3 x 9.8 (dyn.c 0x42f8c0); n_y komt nu uit de raycast-normaal
	FVector Normaal;
	GrondHoogte(FVector2D(GetActorLocation().X, GetActorLocation().Y), Normaal);
	const float Ny = FMath::Clamp(Normaal.Z, 0.4f, 1.0f);
	const float Load = FMath::Pow(Ny, 3.0f) * I76Data::G;
	const float Quarter = Load * 0.25f;

	// wiel-grip: WDFC size-factor = start-grip (letter a = 1.0), geen schade in B2
	const float WielGrip4 = 4.0f;
	const float Grip = OppGrip * Quarter;
	const float GripAll = WielGrip4 * Grip;

	// ---- MOTOR + GEARBOX (dyn.c engine() 0x42f640, gearbox() 0x42f4c0) ----
	// AFGELEID: achteruit rijden volgt in B4 met RATIO[0]=3.0 (reverse-ratio uit
	// de 0x4d5cc0-tabel); in B2 remt S alleen.
	const float Thr = GasRamp;
	const float Rem = FMath::Max(InRem, InHandrem ? 1.0f : 0.0f);
	const float Kmh = FMath::Abs(Langs) * 3.6f;
	int G2 = Gear;
	if (Rem > 0.5f && Langs < 0.5f && Thr < 0.01f)
	{
		G2 = 1;                                   // stil: neutraal
	}
	else if (G2 == 1 && Thr > 0.002f)
	{
		G2 = 2;
	}
	else if (G2 == 2)
	{
		if (Thr < 0.0625f && Kmh > 25.0f) G2 = 3;
		else if (Thr <= 0.875f && Kmh > 62.0f) G2 = 3;
	}
	else if (G2 == 3)
	{
		if (Thr < 0.0625f && Kmh > 40.0f) G2 = 4;
		else if (Kmh > 106.0f) G2 = 4;
	}
	// terugschakelen (gearbox())
	if (G2 == 3 && Thr > 0.875f && Kmh < 60.0f) G2 = 2;
	if (G2 == 4 && Thr > 0.87f && Kmh < 98.0f) G2 = 3;
	if (G2 == 4 && Kmh < 31.0f) G2 = 3;
	Gear = G2;

	// rpm volgt de wielbasis-verhouding; gear 1 = stationair 1050 (exe-formule)
	Rpm = (G2 == 1)
		? I76Data::RPM_IDLE
		: FMath::Clamp(I76Data::RATIO[G2] * FMath::Abs(Langs) * 0.597384f * 60.0f * 3.538f + 850.0f,
			850.0f, I76Data::RPM_MAX);

	// power-curve: peak - coef x (rpm - 3500)^2 (0x42f460)
	Power = FMath::Max(0.0f, I76Data::PEAK - I76Data::COEF * FMath::Square(Rpm - 3500.0f));
	const float InvMass = 1.0f / I76Data::MASSA;

	// ---- AANDRIJFVERSNELLING (drive() 0x474bf0) ----
	float Push = 0.0f;
	bSpin = false;
	if (Rem > 0.0f && Langs > 0.3f)
	{
		// a = inv_mass x 2300 x 8 x |thr| x mult, begrensd door alle grip -> lock
		float AB = I76Data::BRAKEMULT * 2300.0f * 8.0f * Rem * InvMass;
		if (AB > GripAll) { AB = GripAll; bSpin = true; }
		Push = -AB;
		if (V < 0.3f) Push = 0.0f;
	}
	else if (Thr > 0.001f)
	{
		// F = P/v (bij |v|>1), begrensd door de ACHTERwiel-grip -> wheelspin (RWD)
		const float LimR = 2.0f * Grip;           // wiel_grip[2]+wiel_grip[3] = 2 (geen schade)
		float AE = Power * InvMass;
		if (FMath::Abs(Langs) > 1.0f) AE *= 1.0f / FMath::Abs(Langs);
		float FE = Thr * AE;
		if (FE > LimR) { FE = LimR; bSpin = true; }
		Push = FE;
	}

	// ---- STUUR (steering() 0x4759b0) ----
	const float Turn = 1.0f / (2.0f * I76Data::WIELBASIS);
	const float Soft = OppGrip * Load * I76Data::SUSP * WielGrip4 * 0.25f;
	const float Hard = Soft * 2.0f;
	const float LimStuur = WielGrip4 * 7.84f;     // de bekende stuurlimiet
	float Yaw = 0.0f;
	float GripVerval = 0.0f;
	if (V > 0.5f && !bAirborne)
	{
		float WantRate = Turn * StuurRamp * Langs;
		if (FMath::Abs(WantRate * Langs) > LimStuur)
		{
			WantRate = LimStuur / FMath::Max(FMath::Abs(Langs), 0.5f) * FMath::Sign(StuurRamp);
		}
		Yaw = WantRate;
		const float Lateral = FMath::Abs(Yaw * Langs);
		if (Lateral > Hard) { bSlide = true; }
		else if (Lateral > Soft) { GripVerval = (Lateral - Hard) / FMath::Max(Soft - Hard, 0.0001f); }
		else { bSlide = false; }
	}
	else
	{
		bSlide = bSlide && V > 1.0f;
	}

	// ---- WEERSTAND + HELLING (forces() 0x475100) ----
	float Res = 0.0f;
	if (V >= 1.0f)
	{
		const float Air = I76Data::DRAG * V * V * 0.1f;
		const float RollF = 4.0f * 1.0f * OppRoll * Quarter;
		Res = -(Air + RollF);
	}
	// zwaartekracht langs de helling: gradient in de rijrichting; de gradiënt
	// komt nu uit de raycast-normaal (Godot haalde hem uit het hoogte-raster):
	// n = normalize(-hx, 1, -hz) -> hx = -nx/ny, hz = -nz/ny
	float SlopeLangs = 0.0f;
	if (!bAirborne)
	{
		const float Den = FMath::Max(Normaal.Z, 0.4f);
		const float Hx = -Normaal.X / Den;
		const float Hz = -Normaal.Y / Den;
		SlopeLangs = -((Hx * Fwd.X + Hz * Fwd.Y) / (1.0f + Hx * Hx + Hz * Hz)) * I76Data::G;
	}

	// ---- AIRBORNE (flight() 0x474af0-lijn) ----
	const FVector2D Plek2(GetActorLocation().X, GetActorLocation().Y);
	const float GrondH = GrondHoogte(Plek2, Normaal);
	if (bAirborne)
	{
		Vy -= I76Data::G * Dt;
		Pitch = FMath::Max(Pitch - 0.15708f * Dt, -0.5f);   // exe-pitch: de neus zakt
		if (HuidigH + Vy * Dt <= GrondH)
		{
			Vy = 0.0f;
			bAirborne = false;
			Pitch = 0.0f;
		}
	}

	// ---- INTEGRATIE (core() 0x473600, in het grond-vlak) ----
	if (bSlide)
	{
		// slide: zijdwaarts sterft door de grip-frictie (arcade-regel 0x4754a0)
		const float FrictZij = -Zij * GripAll * 0.5f;
		const float Acc = Push + SlopeLangs;
		FVector2D Nv = Vel + (Fwd * Acc + Rechts * FrictZij + Vel.GetSafeNormal() * Res) * Dt;
		if (FVector2D::DotProduct(Nv, Vel) < 0.0f && Push < 0.0f) Nv = FVector2D::ZeroVector;  // remmen stopt
		Vel = Nv;
	}
	else
	{
		const float ZijK = -Zij * GripAll * (0.6f + GripVerval * 1.6f);
		const float Acc = Push + SlopeLangs;
		FVector2D Nv = Vel + (Fwd * Acc + Rechts * ZijK + Vel.GetSafeNormal() * Res) * Dt;
		if (FVector2D::DotProduct(Nv, Vel) < 0.0f && Push < 0.0f) Nv = FVector2D::ZeroVector;
		Vel = Nv;
	}

	// draaien om de ACHTERAS (pivot): positie schuift mee met de rotatie
	// (wiel_trek = 0 in B2: geen bandenschade)
	const float AsX = Plek2.X + Fwd.X * I76Data::PIVOT;
	const float AsY = Plek2.Y + Fwd.Y * I76Data::PIVOT;
	Hoek += Yaw * Dt;
	const FVector2D Fwd2(FMath::Sin(Hoek), FMath::Cos(Hoek));
	const float AccLang = Push + SlopeLangs;
	const float Cx = AsX - Fwd2.X * I76Data::PIVOT + (Vel.X * Dt + Fwd2.X * 0.5f * AccLang * Dt * Dt);
	const float Cy = AsY - Fwd2.Y * I76Data::PIVOT + (Vel.Y * Dt + Fwd2.Y * 0.5f * AccLang * Dt * Dt);

	// B2: geen vlag/bots-checks (open testveld); B3 (A01) hangt hier de echte
	// vlag_op/bots_op-laag in (bewezen logica uit de Godot-port)
	SetActorLocation(FVector(Cx, Cy, GetActorLocation().Z), false, nullptr, ETeleportType::None);

	// ramp-afgang = airborne als de grond sneller daalt dan de val
	const FVector2D Plek3(Cx, Cy);
	const float H2 = GrondHoogte(Plek3, Normaal);
	const float Dh = (H2 - HuidigH) / FMath::Max(Dt, 0.0001f);
	if (!bAirborne && Dh < -6.0f && V > 8.0f)
	{
		bAirborne = true;
		Vy = 0.0f;
	}
	HuidigH = bAirborne ? (HuidigH + Vy * Dt) : H2;

	// NaN/inf-guard (de 58e-les: herstel, log één keer)
	if (!FMath::IsFinite(Vel.X) || !FMath::IsFinite(Vel.Y) ||
		!FMath::IsFinite(HuidigH) || !FMath::IsFinite(Hoek))
	{
		static bool bGelogd = false;
		if (!bGelogd)
		{
			bGelogd = true;
			UE_LOG(LogI76, Warning, TEXT("GUARD: niet-finite toestand hersteld (de 58e-les)"));
		}
		Vel = FVector2D::ZeroVector;
		Vy = 0.0f;
		bAirborne = false;
		Pitch = 0.0f;
		HuidigH = GrondHoogte(FVector2D(GetActorLocation().X, GetActorLocation().Y), Normaal);
	}
}

void AI76Voertuig::Tick(float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);
	const float DtReal = FMath::Min(DeltaSeconds, 0.2f);

	// input-ramps eerst (voeden de substappen)
	GasRamp = FMath::FInterpTo(GasRamp, InGas, DtReal, I76Data::GAS_RAMP_K);
	StuurRamp = FMath::FInterpTo(StuurRamp, InStuur, DtReal, I76Data::STUUR_RAMP_K);

	// vaste 1/30 s-substappen (bewezen stabiel; geen directe integratie op dt=frame)
	SubAccu += DtReal;
	while (SubAccu >= I76Data::DT_SUB)
	{
		SubStap(I76Data::DT_SUB);
		SubAccu -= I76Data::DT_SUB;
	}

	// positie/rotatie toepassen (game-assen -> UE: x->X, z->Y, hoogte->Z)
	const FVector2D Fwd(FMath::Sin(Hoek), FMath::Cos(Hoek));
	FVector Normaal;
	const FVector2D Plek2(GetActorLocation().X, GetActorLocation().Y);
	const float GrondH = GrondHoogte(Plek2, Normaal);
	const float CarH = bAirborne ? HuidigH : GrondH;
	SetActorLocation(FVector(Plek2.X, Plek2.Y, CarH));
	const float YawUE = 90.0f - FMath::RadiansToDegrees(Hoek);   // fwd=(sin,cos) -> UE-yaw
	const float PitchUE = -FMath::RadiansToDegrees(Pitch);       // Godot-neus-omlaag = UE-omlaag
	SetActorRotation(FRotator(PitchUE, YawUE, 0.0f));

	const float Langs = FVector2D::DotProduct(Vel, Fwd);
	LangsTeken = Langs;

	// wielen: voorwielen sturen (AFGELEID max 30 graden), alle draaien op de radius
	WielSpinDeg = FMath::Fmod(WielSpinDeg + (Langs / I76Data::WIEL_Y) * DtReal * 57.29578f, 360.0f);
	const float SteerDeg = StuurRamp * I76Data::MAX_STUUR_GRAD;
	for (int32 i = 0; i < Wielen.Num(); ++i)
	{
		const float YawOff = (i < 2) ? SteerDeg : 0.0f;
		Wielen[i]->SetRelativeRotation(FRotator(WielSpinDeg, YawOff, 0.0f));
	}

	// HUD-tekst (bewijs op het scherm, zoals de Godot-afdruk)
	if (GEngine && GetWorld() && GetWorld()->IsGameWorld())
	{
		GEngine->AddOnScreenDebugMessage(1, 0.0f, FColor::Orange,
			FString::Printf(TEXT("PIRANHA · %.0f km/h · gear %d · %.0f rpm%s%s%s"),
				FMath::Abs(Langs) * 3.6f, Gear, Rpm,
				bSlide ? TEXT(" · SLIDE") : TEXT(""),
				bSpin ? TEXT(" · WHEELSPIN") : TEXT(""),
				bAirborne ? TEXT(" · AIRBORNE") : TEXT("")));
	}
}
