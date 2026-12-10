// Fill out your copyright notice in the Description page of Project Settings.


#include "DataAsset/SB_MeleeWeaponDataAsset.h"

#include "Log/SB_Log.h"
#include "Misc/DataValidation.h"


USB_MeleeWeaponDataAsset::USB_MeleeWeaponDataAsset()
{
}

EDataValidationResult USB_MeleeWeaponDataAsset::IsDataValid(class FDataValidationContext& Context) const
{
	EDataValidationResult Result = Super::IsDataValid(Context);
	
	if (!IsValid(WeaponMesh))
	{
		Context.AddError(FText::FromString(FString::Printf(TEXT("[%s] WeaponMesh가 지정되지 않았습니다!"), *GetName())));
		Result = EDataValidationResult::Invalid;
	}
	if (!AttachSocketName.IsValid())
	{
		Context.AddError(FText::FromString(FString::Printf(TEXT("[%s] AttachSocketName이 지정되지 않았습니다!"), *GetName())));
		Result = EDataValidationResult::Invalid;
	}
	if (!WeaponAnimLayer.IsValid())
	{
		Context.AddError(FText::FromString(FString::Printf(TEXT("[%s] WeaponAnimLayer가 지정되지 않았습니다!"), *GetName())));
		Result = EDataValidationResult::Invalid;
	}
	return Result;
}

bool USB_MeleeWeaponDataAsset::IsRuntimeDataValid() const
{
	bool bIsValid = Super::IsRuntimeDataValid();
	bool bIsWeaponMesh = WeaponMesh != nullptr;
	bool bIsWeaponAttachSocket = AttachSocketName != "";
	bool bIsWeaponAnimLayer = WeaponAnimLayer != nullptr;
	
	if (!bIsWeaponMesh)
	{
		SB_Log(LogSBData, Error, TEXT("[%s] 런타임 데이터 검증 실패: WeaponMesh가 비어있습니다."), *GetName());
	}
	
	if (!bIsWeaponAttachSocket)
	{
		SB_Log(LogSBData, Error, TEXT("[%s] 런타임 데이터 검증 실패: AttachSocketName이 비어있습니다."), *GetName());
	}
	
	if (!bIsWeaponAnimLayer)
	{
		SB_Log(LogSBData, Error, TEXT("[%s] 런타임 데이터 검증 실패: WeaponAnimLayer가 비어있습니다."), *GetName());
	}
	
	return bIsValid && bIsWeaponMesh && bIsWeaponAttachSocket && bIsWeaponAnimLayer;
}