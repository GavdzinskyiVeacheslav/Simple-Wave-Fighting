#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "WavesDefeatSubsystem.generated.h"

UCLASS()
class UWavesDefeatSubsystem final : public UTickableWorldSubsystem
{
 GENERATED_BODY()
public:
 virtual void Tick(float DeltaTime) override;
 virtual TStatId GetStatId() const override { RETURN_QUICK_DECLARE_CYCLE_STAT(UWavesDefeatSubsystem,STATGROUP_Tickables); }
 virtual void Deinitialize() override;
private:
 TSharedPtr<class SWidget> Screen;
};
