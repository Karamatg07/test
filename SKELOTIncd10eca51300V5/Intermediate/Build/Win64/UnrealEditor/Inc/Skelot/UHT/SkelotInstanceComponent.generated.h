// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkelotInstanceComponent.h"

#ifdef SKELOT_SkelotInstanceComponent_generated_h
#error "SkelotInstanceComponent.generated.h already included, missing '#pragma once' in SkelotInstanceComponent.h"
#endif
#define SKELOT_SkelotInstanceComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class USkelotRenderParams;

// ********** Begin Class USkelotInstanceComponent *************************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotInstanceComponent_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDestroySkelotInstance); \
	DECLARE_FUNCTION(execSetRenderParams);


SKELOT_API UClass* Z_Construct_UClass_USkelotInstanceComponent_NoRegister();

#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotInstanceComponent_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSkelotInstanceComponent(); \
	friend struct Z_Construct_UClass_USkelotInstanceComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SKELOT_API UClass* Z_Construct_UClass_USkelotInstanceComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(USkelotInstanceComponent, USceneComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Skelot"), Z_Construct_UClass_USkelotInstanceComponent_NoRegister) \
	DECLARE_SERIALIZER(USkelotInstanceComponent)


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotInstanceComponent_h_23_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	USkelotInstanceComponent(USkelotInstanceComponent&&) = delete; \
	USkelotInstanceComponent(const USkelotInstanceComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USkelotInstanceComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USkelotInstanceComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(USkelotInstanceComponent) \
	NO_API virtual ~USkelotInstanceComponent();


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotInstanceComponent_h_20_PROLOG
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotInstanceComponent_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotInstanceComponent_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotInstanceComponent_h_23_INCLASS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotInstanceComponent_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class USkelotInstanceComponent;

// ********** End Class USkelotInstanceComponent ***************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotInstanceComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
