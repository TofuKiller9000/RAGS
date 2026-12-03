// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RadioEnums.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeRadioEnums() {}

// ********** Begin Cross Module References ********************************************************
RADIOAG_API UEnum* Z_Construct_UEnum_RadioAG_EStationType();
UPackage* Z_Construct_UPackage__Script_RadioAG();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EStationType **************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EStationType;
static UEnum* EStationType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EStationType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EStationType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_RadioAG_EStationType, (UObject*)Z_Construct_UPackage__Script_RadioAG(), TEXT("EStationType"));
	}
	return Z_Registration_Info_UEnum_EStationType.OuterSingleton;
}
template<> RADIOAG_API UEnum* StaticEnum<EStationType>()
{
	return EStationType_StaticEnum();
}
struct Z_Construct_UEnum_RadioAG_EStationType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "AM.DisplayName", "AM Radio" },
		{ "AM.Name", "EStationType::AM" },
		{ "BlueprintType", "true" },
		{ "FM.DisplayName", "FM Radio" },
		{ "FM.Name", "EStationType::FM" },
		{ "ModuleRelativePath", "Public/RadioEnums.h" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EStationType::FM", (int64)EStationType::FM },
		{ "EStationType::AM", (int64)EStationType::AM },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_RadioAG_EStationType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_RadioAG,
	nullptr,
	"EStationType",
	"EStationType",
	Z_Construct_UEnum_RadioAG_EStationType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_RadioAG_EStationType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_RadioAG_EStationType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_RadioAG_EStationType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_RadioAG_EStationType()
{
	if (!Z_Registration_Info_UEnum_EStationType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EStationType.InnerSingleton, Z_Construct_UEnum_RadioAG_EStationType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EStationType.InnerSingleton;
}
// ********** End Enum EStationType ****************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAG_Public_RadioEnums_h__Script_RadioAG_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EStationType_StaticEnum, TEXT("EStationType"), &Z_Registration_Info_UEnum_EStationType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3320954202U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAG_Public_RadioEnums_h__Script_RadioAG_235612475(TEXT("/Script/RadioAG"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAG_Public_RadioEnums_h__Script_RadioAG_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAG_Public_RadioEnums_h__Script_RadioAG_Statics::EnumInfo));
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
