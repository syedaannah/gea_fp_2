#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ServiceNode.generated.h"

UCLASS(Blueprintable)
class SERVICEWORKS_API AServiceNode : public AActor {
 GENERATED_BODY()
public:
 AServiceNode();
 virtual void BeginPlay() override;
 virtual void NotifyActorBeginOverlap(AActor* Other) override;
 virtual void NotifyActorEndOverlap(AActor* Other) override;
 UPROPERTY(VisibleAnywhere,BlueprintReadOnly,Category="Panel") TObjectPtr<class UBoxComponent> Range;
 UPROPERTY(VisibleAnywhere,BlueprintReadOnly,Category="Panel") TObjectPtr<UStaticMeshComponent> Display;
 UPROPERTY(VisibleAnywhere,BlueprintReadOnly,Category="Panel") TObjectPtr<UStaticMeshComponent> Striker;
 UPROPERTY(VisibleAnywhere,BlueprintReadOnly,Category="Panel") TObjectPtr<UStaticMeshComponent> Stop;
 UPROPERTY(VisibleAnywhere,BlueprintReadOnly,Category="Panel") TObjectPtr<class UTimelineComponent> Ramp;
 UPROPERTY(Transient,BlueprintReadOnly,Category="Panel") TObjectPtr<UMaterialInstanceDynamic> ScreenMID;
 UPROPERTY(Transient) TObjectPtr<class UCurveFloat> Curve;
 UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="Sound") TObjectPtr<class USoundBase> Concrete;
 UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="Sound") TObjectPtr<USoundBase> Steel;
 UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="Sound") TObjectPtr<USoundBase> Relay;
 UPROPERTY(BlueprintReadOnly,Category="Panel") bool Active=false;
 UFUNCTION(BlueprintCallable,Category="Panel") void TogglePanel();
 UFUNCTION(BlueprintCallable,Category="Panel") void SetGlow(float Value);
 UFUNCTION() void Contact(UPrimitiveComponent* Self,AActor* Other,UPrimitiveComponent* Component,FVector Impulse,const FHitResult& Hit);
 UFUNCTION(BlueprintCallable,Category="Authoring") static void BuildCue(class USoundCue* Cue,class USoundWave* A,class USoundWave* B,bool Loop);
 UFUNCTION(BlueprintCallable,Category="Authoring") static FString DustInfo(class UNiagaraSystem* System);
private:
 void SampleSteps();
 void ResetRelay();
 bool Nearby=false;
 float Travel=0,Stride=164,Level=0;
 FVector Last=FVector::ZeroVector;
 FTransform Home;
 FTimerHandle StepTimer,RelayTimer;
};

UCLASS(Blueprintable)
class SERVICEWORKS_API AStairZone : public AActor {
 GENERATED_BODY()
public:
 AStairZone();
 UPROPERTY(VisibleAnywhere,BlueprintReadOnly,Category="Stair") TObjectPtr<class UBoxComponent> Zone;
 UPROPERTY(VisibleAnywhere,BlueprintReadOnly,Category="Stair") TObjectPtr<class UAudioComponent> Motor;
 virtual void NotifyActorBeginOverlap(AActor* Other) override;
 virtual void NotifyActorEndOverlap(AActor* Other) override;
};
