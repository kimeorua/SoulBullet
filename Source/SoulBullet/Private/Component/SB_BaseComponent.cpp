// Fill out your copyright notice in the Description page of Project Settings.


#include "Component/SB_BaseComponent.h"


USB_BaseComponent::USB_BaseComponent()
{
	PrimaryComponentTick.bCanEverTick = false;
}

void USB_BaseComponent::BeginPlay()
{
	Super::BeginPlay();
}