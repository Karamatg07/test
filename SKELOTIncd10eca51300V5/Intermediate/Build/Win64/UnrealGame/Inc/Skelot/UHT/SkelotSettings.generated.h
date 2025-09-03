// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkelotSettings.h"

#ifdef SKELOT_SkelotSettings_generated_h
#error "SkelotSettings.generated.h already included, missing '#pragma once' in SkelotSettings.h"
#endif
#define SKELOT_SkelotSettings_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class USkelotDeveloperSettings *************************************************
SKELOT_API UClass* Z_Construct_UClass_USkelotDeveloperSettings_NoRegister();

#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSettings_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSkelotDeveloperSettings(); \
	friend struct Z_Construct_UClass_USkelotDeveloperSettings_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SKELOT_API UClass* Z_Construct_UClass_USkelotDeveloperSettings_NoRegister(); \
public: \
	DECLARE_CLASS2(USkelotDeveloperSettings, UDeveloperSettingsBackedByCVars, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/Skelot"), Z_Construct_UClass_USkelotDeveloperSettings_NoRegister) \
	DECLARE_SERIALIZER(USkelotDeveloperSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Skelot");} \



#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSettings_h_24_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	USkelotDeveloperSettings(USkelotDeveloperSettings&&) = delete; \
	USkelotDeveloperSettings(const USkelotDeveloperSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USkelotDeveloperSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USkelotDeveloperSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USkelotDeveloperSettings) \
	NO_API virtual ~USkelotDeveloperSettings();


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSettings_h_21_PROLOG
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSettings_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSettings_h_24_INCLASS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSettings_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class USkelotDeveloperSettings;

// ********** End Class USkelotDeveloperSettings ***************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSettings_h

// ********** Begin Enum ESkelotClusterMode ********************************************************
#define FOREACH_ENUM_ESKELOTCLUSTERMODE(op) \
	op(ESkelotClusterMode::None) \
	op(ESkelotClusterMode::Tiled) 

enum class ESkelotClusterMode : uint8;
template<> struct TIsUEnumClass<ESkelotClusterMode> { enum { Value = true }; };
template<> SKELOT_API UEnum* StaticEnum<ESkelotClusterMode>();
// ********** End Enum ESkelotClusterMode **********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
