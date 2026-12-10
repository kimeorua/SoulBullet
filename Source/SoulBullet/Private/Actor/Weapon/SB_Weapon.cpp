// Fill out your copyright notice in the Description page of Project Settings.


#include "Actor/Weapon/SB_Weapon.h"


ASB_Weapon::ASB_Weapon()
{
	PrimaryActorTick.bCanEverTick = false;
	
	WeaponMesh = CreateDefaultSubobject<UStaticMeshComponent>("WeaponMesh");
	SetRootComponent(WeaponMesh);
	
	WeaponMesh->SetCollisionEnabled(ECollisionEnabled::NoCollision);
}

void ASB_Weapon::SetWeaponMesh(UStaticMesh* Mesh)
{
	WeaponMesh->SetStaticMesh(Mesh);
}

void ASB_Weapon::WeaponActivateFX(float Value)
{
}

void ASB_Weapon::HiddenWeaponMesh(bool bIsHidden)
{
	WeaponMesh->SetHiddenInGame(bIsHidden);
}

void ASB_Weapon::BeginPlay()
{
	Super::BeginPlay();
}
