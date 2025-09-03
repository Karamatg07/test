// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkelotSettings.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeSkelotSettings() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FSoftClassPath();
DEVELOPERSETTINGS_API UClass* Z_Construct_UClass_UDeveloperSettingsBackedByCVars();
SKELOT_API UClass* Z_Construct_UClass_USkelotDeveloperSettings();
SKELOT_API UClass* Z_Construct_UClass_USkelotDeveloperSettings_NoRegister();
SKELOT_API UEnum* Z_Construct_UEnum_Skelot_ESkelotClusterMode();
UPackage* Z_Construct_UPackage__Script_Skelot();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ESkelotClusterMode ********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ESkelotClusterMode;
static UEnum* ESkelotClusterMode_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ESkelotClusterMode.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ESkelotClusterMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Skelot_ESkelotClusterMode, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("ESkelotClusterMode"));
	}
	return Z_Registration_Info_UEnum_ESkelotClusterMode.OuterSingleton;
}
template<> SKELOT_API UEnum* StaticEnum<ESkelotClusterMode>()
{
	return ESkelotClusterMode_StaticEnum();
}
struct Z_Construct_UEnum_Skelot_ESkelotClusterMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/SkelotSettings.h" },
		{ "None.Comment", "//don't use any clustering\n" },
		{ "None.Name", "ESkelotClusterMode::None" },
		{ "None.ToolTip", "don't use any clustering" },
		{ "Tiled.Comment", "//\n" },
		{ "Tiled.Name", "ESkelotClusterMode::Tiled" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ESkelotClusterMode::None", (int64)ESkelotClusterMode::None },
		{ "ESkelotClusterMode::Tiled", (int64)ESkelotClusterMode::Tiled },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Skelot_ESkelotClusterMode_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	"ESkelotClusterMode",
	"ESkelotClusterMode",
	Z_Construct_UEnum_Skelot_ESkelotClusterMode_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Skelot_ESkelotClusterMode_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Skelot_ESkelotClusterMode_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Skelot_ESkelotClusterMode_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Skelot_ESkelotClusterMode()
{
	if (!Z_Registration_Info_UEnum_ESkelotClusterMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ESkelotClusterMode.InnerSingleton, Z_Construct_UEnum_Skelot_ESkelotClusterMode_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ESkelotClusterMode.InnerSingleton;
}
// ********** End Enum ESkelotClusterMode **********************************************************

// ********** Begin Class USkelotDeveloperSettings *************************************************
void USkelotDeveloperSettings::StaticRegisterNativesUSkelotDeveloperSettings()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_USkelotDeveloperSettings;
UClass* USkelotDeveloperSettings::GetPrivateStaticClass()
{
	using TClass = USkelotDeveloperSettings;
	if (!Z_Registration_Info_UClass_USkelotDeveloperSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("SkelotDeveloperSettings"),
			Z_Registration_Info_UClass_USkelotDeveloperSettings.InnerSingleton,
			StaticRegisterNativesUSkelotDeveloperSettings,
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
	return Z_Registration_Info_UClass_USkelotDeveloperSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_USkelotDeveloperSettings_NoRegister()
{
	return USkelotDeveloperSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_USkelotDeveloperSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "DisplayName", "Skelot" },
		{ "IncludePath", "SkelotSettings.h" },
		{ "ModuleRelativePath", "Public/SkelotSettings.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxTransitionGenerationPerFrame_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Public/SkelotSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ClusterLifeTime_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Public/SkelotSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RenderDescLifetime_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Public/SkelotSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SkelotWorldClass_MetaData[] = {
		{ "Category", "Settings" },
		{ "MetaClass", "SkelotWorld" },
		{ "ModuleRelativePath", "Public/SkelotSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxSubmeshPerInstance_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Public/SkelotSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ClusterMode_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Public/SkelotSettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxTransitionGenerationPerFrame;
	static const UECodeGen_Private::FUInt32PropertyParams NewProp_ClusterLifeTime;
	static const UECodeGen_Private::FUInt32PropertyParams NewProp_RenderDescLifetime;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SkelotWorldClass;
	static const UECodeGen_Private::FUInt32PropertyParams NewProp_MaxSubmeshPerInstance;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ClusterMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ClusterMode;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USkelotDeveloperSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_USkelotDeveloperSettings_Statics::NewProp_MaxTransitionGenerationPerFrame = { "MaxTransitionGenerationPerFrame", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotDeveloperSettings, MaxTransitionGenerationPerFrame), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxTransitionGenerationPerFrame_MetaData), NewProp_MaxTransitionGenerationPerFrame_MetaData) };
const UECodeGen_Private::FUInt32PropertyParams Z_Construct_UClass_USkelotDeveloperSettings_Statics::NewProp_ClusterLifeTime = { "ClusterLifeTime", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::UInt32, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotDeveloperSettings, ClusterLifeTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ClusterLifeTime_MetaData), NewProp_ClusterLifeTime_MetaData) };
const UECodeGen_Private::FUInt32PropertyParams Z_Construct_UClass_USkelotDeveloperSettings_Statics::NewProp_RenderDescLifetime = { "RenderDescLifetime", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::UInt32, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotDeveloperSettings, RenderDescLifetime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RenderDescLifetime_MetaData), NewProp_RenderDescLifetime_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_USkelotDeveloperSettings_Statics::NewProp_SkelotWorldClass = { "SkelotWorldClass", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotDeveloperSettings, SkelotWorldClass), Z_Construct_UScriptStruct_FSoftClassPath, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SkelotWorldClass_MetaData), NewProp_SkelotWorldClass_MetaData) };
const UECodeGen_Private::FUInt32PropertyParams Z_Construct_UClass_USkelotDeveloperSettings_Statics::NewProp_MaxSubmeshPerInstance = { "MaxSubmeshPerInstance", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::UInt32, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotDeveloperSettings, MaxSubmeshPerInstance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxSubmeshPerInstance_MetaData), NewProp_MaxSubmeshPerInstance_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_USkelotDeveloperSettings_Statics::NewProp_ClusterMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_USkelotDeveloperSettings_Statics::NewProp_ClusterMode = { "ClusterMode", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotDeveloperSettings, ClusterMode), Z_Construct_UEnum_Skelot_ESkelotClusterMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ClusterMode_MetaData), NewProp_ClusterMode_MetaData) }; // 3071551596
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_USkelotDeveloperSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotDeveloperSettings_Statics::NewProp_MaxTransitionGenerationPerFrame,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotDeveloperSettings_Statics::NewProp_ClusterLifeTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotDeveloperSettings_Statics::NewProp_RenderDescLifetime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotDeveloperSettings_Statics::NewProp_SkelotWorldClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotDeveloperSettings_Statics::NewProp_MaxSubmeshPerInstance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotDeveloperSettings_Statics::NewProp_ClusterMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotDeveloperSettings_Statics::NewProp_ClusterMode,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotDeveloperSettings_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_USkelotDeveloperSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDeveloperSettingsBackedByCVars,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotDeveloperSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USkelotDeveloperSettings_Statics::ClassParams = {
	&USkelotDeveloperSettings::StaticClass,
	"Skelot",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_USkelotDeveloperSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_USkelotDeveloperSettings_Statics::PropPointers),
	0,
	0x001000A6u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotDeveloperSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_USkelotDeveloperSettings_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USkelotDeveloperSettings()
{
	if (!Z_Registration_Info_UClass_USkelotDeveloperSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USkelotDeveloperSettings.OuterSingleton, Z_Construct_UClass_USkelotDeveloperSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USkelotDeveloperSettings.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(USkelotDeveloperSettings);
USkelotDeveloperSettings::~USkelotDeveloperSettings() {}
// ********** End Class USkelotDeveloperSettings ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSettings_h__Script_Skelot_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ESkelotClusterMode_StaticEnum, TEXT("ESkelotClusterMode"), &Z_Registration_Info_UEnum_ESkelotClusterMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3071551596U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USkelotDeveloperSettings, USkelotDeveloperSettings::StaticClass, TEXT("USkelotDeveloperSettings"), &Z_Registration_Info_UClass_USkelotDeveloperSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USkelotDeveloperSettings), 3483487852U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSettings_h__Script_Skelot_1361091494(TEXT("/Script/Skelot"),
	Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSettings_h__Script_Skelot_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSettings_h__Script_Skelot_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSettings_h__Script_Skelot_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSettings_h__Script_Skelot_Statics::EnumInfo));
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
