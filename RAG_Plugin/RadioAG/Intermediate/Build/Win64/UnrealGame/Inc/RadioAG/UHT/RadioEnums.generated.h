// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "RadioEnums.h"

#ifdef RADIOAG_RadioEnums_generated_h
#error "RadioEnums.generated.h already included, missing '#pragma once' in RadioEnums.h"
#endif
#define RADIOAG_RadioEnums_generated_h

#include "Templates/IsUEnumClass.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_RadioAG_Source_RadioAG_Public_RadioEnums_h

// ********** Begin Enum EStationType **************************************************************
#define FOREACH_ENUM_ESTATIONTYPE(op) \
	op(EStationType::FM) \
	op(EStationType::AM) 

enum class EStationType : uint8;
template<> struct TIsUEnumClass<EStationType> { enum { Value = true }; };
template<> RADIOAG_API UEnum* StaticEnum<EStationType>();
// ********** End Enum EStationType ****************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
