// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AnimInstances/SB_BaseAnimInstance.h"
#include "SB_PlayerAnimInstance.generated.h"

class ASB_PlayerCharacter;

UCLASS()
class SOULBULLET_API USB_PlayerAnimInstance : public USB_BaseAnimInstance
{
	GENERATED_BODY()
	
public:
	USB_PlayerAnimInstance();
	virtual void NativeInitializeAnimation() override;
	virtual void NativeThreadSafeUpdateAnimation(float DeltaSeconds)override;
	
protected:
	
	UPROPERTY()
	TObjectPtr<ASB_PlayerCharacter>CashedPlayerCharacter;
};