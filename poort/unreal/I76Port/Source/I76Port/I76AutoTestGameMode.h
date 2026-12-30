#pragma once
// ============================================================================
// AI76AutoTestGameMode — PLAN B stap B2: HET BEWIJS.
// Zelfde bewijs-stijl als de Godot-runs (render_speler.log / tijdlijn.json):
// elke 1/30 s een rij naar Saved/I76AutoTest.csv, met 0-100 km/h-meting,
// top-snelheid en AIRBORNE-events. Dit is het bestand dat de cockpit
// als "B2-proof" aanwijst als jij op Play drukt.
// ============================================================================
#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "I76AutoTestGameMode.generated.h"

class AI76Voertuig;

UCLASS()
class I76PORT_API AI76AutoTestGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	AI76AutoTestGameMode();

protected:
	virtual void BeginPlay() override;
	virtual void EndPlay(const EEndPlayReason::Type EindReden) override;

private:
	void SchrijfRij();
	void AppendCsv(const FString& Regel);

	FTimerHandle CsvTimer;
	double T0 = 0.0;
	int32 Rij = 0;
	float TopSnel = 0.0f;
	double T100 = -1.0;
	bool bVorigAir = false;
	int32 AirAantal = 0;
};
