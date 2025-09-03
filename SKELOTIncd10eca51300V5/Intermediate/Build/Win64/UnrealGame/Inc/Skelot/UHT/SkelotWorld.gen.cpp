// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkelotWorld.h"
#include "SkelotWorldBase.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeSkelotWorld() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
SKELOT_API UClass* Z_Construct_UClass_ASkelotWorld();
SKELOT_API UClass* Z_Construct_UClass_ASkelotWorld_NoRegister();
SKELOT_API UFunction* Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature();
SKELOT_API UFunction* Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotAnimFinishEvent();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceHandle();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceRenderDescFinal();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstancesSOA();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceTimerData();
UPackage* Z_Construct_UPackage__Script_Skelot();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FOnAnimFinished *******************************************************
struct Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics
{
	struct SkelotWorld_eventOnAnimFinished_Parms
	{
		ASkelotWorld* Context;
		TArray<FSkelotAnimFinishEvent> Events;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/SkelotWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Events_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Context;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Events_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Events;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::NewProp_Context = { "Context", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorld_eventOnAnimFinished_Parms, Context), Z_Construct_UClass_ASkelotWorld_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::NewProp_Events_Inner = { "Events", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSkelotAnimFinishEvent, METADATA_PARAMS(0, nullptr) }; // 3495728094
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::NewProp_Events = { "Events", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorld_eventOnAnimFinished_Parms, Events), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Events_MetaData), NewProp_Events_MetaData) }; // 3495728094
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::NewProp_Context,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::NewProp_Events_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::NewProp_Events,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ASkelotWorld, nullptr, "OnAnimFinished__DelegateSignature", Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::SkelotWorld_eventOnAnimFinished_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::SkelotWorld_eventOnAnimFinished_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void ASkelotWorld::FOnAnimFinished_DelegateWrapper(const FMulticastScriptDelegate& OnAnimFinished, ASkelotWorld* Context, TArray<FSkelotAnimFinishEvent> const& Events)
{
	struct SkelotWorld_eventOnAnimFinished_Parms
	{
		ASkelotWorld* Context;
		TArray<FSkelotAnimFinishEvent> Events;
	};
	SkelotWorld_eventOnAnimFinished_Parms Parms;
	Parms.Context=Context;
	Parms.Events=Events;
	OnAnimFinished.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnAnimFinished *********************************************************

// ********** Begin Delegate FOnAnimNotify *********************************************************
struct Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics
{
	struct SkelotWorld_eventOnAnimNotify_Parms
	{
		ASkelotWorld* Context;
		TArray<FSkelotAnimNotifyEvent> Events;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/SkelotWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Events_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Context;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Events_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Events;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::NewProp_Context = { "Context", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorld_eventOnAnimNotify_Parms, Context), Z_Construct_UClass_ASkelotWorld_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::NewProp_Events_Inner = { "Events", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent, METADATA_PARAMS(0, nullptr) }; // 3556946158
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::NewProp_Events = { "Events", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorld_eventOnAnimNotify_Parms, Events), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Events_MetaData), NewProp_Events_MetaData) }; // 3556946158
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::NewProp_Context,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::NewProp_Events_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::NewProp_Events,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ASkelotWorld, nullptr, "OnAnimNotify__DelegateSignature", Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::SkelotWorld_eventOnAnimNotify_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::SkelotWorld_eventOnAnimNotify_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void ASkelotWorld::FOnAnimNotify_DelegateWrapper(const FMulticastScriptDelegate& OnAnimNotify, ASkelotWorld* Context, TArray<FSkelotAnimNotifyEvent> const& Events)
{
	struct SkelotWorld_eventOnAnimNotify_Parms
	{
		ASkelotWorld* Context;
		TArray<FSkelotAnimNotifyEvent> Events;
	};
	SkelotWorld_eventOnAnimNotify_Parms Parms;
	Parms.Context=Context;
	Parms.Events=Events;
	OnAnimNotify.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnAnimNotify ***********************************************************

// ********** Begin Class ASkelotWorld *************************************************************
void ASkelotWorld::StaticRegisterNativesASkelotWorld()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ASkelotWorld;
UClass* ASkelotWorld::GetPrivateStaticClass()
{
	using TClass = ASkelotWorld;
	if (!Z_Registration_Info_UClass_ASkelotWorld.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("SkelotWorld"),
			Z_Registration_Info_UClass_ASkelotWorld.InnerSingleton,
			StaticRegisterNativesASkelotWorld,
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
	return Z_Registration_Info_UClass_ASkelotWorld.InnerSingleton;
}
UClass* Z_Construct_UClass_ASkelotWorld_NoRegister()
{
	return ASkelotWorld::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ASkelotWorld_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\nSkelot Singleton Actor, spawned automatically if not already in the world. (you may need to edit default properties ).\n\n#Note that most functions take FSkelotInstanceHandle or int32 InstanceIndex. those taking InstanceIndex are faster but its caller's responsibly to send valid index.\nyou can check for validity of handles as follow:\nif(SkelotWorld->IsHandleValid(Handle)\n\x09SkelotWorld->FunctionXXX(Handle.InstanceIndex, ...);\n\n\n\n*/" },
#endif
		{ "IncludePath", "SkelotWorld.h" },
		{ "ModuleRelativePath", "Public/SkelotWorld.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Skelot Singleton Actor, spawned automatically if not already in the world. (you may need to edit default properties ).\n\n#Note that most functions take FSkelotInstanceHandle or int32 InstanceIndex. those taking InstanceIndex are faster but its caller's responsibly to send valid index.\nyou can check for validity of handles as follow:\nif(SkelotWorld->IsHandleValid(Handle)\n       SkelotWorld->FunctionXXX(Handle.InstanceIndex, ...);" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SOA_MetaData[] = {
		{ "ModuleRelativePath", "Public/SkelotWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RenderDescs_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//current render descriptors\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorld.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "current render descriptors" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DynamicPosTiedMap_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bEnableAnimNotifyObjects_MetaData[] = {
		{ "Category", "Skelot|Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//if true UAnimNotify* will be process, only skelot notifies are supported. see ISkelotNotifyInterface.\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorld.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "if true UAnimNotify* will be process, only skelot notifies are supported. see ISkelotNotifyInterface." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimationPlayRate_MetaData[] = {
		{ "Category", "Skelot|Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//play rate for all animations\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorld.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "play rate for all animations" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnAnimationFinishedDelegate_MetaData[] = {
		{ "Category", "Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//is called when animation is finished (only non-looped animations)\n" },
#endif
		{ "DisplayName", "OnAnimationFinished" },
		{ "ModuleRelativePath", "Public/SkelotWorld.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "is called when animation is finished (only non-looped animations)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnAnimationNotifyDelegate_MetaData[] = {
		{ "Category", "Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//is called for name only notifications (name notifications are enabled by default)\n" },
#endif
		{ "DisplayName", "OnAnimationNotify" },
		{ "ModuleRelativePath", "Public/SkelotWorld.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "is called for name only notifications (name notifications are enabled by default)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LifeSpanMap_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorld.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimerMap_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorld.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_SOA;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RenderDescs_ElementProp;
	static const UECodeGen_Private::FSetPropertyParams NewProp_RenderDescs;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DynamicPosTiedMap_ValueProp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_DynamicPosTiedMap_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_DynamicPosTiedMap;
	static void NewProp_bEnableAnimNotifyObjects_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnableAnimNotifyObjects;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AnimationPlayRate;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnAnimationFinishedDelegate;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnAnimationNotifyDelegate;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_LifeSpanMap_ValueProp;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LifeSpanMap_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_LifeSpanMap;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TimerMap_ValueProp;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TimerMap_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_TimerMap;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature, "OnAnimFinished__DelegateSignature" }, // 2046594045
		{ &Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature, "OnAnimNotify__DelegateSignature" }, // 2717742509
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASkelotWorld>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_SOA = { "SOA", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkelotWorld, SOA), Z_Construct_UScriptStruct_FSkelotInstancesSOA, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SOA_MetaData), NewProp_SOA_MetaData) }; // 4167156430
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_RenderDescs_ElementProp = { "RenderDescs", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSkelotInstanceRenderDescFinal, METADATA_PARAMS(0, nullptr) }; // 1469879975
static_assert(TModels_V<CGetTypeHashable, FSkelotInstanceRenderDescFinal>, "The structure 'FSkelotInstanceRenderDescFinal' is used in a TSet but does not have a GetValueTypeHash defined");
const UECodeGen_Private::FSetPropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_RenderDescs = { "RenderDescs", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Set, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkelotWorld, RenderDescs), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RenderDescs_MetaData), NewProp_RenderDescs_MetaData) }; // 1469879975
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_DynamicPosTiedMap_ValueProp = { "DynamicPosTiedMap", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie, METADATA_PARAMS(0, nullptr) }; // 3741066712
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_DynamicPosTiedMap_Key_KeyProp = { "DynamicPosTiedMap_Key", nullptr, (EPropertyFlags)0x0000008000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_DynamicPosTiedMap = { "DynamicPosTiedMap", nullptr, (EPropertyFlags)0x0010008000002000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkelotWorld, DynamicPosTiedMap), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DynamicPosTiedMap_MetaData), NewProp_DynamicPosTiedMap_MetaData) }; // 3741066712
void Z_Construct_UClass_ASkelotWorld_Statics::NewProp_bEnableAnimNotifyObjects_SetBit(void* Obj)
{
	((ASkelotWorld*)Obj)->bEnableAnimNotifyObjects = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_bEnableAnimNotifyObjects = { "bEnableAnimNotifyObjects", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ASkelotWorld), &Z_Construct_UClass_ASkelotWorld_Statics::NewProp_bEnableAnimNotifyObjects_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEnableAnimNotifyObjects_MetaData), NewProp_bEnableAnimNotifyObjects_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_AnimationPlayRate = { "AnimationPlayRate", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkelotWorld, AnimationPlayRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimationPlayRate_MetaData), NewProp_AnimationPlayRate_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_OnAnimationFinishedDelegate = { "OnAnimationFinishedDelegate", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkelotWorld, OnAnimationFinishedDelegate), Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnAnimationFinishedDelegate_MetaData), NewProp_OnAnimationFinishedDelegate_MetaData) }; // 2046594045
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_OnAnimationNotifyDelegate = { "OnAnimationNotifyDelegate", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkelotWorld, OnAnimationNotifyDelegate), Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnAnimationNotifyDelegate_MetaData), NewProp_OnAnimationNotifyDelegate_MetaData) }; // 2717742509
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_LifeSpanMap_ValueProp = { "LifeSpanMap", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_LifeSpanMap_Key_KeyProp = { "LifeSpanMap_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_LifeSpanMap = { "LifeSpanMap", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkelotWorld, LifeSpanMap), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LifeSpanMap_MetaData), NewProp_LifeSpanMap_MetaData) }; // 3790922376
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_TimerMap_ValueProp = { "TimerMap", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FSkelotInstanceTimerData, METADATA_PARAMS(0, nullptr) }; // 4197333411
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_TimerMap_Key_KeyProp = { "TimerMap_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_ASkelotWorld_Statics::NewProp_TimerMap = { "TimerMap", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkelotWorld, TimerMap), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimerMap_MetaData), NewProp_TimerMap_MetaData) }; // 3790922376 4197333411
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ASkelotWorld_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_SOA,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_RenderDescs_ElementProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_RenderDescs,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_DynamicPosTiedMap_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_DynamicPosTiedMap_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_DynamicPosTiedMap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_bEnableAnimNotifyObjects,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_AnimationPlayRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_OnAnimationFinishedDelegate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_OnAnimationNotifyDelegate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_LifeSpanMap_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_LifeSpanMap_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_LifeSpanMap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_TimerMap_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_TimerMap_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkelotWorld_Statics::NewProp_TimerMap,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASkelotWorld_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ASkelotWorld_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASkelotWorld_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASkelotWorld_Statics::ClassParams = {
	&ASkelotWorld::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ASkelotWorld_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ASkelotWorld_Statics::PropPointers),
	0,
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASkelotWorld_Statics::Class_MetaDataParams), Z_Construct_UClass_ASkelotWorld_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASkelotWorld()
{
	if (!Z_Registration_Info_UClass_ASkelotWorld.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASkelotWorld.OuterSingleton, Z_Construct_UClass_ASkelotWorld_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASkelotWorld.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASkelotWorld);
// ********** End Class ASkelotWorld ***************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorld_h__Script_Skelot_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASkelotWorld, ASkelotWorld::StaticClass, TEXT("ASkelotWorld"), &Z_Registration_Info_UClass_ASkelotWorld, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASkelotWorld), 2618812373U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorld_h__Script_Skelot_407175966(TEXT("/Script/Skelot"),
	Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorld_h__Script_Skelot_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorld_h__Script_Skelot_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
