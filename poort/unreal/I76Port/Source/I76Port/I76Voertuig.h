#pragma once
// ============================================================================
// AI76Voertuig — PLAN B stap B2: DE AUTO.
// De Piranha (speler-wagen A01) op de BEWEZEN exe-dynamica uit de Godot-port
// (poort/godot/speel_a01.gd::dynamica_exe, stap 58/59, daar groen bewezen:
// AIRBORNE-ramp, wheelspin/slide/pivot, speler-kill op 30 m, successAll t=814).
//
// Waarom geen UChaosWheeledVehicleMovementComponent: die is een generieke
// auto-simulatie (geen I76-spelregels) én vraagt een skeletmesh met wiel-botten
// + physics-asset (FChaosWheelSetup::BoneName in de echte UE5-header; gecheckt
// via de publieke release-mirror). Onze fysica = de RE-kern, net als bij de
// BatMahn-port. UE5 levert hier de renderer/input/camera/terrein-tools.
//
// Het is een kinematische mover, zoals in Godot: wij integreren zelf met vaste
// 1/30 s-substappen en zetten de positie/rotatie; de grond komt uit een
// raycast (LineTrace) i.p.v. het hoogte-raster. Formules 1-op-1 uit de port.
// ============================================================================
#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "I76Voertuig.generated.h"

class UBoxComponent;
class USphereComponent;
class USpringArmComponent;
class UCameraComponent;

UCLASS()
class I76PORT_API AI76Voertuig : public APawn
{
	GENERATED_BODY()

public:
	AI76Voertuig();

	virtual void Tick(float DeltaSeconds) override;
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	// ---- leesbare status (de CSV-logger in I76AutoTestGameMode leest dit) ----
	UFUNCTION(BlueprintPure) float SnelheidKmh() const { return FMath::Abs(LangsTeken) * 3.6f; }
	UFUNCTION(BlueprintPure) float Rpm() const { return Rpm; }
	UFUNCTION(BlueprintPure) int32 Versnelling() const { return Gear; }
	UFUNCTION(BlueprintPure) bool Airborne() const { return bAirborne; }
	UFUNCTION(BlueprintPure) bool Slide() const { return bSlide; }
	UFUNCTION(BlueprintPure) bool Spin() const { return bSpin; }
	UFUNCTION(BlueprintPure) FVector Plek() const { return GetActorLocation(); }

protected:
	virtual void BeginPlay() override;

private:
	// ---- input (toetsen: W/S gas-rem, A/D stuur, SPATIE handrem, R reset) ----
	void OpGas(float Waarde);
	void OpStuur(float Waarde);
	void OpRem(float Waarde);
	void OpHandrem();
	void OpReset();

	// ---- de exe-dynamica: één vaste 1/30 s-substap (identiek aan dynamica_exe) ----
	void SubStap(float Dt);
	float GrondHoogte(const FVector2D& Plek2D, FVector& Normaal) const;

	// ---- onderdelen ----
	UPROPERTY() TObjectPtr<USceneComponent> Basis;
	UPROPERTY() TObjectPtr<UBoxComponent> Romp;
	UPROPERTY() TArray<TObjectPtr<USphereComponent>> Wielen;
	UPROPERTY() TObjectPtr<USpringArmComponent> Arm;
	UPROPERTY() TObjectPtr<UCameraComponent> Camera;

	// ---- toestand (zelfde namen als speel_a01.gd) ----
	FVector2D Vel = FVector2D::ZeroVector;  // xz-snelheid (wereld, Godot-assen x/z)
	float Vy = 0.0f;                        // verticaal (sprongen/val)
	float Hoek = 0.0f;                      // yaw in de Godot-semantiek: fwd = (sin, cos)
	float LangsTeken = 0.0f;                // getekende snelheid (voor SnelheidKmh)
	int Gear = 1;                           // 1 stil, 2..4 (ratio-tabel)
	float Rpm = 1050.0f;
	float Power = 0.0f;
	bool bSlide = false;                    // grip verbroken (glijden)
	bool bSpin = false;                     // wielen draaien door
	bool bAirborne = false;
	float Pitch = 0.0f;                     // airborne-neus (exe: -0.15708 rad/s)
	float HuidigH = 0.0f;                   // huidige hoogte (val-detectie)
	float WielSpinDeg = 0.0f;

	// input met ramps (AFGELEID: de "toetsenbord-ramps" uit de eigen input-laag)
	float InGas = 0.0f, InStuur = 0.0f, InRem = 0.0f;
	bool InHandrem = false;
	float GasRamp = 0.0f, StuurRamp = 0.0f;
	double SubAccu = 0.0;
	FVector2D StartPlek = FVector2D::ZeroVector;
};
