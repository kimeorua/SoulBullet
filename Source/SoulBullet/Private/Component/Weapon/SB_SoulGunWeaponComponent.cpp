// Fill out your copyright notice in the Description page of Project Settings.


#include "Component/Weapon/SB_SoulGunWeaponComponent.h"

#include "Actor/Weapon/SB_SoulGun.h"
#include "DataAsset/SB_SoulGunDataAsset.h"
#include "Log/SB_Log.h"


USB_SoulGunWeaponComponent::USB_SoulGunWeaponComponent()
{
}

void USB_SoulGunWeaponComponent::BeginPlay()
{
	Super::BeginPlay();
	
	SoulGunSetting(ESB_SoulGunType::BasicGun);
	SoulGunSpawn();
}

void USB_SoulGunWeaponComponent::SoulGunSetting(ESB_SoulGunType Type)
{
	const USB_DeveloperSetting_SoulGun* Settings = USB_DeveloperSetting_SoulGun::Get();
	if (!Settings || Settings->MeleeWeaponDataAssets.IsEmpty()) { return; }
	
	const FSoftObjectPath* FoundPath = Settings->MeleeWeaponDataAssets.Find(Type);
	if (!FoundPath || FoundPath->IsNull()) { return; }

	USB_SoulGunDataAsset* LoadedDA = Cast<USB_SoulGunDataAsset>(FoundPath->TryLoad());
	if (!IsValid(LoadedDA) || !LoadedDA->IsRuntimeDataValid()) { return; }
	
	CurrentDA = LoadedDA;
}

void USB_SoulGunWeaponComponent::SoulGunSpawn()
{
	UWorld* World = GetWorld();
	ASB_BaseCharacter* OwnerChar = GetOwningCharacter_Base();
	if (!IsValid(World) || !IsValid(OwnerChar) || !IsValid(CurrentDA)) { return; }

	if (IsValid(SoulGun))
	{
		SoulGun->Destroy();
		SoulGun = nullptr;
	}

	FActorSpawnParameters SpawnParams;
	SpawnParams.Owner = OwnerChar;
	SpawnParams.Instigator = OwnerChar;
	SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
	const FTransform SpawnTransform = OwnerChar->GetActorTransform();
	
	SoulGun = World->SpawnActor<ASB_SoulGun>(ASB_SoulGun::StaticClass(), SpawnTransform, SpawnParams);
	
	if (!IsValid(SoulGun)) { return; }

	SoulGun->SetWeaponMesh(CurrentDA->WeaponMesh);

	USkeletalMeshComponent* CharMesh = OwnerChar->GetMesh();
	const FName SocketName = CurrentDA->AttachSocketName;

	SoulGun->SetActorScale3D(CurrentDA->WeaponScale);
	
	if (IsValid(CharMesh) && !SocketName.IsNone())
	{
		if (!CharMesh->DoesSocketExist(SocketName))
		{
			SB_Log(LogSBCombat, Warning, TEXT("[%s] 캐릭터 메쉬에 소켓 [%s]이 존재하지 않습니다."), *GetName(), *SocketName.ToString());
		}
		SoulGun->AttachToComponent(CharMesh, FAttachmentTransformRules::SnapToTargetNotIncludingScale, SocketName);
	}
}