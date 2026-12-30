// ============================================================================
// AI76AutoTestGameMode.cpp — CSV-bewijs per 1/30 s (zoals de Godot-renders)
// ============================================================================
#include "I76AutoTestGameMode.h"
#include "I76Voertuig.h"
#include "I76Data.h"

#include "EngineUtils.h"
#include "Engine/Engine.h"
#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "HAL/FileManager.h"
#include "TimerManager.h"

DEFINE_LOG_CATEGORY_STATIC(LogI76, Log, All);

AI76AutoTestGameMode::AI76AutoTestGameMode()
{
	// de Piranha is de standaard-speler in dit project
	DefaultPawnClass = AI76Voertuig::StaticClass();
}

void AI76AutoTestGameMode::BeginPlay()
{
	Super::BeginPlay();

	T0 = FPlatformTime::Seconds();
	AppendCsv(TEXT("rij;t_s;x_m;y_m;z_m;kmh;rpm;gear;air;slide;spin"));
	UE_LOG(LogI76, Log, TEXT("PLAN B B2 — auto-proef gestart; CSV: %s"), *(FPaths::ProjectSavedDir() / TEXT("I76AutoTest.csv")));

	GetWorldTimerManager().SetTimer(CsvTimer, this, &AI76AutoTestGameMode::SchrijfRij, I76Data::DT_SUB, true);
}

void AI76AutoTestGameMode::AppendCsv(const FString& Regel)
{
	const FString Pad = FPaths::ProjectSavedDir() / TEXT("I76AutoTest.csv");
	FFileHelper::SaveStringToFile(Regel + LINE_TERMINATOR, *Pad,
		FFileHelper::EEncodingOptions::AutoDetect, &IFileManager::Get(), FILEWRITE_Append);
}

void AI76AutoTestGameMode::SchrijfRij()
{
	const AI76Voertuig* V = Cast<AI76Voertuig>(UGameplayStatics::GetPlayerPawn(this, 0));
	if (!V) return;

	++Rij;
	const double T = FPlatformTime::Seconds() - T0;
	const FVector P = V->Plek();
	const float Kmh = V->SnelheidKmh();
	TopSnel = FMath::Max(TopSnel, Kmh);

	if (T100 < 0.0 && Kmh >= 100.0f)
	{
		T100 = T;
		UE_LOG(LogI76, Log, TEXT("  0-100 km/h in %.2f s (exe-bewijs-rij)"), T);
		if (GEngine) GEngine->AddOnScreenDebugMessage(2, 6.0f, FColor::Green,
			FString::Printf(TEXT("0-100 km/h in %.2f s"), T));
	}

	const bool bAir = V->Airborne();
	if (bAir && !bVorigAir)
	{
		++AirAantal;
		UE_LOG(LogI76, Log, TEXT("  AIRBORNE #%d op t=%.1f s (ramp-afgang, flight() 0x474af0-lijn)"), AirAantal, T);
	}
	bVorigAir = bAir;

	AppendCsv(FString::Printf(TEXT("%d;%.2f;%.1f;%.1f;%.2f;%.1f;%.0f;%d;%d;%d;%d"),
		Rij, T, P.X, P.Y, P.Z, Kmh, V->Rpm(), V->Versnelling(),
		bAir ? 1 : 0, V->Slide() ? 1 : 0, V->Spin() ? 1 : 0));
}

void AI76AutoTestGameMode::EndPlay(const EEndPlayReason::Type EindReden)
{
	UE_LOG(LogI76, Log, TEXT("B2-PROEF KLAAR: %d rijen, top %.1f km/h, 0-100 in %s, AIRBORNE %d keer"),
		Rij, TopSnel,
		T100 >= 0.0 ? *FString::Printf(TEXT("%.2f s"), T100) : TEXT(">30 s niet gehaald"),
		AirAantal);
	AppendCsv(FString::Printf(TEXT("SUMMARY;rijen=%d;top=%.1f;t100=%.2f;air=%d"),
		Rij, TopSnel, T100 >= 0.0 ? T100 : -1.0, AirAantal));

	Super::EndPlay(EindReden);
}
