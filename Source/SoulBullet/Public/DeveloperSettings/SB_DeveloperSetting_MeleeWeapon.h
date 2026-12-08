// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "SB_DeveloperSetting_MeleeWeapon.generated.h"

UENUM(BlueprintType)
enum class ESB_MeleeWeaponType : uint8
{
	None UMETA(DisplayName = "None"),
	OneHandSword UMETA(DisplayName = "OneHandSword"),
	MAX UMETA(Hidden)
};

UCLASS(Config = Game, DefaultConfig, DisplayName = "Soul Bullet Melee Weapon Settings")
class SOULBULLET_API USB_DeveloperSetting_MeleeWeapon : public UDeveloperSettings
{
	GENERATED_BODY()
public:
	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Level DataAsset")
	TMap<ESB_MeleeWeaponType, FSoftObjectPath> MeleeWeaponDataAssets;
	
	static const USB_DeveloperSetting_MeleeWeapon* Get() { return GetDefault<USB_DeveloperSetting_MeleeWeapon>();}
};
