// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkelotWorld.h"

#ifdef SKELOT_SkelotWorld_generated_h
#error "SkelotWorld.generated.h already included, missing '#pragma once' in SkelotWorld.h"
#endif
#define SKELOT_SkelotWorld_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class ASkelotWorld;
struct FSkelotAnimFinishEvent;
struct FSkelotAnimNotifyEvent;

// ********** Begin Delegate FOnAnimFinished *******************************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorld_h_66_DELEGATE \
static void FOnAnimFinished_DelegateWrapper(const FMulticastScriptDelegate& OnAnimFinished, ASkelotWorld* Context, TArray<FSkelotAnimFinishEvent> const& Events);


// ********** End Delegate FOnAnimFinished *********************************************************

// ********** Begin Delegate FOnAnimNotify *********************************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorld_h_67_DELEGATE \
static void FOnAnimNotify_DelegateWrapper(const FMulticastScriptDelegate& OnAnimNotify, ASkelotWorld* Context, TArray<FSkelotAnimNotifyEvent> const& Events);


// ********** End Delegate FOnAnimNotify ***********************************************************

// ********** Begin Class ASkelotWorld *************************************************************
SKELOT_API UClass* Z_Construct_UClass_ASkelotWorld_NoRegister();

#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorld_h_28_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASkelotWorld(); \
	friend struct Z_Construct_UClass_ASkelotWorld_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SKELOT_API UClass* Z_Construct_UClass_ASkelotWorld_NoRegister(); \
public: \
	DECLARE_CLASS2(ASkelotWorld, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Skelot"), Z_Construct_UClass_ASkelotWorld_NoRegister) \
	DECLARE_SERIALIZER(ASkelotWorld)


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorld_h_28_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ASkelotWorld(ASkelotWorld&&) = delete; \
	ASkelotWorld(const ASkelotWorld&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASkelotWorld); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASkelotWorld); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ASkelotWorld)


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorld_h_25_PROLOG
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorld_h_28_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorld_h_28_INCLASS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorld_h_28_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ASkelotWorld;

// ********** End Class ASkelotWorld ***************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorld_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
