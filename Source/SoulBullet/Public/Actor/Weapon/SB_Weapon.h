// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SB_Weapon.generated.h"

class UStaticMeshComponent;

UCLASS()
class SOULBULLET_API ASB_Weapon : public AActor
{
	GENERATED_BODY()
	
public:	
	ASB_Weapon();
	void SetWeaponMesh(UStaticMesh* Mesh);
	
	virtual void WeaponActivateFX(float Value);
	virtual void HiddenWeaponMesh(bool bIsHidden);

protected:
	virtual void BeginPlay() override;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Component")
	TObjectPtr<UStaticMeshComponent> WeaponMesh;
};
