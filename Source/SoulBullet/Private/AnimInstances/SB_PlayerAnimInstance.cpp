// Fill out your copyright notice in the Description page of Project Settings.


#include "AnimInstances/SB_PlayerAnimInstance.h"

#include "Character/SB_PlayerCharacter.h"


USB_PlayerAnimInstance::USB_PlayerAnimInstance()
{
}

void USB_PlayerAnimInstance::NativeInitializeAnimation()
{
	Super::NativeInitializeAnimation();
	
	if (! CashedCharacter) { return; }
	
	CashedPlayerCharacter = Cast<ASB_PlayerCharacter>(CashedCharacter);
}

void USB_PlayerAnimInstance::NativeThreadSafeUpdateAnimation(float DeltaSeconds)
{
	Super::NativeThreadSafeUpdateAnimation(DeltaSeconds);
}
