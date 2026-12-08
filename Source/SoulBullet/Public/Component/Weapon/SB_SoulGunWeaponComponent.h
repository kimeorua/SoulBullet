// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Component/SB_BaseComponent.h"
#include "DeveloperSettings/SB_DeveloperSetting_SoulGun.h"
#include "SB_SoulGunWeaponComponent.generated.h"

class ASB_SoulGun;
class USB_SoulGunDataAsset;
class USB_MeleeWeaponDataAsset;
class ASB_MeleeWeapon;

UCLASS()
class SOULBULLET_API USB_SoulGunWeaponComponent : public USB_BaseComponent
{
	GENERATED_BODY()
public:
	USB_SoulGunWeaponComponent();
	
	virtual void BeginPlay() override;
	
	void SoulGunSetting(ESB_SoulGunType Type);
	
private:
	UPROPERTY()
	TObjectPtr<USB_SoulGunDataAsset> CurrentDA;
	
	UPROPERTY()
	TObjectPtr<ASB_SoulGun> SoulGun;
	
	void SoulGunSpawn();
};
