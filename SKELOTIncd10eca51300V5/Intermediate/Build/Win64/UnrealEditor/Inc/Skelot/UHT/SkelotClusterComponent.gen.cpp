// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkelotClusterComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeSkelotClusterComponent() {}

// ********** Begin Cross Module References ********************************************************
SKELOT_API UClass* Z_Construct_UClass_USkelotBaseComponent();
SKELOT_API UClass* Z_Construct_UClass_USKelotClusterComponent();
SKELOT_API UClass* Z_Construct_UClass_USKelotClusterComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_Skelot();
// ********** End Cross Module References **********************************************************

// ********** Begin Class USKelotClusterComponent **************************************************
void USKelotClusterComponent::StaticRegisterNativesUSKelotClusterComponent()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_USKelotClusterComponent;
UClass* USKelotClusterComponent::GetPrivateStaticClass()
{
	using TClass = USKelotClusterComponent;
	if (!Z_Registration_Info_UClass_USKelotClusterComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("SKelotClusterComponent"),
			Z_Registration_Info_UClass_USKelotClusterComponent.InnerSingleton,
			StaticRegisterNativesUSKelotClusterComponent,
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
	return Z_Registration_Info_UClass_USKelotClusterComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_USKelotClusterComponent_NoRegister()
{
	return USKelotClusterComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_USKelotClusterComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "ClassGroupNames", "Rendering" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\nused for rendering a batch of skeletal meshes. spawned and managed by ASkelotWorld.\n*/" },
#endif
		{ "HideCategories", "Object Activation Components|Activation Physics Collision Mesh PhysicsVolume Mobility Trigger" },
		{ "IncludePath", "SkelotClusterComponent.h" },
		{ "ModuleRelativePath", "Public/SkelotClusterComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "used for rendering a batch of skeletal meshes. spawned and managed by ASkelotWorld." },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USKelotClusterComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_USKelotClusterComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_USkelotBaseComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USKelotClusterComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USKelotClusterComponent_Statics::ClassParams = {
	&USKelotClusterComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x00B020A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USKelotClusterComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_USKelotClusterComponent_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USKelotClusterComponent()
{
	if (!Z_Registration_Info_UClass_USKelotClusterComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USKelotClusterComponent.OuterSingleton, Z_Construct_UClass_USKelotClusterComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USKelotClusterComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(USKelotClusterComponent);
USKelotClusterComponent::~USKelotClusterComponent() {}
// ********** End Class USKelotClusterComponent ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotClusterComponent_h__Script_Skelot_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USKelotClusterComponent, USKelotClusterComponent::StaticClass, TEXT("USKelotClusterComponent"), &Z_Registration_Info_UClass_USKelotClusterComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USKelotClusterComponent), 2112334281U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotClusterComponent_h__Script_Skelot_1794646560(TEXT("/Script/Skelot"),
	Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotClusterComponent_h__Script_Skelot_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotClusterComponent_h__Script_Skelot_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
