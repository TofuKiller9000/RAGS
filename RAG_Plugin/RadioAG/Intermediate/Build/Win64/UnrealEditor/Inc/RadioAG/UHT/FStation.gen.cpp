// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "FStation.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeFStation() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_USoundWave_NoRegister();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
RADIOAG_API UEnum* Z_Construct_UEnum_RadioAG_EStationType();
RADIOAG_API UScriptStruct* Z_Construct_UScriptStruct_FStation();
UPackage* Z_Construct_UPackage__Script_RadioAG();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FStation **********************************************************
static_assert(std::is_polymorphic<FStation>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FStation cannot be polymorphic unless super FTableRowBase is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FStation;
class UScriptStruct* FStation::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FStation.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FStation.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FStation, (UObject*)Z_Construct_UPackage__Script_RadioAG(), TEXT("Station"));
	}
	return Z_Registration_Info_UScriptStruct_FStation.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FStation_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n *\n */" },
		{ "ModuleRelativePath", "Public/FStation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[] = {
		{ "Category", "Radio" },
		{ "ModuleRelativePath", "Public/FStation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Radio" },
		{ "ModuleRelativePath", "Public/FStation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Songs_MetaData[] = {
		{ "Category", "Radio" },
		{ "ModuleRelativePath", "Public/FStation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Frequency_MetaData[] = {
		{ "Category", "Radio" },
		{ "ModuleRelativePath", "Public/FStation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AccessRange_MetaData[] = {
		{ "Category", "Radio" },
		{ "ModuleRelativePath", "Public/FStation.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FNamePropertyParams NewProp_DisplayName;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Type_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Type;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_Songs_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Songs;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Frequency;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AccessRange;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FStation>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FStation_Statics::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStation, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FStation_Statics::NewProp_Type_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FStation_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStation, Type), Z_Construct_UEnum_RadioAG_EStationType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) }; // 3320954202
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UScriptStruct_FStation_Statics::NewProp_Songs_Inner = { "Songs", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_USoundWave_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FStation_Statics::NewProp_Songs = { "Songs", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStation, Songs), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Songs_MetaData), NewProp_Songs_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FStation_Statics::NewProp_Frequency = { "Frequency", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStation, Frequency), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Frequency_MetaData), NewProp_Frequency_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FStation_Statics::NewProp_AccessRange = { "AccessRange", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStation, AccessRange), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AccessRange_MetaData), NewProp_AccessRange_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FStation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStation_Statics::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStation_Statics::NewProp_Type_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStation_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStation_Statics::NewProp_Songs_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStation_Statics::NewProp_Songs,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStation_Statics::NewProp_Frequency,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStation_Statics::NewProp_AccessRange,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FStation_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FStation_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_RadioAG,
	Z_Construct_UScriptStruct_FTableRowBase,
	&NewStructOps,
	"Station",
	Z_Construct_UScriptStruct_FStation_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FStation_Statics::PropPointers),
	sizeof(FStation),
	alignof(FStation),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FStation_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FStation_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FStation()
{
	if (!Z_Registration_Info_UScriptStruct_FStation.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FStation.InnerSingleton, Z_Construct_UScriptStruct_FStation_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FStation.InnerSingleton;
}
// ********** End ScriptStruct FStation ************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAG_Public_FStation_h__Script_RadioAG_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FStation::StaticStruct, Z_Construct_UScriptStruct_FStation_Statics::NewStructOps, TEXT("Station"), &Z_Registration_Info_UScriptStruct_FStation, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FStation), 256722520U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAG_Public_FStation_h__Script_RadioAG_3398290813(TEXT("/Script/RadioAG"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAG_Public_FStation_h__Script_RadioAG_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAG_Public_FStation_h__Script_RadioAG_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
