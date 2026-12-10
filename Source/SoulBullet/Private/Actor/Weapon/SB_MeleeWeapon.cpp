// Fill out your copyright notice in the Description page of Project Settings.


#include "Actor/Weapon/SB_MeleeWeapon.h"


ASB_MeleeWeapon::ASB_MeleeWeapon()
{
}

void ASB_MeleeWeapon::WeaponActivateFX(float Value)
{
	for (UMaterialInstanceDynamic* MID : DynamicMaterials)
	{
		if (MID)
		{
			MID->SetScalarParameterValue(TEXT("Dissolve"),Value);
		}
	}
}

void ASB_MeleeWeapon::HiddenWeaponMesh(bool bIsHidden)
{
	WeaponMesh->SetHiddenInGame(bIsHidden);
}

void ASB_MeleeWeapon::SettingMID()
{
	if (!WeaponMesh) { return; }

	for (int32 i = 0; i < WeaponMesh->GetNumMaterials(); ++i)
	{
		if (UMaterialInstanceDynamic* MID =WeaponMesh->CreateDynamicMaterialInstance(i))
		{
			DynamicMaterials.Add(MID);
		}
	}
	
	HiddenWeaponMesh(true);
}

void ASB_MeleeWeapon::BeginPlay()
{
	Super::BeginPlay();
}
