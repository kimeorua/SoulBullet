// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "SB_DeveloperSetting_SoulGun.generated.h"

UENUM(BlueprintType)
enum class ESB_SoulGunType : uint8
{
	None UMETA(DisplayName = "None"),
	BasicGun UMETA(DisplayName = "BasicGun"),
	MAX UMETA(Hidden)
};

UCLASS(Config = Game, DefaultConfig, DisplayName = "Soul Bullet Soul Gun Settings")

class SOULBULLET_API USB_DeveloperSetting_SoulGun : public UDeveloperSettings
{
	GENERATED_BODY()
public:
	UPROPERTY(Config, EditAnywhere, BlueprintReadOnly, Category = "Level DataAsset")
	TMap<ESB_SoulGunType, FSoftObjectPath> MeleeWeaponDataAssets;
	
	static const USB_DeveloperSetting_SoulGun* Get() { return GetDefault<USB_DeveloperSetting_SoulGun>();}	
};
