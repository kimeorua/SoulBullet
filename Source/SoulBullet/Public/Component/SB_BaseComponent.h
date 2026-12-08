// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Character/SB_BaseCharacter.h"
#include "SB_BaseComponent.generated.h"

class ASB_BaseCharacter;

UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class SOULBULLET_API USB_BaseComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	USB_BaseComponent();
	virtual void BeginPlay() override;
	
protected:
	template<class T>
	T* GetOwningAs() const
	{
		static_assert(TIsDerivedFrom<T, ACharacter>::Value, "T must be derived from ACharacter");
		return Cast<T>(GetOwner());
	}
	ASB_BaseCharacter* GetOwningCharacter_Base() const
	{
		return this->GetOwningAs<ASB_BaseCharacter>();
	}
};
