// Fill out your copyright notice in the Description page of Project Settings.


#include "AnimNofity/ANS/SB_ANS_Dissolve_Reverse.h"

#include "Character/SB_PlayerCharacter.h"
#include "Component/Weapon/SB_MeleeWeaponComponent.h"

void USB_ANS_Dissolve_Reverse::NotifyBegin(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float TotalDuration, const FAnimNotifyEventReference& EventReference)
{
	ElapsedTime = 0.f;
	Duration = FMath::Max(TotalDuration, KINDA_SMALL_NUMBER);
	
	PlayerCharacter = Cast<ASB_PlayerCharacter>(MeshComp->GetOwner());
	
	if (!PlayerCharacter) { return; }
	
	WeaponComponent = PlayerCharacter->FindComponentByClass<USB_MeleeWeaponComponent>();
	
	if (!WeaponComponent) { return; }
	
	WeaponComponent->WeaponHidden(false);
	WeaponComponent->WeaponFX(0.0f);
}

void USB_ANS_Dissolve_Reverse::NotifyTick(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float FrameDeltaTime, const FAnimNotifyEventReference& EventReference)
{
	if (!WeaponComponent) { return; }
	
	ElapsedTime += FrameDeltaTime * DissolveSpeed;
	float Alpha = FMath::Clamp(ElapsedTime / Duration, 0.f, 1.f);

	WeaponComponent->WeaponFX(Alpha);
}

void USB_ANS_Dissolve_Reverse::NotifyEnd(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, const FAnimNotifyEventReference& EventReference)
{
	if (!WeaponComponent) { return; }
	
	WeaponComponent->WeaponFX(1.0f);
	WeaponComponent->WeaponHidden(true);
}


