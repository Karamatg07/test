// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkelotCharacter.h"

#ifdef SKELOT_SkelotCharacter_generated_h
#error "SkelotCharacter.generated.h already included, missing '#pragma once' in SkelotCharacter.h"
#endif
#define SKELOT_SkelotCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class USkelotRenderParams;

// ********** Begin Class ACharacter_Skelot ********************************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotCharacter_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDestroySkelotInstance); \
	DECLARE_FUNCTION(execSetRenderParams);


SKELOT_API UClass* Z_Construct_UClass_ACharacter_Skelot_NoRegister();

#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotCharacter_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesACharacter_Skelot(); \
	friend struct Z_Construct_UClass_ACharacter_Skelot_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SKELOT_API UClass* Z_Construct_UClass_ACharacter_Skelot_NoRegister(); \
public: \
	DECLARE_CLASS2(ACharacter_Skelot, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Skelot"), Z_Construct_UClass_ACharacter_Skelot_NoRegister) \
	DECLARE_SERIALIZER(ACharacter_Skelot)


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotCharacter_h_14_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ACharacter_Skelot(ACharacter_Skelot&&) = delete; \
	ACharacter_Skelot(const ACharacter_Skelot&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ACharacter_Skelot); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ACharacter_Skelot); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ACharacter_Skelot) \
	NO_API virtual ~ACharacter_Skelot();


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotCharacter_h_11_PROLOG
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotCharacter_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotCharacter_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotCharacter_h_14_INCLASS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotCharacter_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ACharacter_Skelot;

// ********** End Class ACharacter_Skelot **********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
