// Fill out your copyright notice in the Description page of Project Settings.


#include "Component/Weapon/SB_MeleeWeaponComponent.h"

#include "Actor/Weapon/SB_MeleeWeapon.h"
#include "DataAsset/SB_MeleeWeaponDataAsset.h"
#include "DeveloperSettings/SB_DeveloperSetting_MeleeWeapon.h"
#include "Log/SB_Log.h"

USB_MeleeWeaponComponent::USB_MeleeWeaponComponent()
{
}

void USB_MeleeWeaponComponent::BeginPlay()
{
	Super::BeginPlay();
	
	WeaponDataApply(ESB_MeleeWeaponType::OneHandSword);
}

void USB_MeleeWeaponComponent::WeaponDataApply(ESB_MeleeWeaponType Type)
{
	if (!WeaponDataSetting(Type)) { return; };
	WeaponSpawn();
	WeaponAnimLayerSetting();
}

void USB_MeleeWeaponComponent::WeaponFX(float DissolveValue)
{
	if (!MeleeWeapon) { return; }
	
	MeleeWeapon->WeaponActivateFX(DissolveValue);
}

void USB_MeleeWeaponComponent::WeaponHidden(bool bIsHidden)
{
	if (!MeleeWeapon) { return; }
	
	MeleeWeapon->HiddenWeaponMesh(bIsHidden);
}

bool USB_MeleeWeaponComponent::WeaponDataSetting(ESB_MeleeWeaponType Type)
{
	const USB_DeveloperSetting_MeleeWeapon* Settings = USB_DeveloperSetting_MeleeWeapon::Get();
	if (!Settings || Settings->MeleeWeaponDataAssets.IsEmpty()) { return false; }
	
	const FSoftObjectPath* FoundPath = Settings->MeleeWeaponDataAssets.Find(Type);
	if (!FoundPath || FoundPath->IsNull()) { return false; }

	USB_MeleeWeaponDataAsset* LoadedDA = Cast<USB_MeleeWeaponDataAsset>(FoundPath->TryLoad());
	if (!IsValid(LoadedDA) || !LoadedDA->IsRuntimeDataValid()) { return false; }
	
	CurrentDA = LoadedDA;
	return true;
}

void USB_MeleeWeaponComponent::WeaponSpawn()
{
	UWorld* World = GetWorld();
	ASB_BaseCharacter* OwnerChar = GetOwningCharacter_Base();
	if (!IsValid(World) || !IsValid(OwnerChar) || !IsValid(CurrentDA)) { return; }

	if (IsValid(MeleeWeapon))
	{
		MeleeWeapon->Destroy();
		MeleeWeapon = nullptr;
	}

	FActorSpawnParameters SpawnParams;
	SpawnParams.Owner = OwnerChar;
	SpawnParams.Instigator = OwnerChar;
	SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
	const FTransform SpawnTransform = OwnerChar->GetActorTransform();
	
	MeleeWeapon = World->SpawnActor<ASB_MeleeWeapon>(ASB_MeleeWeapon::StaticClass(), SpawnTransform, SpawnParams);
	
	if (!IsValid(MeleeWeapon)) { return; }

	MeleeWeapon->SetWeaponMesh(CurrentDA->WeaponMesh);

	USkeletalMeshComponent* CharMesh = OwnerChar->GetMesh();
	const FName SocketName = CurrentDA->AttachSocketName;

	MeleeWeapon->SetActorScale3D(CurrentDA->WeaponScale);
	
	if (IsValid(CharMesh) && !SocketName.IsNone())
	{
		if (!CharMesh->DoesSocketExist(SocketName))
		{
			SB_Log(LogSBCombat, Warning, TEXT("[%s] 캐릭터 메쉬에 소켓 [%s]이 존재하지 않습니다."), *GetName(), *SocketName.ToString());
		}

		MeleeWeapon->AttachToComponent(CharMesh, FAttachmentTransformRules::SnapToTargetNotIncludingScale,SocketName);
	}
	
	MeleeWeapon->SettingMID();
}

void USB_MeleeWeaponComponent::WeaponAnimLayerSetting()
{
	if (!CurrentDA || !CurrentDA->IsRuntimeDataValid()) { return; }

	ASB_BaseCharacter* OwningCharacter = GetOwningCharacter_Base();
	if (!OwningCharacter) { return; }

	USkeletalMeshComponent* Mesh = OwningCharacter->GetMesh();
	if (!Mesh) { return; }

	UAnimInstance* AnimInstance = Mesh->GetAnimInstance();
	if (!AnimInstance) { return; }

	UClass* LoadedClass = CurrentDA->WeaponAnimLayer.LoadSynchronous();
	if (!LoadedClass) { return; }

	AnimInstance->LinkAnimClassLayers(LoadedClass);
}
