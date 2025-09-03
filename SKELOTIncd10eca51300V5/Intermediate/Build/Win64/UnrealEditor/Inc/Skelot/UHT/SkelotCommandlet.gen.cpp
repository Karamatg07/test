// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkelotCommandlet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeSkelotCommandlet() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UCommandlet();
SKELOT_API UClass* Z_Construct_UClass_USkelotCommandlet();
SKELOT_API UClass* Z_Construct_UClass_USkelotCommandlet_NoRegister();
UPackage* Z_Construct_UPackage__Script_Skelot();
// ********** End Cross Module References **********************************************************

// ********** Begin Class USkelotCommandlet ********************************************************
void USkelotCommandlet::StaticRegisterNativesUSkelotCommandlet()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_USkelotCommandlet;
UClass* USkelotCommandlet::GetPrivateStaticClass()
{
	using TClass = USkelotCommandlet;
	if (!Z_Registration_Info_UClass_USkelotCommandlet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("SkelotCommandlet"),
			Z_Registration_Info_UClass_USkelotCommandlet.InnerSingleton,
			StaticRegisterNativesUSkelotCommandlet,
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
	return Z_Registration_Info_UClass_USkelotCommandlet.InnerSingleton;
}
UClass* Z_Construct_UClass_USkelotCommandlet_NoRegister()
{
	return USkelotCommandlet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_USkelotCommandlet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "SkelotCommandlet.h" },
		{ "ModuleRelativePath", "Private/SkelotCommandlet.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USkelotCommandlet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_USkelotCommandlet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UCommandlet,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotCommandlet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USkelotCommandlet_Statics::ClassParams = {
	&USkelotCommandlet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x000000A8u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotCommandlet_Statics::Class_MetaDataParams), Z_Construct_UClass_USkelotCommandlet_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USkelotCommandlet()
{
	if (!Z_Registration_Info_UClass_USkelotCommandlet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USkelotCommandlet.OuterSingleton, Z_Construct_UClass_USkelotCommandlet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USkelotCommandlet.OuterSingleton;
}
USkelotCommandlet::USkelotCommandlet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(USkelotCommandlet);
USkelotCommandlet::~USkelotCommandlet() {}
// ********** End Class USkelotCommandlet **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Private_SkelotCommandlet_h__Script_Skelot_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USkelotCommandlet, USkelotCommandlet::StaticClass, TEXT("USkelotCommandlet"), &Z_Registration_Info_UClass_USkelotCommandlet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USkelotCommandlet), 1313043380U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Private_SkelotCommandlet_h__Script_Skelot_2233522590(TEXT("/Script/Skelot"),
	Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Private_SkelotCommandlet_h__Script_Skelot_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Private_SkelotCommandlet_h__Script_Skelot_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
