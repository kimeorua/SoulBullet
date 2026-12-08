// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "DataAsset/SB_BaseDataAsset.h"
#include "SB_SoulGunDataAsset.generated.h"

/**
 * 
 */
UCLASS()
class SOULBULLET_API USB_SoulGunDataAsset : public USB_BaseDataAsset
{
	GENERATED_BODY()
public:
	USB_SoulGunDataAsset();
	
#if WITH_EDITOR
	virtual EDataValidationResult IsDataValid(class FDataValidationContext& Context) const override;
#endif
	
	virtual bool IsRuntimeDataValid() const override;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Weapon Data")
	TObjectPtr<UStaticMesh> WeaponMesh;
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Weapon Data")
	FName AttachSocketName;
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Weapon Data")
	FVector WeaponScale = FVector(1.0f, 1.0f, 1.0f);
};
