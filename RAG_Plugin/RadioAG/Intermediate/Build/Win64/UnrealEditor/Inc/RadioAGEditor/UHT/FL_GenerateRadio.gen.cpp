// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "FL_GenerateRadio.h"
#include "Engine/DataTable.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeFL_GenerateRadio() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FDataTableRowHandle();
METASOUNDFRONTEND_API UClass* Z_Construct_UClass_UMetaSoundDocumentInterface_NoRegister();
RADIOAG_API UEnum* Z_Construct_UEnum_RadioAG_EStationType();
RADIOAGEDITOR_API UClass* Z_Construct_UClass_UFL_GenerateRadio();
RADIOAGEDITOR_API UClass* Z_Construct_UClass_UFL_GenerateRadio_NoRegister();
UPackage* Z_Construct_UPackage__Script_RadioAGEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UFL_GenerateRadio Function BeginMakeStationsTask *************************
struct Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics
{
	struct FL_GenerateRadio_eventBeginMakeStationsTask_Parms
	{
		EStationType Type;
		FString AssetName;
		FString PackagePath;
		FDataTableRowHandle StationDataTable;
		bool bRandomizeStatic;
		FVector2D InitialLocation;
		TScriptInterface<IMetaSoundDocumentInterface> StaticClass;
		TScriptInterface<IMetaSoundDocumentInterface> StationClass;
		TMap<float,float> FrequenciesMap;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "Category", "Radio" },
		{ "ModuleRelativePath", "Public/FL_GenerateRadio.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StationDataTable_MetaData[] = {
		{ "RowType", "Station" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_Type_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AssetName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PackagePath;
	static const UECodeGen_Private::FStructPropertyParams NewProp_StationDataTable;
	static void NewProp_bRandomizeStatic_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRandomizeStatic;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InitialLocation;
	static const UECodeGen_Private::FInterfacePropertyParams NewProp_StaticClass;
	static const UECodeGen_Private::FInterfacePropertyParams NewProp_StationClass;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FrequenciesMap_ValueProp;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FrequenciesMap_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_FrequenciesMap;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_Type_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FL_GenerateRadio_eventBeginMakeStationsTask_Parms, Type), Z_Construct_UEnum_RadioAG_EStationType, METADATA_PARAMS(0, nullptr) }; // 3320954202
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_AssetName = { "AssetName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FL_GenerateRadio_eventBeginMakeStationsTask_Parms, AssetName), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_PackagePath = { "PackagePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FL_GenerateRadio_eventBeginMakeStationsTask_Parms, PackagePath), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_StationDataTable = { "StationDataTable", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FL_GenerateRadio_eventBeginMakeStationsTask_Parms, StationDataTable), Z_Construct_UScriptStruct_FDataTableRowHandle, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StationDataTable_MetaData), NewProp_StationDataTable_MetaData) }; // 4101738896
void Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_bRandomizeStatic_SetBit(void* Obj)
{
	((FL_GenerateRadio_eventBeginMakeStationsTask_Parms*)Obj)->bRandomizeStatic = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_bRandomizeStatic = { "bRandomizeStatic", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FL_GenerateRadio_eventBeginMakeStationsTask_Parms), &Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_bRandomizeStatic_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_InitialLocation = { "InitialLocation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FL_GenerateRadio_eventBeginMakeStationsTask_Parms, InitialLocation), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FInterfacePropertyParams Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_StaticClass = { "StaticClass", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::Interface, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FL_GenerateRadio_eventBeginMakeStationsTask_Parms, StaticClass), Z_Construct_UClass_UMetaSoundDocumentInterface_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FInterfacePropertyParams Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_StationClass = { "StationClass", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::Interface, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FL_GenerateRadio_eventBeginMakeStationsTask_Parms, StationClass), Z_Construct_UClass_UMetaSoundDocumentInterface_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_FrequenciesMap_ValueProp = { "FrequenciesMap", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_FrequenciesMap_Key_KeyProp = { "FrequenciesMap_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_FrequenciesMap = { "FrequenciesMap", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FL_GenerateRadio_eventBeginMakeStationsTask_Parms, FrequenciesMap), EMapPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_Type_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_AssetName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_PackagePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_StationDataTable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_bRandomizeStatic,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_InitialLocation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_StaticClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_StationClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_FrequenciesMap_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_FrequenciesMap_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::NewProp_FrequenciesMap,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UFL_GenerateRadio, nullptr, "BeginMakeStationsTask", Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::PropPointers), sizeof(Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::FL_GenerateRadio_eventBeginMakeStationsTask_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04822401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::Function_MetaDataParams), Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::FL_GenerateRadio_eventBeginMakeStationsTask_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UFL_GenerateRadio::execBeginMakeStationsTask)
{
	P_GET_ENUM(EStationType,Z_Param_Type);
	P_GET_PROPERTY(FStrProperty,Z_Param_AssetName);
	P_GET_PROPERTY(FStrProperty,Z_Param_PackagePath);
	P_GET_STRUCT(FDataTableRowHandle,Z_Param_StationDataTable);
	P_GET_UBOOL(Z_Param_bRandomizeStatic);
	P_GET_STRUCT(FVector2D,Z_Param_InitialLocation);
	P_GET_TINTERFACE(IMetaSoundDocumentInterface,Z_Param_StaticClass);
	P_GET_TINTERFACE(IMetaSoundDocumentInterface,Z_Param_StationClass);
	P_GET_TMAP(float,float,Z_Param_FrequenciesMap);
	P_FINISH;
	P_NATIVE_BEGIN;
	UFL_GenerateRadio::BeginMakeStationsTask(EStationType(Z_Param_Type),Z_Param_AssetName,Z_Param_PackagePath,Z_Param_StationDataTable,Z_Param_bRandomizeStatic,Z_Param_InitialLocation,Z_Param_StaticClass,Z_Param_StationClass,Z_Param_FrequenciesMap);
	P_NATIVE_END;
}
// ********** End Class UFL_GenerateRadio Function BeginMakeStationsTask ***************************

// ********** Begin Class UFL_GenerateRadio ********************************************************
void UFL_GenerateRadio::StaticRegisterNativesUFL_GenerateRadio()
{
	UClass* Class = UFL_GenerateRadio::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "BeginMakeStationsTask", &UFL_GenerateRadio::execBeginMakeStationsTask },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UFL_GenerateRadio;
UClass* UFL_GenerateRadio::GetPrivateStaticClass()
{
	using TClass = UFL_GenerateRadio;
	if (!Z_Registration_Info_UClass_UFL_GenerateRadio.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("FL_GenerateRadio"),
			Z_Registration_Info_UClass_UFL_GenerateRadio.InnerSingleton,
			StaticRegisterNativesUFL_GenerateRadio,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UFL_GenerateRadio.InnerSingleton;
}
UClass* Z_Construct_UClass_UFL_GenerateRadio_NoRegister()
{
	return UFL_GenerateRadio::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UFL_GenerateRadio_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "FL_GenerateRadio.h" },
		{ "ModuleRelativePath", "Public/FL_GenerateRadio.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UFL_GenerateRadio_BeginMakeStationsTask, "BeginMakeStationsTask" }, // 390440003
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UFL_GenerateRadio>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UFL_GenerateRadio_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_RadioAGEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UFL_GenerateRadio_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UFL_GenerateRadio_Statics::ClassParams = {
	&UFL_GenerateRadio::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UFL_GenerateRadio_Statics::Class_MetaDataParams), Z_Construct_UClass_UFL_GenerateRadio_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UFL_GenerateRadio()
{
	if (!Z_Registration_Info_UClass_UFL_GenerateRadio.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UFL_GenerateRadio.OuterSingleton, Z_Construct_UClass_UFL_GenerateRadio_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UFL_GenerateRadio.OuterSingleton;
}
UFL_GenerateRadio::UFL_GenerateRadio(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UFL_GenerateRadio);
UFL_GenerateRadio::~UFL_GenerateRadio() {}
// ********** End Class UFL_GenerateRadio **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAGEditor_Public_FL_GenerateRadio_h__Script_RadioAGEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UFL_GenerateRadio, UFL_GenerateRadio::StaticClass, TEXT("UFL_GenerateRadio"), &Z_Registration_Info_UClass_UFL_GenerateRadio, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UFL_GenerateRadio), 2239311387U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAGEditor_Public_FL_GenerateRadio_h__Script_RadioAGEditor_1660986636(TEXT("/Script/RadioAGEditor"),
	Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAGEditor_Public_FL_GenerateRadio_h__Script_RadioAGEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_HostProject_Plugins_RadioAG_Source_RadioAGEditor_Public_FL_GenerateRadio_h__Script_RadioAGEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
