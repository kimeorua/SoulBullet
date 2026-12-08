// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Actor/Weapon/SB_Weapon.h"
#include "SB_MeleeWeapon.generated.h"

/**
 * 
 */
UCLASS()
class SOULBULLET_API ASB_MeleeWeapon : public ASB_Weapon
{
	GENERATED_BODY()
	
public:
	ASB_MeleeWeapon();
	
	virtual void WeaponActivateFX() override;
	virtual void WeaponDeactivateFX() override;
	
protected:
	virtual void BeginPlay() override;
};
