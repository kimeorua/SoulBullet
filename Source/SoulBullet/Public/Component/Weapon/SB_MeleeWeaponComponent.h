// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Component/SB_BaseComponent.h"
#include "DeveloperSettings/SB_DeveloperSetting_MeleeWeapon.h"
#include "SB_MeleeWeaponComponent.generated.h"

class USB_MeleeWeaponDataAsset;
class ASB_MeleeWeapon;

UCLASS()
class SOULBULLET_API USB_MeleeWeaponComponent : public USB_BaseComponent
{
	GENERATED_BODY()
public:
	USB_MeleeWeaponComponent();
	
	virtual void BeginPlay() override;
	
	void WeaponDataApply(ESB_MeleeWeaponType Type);
	
	void WeaponFX(float DissolveValue);
	void WeaponHidden(bool bIsHidden);
	
private:
	UPROPERTY()
	TObjectPtr<USB_MeleeWeaponDataAsset> CurrentDA;
	
	UPROPERTY()
	TObjectPtr<ASB_MeleeWeapon> MeleeWeapon;
	
	bool WeaponDataSetting(ESB_MeleeWeaponType Type);
	void WeaponSpawn();
	void WeaponAnimLayerSetting();
};
