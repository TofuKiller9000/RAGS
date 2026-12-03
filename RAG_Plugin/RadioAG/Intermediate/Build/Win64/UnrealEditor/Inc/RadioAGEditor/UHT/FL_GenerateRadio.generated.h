// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "FL_GenerateRadio.h"

#ifdef RADIOAGEDITOR_FL_GenerateRadio_generated_h
#error "FL_GenerateRadio.generated.h already included, missing '#pragma once' in FL_GenerateRadio.h"
#endif
#define RADIOAGEDITOR_FL_GenerateRadio_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

 
class IMetaSoundDocumentInterface;
enum class EStationType : uint8;
struct FDataTableRowHandle;

// ********** Begin Class UFL_GenerateRadio ********************************************************
#define FID_HostProject_Plugins_RadioAG_Source_RadioAGEditor_Public_FL_GenerateRadio_h_46_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execBeginMakeStationsTask);


RADIOAGEDITOR_API UClass* Z_Construct_UClass_UFL_GenerateRadio_NoRegister();

#define FID_HostProject_Plugins_RadioAG_Source_RadioAGEditor_Public_FL_GenerateRadio_h_46_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUFL_GenerateRadio(); \
	friend struct Z_Construct_UClass_UFL_GenerateRadio_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend RADIOAGEDITOR_API UClass* Z_Construct_UClass_UFL_GenerateRadio_NoRegister(); \
public: \
	DECLARE_CLASS2(UFL_GenerateRadio, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/RadioAGEditor"), Z_Construct_UClass_UFL_GenerateRadio_NoRegister) \
	DECLARE_SERIALIZER(UFL_GenerateRadio)


#define FID_HostProject_Plugins_RadioAG_Source_RadioAGEditor_Public_FL_GenerateRadio_h_46_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UFL_GenerateRadio(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UFL_GenerateRadio(UFL_GenerateRadio&&) = delete; \
	UFL_GenerateRadio(const UFL_GenerateRadio&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UFL_GenerateRadio); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UFL_GenerateRadio); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UFL_GenerateRadio) \
	NO_API virtual ~UFL_GenerateRadio();


#define FID_HostProject_Plugins_RadioAG_Source_RadioAGEditor_Public_FL_GenerateRadio_h_43_PROLOG
#define FID_HostProject_Plugins_RadioAG_Source_RadioAGEditor_Public_FL_GenerateRadio_h_46_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_RadioAG_Source_RadioAGEditor_Public_FL_GenerateRadio_h_46_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_RadioAG_Source_RadioAGEditor_Public_FL_GenerateRadio_h_46_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_RadioAG_Source_RadioAGEditor_Public_FL_GenerateRadio_h_46_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UFL_GenerateRadio;

// ********** End Class UFL_GenerateRadio **********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_RadioAG_Source_RadioAGEditor_Public_FL_GenerateRadio_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
