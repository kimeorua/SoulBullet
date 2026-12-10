// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotifyState.h"
#include "SB_ANS_Dissolve_Reverse.generated.h"

class ASB_PlayerCharacter;
class USB_MeleeWeaponComponent;

UCLASS()
class SOULBULLET_API USB_ANS_Dissolve_Reverse : public UAnimNotifyState
{
	GENERATED_BODY()
public:
	virtual void NotifyBegin(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float TotalDuration, const FAnimNotifyEventReference& EventReference) override;
	virtual void NotifyTick(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float FrameDeltaTime, const FAnimNotifyEventReference& EventReference) override;
	virtual void NotifyEnd(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const FAnimNotifyEventReference& EventReference) override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Dissolve")
	float DissolveSpeed = 0.25f;

private:
	float ElapsedTime = 0.f;
	float Duration = 1.f;
	
	UPROPERTY()
	TObjectPtr<ASB_PlayerCharacter> PlayerCharacter;
	
	UPROPERTY()
	TObjectPtr<USB_MeleeWeaponComponent> WeaponComponent;	
};
