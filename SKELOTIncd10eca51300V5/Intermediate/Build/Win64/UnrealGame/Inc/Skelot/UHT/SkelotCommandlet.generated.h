// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkelotCommandlet.h"

#ifdef SKELOT_SkelotCommandlet_generated_h
#error "SkelotCommandlet.generated.h already included, missing '#pragma once' in SkelotCommandlet.h"
#endif
#define SKELOT_SkelotCommandlet_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class USkelotCommandlet ********************************************************
SKELOT_API UClass* Z_Construct_UClass_USkelotCommandlet_NoRegister();

#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Private_SkelotCommandlet_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSkelotCommandlet(); \
	friend struct Z_Construct_UClass_USkelotCommandlet_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SKELOT_API UClass* Z_Construct_UClass_USkelotCommandlet_NoRegister(); \
public: \
	DECLARE_CLASS2(USkelotCommandlet, UCommandlet, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/Skelot"), Z_Construct_UClass_USkelotCommandlet_NoRegister) \
	DECLARE_SERIALIZER(USkelotCommandlet)


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Private_SkelotCommandlet_h_13_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USkelotCommandlet(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	USkelotCommandlet(USkelotCommandlet&&) = delete; \
	USkelotCommandlet(const USkelotCommandlet&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USkelotCommandlet); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USkelotCommandlet); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USkelotCommandlet) \
	NO_API virtual ~USkelotCommandlet();


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Private_SkelotCommandlet_h_10_PROLOG
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Private_SkelotCommandlet_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Private_SkelotCommandlet_h_13_INCLASS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Private_SkelotCommandlet_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class USkelotCommandlet;

// ********** End Class USkelotCommandlet **********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Private_SkelotCommandlet_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
