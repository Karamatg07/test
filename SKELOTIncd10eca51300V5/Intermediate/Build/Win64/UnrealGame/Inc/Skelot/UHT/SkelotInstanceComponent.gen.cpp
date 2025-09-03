// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkelotInstanceComponent.h"
#include "SkelotWorldBase.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeSkelotInstanceComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_USceneComponent();
SKELOT_API UClass* Z_Construct_UClass_USkelotInstanceComponent();
SKELOT_API UClass* Z_Construct_UClass_USkelotInstanceComponent_NoRegister();
SKELOT_API UClass* Z_Construct_UClass_USkelotRenderParams_NoRegister();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceHandle();
UPackage* Z_Construct_UPackage__Script_Skelot();
// ********** End Cross Module References **********************************************************

// ********** Begin Class USkelotInstanceComponent Function DestroySkelotInstance ******************
struct Z_Construct_UFunction_USkelotInstanceComponent_DestroySkelotInstance_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Rendering" },
		{ "ModuleRelativePath", "Public/SkelotInstanceComponent.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotInstanceComponent_DestroySkelotInstance_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotInstanceComponent, nullptr, "DestroySkelotInstance", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotInstanceComponent_DestroySkelotInstance_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotInstanceComponent_DestroySkelotInstance_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_USkelotInstanceComponent_DestroySkelotInstance()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotInstanceComponent_DestroySkelotInstance_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotInstanceComponent::execDestroySkelotInstance)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DestroySkelotInstance();
	P_NATIVE_END;
}
// ********** End Class USkelotInstanceComponent Function DestroySkelotInstance ********************

// ********** Begin Class USkelotInstanceComponent Function SetRenderParams ************************
struct Z_Construct_UFunction_USkelotInstanceComponent_SetRenderParams_Statics
{
	struct SkelotInstanceComponent_eventSetRenderParams_Parms
	{
		USkelotRenderParams* Params;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Rendering" },
		{ "ModuleRelativePath", "Public/SkelotInstanceComponent.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Params;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotInstanceComponent_SetRenderParams_Statics::NewProp_Params = { "Params", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotInstanceComponent_eventSetRenderParams_Parms, Params), Z_Construct_UClass_USkelotRenderParams_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotInstanceComponent_SetRenderParams_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotInstanceComponent_SetRenderParams_Statics::NewProp_Params,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotInstanceComponent_SetRenderParams_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotInstanceComponent_SetRenderParams_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotInstanceComponent, nullptr, "SetRenderParams", Z_Construct_UFunction_USkelotInstanceComponent_SetRenderParams_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotInstanceComponent_SetRenderParams_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotInstanceComponent_SetRenderParams_Statics::SkelotInstanceComponent_eventSetRenderParams_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotInstanceComponent_SetRenderParams_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotInstanceComponent_SetRenderParams_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotInstanceComponent_SetRenderParams_Statics::SkelotInstanceComponent_eventSetRenderParams_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotInstanceComponent_SetRenderParams()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotInstanceComponent_SetRenderParams_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotInstanceComponent::execSetRenderParams)
{
	P_GET_OBJECT(USkelotRenderParams,Z_Param_Params);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetRenderParams(Z_Param_Params);
	P_NATIVE_END;
}
// ********** End Class USkelotInstanceComponent Function SetRenderParams **************************

// ********** Begin Class USkelotInstanceComponent *************************************************
void USkelotInstanceComponent::StaticRegisterNativesUSkelotInstanceComponent()
{
	UClass* Class = USkelotInstanceComponent::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "DestroySkelotInstance", &USkelotInstanceComponent::execDestroySkelotInstance },
		{ "SetRenderParams", &USkelotInstanceComponent::execSetRenderParams },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_USkelotInstanceComponent;
UClass* USkelotInstanceComponent::GetPrivateStaticClass()
{
	using TClass = USkelotInstanceComponent;
	if (!Z_Registration_Info_UClass_USkelotInstanceComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("SkelotInstanceComponent"),
			Z_Registration_Info_UClass_USkelotInstanceComponent.InnerSingleton,
			StaticRegisterNativesUSkelotInstanceComponent,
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
	return Z_Registration_Info_UClass_USkelotInstanceComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_USkelotInstanceComponent_NoRegister()
{
	return USkelotInstanceComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_USkelotInstanceComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\nHelper component that represent an Skelot instance. Transform is copied from the Component to Skelot Instance. \n\n#Note tick must be enabled if children are attached by socket\n*/" },
#endif
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "SkelotInstanceComponent.h" },
		{ "ModuleRelativePath", "Public/SkelotInstanceComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Helper component that represent an Skelot instance. Transform is copied from the Component to Skelot Instance.\n\n#Note tick must be enabled if children are attached by socket" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Handle_MetaData[] = {
		{ "Category", "Skelot" },
		{ "ModuleRelativePath", "Public/SkelotInstanceComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RenderParams_MetaData[] = {
		{ "Category", "Skelot" },
		{ "ModuleRelativePath", "Public/SkelotInstanceComponent.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RenderParams;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_USkelotInstanceComponent_DestroySkelotInstance, "DestroySkelotInstance" }, // 3711170931
		{ &Z_Construct_UFunction_USkelotInstanceComponent_SetRenderParams, "SetRenderParams" }, // 2930713577
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USkelotInstanceComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_USkelotInstanceComponent_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotInstanceComponent, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Handle_MetaData), NewProp_Handle_MetaData) }; // 3790922376
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_USkelotInstanceComponent_Statics::NewProp_RenderParams = { "RenderParams", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotInstanceComponent, RenderParams), Z_Construct_UClass_USkelotRenderParams_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RenderParams_MetaData), NewProp_RenderParams_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_USkelotInstanceComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotInstanceComponent_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotInstanceComponent_Statics::NewProp_RenderParams,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotInstanceComponent_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_USkelotInstanceComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_USceneComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotInstanceComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USkelotInstanceComponent_Statics::ClassParams = {
	&USkelotInstanceComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_USkelotInstanceComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_USkelotInstanceComponent_Statics::PropPointers),
	0,
	0x00B010A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotInstanceComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_USkelotInstanceComponent_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USkelotInstanceComponent()
{
	if (!Z_Registration_Info_UClass_USkelotInstanceComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USkelotInstanceComponent.OuterSingleton, Z_Construct_UClass_USkelotInstanceComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USkelotInstanceComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(USkelotInstanceComponent);
USkelotInstanceComponent::~USkelotInstanceComponent() {}
// ********** End Class USkelotInstanceComponent ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotInstanceComponent_h__Script_Skelot_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USkelotInstanceComponent, USkelotInstanceComponent::StaticClass, TEXT("USkelotInstanceComponent"), &Z_Registration_Info_UClass_USkelotInstanceComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USkelotInstanceComponent), 3217622964U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotInstanceComponent_h__Script_Skelot_2933359734(TEXT("/Script/Skelot"),
	Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotInstanceComponent_h__Script_Skelot_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotInstanceComponent_h__Script_Skelot_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
