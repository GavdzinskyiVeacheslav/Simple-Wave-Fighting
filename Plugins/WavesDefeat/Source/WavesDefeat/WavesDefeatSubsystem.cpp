#include "WavesDefeatSubsystem.h"
#include "Engine/GameViewportClient.h"
#include "Engine/World.h"
#include "GameFramework/Pawn.h"
#include "Kismet/GameplayStatics.h"
#include "Modules/ModuleManager.h"
#include "Styling/CoreStyle.h"
#include "Widgets/Layout/SBorder.h"
#include "Widgets/Text/STextBlock.h"
#include "UObject/UnrealType.h"

IMPLEMENT_MODULE(FDefaultModuleImpl, WavesDefeat)

void UWavesDefeatSubsystem::Tick(float DeltaTime)
{
 UWorld* World=GetWorld();
 if(Screen.IsValid() || !World || !World->IsGameWorld() || World->GetNetMode()!=NM_Standalone) return;
 APawn* Pawn=UGameplayStatics::GetPlayerPawn(World,0);
 if(!Pawn || Pawn->GetClass()->GetFName()!=TEXT("BP_Player_C")) return;
 const FNumericProperty* Health=FindFProperty<FNumericProperty>(Pawn->GetClass(),TEXT("Health"));
 if(!Health || !Health->IsFloatingPoint()) return;
 const double HP=Health->GetFloatingPointPropertyValue(Health->ContainerPtrToValuePtr<void>(Pawn));
 if(HP>0) return;
 UGameViewportClient* View=World->GetGameViewport();
 if(!View) return;
 Pawn->SetCanBeDamaged(false);
 const bool Paused=UGameplayStatics::SetGamePaused(World,true);
 Screen=SNew(SBorder)
  .BorderImage(FCoreStyle::Get().GetBrush("WhiteBrush"))
  .BorderBackgroundColor(FLinearColor(0.008f,0.009f,0.015f,0.76f))
  .HAlign(HAlign_Center).VAlign(VAlign_Center)
  [
   SNew(STextBlock).Text(FText::FromString(TEXT("YOU DIED")))
   .Font(FCoreStyle::GetDefaultFontStyle("Bold",48))
   .ColorAndOpacity(FLinearColor(0.95f,0.83f,0.77f,1.f))
  ];
 View->AddViewportWidgetContent(Screen.ToSharedRef(),10000);
 UE_LOG(LogTemp,Display,TEXT("WavesDefeat: YOU DIED HP=%f paused=%d"),HP,int32(Paused));
}
void UWavesDefeatSubsystem::Deinitialize()
{
 if(Screen.IsValid()){
  if(UGameViewportClient* View=GetWorld()->GetGameViewport()) View->RemoveViewportWidgetContent(Screen.ToSharedRef());
  Screen.Reset();
 }
 Super::Deinitialize();
}
