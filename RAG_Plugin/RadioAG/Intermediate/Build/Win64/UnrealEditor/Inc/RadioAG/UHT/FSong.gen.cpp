// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "FSong.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeFSong() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_USoundWave_NoRegister();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
RADIOAG_API UScriptStruct* Z_Construct_UScriptStruct_FSong();
UPackage* Z_Construct_UPackage__Script_RadioAG();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FSong *************************************************************
static_assert(std::is_polymorphic<FSong>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FSong cannot be polymorphic unless super FTableRowBase is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSong;
class UScriptStruct* FSong::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSong.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSong.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSong, (UObject*)Z_Construct_UPackage__Script_RadioAG(), TEXT("Song"));
	}
	return Z_Registration_Info_UScriptStruct_FSong.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSong_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n *\n */" },
		{ "ModuleRelativePath", "Public/FSong.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SongName_MetaData[] = {
		{ "Category", "Radio" },
		{ "ModuleRelativePath", "Public/FSong.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Song_MetaData[] = {
		{ "Category", "Radio" },
		{ "ModuleRelativePath", "Public/FSong.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FNamePropertyParams NewProp_SongName;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_Song;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSong>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FSong_Statics::NewProp_SongName = { "SongName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSong, SongName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SongName_MetaData), NewProp_SongName_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UScriptStruct_FSong_Statics::NewProp_Song = { "Song", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSong, Song), Z_Construct_UClass_USoundWave_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Song_MetaData), NewProp_Song_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSong_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSong_Statics::NewProp_SongName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSong_Statics::NewProp_Song,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSong_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSong_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_RadioAG,
	Z_Construct_UScriptStruct_FTableRowBase,
	&NewStructOps,
	"Song",
	Z_Construct_UScriptStruct_FSong_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSong_Statics::PropPointers),
	sizeof(FSong),
	alignof(FSong),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSong_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSong_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSong()
{
	if (!Z_Registration_Info_UScriptStruct_FSong.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSong.InnerSingleton, Z_Construct_UScriptStruct_FSong_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSong.InnerSingleton;
}
// ********** End ScriptStruct FSong ***************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAG_Public_FSong_h__Script_RadioAG_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FSong::StaticStruct, Z_Construct_UScriptStruct_FSong_Statics::NewStructOps, TEXT("Song"), &Z_Registration_Info_UScriptStruct_FSong, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSong), 588679472U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAG_Public_FSong_h__Script_RadioAG_734343537(TEXT("/Script/RadioAG"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAG_Public_FSong_h__Script_RadioAG_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAG_Public_FSong_h__Script_RadioAG_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
