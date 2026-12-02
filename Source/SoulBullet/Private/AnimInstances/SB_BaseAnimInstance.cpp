// Fill out your copyright notice in the Description page of Project Settings.


#include "AnimInstances/SB_BaseAnimInstance.h"

#include "KismetAnimationLibrary.h"
#include "GameFramework/CharacterMovementComponent.h"

#include "Character/SB_BaseCharacter.h"


USB_BaseAnimInstance::USB_BaseAnimInstance()
{
}

void USB_BaseAnimInstance::NativeInitializeAnimation()
{
	Super::NativeInitializeAnimation();
	
	CashedCharacter = Cast<ASB_BaseCharacter>(GetOwningActor());
	
	if (!CashedCharacter) { return; }
	
	CashedMovementComponent = CashedCharacter->GetCharacterMovement();
}

void USB_BaseAnimInstance::NativeThreadSafeUpdateAnimation(float DeltaSeconds)
{
	Super::NativeThreadSafeUpdateAnimation(DeltaSeconds);
	
	if (!CashedCharacter || !CashedMovementComponent) { return; }
	Speed = CashedCharacter->GetVelocity().Size2D();
	bHasAcceleration = CashedMovementComponent->GetCurrentAcceleration().SizeSquared2D() > 0.0f;
	Direction = UKismetAnimationLibrary::CalculateDirection(CashedCharacter->GetVelocity(), CashedCharacter->GetActorRotation());
	bIsFalling = CashedMovementComponent->IsFalling();
}