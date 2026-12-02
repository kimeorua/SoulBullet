// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Animation/AnimInstance.h"
#include "SB_LinkedAnimLayer.generated.h"

class USB_BaseAnimInstance;
class USB_PlayerAnimInstance;

UCLASS()
class SOULBULLET_API USB_LinkedAnimLayer : public UAnimInstance
{
	GENERATED_BODY()
public:
	USB_LinkedAnimLayer();
	
	UFUNCTION(BlueprintPure, meta = (BlueprintThreadSafe))
	USB_BaseAnimInstance* GetBaseAnimInstance() const;

	UFUNCTION(BlueprintPure, meta = (BlueprintThreadSafe))
	USB_PlayerAnimInstance* GetPlayerAnimInstance() const;
};