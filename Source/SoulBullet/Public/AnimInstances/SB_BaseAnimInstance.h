// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Animation/AnimInstance.h"
#include "SB_BaseAnimInstance.generated.h"

class ASB_BaseCharacter;
class UCharacterMovementComponent;

UCLASS()
class SOULBULLET_API USB_BaseAnimInstance : public UAnimInstance
{
	GENERATED_BODY()
public:
	USB_BaseAnimInstance();
	virtual void NativeInitializeAnimation() override;
	virtual void NativeThreadSafeUpdateAnimation(float DeltaSeconds)override;
	
protected:
	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AnimData|LocomationData")
	float Speed;
	
	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AnimData|LocomationData")
	float Direction;
	
	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AnimData|LocomationData")
	bool bHasAcceleration;
	
	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AnimData|LocomationData")
	bool bIsFalling;
	
	UPROPERTY()
	TObjectPtr<ASB_BaseCharacter> CashedCharacter;
	
	UPROPERTY()
	TObjectPtr<UCharacterMovementComponent> CashedMovementComponent;
};