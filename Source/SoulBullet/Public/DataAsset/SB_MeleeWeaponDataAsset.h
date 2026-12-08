// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "DataAsset/SB_BaseDataAsset.h"
#include "SB_MeleeWeaponDataAsset.generated.h"

class UStaticMesh;
class UAnimMontage;

UCLASS()
class SOULBULLET_API USB_MeleeWeaponDataAsset : public USB_BaseDataAsset
{
	GENERATED_BODY()
public:
	USB_MeleeWeaponDataAsset();
	
#if WITH_EDITOR
	virtual EDataValidationResult IsDataValid(class FDataValidationContext& Context) const override;
#endif
	
	UFUNCTION(BlueprintPure)
	virtual bool IsRuntimeDataValid() const override;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Weapon Data")
	TObjectPtr<UStaticMesh> WeaponMesh;
};
