// Fill out your copyright notice in the Description page of Project Settings.


#include "AnimInstances/SB_LinkedAnimLayer.h"

#include "AnimInstances/SB_BaseAnimInstance.h"
#include "AnimInstances/SB_PlayerAnimInstance.h"


USB_LinkedAnimLayer::USB_LinkedAnimLayer()
{
}

USB_BaseAnimInstance* USB_LinkedAnimLayer::GetBaseAnimInstance() const
{
	if (const USkeletalMeshComponent* OwningMesh = GetOwningComponent())
	{
		return Cast<USB_BaseAnimInstance>(OwningMesh->GetAnimInstance());
	}
	return nullptr;
}

USB_PlayerAnimInstance* USB_LinkedAnimLayer::GetPlayerAnimInstance() const
{
	return Cast<USB_PlayerAnimInstance>(GetBaseAnimInstance());
}