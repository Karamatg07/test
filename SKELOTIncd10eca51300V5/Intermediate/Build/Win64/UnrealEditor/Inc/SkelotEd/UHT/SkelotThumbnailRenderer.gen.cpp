// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkelotThumbnailRenderer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeSkelotThumbnailRenderer() {}

// ********** Begin Cross Module References ********************************************************
SKELOTED_API UClass* Z_Construct_UClass_USkelotThumbnailRenderer();
SKELOTED_API UClass* Z_Construct_UClass_USkelotThumbnailRenderer_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_USkeletonThumbnailRenderer();
UPackage* Z_Construct_UPackage__Script_SkelotEd();
// ********** End Cross Module References **********************************************************

// ********** Begin Class USkelotThumbnailRenderer *************************************************
void USkelotThumbnailRenderer::StaticRegisterNativesUSkelotThumbnailRenderer()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_USkelotThumbnailRenderer;
UClass* USkelotThumbnailRenderer::GetPrivateStaticClass()
{
	using TClass = USkelotThumbnailRenderer;
	if (!Z_Registration_Info_UClass_USkelotThumbnailRenderer.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("SkelotThumbnailRenderer"),
			Z_Registration_Info_UClass_USkelotThumbnailRenderer.InnerSingleton,
			StaticRegisterNativesUSkelotThumbnailRenderer,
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
	return Z_Registration_Info_UClass_USkelotThumbnailRenderer.InnerSingleton;
}
UClass* Z_Construct_UClass_USkelotThumbnailRenderer_NoRegister()
{
	return USkelotThumbnailRenderer::GetPrivateStaticClass();
}
struct Z_Construct_UClass_USkelotThumbnailRenderer_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "SkelotThumbnailRenderer.h" },
		{ "ModuleRelativePath", "Private/SkelotThumbnailRenderer.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USkelotThumbnailRenderer>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_USkelotThumbnailRenderer_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_USkeletonThumbnailRenderer,
	(UObject* (*)())Z_Construct_UPackage__Script_SkelotEd,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotThumbnailRenderer_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USkelotThumbnailRenderer_Statics::ClassParams = {
	&USkelotThumbnailRenderer::StaticClass,
	"Editor",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x000000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotThumbnailRenderer_Statics::Class_MetaDataParams), Z_Construct_UClass_USkelotThumbnailRenderer_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USkelotThumbnailRenderer()
{
	if (!Z_Registration_Info_UClass_USkelotThumbnailRenderer.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USkelotThumbnailRenderer.OuterSingleton, Z_Construct_UClass_USkelotThumbnailRenderer_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USkelotThumbnailRenderer.OuterSingleton;
}
USkelotThumbnailRenderer::USkelotThumbnailRenderer(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(USkelotThumbnailRenderer);
USkelotThumbnailRenderer::~USkelotThumbnailRenderer() {}
// ********** End Class USkelotThumbnailRenderer ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_SkelotEd_Private_SkelotThumbnailRenderer_h__Script_SkelotEd_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USkelotThumbnailRenderer, USkelotThumbnailRenderer::StaticClass, TEXT("USkelotThumbnailRenderer"), &Z_Registration_Info_UClass_USkelotThumbnailRenderer, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USkelotThumbnailRenderer), 1197171324U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_SkelotEd_Private_SkelotThumbnailRenderer_h__Script_SkelotEd_323972506(TEXT("/Script/SkelotEd"),
	Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_SkelotEd_Private_SkelotThumbnailRenderer_h__Script_SkelotEd_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_SkelotEd_Private_SkelotThumbnailRenderer_h__Script_SkelotEd_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
