// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkelotCharacter.h"
#include "SkelotWorldBase.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeSkelotCharacter() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_ACharacter();
SKELOT_API UClass* Z_Construct_UClass_ACharacter_Skelot();
SKELOT_API UClass* Z_Construct_UClass_ACharacter_Skelot_NoRegister();
SKELOT_API UClass* Z_Construct_UClass_USkelotRenderParams_NoRegister();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceHandle();
UPackage* Z_Construct_UPackage__Script_Skelot();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ACharacter_Skelot Function DestroySkelotInstance *************************
struct Z_Construct_UFunction_ACharacter_Skelot_DestroySkelotInstance_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Rendering" },
		{ "ModuleRelativePath", "Public/SkelotCharacter.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ACharacter_Skelot_DestroySkelotInstance_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ACharacter_Skelot, nullptr, "DestroySkelotInstance", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ACharacter_Skelot_DestroySkelotInstance_Statics::Function_MetaDataParams), Z_Construct_UFunction_ACharacter_Skelot_DestroySkelotInstance_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ACharacter_Skelot_DestroySkelotInstance()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ACharacter_Skelot_DestroySkelotInstance_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ACharacter_Skelot::execDestroySkelotInstance)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DestroySkelotInstance();
	P_NATIVE_END;
}
// ********** End Class ACharacter_Skelot Function DestroySkelotInstance ***************************

// ********** Begin Class ACharacter_Skelot Function SetRenderParams *******************************
struct Z_Construct_UFunction_ACharacter_Skelot_SetRenderParams_Statics
{
	struct Character_Skelot_eventSetRenderParams_Parms
	{
		USkelotRenderParams* Params;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Rendering" },
		{ "ModuleRelativePath", "Public/SkelotCharacter.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Params;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ACharacter_Skelot_SetRenderParams_Statics::NewProp_Params = { "Params", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Character_Skelot_eventSetRenderParams_Parms, Params), Z_Construct_UClass_USkelotRenderParams_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ACharacter_Skelot_SetRenderParams_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ACharacter_Skelot_SetRenderParams_Statics::NewProp_Params,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ACharacter_Skelot_SetRenderParams_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ACharacter_Skelot_SetRenderParams_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ACharacter_Skelot, nullptr, "SetRenderParams", Z_Construct_UFunction_ACharacter_Skelot_SetRenderParams_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ACharacter_Skelot_SetRenderParams_Statics::PropPointers), sizeof(Z_Construct_UFunction_ACharacter_Skelot_SetRenderParams_Statics::Character_Skelot_eventSetRenderParams_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ACharacter_Skelot_SetRenderParams_Statics::Function_MetaDataParams), Z_Construct_UFunction_ACharacter_Skelot_SetRenderParams_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ACharacter_Skelot_SetRenderParams_Statics::Character_Skelot_eventSetRenderParams_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ACharacter_Skelot_SetRenderParams()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ACharacter_Skelot_SetRenderParams_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ACharacter_Skelot::execSetRenderParams)
{
	P_GET_OBJECT(USkelotRenderParams,Z_Param_Params);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetRenderParams(Z_Param_Params);
	P_NATIVE_END;
}
// ********** End Class ACharacter_Skelot Function SetRenderParams *********************************

// ********** Begin Class ACharacter_Skelot ********************************************************
void ACharacter_Skelot::StaticRegisterNativesACharacter_Skelot()
{
	UClass* Class = ACharacter_Skelot::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "DestroySkelotInstance", &ACharacter_Skelot::execDestroySkelotInstance },
		{ "SetRenderParams", &ACharacter_Skelot::execSetRenderParams },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ACharacter_Skelot;
UClass* ACharacter_Skelot::GetPrivateStaticClass()
{
	using TClass = ACharacter_Skelot;
	if (!Z_Registration_Info_UClass_ACharacter_Skelot.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("Character_Skelot"),
			Z_Registration_Info_UClass_ACharacter_Skelot.InnerSingleton,
			StaticRegisterNativesACharacter_Skelot,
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
	return Z_Registration_Info_UClass_ACharacter_Skelot.InnerSingleton;
}
UClass* Z_Construct_UClass_ACharacter_Skelot_NoRegister()
{
	return ACharacter_Skelot::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ACharacter_Skelot_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//a simple integration of Skelot into ACharacter\n" },
#endif
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "SkelotCharacter.h" },
		{ "ModuleRelativePath", "Public/SkelotCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "a simple integration of Skelot into ACharacter" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Handle_MetaData[] = {
		{ "Category", "Skelot" },
		{ "ModuleRelativePath", "Public/SkelotCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RenderParams_MetaData[] = {
		{ "Category", "Skelot" },
		{ "ModuleRelativePath", "Public/SkelotCharacter.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RenderParams;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ACharacter_Skelot_DestroySkelotInstance, "DestroySkelotInstance" }, // 528435820
		{ &Z_Construct_UFunction_ACharacter_Skelot_SetRenderParams, "SetRenderParams" }, // 3564566812
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ACharacter_Skelot>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ACharacter_Skelot_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ACharacter_Skelot, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Handle_MetaData), NewProp_Handle_MetaData) }; // 3790922376
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ACharacter_Skelot_Statics::NewProp_RenderParams = { "RenderParams", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ACharacter_Skelot, RenderParams), Z_Construct_UClass_USkelotRenderParams_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RenderParams_MetaData), NewProp_RenderParams_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ACharacter_Skelot_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ACharacter_Skelot_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ACharacter_Skelot_Statics::NewProp_RenderParams,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACharacter_Skelot_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ACharacter_Skelot_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ACharacter,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACharacter_Skelot_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ACharacter_Skelot_Statics::ClassParams = {
	&ACharacter_Skelot::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ACharacter_Skelot_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ACharacter_Skelot_Statics::PropPointers),
	0,
	0x008001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ACharacter_Skelot_Statics::Class_MetaDataParams), Z_Construct_UClass_ACharacter_Skelot_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ACharacter_Skelot()
{
	if (!Z_Registration_Info_UClass_ACharacter_Skelot.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ACharacter_Skelot.OuterSingleton, Z_Construct_UClass_ACharacter_Skelot_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ACharacter_Skelot.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ACharacter_Skelot);
ACharacter_Skelot::~ACharacter_Skelot() {}
// ********** End Class ACharacter_Skelot **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotCharacter_h__Script_Skelot_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ACharacter_Skelot, ACharacter_Skelot::StaticClass, TEXT("ACharacter_Skelot"), &Z_Registration_Info_UClass_ACharacter_Skelot, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ACharacter_Skelot), 4193363107U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotCharacter_h__Script_Skelot_3861174838(TEXT("/Script/Skelot"),
	Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotCharacter_h__Script_Skelot_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotCharacter_h__Script_Skelot_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
