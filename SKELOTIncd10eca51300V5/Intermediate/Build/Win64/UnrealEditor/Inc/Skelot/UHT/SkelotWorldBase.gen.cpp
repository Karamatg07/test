// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkelotWorldBase.h"
#include "Engine/EngineTypes.h"
#include "UObject/PerPlatformProperties.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeSkelotWorldBase() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FAssetData();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FPerPlatformFloat();
ENGINE_API UClass* Z_Construct_UClass_UAnimSequenceBase_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UDataAsset();
ENGINE_API UClass* Z_Construct_UClass_UMaterialInterface_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UMeshComponent();
ENGINE_API UClass* Z_Construct_UClass_USkeletalMesh_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USkeletalMeshComponent_NoRegister();
ENGINE_API UEnum* Z_Construct_UEnum_Engine_EAlphaBlendOption();
ENGINE_API UEnum* Z_Construct_UEnum_Engine_ERendererStencilMask();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FLightingChannels();
SKELOT_API UClass* Z_Construct_UClass_USkelotAnimCollection_NoRegister();
SKELOT_API UClass* Z_Construct_UClass_USkelotBaseComponent();
SKELOT_API UClass* Z_Construct_UClass_USkelotBaseComponent_NoRegister();
SKELOT_API UClass* Z_Construct_UClass_USkelotRenderParams();
SKELOT_API UClass* Z_Construct_UClass_USkelotRenderParams_NoRegister();
SKELOT_API UEnum* Z_Construct_UEnum_Skelot_ESkelotValidity();
SKELOT_API UFunction* Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotAnimFinishEvent();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotAnimPlayParams();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceHandle();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceRenderDescFinal();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstancesSOA();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceTimerData();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotMeshRenderDesc();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotSubMeshData();
UPackage* Z_Construct_UPackage__Script_Skelot();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ESkelotValidity ***********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ESkelotValidity;
static UEnum* ESkelotValidity_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ESkelotValidity.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ESkelotValidity.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Skelot_ESkelotValidity, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("ESkelotValidity"));
	}
	return Z_Registration_Info_UEnum_ESkelotValidity.OuterSingleton;
}
template<> SKELOT_API UEnum* StaticEnum<ESkelotValidity>()
{
	return ESkelotValidity_StaticEnum();
}
struct Z_Construct_UEnum_Skelot_ESkelotValidity_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
		{ "NotValid.Name", "ESkelotValidity::NotValid" },
		{ "Valid.Name", "ESkelotValidity::Valid" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ESkelotValidity::Valid", (int64)ESkelotValidity::Valid },
		{ "ESkelotValidity::NotValid", (int64)ESkelotValidity::NotValid },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Skelot_ESkelotValidity_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	"ESkelotValidity",
	"ESkelotValidity",
	Z_Construct_UEnum_Skelot_ESkelotValidity_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Skelot_ESkelotValidity_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Skelot_ESkelotValidity_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Skelot_ESkelotValidity_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Skelot_ESkelotValidity()
{
	if (!Z_Registration_Info_UEnum_ESkelotValidity.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ESkelotValidity.InnerSingleton, Z_Construct_UEnum_Skelot_ESkelotValidity_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ESkelotValidity.InnerSingleton;
}
// ********** End Enum ESkelotValidity *************************************************************

// ********** Begin ScriptStruct FSkelotInstanceHandle *********************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSkelotInstanceHandle;
class UScriptStruct* FSkelotInstanceHandle::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotInstanceHandle.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSkelotInstanceHandle.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSkelotInstanceHandle, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("SkelotInstanceHandle"));
	}
	return Z_Registration_Info_UScriptStruct_FSkelotInstanceHandle.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSkelotInstanceHandle_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InstanceIndex_MetaData[] = {
		{ "Category", "Skelot" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Version_MetaData[] = {
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_InstanceIndex;
	static const UECodeGen_Private::FUInt32PropertyParams NewProp_Version;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSkelotInstanceHandle>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceHandle_Statics::NewProp_InstanceIndex = { "InstanceIndex", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstanceHandle, InstanceIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InstanceIndex_MetaData), NewProp_InstanceIndex_MetaData) };
const UECodeGen_Private::FUInt32PropertyParams Z_Construct_UScriptStruct_FSkelotInstanceHandle_Statics::NewProp_Version = { "Version", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::UInt32, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstanceHandle, Version), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Version_MetaData), NewProp_Version_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSkelotInstanceHandle_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceHandle_Statics::NewProp_InstanceIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceHandle_Statics::NewProp_Version,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstanceHandle_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSkelotInstanceHandle_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	&NewStructOps,
	"SkelotInstanceHandle",
	Z_Construct_UScriptStruct_FSkelotInstanceHandle_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstanceHandle_Statics::PropPointers),
	sizeof(FSkelotInstanceHandle),
	alignof(FSkelotInstanceHandle),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstanceHandle_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSkelotInstanceHandle_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceHandle()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotInstanceHandle.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSkelotInstanceHandle.InnerSingleton, Z_Construct_UScriptStruct_FSkelotInstanceHandle_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSkelotInstanceHandle.InnerSingleton;
}
// ********** End ScriptStruct FSkelotInstanceHandle ***********************************************

// ********** Begin ScriptStruct FSkelotAnimFinishEvent ********************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSkelotAnimFinishEvent;
class UScriptStruct* FSkelotAnimFinishEvent::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotAnimFinishEvent.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSkelotAnimFinishEvent.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSkelotAnimFinishEvent, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("SkelotAnimFinishEvent"));
	}
	return Z_Registration_Info_UScriptStruct_FSkelotAnimFinishEvent.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Handle_MetaData[] = {
		{ "Category", "Skelot" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InstanceIndex_MetaData[] = {
		{ "Category", "Skelot" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimSequence_MetaData[] = {
		{ "Category", "Skelot" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InstanceIndex;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AnimSequence;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSkelotAnimFinishEvent>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotAnimFinishEvent, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Handle_MetaData), NewProp_Handle_MetaData) }; // 3790922376
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics::NewProp_InstanceIndex = { "InstanceIndex", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotAnimFinishEvent, InstanceIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InstanceIndex_MetaData), NewProp_InstanceIndex_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics::NewProp_AnimSequence = { "AnimSequence", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotAnimFinishEvent, AnimSequence), Z_Construct_UClass_UAnimSequenceBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimSequence_MetaData), NewProp_AnimSequence_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics::NewProp_InstanceIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics::NewProp_AnimSequence,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	&NewStructOps,
	"SkelotAnimFinishEvent",
	Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics::PropPointers),
	sizeof(FSkelotAnimFinishEvent),
	alignof(FSkelotAnimFinishEvent),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSkelotAnimFinishEvent()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotAnimFinishEvent.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSkelotAnimFinishEvent.InnerSingleton, Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSkelotAnimFinishEvent.InnerSingleton;
}
// ********** End ScriptStruct FSkelotAnimFinishEvent **********************************************

// ********** Begin ScriptStruct FSkelotAnimNotifyEvent ********************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyEvent;
class UScriptStruct* FSkelotAnimNotifyEvent::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyEvent.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyEvent.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("SkelotAnimNotifyEvent"));
	}
	return Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyEvent.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Handle_MetaData[] = {
		{ "Category", "Skelot" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimSequence_MetaData[] = {
		{ "Category", "Skelot" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NotifyName_MetaData[] = {
		{ "Category", "Skelot" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AnimSequence;
	static const UECodeGen_Private::FNamePropertyParams NewProp_NotifyName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSkelotAnimNotifyEvent>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotAnimNotifyEvent, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Handle_MetaData), NewProp_Handle_MetaData) }; // 3790922376
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics::NewProp_AnimSequence = { "AnimSequence", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotAnimNotifyEvent, AnimSequence), Z_Construct_UClass_UAnimSequenceBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimSequence_MetaData), NewProp_AnimSequence_MetaData) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics::NewProp_NotifyName = { "NotifyName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotAnimNotifyEvent, NotifyName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NotifyName_MetaData), NewProp_NotifyName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics::NewProp_AnimSequence,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics::NewProp_NotifyName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	&NewStructOps,
	"SkelotAnimNotifyEvent",
	Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics::PropPointers),
	sizeof(FSkelotAnimNotifyEvent),
	alignof(FSkelotAnimNotifyEvent),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyEvent.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyEvent.InnerSingleton, Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyEvent.InnerSingleton;
}
// ********** End ScriptStruct FSkelotAnimNotifyEvent **********************************************

// ********** Begin ScriptStruct FSkelotAnimPlayParams *********************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSkelotAnimPlayParams;
class UScriptStruct* FSkelotAnimPlayParams::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotAnimPlayParams.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSkelotAnimPlayParams.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSkelotAnimPlayParams, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("SkelotAnimPlayParams"));
	}
	return Z_Registration_Info_UScriptStruct_FSkelotAnimPlayParams.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Animation_MetaData[] = {
		{ "Category", "Skelot" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//animation to be played, only UAnimSequence and UAnimComposite are supported  \n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "animation to be played, only UAnimSequence and UAnimComposite are supported" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartAt_MetaData[] = {
		{ "Category", "Skelot" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayScale_MetaData[] = {
		{ "Category", "Skelot" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TransitionDuration_MetaData[] = {
		{ "Category", "Skelot" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//if <= 0 then dont transition\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "if <= 0 then dont transition" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BlendOption_MetaData[] = {
		{ "Category", "Skelot" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIgnoreTransitionGeneration_MetaData[] = {
		{ "Category", "Skelot" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//true if should only look for transition but not generate one, typically instances far from view don't need to generate transition\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "true if should only look for transition but not generate one, typically instances far from view don't need to generate transition" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bLoop_MetaData[] = {
		{ "Category", "Skelot" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUnique_MetaData[] = {
		{ "Category", "Skelot" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//if true then wont replay the same animation\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "if true then wont replay the same animation" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Animation;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_StartAt;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PlayScale;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TransitionDuration;
	static const UECodeGen_Private::FBytePropertyParams NewProp_BlendOption_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_BlendOption;
	static void NewProp_bIgnoreTransitionGeneration_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIgnoreTransitionGeneration;
	static void NewProp_bLoop_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bLoop;
	static void NewProp_bUnique_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUnique;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSkelotAnimPlayParams>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_Animation = { "Animation", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotAnimPlayParams, Animation), Z_Construct_UClass_UAnimSequenceBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Animation_MetaData), NewProp_Animation_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_StartAt = { "StartAt", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotAnimPlayParams, StartAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartAt_MetaData), NewProp_StartAt_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_PlayScale = { "PlayScale", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotAnimPlayParams, PlayScale), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayScale_MetaData), NewProp_PlayScale_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_TransitionDuration = { "TransitionDuration", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotAnimPlayParams, TransitionDuration), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TransitionDuration_MetaData), NewProp_TransitionDuration_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_BlendOption_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_BlendOption = { "BlendOption", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotAnimPlayParams, BlendOption), Z_Construct_UEnum_Engine_EAlphaBlendOption, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BlendOption_MetaData), NewProp_BlendOption_MetaData) }; // 2330456755
void Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_bIgnoreTransitionGeneration_SetBit(void* Obj)
{
	((FSkelotAnimPlayParams*)Obj)->bIgnoreTransitionGeneration = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_bIgnoreTransitionGeneration = { "bIgnoreTransitionGeneration", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FSkelotAnimPlayParams), &Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_bIgnoreTransitionGeneration_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIgnoreTransitionGeneration_MetaData), NewProp_bIgnoreTransitionGeneration_MetaData) };
void Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_bLoop_SetBit(void* Obj)
{
	((FSkelotAnimPlayParams*)Obj)->bLoop = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_bLoop = { "bLoop", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FSkelotAnimPlayParams), &Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_bLoop_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bLoop_MetaData), NewProp_bLoop_MetaData) };
void Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_bUnique_SetBit(void* Obj)
{
	((FSkelotAnimPlayParams*)Obj)->bUnique = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_bUnique = { "bUnique", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FSkelotAnimPlayParams), &Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_bUnique_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUnique_MetaData), NewProp_bUnique_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_Animation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_StartAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_PlayScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_TransitionDuration,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_BlendOption_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_BlendOption,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_bIgnoreTransitionGeneration,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_bLoop,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewProp_bUnique,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	&NewStructOps,
	"SkelotAnimPlayParams",
	Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::PropPointers),
	sizeof(FSkelotAnimPlayParams),
	alignof(FSkelotAnimPlayParams),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSkelotAnimPlayParams()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotAnimPlayParams.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSkelotAnimPlayParams.InnerSingleton, Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSkelotAnimPlayParams.InnerSingleton;
}
// ********** End ScriptStruct FSkelotAnimPlayParams ***********************************************

// ********** Begin Delegate FSkelotGeneralDynamicDelegate *****************************************
struct Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics
{
	struct _Script_Skelot_eventSkelotGeneralDynamicDelegate_Parms
	{
		FSkelotInstanceHandle Handle;
		FName PayloadTag;
		UObject* PayloadObject;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FNamePropertyParams NewProp_PayloadTag;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PayloadObject;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Skelot_eventSkelotGeneralDynamicDelegate_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FNamePropertyParams Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::NewProp_PayloadTag = { "PayloadTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Skelot_eventSkelotGeneralDynamicDelegate_Parms, PayloadTag), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::NewProp_PayloadObject = { "PayloadObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_Skelot_eventSkelotGeneralDynamicDelegate_Parms, PayloadObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::NewProp_PayloadTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::NewProp_PayloadObject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_Skelot, nullptr, "SkelotGeneralDynamicDelegate__DelegateSignature", Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::_Script_Skelot_eventSkelotGeneralDynamicDelegate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::_Script_Skelot_eventSkelotGeneralDynamicDelegate_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FSkelotGeneralDynamicDelegate_DelegateWrapper(const FScriptDelegate& SkelotGeneralDynamicDelegate, FSkelotInstanceHandle Handle, FName PayloadTag, UObject* PayloadObject)
{
	struct _Script_Skelot_eventSkelotGeneralDynamicDelegate_Parms
	{
		FSkelotInstanceHandle Handle;
		FName PayloadTag;
		UObject* PayloadObject;
	};
	_Script_Skelot_eventSkelotGeneralDynamicDelegate_Parms Parms;
	Parms.Handle=Handle;
	Parms.PayloadTag=PayloadTag;
	Parms.PayloadObject=PayloadObject;
	SkelotGeneralDynamicDelegate.ProcessDelegate<UObject>(&Parms);
}
// ********** End Delegate FSkelotGeneralDynamicDelegate *******************************************

// ********** Begin Class USkelotBaseComponent *****************************************************
void USkelotBaseComponent::StaticRegisterNativesUSkelotBaseComponent()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_USkelotBaseComponent;
UClass* USkelotBaseComponent::GetPrivateStaticClass()
{
	using TClass = USkelotBaseComponent;
	if (!Z_Registration_Info_UClass_USkelotBaseComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("SkelotBaseComponent"),
			Z_Registration_Info_UClass_USkelotBaseComponent.InnerSingleton,
			StaticRegisterNativesUSkelotBaseComponent,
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
	return Z_Registration_Info_UClass_USkelotBaseComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_USkelotBaseComponent_NoRegister()
{
	return USkelotBaseComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_USkelotBaseComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Mobility Trigger" },
		{ "IncludePath", "SkelotWorldBase.h" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USkelotBaseComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_USkelotBaseComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMeshComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotBaseComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USkelotBaseComponent_Statics::ClassParams = {
	&USkelotBaseComponent::StaticClass,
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
	0x00A000A5u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotBaseComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_USkelotBaseComponent_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USkelotBaseComponent()
{
	if (!Z_Registration_Info_UClass_USkelotBaseComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USkelotBaseComponent.OuterSingleton, Z_Construct_UClass_USkelotBaseComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USkelotBaseComponent.OuterSingleton;
}
USkelotBaseComponent::USkelotBaseComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(USkelotBaseComponent);
USkelotBaseComponent::~USkelotBaseComponent() {}
// ********** End Class USkelotBaseComponent *******************************************************

// ********** Begin ScriptStruct FSkelotFrag_DynPoseTie ********************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSkelotFrag_DynPoseTie;
class UScriptStruct* FSkelotFrag_DynPoseTie::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotFrag_DynPoseTie.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSkelotFrag_DynPoseTie.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("SkelotFrag_DynPoseTie"));
	}
	return Z_Registration_Info_UScriptStruct_FSkelotFrag_DynPoseTie.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//defines a dynamic pose enabled instance that takes bones transform from a USkeletalMeshComponent, typically used for physics simulation.\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "defines a dynamic pose enabled instance that takes bones transform from a USkeletalMeshComponent, typically used for physics simulation." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SKMeshComponent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SKMeshComponent;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSkelotFrag_DynPoseTie>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie_Statics::NewProp_SKMeshComponent = { "SKMeshComponent", nullptr, (EPropertyFlags)0x0114000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotFrag_DynPoseTie, SKMeshComponent), Z_Construct_UClass_USkeletalMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SKMeshComponent_MetaData), NewProp_SKMeshComponent_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie_Statics::NewProp_SKMeshComponent,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	&NewStructOps,
	"SkelotFrag_DynPoseTie",
	Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie_Statics::PropPointers),
	sizeof(FSkelotFrag_DynPoseTie),
	alignof(FSkelotFrag_DynPoseTie),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000005),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotFrag_DynPoseTie.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSkelotFrag_DynPoseTie.InnerSingleton, Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSkelotFrag_DynPoseTie.InnerSingleton;
}
// ********** End ScriptStruct FSkelotFrag_DynPoseTie **********************************************

// ********** Begin ScriptStruct FSkelotInstancesSOA ***********************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSkelotInstancesSOA;
class UScriptStruct* FSkelotInstancesSOA::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotInstancesSOA.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSkelotInstancesSOA.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSkelotInstancesSOA, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("SkelotInstancesSOA"));
	}
	return Z_Registration_Info_UScriptStruct_FSkelotInstancesSOA.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSkelotInstancesSOA_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\ninstance data as struct of arrays\n*/" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "instance data as struct of arrays" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserObjects_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//just like UserData but used by blueprint, array might be empty, resized on demand,see SetInstanceUserObject\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "just like UserData but used by blueprint, array might be empty, resized on demand,see SetInstanceUserObject" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_UserObjects_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_UserObjects;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSkelotInstancesSOA>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FSkelotInstancesSOA_Statics::NewProp_UserObjects_Inner = { "UserObjects", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FSkelotInstancesSOA_Statics::NewProp_UserObjects = { "UserObjects", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstancesSOA, UserObjects), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserObjects_MetaData), NewProp_UserObjects_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSkelotInstancesSOA_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstancesSOA_Statics::NewProp_UserObjects_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstancesSOA_Statics::NewProp_UserObjects,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstancesSOA_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSkelotInstancesSOA_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	&NewStructOps,
	"SkelotInstancesSOA",
	Z_Construct_UScriptStruct_FSkelotInstancesSOA_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstancesSOA_Statics::PropPointers),
	sizeof(FSkelotInstancesSOA),
	alignof(FSkelotInstancesSOA),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstancesSOA_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSkelotInstancesSOA_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstancesSOA()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotInstancesSOA.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSkelotInstancesSOA.InnerSingleton, Z_Construct_UScriptStruct_FSkelotInstancesSOA_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSkelotInstancesSOA.InnerSingleton;
}
// ********** End ScriptStruct FSkelotInstancesSOA *************************************************

// ********** Begin ScriptStruct FSkelotSubMeshData ************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSkelotSubMeshData;
class UScriptStruct* FSkelotSubMeshData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotSubMeshData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSkelotSubMeshData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSkelotSubMeshData, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("SkelotSubMeshData"));
	}
	return Z_Registration_Info_UScriptStruct_FSkelotSubMeshData.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mesh_MetaData[] = {
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverrideMaterials_MetaData[] = {
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Mesh;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OverrideMaterials_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_OverrideMaterials;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSkelotSubMeshData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics::NewProp_Mesh = { "Mesh", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotSubMeshData, Mesh), Z_Construct_UClass_USkeletalMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mesh_MetaData), NewProp_Mesh_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics::NewProp_OverrideMaterials_Inner = { "OverrideMaterials", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UMaterialInterface_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics::NewProp_OverrideMaterials = { "OverrideMaterials", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotSubMeshData, OverrideMaterials), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverrideMaterials_MetaData), NewProp_OverrideMaterials_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics::NewProp_Mesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics::NewProp_OverrideMaterials_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics::NewProp_OverrideMaterials,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	&NewStructOps,
	"SkelotSubMeshData",
	Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics::PropPointers),
	sizeof(FSkelotSubMeshData),
	alignof(FSkelotSubMeshData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSkelotSubMeshData()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotSubMeshData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSkelotSubMeshData.InnerSingleton, Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSkelotSubMeshData.InnerSingleton;
}
// ********** End ScriptStruct FSkelotSubMeshData **************************************************

// ********** Begin ScriptStruct FSkelotMeshRenderDesc *********************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSkelotMeshRenderDesc;
class UScriptStruct* FSkelotMeshRenderDesc::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotMeshRenderDesc.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSkelotMeshRenderDesc.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSkelotMeshRenderDesc, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("SkelotMeshRenderDesc"));
	}
	return Z_Registration_Info_UScriptStruct_FSkelotMeshRenderDesc.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Render" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//optional, but must be unique, used by InstanceAttachMesh_ByName()\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "optional, but must be unique, used by InstanceAttachMesh_ByName()" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GroupName_MetaData[] = {
		{ "Category", "Render" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//optional, group this mesh belongs to, used by AttachRandomhMeshByGroup()\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "optional, group this mesh belongs to, used by AttachRandomhMeshByGroup()" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mesh_MetaData[] = {
		{ "Category", "Render" },
		{ "GetAssetFilter", "MeshesShouldBeExcluded" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverrideMaterials_MetaData[] = {
		{ "Category", "Render" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LODScreenSizeScale_MetaData[] = {
		{ "Category", "Render" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAttachByDefault_MetaData[] = {
		{ "Category", "Render" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FNamePropertyParams NewProp_Name;
	static const UECodeGen_Private::FNamePropertyParams NewProp_GroupName;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Mesh;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OverrideMaterials_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_OverrideMaterials;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_LODScreenSizeScale;
	static void NewProp_bAttachByDefault_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAttachByDefault;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSkelotMeshRenderDesc>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotMeshRenderDesc, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_GroupName = { "GroupName", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotMeshRenderDesc, GroupName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GroupName_MetaData), NewProp_GroupName_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_Mesh = { "Mesh", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotMeshRenderDesc, Mesh), Z_Construct_UClass_USkeletalMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mesh_MetaData), NewProp_Mesh_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_OverrideMaterials_Inner = { "OverrideMaterials", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UMaterialInterface_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_OverrideMaterials = { "OverrideMaterials", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotMeshRenderDesc, OverrideMaterials), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverrideMaterials_MetaData), NewProp_OverrideMaterials_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_LODScreenSizeScale = { "LODScreenSizeScale", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotMeshRenderDesc, LODScreenSizeScale), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LODScreenSizeScale_MetaData), NewProp_LODScreenSizeScale_MetaData) };
void Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_bAttachByDefault_SetBit(void* Obj)
{
	((FSkelotMeshRenderDesc*)Obj)->bAttachByDefault = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_bAttachByDefault = { "bAttachByDefault", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FSkelotMeshRenderDesc), &Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_bAttachByDefault_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAttachByDefault_MetaData), NewProp_bAttachByDefault_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_GroupName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_Mesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_OverrideMaterials_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_OverrideMaterials,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_LODScreenSizeScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewProp_bAttachByDefault,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	&NewStructOps,
	"SkelotMeshRenderDesc",
	Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::PropPointers),
	sizeof(FSkelotMeshRenderDesc),
	alignof(FSkelotMeshRenderDesc),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSkelotMeshRenderDesc()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotMeshRenderDesc.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSkelotMeshRenderDesc.InnerSingleton, Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSkelotMeshRenderDesc.InnerSingleton;
}
// ********** End ScriptStruct FSkelotMeshRenderDesc ***********************************************

// ********** Begin ScriptStruct FSkelotInstanceRenderDesc *****************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDesc;
class UScriptStruct* FSkelotInstanceRenderDesc::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDesc.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDesc.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("SkelotInstanceRenderDesc"));
	}
	return Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDesc.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//render descriptor, contains properties to define how Skelot Instances should be rendered\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "render descriptor, contains properties to define how Skelot Instances should be rendered" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimCollection_MetaData[] = {
		{ "Category", "Rendering" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Meshes_MetaData[] = {
		{ "Category", "Rendering" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//array of all the sub meshes, duplicate mesh is allowed. use ASkelotWorld::InstanceAttachSubmesh_*** to attach/detach meshes to instances\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "array of all the sub meshes, duplicate mesh is allowed. use ASkelotWorld::InstanceAttachSubmesh_*** to attach/detach meshes to instances" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bMayHaveNegativeDeterminant_MetaData[] = {
		{ "Category", "Rendering" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//true if the instance may have any negative scale, doesn't effect key \n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "true if the instance may have any negative scale, doesn't effect key" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NumCustomDataFloat_MetaData[] = {
		{ "Category", "Rendering" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//try to pack your data into 2 floats. custom data are send as float4 and two are already taken by animation frames.\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "try to pack your data into 2 floats. custom data are send as float4 and two are already taken by animation frames." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bPerInstanceLocalBounds_MetaData[] = {
		{ "Category", "Rendering" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//see also GSkelot_ForcePerInstanceLocalBounds\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "see also GSkelot_ForcePerInstanceLocalBounds" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinDrawDistance_MetaData[] = {
		{ "Category", "Rendering" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxDrawDistance_MetaData[] = {
		{ "Category", "Rendering" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LODScale_MetaData[] = {
		{ "Category", "Rendering" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRenderInMainPass_MetaData[] = {
		{ "Category", "Rendering" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** If true, will be rendered in the main pass (z prepass, basepass, transparency) */" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "If true, will be rendered in the main pass (z prepass, basepass, transparency)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRenderInDepthPass_MetaData[] = {
		{ "Category", "Rendering" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** If true, will be rendered in the depth pass even if it's not rendered in the main pass */" },
#endif
		{ "EditCondition", "!bRenderInMainPass" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "If true, will be rendered in the depth pass even if it's not rendered in the main pass" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bReceivesDecals_MetaData[] = {
		{ "Category", "Rendering" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseAsOccluder_MetaData[] = {
		{ "Category", "Rendering" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bCastDynamicShadow_MetaData[] = {
		{ "Category", "Rendering" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRenderCustomDepth_MetaData[] = {
		{ "Category", "Rendering" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CustomDepthStencilWriteMask_MetaData[] = {
		{ "Category", "Rendering" },
		{ "editcondition", "bRenderCustomDepth" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CustomDepthStencilValue_MetaData[] = {
		{ "Category", "Rendering" },
		{ "editcondition", "bRenderCustomDepth" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
		{ "UIMax", "255" },
		{ "UIMin", "0" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LightingChannels_MetaData[] = {
		{ "Category", "Rendering" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BoundsScale_MetaData[] = {
		{ "Category", "Rendering" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
		{ "UIMax", "10.0" },
		{ "UIMin", "1" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Seed_MetaData[] = {
		{ "Category", "Rendering" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LODDistances_MetaData[] = {
		{ "Category", "Rendering" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//distance based LOD. used for legacy render when GPUScene not available on platform. must be sorted from low to high.\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "distance based LOD. used for legacy render when GPUScene not available on platform. must be sorted from low to high." },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AnimCollection;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Meshes_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Meshes;
	static void NewProp_bMayHaveNegativeDeterminant_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bMayHaveNegativeDeterminant;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NumCustomDataFloat;
	static void NewProp_bPerInstanceLocalBounds_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bPerInstanceLocalBounds;
	static const UECodeGen_Private::FStructPropertyParams NewProp_MinDrawDistance;
	static const UECodeGen_Private::FStructPropertyParams NewProp_MaxDrawDistance;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LODScale;
	static void NewProp_bRenderInMainPass_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRenderInMainPass;
	static void NewProp_bRenderInDepthPass_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRenderInDepthPass;
	static void NewProp_bReceivesDecals_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReceivesDecals;
	static void NewProp_bUseAsOccluder_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseAsOccluder;
	static void NewProp_bCastDynamicShadow_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCastDynamicShadow;
	static void NewProp_bRenderCustomDepth_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRenderCustomDepth;
	static const UECodeGen_Private::FBytePropertyParams NewProp_CustomDepthStencilWriteMask_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_CustomDepthStencilWriteMask;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CustomDepthStencilValue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LightingChannels;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BoundsScale;
	static const UECodeGen_Private::FUInt32PropertyParams NewProp_Seed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_LODDistances;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSkelotInstanceRenderDesc>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_AnimCollection = { "AnimCollection", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstanceRenderDesc, AnimCollection), Z_Construct_UClass_USkelotAnimCollection_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimCollection_MetaData), NewProp_AnimCollection_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_Meshes_Inner = { "Meshes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSkelotMeshRenderDesc, METADATA_PARAMS(0, nullptr) }; // 1227839991
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_Meshes = { "Meshes", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstanceRenderDesc, Meshes), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Meshes_MetaData), NewProp_Meshes_MetaData) }; // 1227839991
void Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bMayHaveNegativeDeterminant_SetBit(void* Obj)
{
	((FSkelotInstanceRenderDesc*)Obj)->bMayHaveNegativeDeterminant = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bMayHaveNegativeDeterminant = { "bMayHaveNegativeDeterminant", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FSkelotInstanceRenderDesc), &Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bMayHaveNegativeDeterminant_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bMayHaveNegativeDeterminant_MetaData), NewProp_bMayHaveNegativeDeterminant_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_NumCustomDataFloat = { "NumCustomDataFloat", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstanceRenderDesc, NumCustomDataFloat), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NumCustomDataFloat_MetaData), NewProp_NumCustomDataFloat_MetaData) };
void Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bPerInstanceLocalBounds_SetBit(void* Obj)
{
	((FSkelotInstanceRenderDesc*)Obj)->bPerInstanceLocalBounds = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bPerInstanceLocalBounds = { "bPerInstanceLocalBounds", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FSkelotInstanceRenderDesc), &Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bPerInstanceLocalBounds_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bPerInstanceLocalBounds_MetaData), NewProp_bPerInstanceLocalBounds_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_MinDrawDistance = { "MinDrawDistance", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstanceRenderDesc, MinDrawDistance), Z_Construct_UScriptStruct_FPerPlatformFloat, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinDrawDistance_MetaData), NewProp_MinDrawDistance_MetaData) }; // 3263400523
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_MaxDrawDistance = { "MaxDrawDistance", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstanceRenderDesc, MaxDrawDistance), Z_Construct_UScriptStruct_FPerPlatformFloat, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxDrawDistance_MetaData), NewProp_MaxDrawDistance_MetaData) }; // 3263400523
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_LODScale = { "LODScale", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstanceRenderDesc, LODScale), Z_Construct_UScriptStruct_FPerPlatformFloat, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LODScale_MetaData), NewProp_LODScale_MetaData) }; // 3263400523
void Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bRenderInMainPass_SetBit(void* Obj)
{
	((FSkelotInstanceRenderDesc*)Obj)->bRenderInMainPass = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bRenderInMainPass = { "bRenderInMainPass", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FSkelotInstanceRenderDesc), &Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bRenderInMainPass_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRenderInMainPass_MetaData), NewProp_bRenderInMainPass_MetaData) };
void Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bRenderInDepthPass_SetBit(void* Obj)
{
	((FSkelotInstanceRenderDesc*)Obj)->bRenderInDepthPass = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bRenderInDepthPass = { "bRenderInDepthPass", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FSkelotInstanceRenderDesc), &Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bRenderInDepthPass_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRenderInDepthPass_MetaData), NewProp_bRenderInDepthPass_MetaData) };
void Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bReceivesDecals_SetBit(void* Obj)
{
	((FSkelotInstanceRenderDesc*)Obj)->bReceivesDecals = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bReceivesDecals = { "bReceivesDecals", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FSkelotInstanceRenderDesc), &Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bReceivesDecals_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bReceivesDecals_MetaData), NewProp_bReceivesDecals_MetaData) };
void Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bUseAsOccluder_SetBit(void* Obj)
{
	((FSkelotInstanceRenderDesc*)Obj)->bUseAsOccluder = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bUseAsOccluder = { "bUseAsOccluder", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FSkelotInstanceRenderDesc), &Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bUseAsOccluder_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseAsOccluder_MetaData), NewProp_bUseAsOccluder_MetaData) };
void Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bCastDynamicShadow_SetBit(void* Obj)
{
	((FSkelotInstanceRenderDesc*)Obj)->bCastDynamicShadow = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bCastDynamicShadow = { "bCastDynamicShadow", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FSkelotInstanceRenderDesc), &Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bCastDynamicShadow_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bCastDynamicShadow_MetaData), NewProp_bCastDynamicShadow_MetaData) };
void Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bRenderCustomDepth_SetBit(void* Obj)
{
	((FSkelotInstanceRenderDesc*)Obj)->bRenderCustomDepth = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bRenderCustomDepth = { "bRenderCustomDepth", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FSkelotInstanceRenderDesc), &Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bRenderCustomDepth_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRenderCustomDepth_MetaData), NewProp_bRenderCustomDepth_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_CustomDepthStencilWriteMask_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_CustomDepthStencilWriteMask = { "CustomDepthStencilWriteMask", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstanceRenderDesc, CustomDepthStencilWriteMask), Z_Construct_UEnum_Engine_ERendererStencilMask, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomDepthStencilWriteMask_MetaData), NewProp_CustomDepthStencilWriteMask_MetaData) }; // 2385485039
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_CustomDepthStencilValue = { "CustomDepthStencilValue", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstanceRenderDesc, CustomDepthStencilValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomDepthStencilValue_MetaData), NewProp_CustomDepthStencilValue_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_LightingChannels = { "LightingChannels", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstanceRenderDesc, LightingChannels), Z_Construct_UScriptStruct_FLightingChannels, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LightingChannels_MetaData), NewProp_LightingChannels_MetaData) }; // 3420985076
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_BoundsScale = { "BoundsScale", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstanceRenderDesc, BoundsScale), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BoundsScale_MetaData), NewProp_BoundsScale_MetaData) };
const UECodeGen_Private::FUInt32PropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_Seed = { "Seed", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::UInt32, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstanceRenderDesc, Seed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Seed_MetaData), NewProp_Seed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_LODDistances = { "LODDistances", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, CPP_ARRAY_DIM(LODDistances, FSkelotInstanceRenderDesc), STRUCT_OFFSET(FSkelotInstanceRenderDesc, LODDistances), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LODDistances_MetaData), NewProp_LODDistances_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_AnimCollection,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_Meshes_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_Meshes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bMayHaveNegativeDeterminant,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_NumCustomDataFloat,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bPerInstanceLocalBounds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_MinDrawDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_MaxDrawDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_LODScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bRenderInMainPass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bRenderInDepthPass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bReceivesDecals,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bUseAsOccluder,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bCastDynamicShadow,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_bRenderCustomDepth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_CustomDepthStencilWriteMask_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_CustomDepthStencilWriteMask,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_CustomDepthStencilValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_LightingChannels,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_BoundsScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_Seed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewProp_LODDistances,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	&NewStructOps,
	"SkelotInstanceRenderDesc",
	Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::PropPointers),
	sizeof(FSkelotInstanceRenderDesc),
	alignof(FSkelotInstanceRenderDesc),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDesc.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDesc.InnerSingleton, Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDesc.InnerSingleton;
}
// ********** End ScriptStruct FSkelotInstanceRenderDesc *******************************************

// ********** Begin Class USkelotRenderParams Function AddAllMeshes ********************************
struct Z_Construct_UFunction_USkelotRenderParams_AddAllMeshes_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "Category", "Rendering" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotRenderParams_AddAllMeshes_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotRenderParams, nullptr, "AddAllMeshes", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotRenderParams_AddAllMeshes_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotRenderParams_AddAllMeshes_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_USkelotRenderParams_AddAllMeshes()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotRenderParams_AddAllMeshes_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotRenderParams::execAddAllMeshes)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AddAllMeshes();
	P_NATIVE_END;
}
// ********** End Class USkelotRenderParams Function AddAllMeshes **********************************

// ********** Begin Class USkelotRenderParams Function AddSelectedMeshes ***************************
struct Z_Construct_UFunction_USkelotRenderParams_AddSelectedMeshes_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "Category", "Rendering" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotRenderParams_AddSelectedMeshes_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotRenderParams, nullptr, "AddSelectedMeshes", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotRenderParams_AddSelectedMeshes_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotRenderParams_AddSelectedMeshes_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_USkelotRenderParams_AddSelectedMeshes()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotRenderParams_AddSelectedMeshes_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotRenderParams::execAddSelectedMeshes)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AddSelectedMeshes();
	P_NATIVE_END;
}
// ********** End Class USkelotRenderParams Function AddSelectedMeshes *****************************

// ********** Begin Class USkelotRenderParams Function MeshesShouldBeExcluded **********************
struct Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics
{
	struct FTopLevelAssetPath
	{
		FName PackageName;
		FName AssetName;
	};

	struct SkelotRenderParams_eventMeshesShouldBeExcluded_Parms
	{
		FAssetData AssetData;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AssetData_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_AssetData;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::NewProp_AssetData = { "AssetData", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotRenderParams_eventMeshesShouldBeExcluded_Parms, AssetData), Z_Construct_UScriptStruct_FAssetData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AssetData_MetaData), NewProp_AssetData_MetaData) };
void Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SkelotRenderParams_eventMeshesShouldBeExcluded_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotRenderParams_eventMeshesShouldBeExcluded_Parms), &Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::NewProp_AssetData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotRenderParams, nullptr, "MeshesShouldBeExcluded", Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::SkelotRenderParams_eventMeshesShouldBeExcluded_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::SkelotRenderParams_eventMeshesShouldBeExcluded_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotRenderParams::execMeshesShouldBeExcluded)
{
	P_GET_STRUCT_REF(FAssetData,Z_Param_Out_AssetData);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->MeshesShouldBeExcluded(Z_Param_Out_AssetData);
	P_NATIVE_END;
}
// ********** End Class USkelotRenderParams Function MeshesShouldBeExcluded ************************

// ********** Begin Class USkelotRenderParams ******************************************************
void USkelotRenderParams::StaticRegisterNativesUSkelotRenderParams()
{
	UClass* Class = USkelotRenderParams::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "AddAllMeshes", &USkelotRenderParams::execAddAllMeshes },
		{ "AddSelectedMeshes", &USkelotRenderParams::execAddSelectedMeshes },
		{ "MeshesShouldBeExcluded", &USkelotRenderParams::execMeshesShouldBeExcluded },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_USkelotRenderParams;
UClass* USkelotRenderParams::GetPrivateStaticClass()
{
	using TClass = USkelotRenderParams;
	if (!Z_Registration_Info_UClass_USkelotRenderParams.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("SkelotRenderParams"),
			Z_Registration_Info_UClass_USkelotRenderParams.InnerSingleton,
			StaticRegisterNativesUSkelotRenderParams,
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
	return Z_Registration_Info_UClass_USkelotRenderParams.InnerSingleton;
}
UClass* Z_Construct_UClass_USkelotRenderParams_NoRegister()
{
	return USkelotRenderParams::GetPrivateStaticClass();
}
struct Z_Construct_UClass_USkelotRenderParams_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n//data asset containing FSkelotInstanceRenderDesc, mostly used by BP\n" },
#endif
		{ "IncludePath", "SkelotWorldBase.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "data asset containing FSkelotInstanceRenderDesc, mostly used by BP" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Data_MetaData[] = {
		{ "Category", "Render" },
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
		{ "ShowOnlyInnerProperties", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Data;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_USkelotRenderParams_AddAllMeshes, "AddAllMeshes" }, // 742729604
		{ &Z_Construct_UFunction_USkelotRenderParams_AddSelectedMeshes, "AddSelectedMeshes" }, // 1292751519
		{ &Z_Construct_UFunction_USkelotRenderParams_MeshesShouldBeExcluded, "MeshesShouldBeExcluded" }, // 2370797927
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USkelotRenderParams>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_USkelotRenderParams_Statics::NewProp_Data = { "Data", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotRenderParams, Data), Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Data_MetaData), NewProp_Data_MetaData) }; // 1022860576
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_USkelotRenderParams_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotRenderParams_Statics::NewProp_Data,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotRenderParams_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_USkelotRenderParams_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDataAsset,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotRenderParams_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USkelotRenderParams_Statics::ClassParams = {
	&USkelotRenderParams::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_USkelotRenderParams_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_USkelotRenderParams_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotRenderParams_Statics::Class_MetaDataParams), Z_Construct_UClass_USkelotRenderParams_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USkelotRenderParams()
{
	if (!Z_Registration_Info_UClass_USkelotRenderParams.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USkelotRenderParams.OuterSingleton, Z_Construct_UClass_USkelotRenderParams_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USkelotRenderParams.OuterSingleton;
}
USkelotRenderParams::USkelotRenderParams(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(USkelotRenderParams);
USkelotRenderParams::~USkelotRenderParams() {}
// ********** End Class USkelotRenderParams ********************************************************

// ********** Begin ScriptStruct FSkelotInstanceRenderDescFinal ************************************
static_assert(std::is_polymorphic<FSkelotInstanceRenderDescFinal>() == std::is_polymorphic<FSkelotInstanceRenderDesc>(), "USTRUCT FSkelotInstanceRenderDescFinal cannot be polymorphic unless super FSkelotInstanceRenderDesc is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDescFinal;
class UScriptStruct* FSkelotInstanceRenderDescFinal::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDescFinal.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDescFinal.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSkelotInstanceRenderDescFinal, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("SkelotInstanceRenderDescFinal"));
	}
	return Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDescFinal.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSkelotInstanceRenderDescFinal_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//final struct, contains runtime data too\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "final struct, contains runtime data too" },
#endif
	};
#endif // WITH_METADATA
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSkelotInstanceRenderDescFinal>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSkelotInstanceRenderDescFinal_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc,
	&NewStructOps,
	"SkelotInstanceRenderDescFinal",
	nullptr,
	0,
	sizeof(FSkelotInstanceRenderDescFinal),
	alignof(FSkelotInstanceRenderDescFinal),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstanceRenderDescFinal_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSkelotInstanceRenderDescFinal_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceRenderDescFinal()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDescFinal.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDescFinal.InnerSingleton, Z_Construct_UScriptStruct_FSkelotInstanceRenderDescFinal_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDescFinal.InnerSingleton;
}
// ********** End ScriptStruct FSkelotInstanceRenderDescFinal **************************************

// ********** Begin ScriptStruct FSkelotInstanceGeneralDelegate ************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSkelotInstanceGeneralDelegate;
class UScriptStruct* FSkelotInstanceGeneralDelegate::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotInstanceGeneralDelegate.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSkelotInstanceGeneralDelegate.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("SkelotInstanceGeneralDelegate"));
	}
	return Z_Registration_Info_UScriptStruct_FSkelotInstanceGeneralDelegate.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//keeps a delegate and its values\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "keeps a delegate and its values" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PayloadObject_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PayloadObject;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSkelotInstanceGeneralDelegate>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate_Statics::NewProp_PayloadObject = { "PayloadObject", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstanceGeneralDelegate, PayloadObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PayloadObject_MetaData), NewProp_PayloadObject_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate_Statics::NewProp_PayloadObject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	&NewStructOps,
	"SkelotInstanceGeneralDelegate",
	Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate_Statics::PropPointers),
	sizeof(FSkelotInstanceGeneralDelegate),
	alignof(FSkelotInstanceGeneralDelegate),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotInstanceGeneralDelegate.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSkelotInstanceGeneralDelegate.InnerSingleton, Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSkelotInstanceGeneralDelegate.InnerSingleton;
}
// ********** End ScriptStruct FSkelotInstanceGeneralDelegate **************************************

// ********** Begin ScriptStruct FSkelotInstanceTimerData ******************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSkelotInstanceTimerData;
class UScriptStruct* FSkelotInstanceTimerData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotInstanceTimerData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSkelotInstanceTimerData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSkelotInstanceTimerData, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("SkelotInstanceTimerData"));
	}
	return Z_Registration_Info_UScriptStruct_FSkelotInstanceTimerData.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSkelotInstanceTimerData_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Data_MetaData[] = {
		{ "ModuleRelativePath", "Public/SkelotWorldBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Data;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSkelotInstanceTimerData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FSkelotInstanceTimerData_Statics::NewProp_Data = { "Data", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotInstanceTimerData, Data), Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Data_MetaData), NewProp_Data_MetaData) }; // 3722549183
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSkelotInstanceTimerData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotInstanceTimerData_Statics::NewProp_Data,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstanceTimerData_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSkelotInstanceTimerData_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	&NewStructOps,
	"SkelotInstanceTimerData",
	Z_Construct_UScriptStruct_FSkelotInstanceTimerData_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstanceTimerData_Statics::PropPointers),
	sizeof(FSkelotInstanceTimerData),
	alignof(FSkelotInstanceTimerData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotInstanceTimerData_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSkelotInstanceTimerData_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceTimerData()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotInstanceTimerData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSkelotInstanceTimerData.InnerSingleton, Z_Construct_UScriptStruct_FSkelotInstanceTimerData_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSkelotInstanceTimerData.InnerSingleton;
}
// ********** End ScriptStruct FSkelotInstanceTimerData ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h__Script_Skelot_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ESkelotValidity_StaticEnum, TEXT("ESkelotValidity"), &Z_Registration_Info_UEnum_ESkelotValidity, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2404066089U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FSkelotInstanceHandle::StaticStruct, Z_Construct_UScriptStruct_FSkelotInstanceHandle_Statics::NewStructOps, TEXT("SkelotInstanceHandle"), &Z_Registration_Info_UScriptStruct_FSkelotInstanceHandle, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSkelotInstanceHandle), 3790922376U) },
		{ FSkelotAnimFinishEvent::StaticStruct, Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics::NewStructOps, TEXT("SkelotAnimFinishEvent"), &Z_Registration_Info_UScriptStruct_FSkelotAnimFinishEvent, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSkelotAnimFinishEvent), 3495728094U) },
		{ FSkelotAnimNotifyEvent::StaticStruct, Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics::NewStructOps, TEXT("SkelotAnimNotifyEvent"), &Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyEvent, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSkelotAnimNotifyEvent), 3556946158U) },
		{ FSkelotAnimPlayParams::StaticStruct, Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics::NewStructOps, TEXT("SkelotAnimPlayParams"), &Z_Registration_Info_UScriptStruct_FSkelotAnimPlayParams, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSkelotAnimPlayParams), 806138256U) },
		{ FSkelotFrag_DynPoseTie::StaticStruct, Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie_Statics::NewStructOps, TEXT("SkelotFrag_DynPoseTie"), &Z_Registration_Info_UScriptStruct_FSkelotFrag_DynPoseTie, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSkelotFrag_DynPoseTie), 3741066712U) },
		{ FSkelotInstancesSOA::StaticStruct, Z_Construct_UScriptStruct_FSkelotInstancesSOA_Statics::NewStructOps, TEXT("SkelotInstancesSOA"), &Z_Registration_Info_UScriptStruct_FSkelotInstancesSOA, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSkelotInstancesSOA), 4167156430U) },
		{ FSkelotSubMeshData::StaticStruct, Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics::NewStructOps, TEXT("SkelotSubMeshData"), &Z_Registration_Info_UScriptStruct_FSkelotSubMeshData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSkelotSubMeshData), 1392598672U) },
		{ FSkelotMeshRenderDesc::StaticStruct, Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics::NewStructOps, TEXT("SkelotMeshRenderDesc"), &Z_Registration_Info_UScriptStruct_FSkelotMeshRenderDesc, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSkelotMeshRenderDesc), 1227839991U) },
		{ FSkelotInstanceRenderDesc::StaticStruct, Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics::NewStructOps, TEXT("SkelotInstanceRenderDesc"), &Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDesc, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSkelotInstanceRenderDesc), 1022860576U) },
		{ FSkelotInstanceRenderDescFinal::StaticStruct, Z_Construct_UScriptStruct_FSkelotInstanceRenderDescFinal_Statics::NewStructOps, TEXT("SkelotInstanceRenderDescFinal"), &Z_Registration_Info_UScriptStruct_FSkelotInstanceRenderDescFinal, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSkelotInstanceRenderDescFinal), 1469879975U) },
		{ FSkelotInstanceGeneralDelegate::StaticStruct, Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate_Statics::NewStructOps, TEXT("SkelotInstanceGeneralDelegate"), &Z_Registration_Info_UScriptStruct_FSkelotInstanceGeneralDelegate, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSkelotInstanceGeneralDelegate), 3722549183U) },
		{ FSkelotInstanceTimerData::StaticStruct, Z_Construct_UScriptStruct_FSkelotInstanceTimerData_Statics::NewStructOps, TEXT("SkelotInstanceTimerData"), &Z_Registration_Info_UScriptStruct_FSkelotInstanceTimerData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSkelotInstanceTimerData), 4197333411U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USkelotBaseComponent, USkelotBaseComponent::StaticClass, TEXT("USkelotBaseComponent"), &Z_Registration_Info_UClass_USkelotBaseComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USkelotBaseComponent), 1937649975U) },
		{ Z_Construct_UClass_USkelotRenderParams, USkelotRenderParams::StaticClass, TEXT("USkelotRenderParams"), &Z_Registration_Info_UClass_USkelotRenderParams, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USkelotRenderParams), 2421388128U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h__Script_Skelot_651008704(TEXT("/Script/Skelot"),
	Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h__Script_Skelot_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h__Script_Skelot_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h__Script_Skelot_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h__Script_Skelot_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h__Script_Skelot_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h__Script_Skelot_Statics::EnumInfo));
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
