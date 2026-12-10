// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Actor/Weapon/SB_Weapon.h"
#include "SB_SoulGun.generated.h"

/**
 * 
 */
UCLASS()
class SOULBULLET_API ASB_SoulGun : public ASB_Weapon
{
	GENERATED_BODY()
public:
	ASB_SoulGun();
	
	virtual void WeaponActivateFX(float Value) override;
	virtual void HiddenWeaponMesh(bool bIsHidden) override;
	
protected:
	virtual void BeginPlay() override;
};
