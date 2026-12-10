// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Actor/Weapon/SB_Weapon.h"
#include "SB_MeleeWeapon.generated.h"

class UMaterialInstanceDynamic;

UCLASS()
class SOULBULLET_API ASB_MeleeWeapon : public ASB_Weapon
{
	GENERATED_BODY()
	
public:
	ASB_MeleeWeapon();
	
	virtual void WeaponActivateFX(float Value) override;
	virtual void HiddenWeaponMesh(bool bIsHidden) override;
	
	void SettingMID();
	
protected:
	virtual void BeginPlay() override;
	
private:
	UPROPERTY()
	TArray<TObjectPtr<UMaterialInstanceDynamic>> DynamicMaterials;
};
