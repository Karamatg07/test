// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkelotAnimCollection.h"
#include "Serialization/ArchiveUObjectFromStructuredArchive.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeSkelotAnimCollection() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FAssetData();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FGuid();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FRandomStream();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector3f();
ENGINE_API UClass* Z_Construct_UClass_UAnimNotify_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UAnimSequenceBase_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UDataAsset();
ENGINE_API UClass* Z_Construct_UClass_USkeletalMesh_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USkeleton_NoRegister();
SKELOT_API UClass* Z_Construct_UClass_USkelotAnimCollection();
SKELOT_API UClass* Z_Construct_UClass_USkelotAnimCollection_NoRegister();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotMeshDef();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotSequenceDef();
UPackage* Z_Construct_UPackage__Script_Skelot();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FSkelotAnimNotifyDesc *********************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyDesc;
class UScriptStruct* FSkelotAnimNotifyDesc::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyDesc.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyDesc.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("SkelotAnimNotifyDesc"));
	}
	return Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyDesc.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//describes a notification inside a AnimSeueqnce\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "describes a notification inside a AnimSeueqnce" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Time_MetaData[] = {
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Notify_MetaData[] = {
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Time;
	static const UECodeGen_Private::FNamePropertyParams NewProp_Name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Notify;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSkelotAnimNotifyDesc>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics::NewProp_Time = { "Time", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotAnimNotifyDesc, Time), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Time_MetaData), NewProp_Time_MetaData) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotAnimNotifyDesc, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics::NewProp_Notify = { "Notify", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotAnimNotifyDesc, Notify), Z_Construct_UClass_UAnimNotify_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Notify_MetaData), NewProp_Notify_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics::NewProp_Time,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics::NewProp_Notify,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	&NewStructOps,
	"SkelotAnimNotifyDesc",
	Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics::PropPointers),
	sizeof(FSkelotAnimNotifyDesc),
	alignof(FSkelotAnimNotifyDesc),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyDesc.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyDesc.InnerSingleton, Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyDesc.InnerSingleton;
}
// ********** End ScriptStruct FSkelotAnimNotifyDesc ***********************************************

// ********** Begin ScriptStruct FSkelotSequenceDef ************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSkelotSequenceDef;
class UScriptStruct* FSkelotSequenceDef::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotSequenceDef.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSkelotSequenceDef.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSkelotSequenceDef, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("SkelotSequenceDef"));
	}
	return Z_Registration_Info_UScriptStruct_FSkelotSequenceDef.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Sequence_MetaData[] = {
		{ "Category", "Skelot|AnimCollection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//animation sequence \n" },
#endif
		{ "GetAssetFilter", "Sequences_ShouldBeExcluded" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
		{ "NoResetToDefault", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "animation sequence" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SampleFrequency_MetaData[] = {
		{ "Category", "Skelot|AnimCollection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//number of samples in a second (less value occupies less VRAM)\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
		{ "NoResetToDefault", "" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "number of samples in a second (less value occupies less VRAM)" },
#endif
		{ "UIMax", "60" },
		{ "UIMin", "10" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimationFrameIndex_MetaData[] = {
		{ "Category", "Skelot|AnimCollection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//base frame index of this sequence in animation buffer\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "base frame index of this sequence in animation buffer" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimationFrameCount_MetaData[] = {
		{ "Category", "Skelot|AnimCollection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//number of frame generated\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "number of frame generated" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Notifies_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//we cant use engine notifications (UAnimNotify_PlaySound, etc) so we to have our own classes + its faster :|\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "we cant use engine notifications (UAnimNotify_PlaySound, etc) so we to have our own classes + its faster :|" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Sequence;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SampleFrequency;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AnimationFrameIndex;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AnimationFrameCount;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Notifies_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Notifies;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSkelotSequenceDef>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::NewProp_Sequence = { "Sequence", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotSequenceDef, Sequence), Z_Construct_UClass_UAnimSequenceBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Sequence_MetaData), NewProp_Sequence_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::NewProp_SampleFrequency = { "SampleFrequency", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotSequenceDef, SampleFrequency), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SampleFrequency_MetaData), NewProp_SampleFrequency_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::NewProp_AnimationFrameIndex = { "AnimationFrameIndex", nullptr, (EPropertyFlags)0x0010000000022001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotSequenceDef, AnimationFrameIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimationFrameIndex_MetaData), NewProp_AnimationFrameIndex_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::NewProp_AnimationFrameCount = { "AnimationFrameCount", nullptr, (EPropertyFlags)0x0010000000022001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotSequenceDef, AnimationFrameCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimationFrameCount_MetaData), NewProp_AnimationFrameCount_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::NewProp_Notifies_Inner = { "Notifies", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc, METADATA_PARAMS(0, nullptr) }; // 1516686527
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::NewProp_Notifies = { "Notifies", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotSequenceDef, Notifies), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Notifies_MetaData), NewProp_Notifies_MetaData) }; // 1516686527
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::NewProp_Sequence,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::NewProp_SampleFrequency,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::NewProp_AnimationFrameIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::NewProp_AnimationFrameCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::NewProp_Notifies_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::NewProp_Notifies,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	&NewStructOps,
	"SkelotSequenceDef",
	Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::PropPointers),
	sizeof(FSkelotSequenceDef),
	alignof(FSkelotSequenceDef),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSkelotSequenceDef()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotSequenceDef.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSkelotSequenceDef.InnerSingleton, Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSkelotSequenceDef.InnerSingleton;
}
// ********** End ScriptStruct FSkelotSequenceDef **************************************************

// ********** Begin ScriptStruct FSkelotMeshDef ****************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FSkelotMeshDef;
class UScriptStruct* FSkelotMeshDef::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotMeshDef.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FSkelotMeshDef.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSkelotMeshDef, (UObject*)Z_Construct_UPackage__Script_Skelot(), TEXT("SkelotMeshDef"));
	}
	return Z_Registration_Info_UScriptStruct_FSkelotMeshDef.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FSkelotMeshDef_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mesh_MetaData[] = {
		{ "Category", "Skelot|AnimCollection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//SkeletalMesh to generate custom data for. skeletal meshes with same skeleton asset and equal reference pose can properly use same animation collection. in other words a short and a tall character can't be shared.\n" },
#endif
		{ "GetAssetFilter", "Meshes_ShouldBeExclude" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "SkeletalMesh to generate custom data for. skeletal meshes with same skeleton asset and equal reference pose can properly use same animation collection. in other words a short and a tall character can't be shared." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseLOD_MetaData[] = {
		{ "Category", "Skelot|AnimCollection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Minimum LOD Index to start. \n" },
#endif
		{ "DisplayName", "Base LOD" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Minimum LOD Index to start." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OwningBoundMeshIndex_MetaData[] = {
		{ "Category", "Skelot|AnimCollection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//set -1 if this mesh should generate its own bounds, otherwise a valid index in Meshes array.\n//most of the time meshes are nearly identical in size so bounds can be shared.\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "set -1 if this mesh should generate its own bounds, otherwise a valid index in Meshes array.\nmost of the time meshes are nearly identical in size so bounds can be shared." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BoundExtent_MetaData[] = {
		{ "Category", "Skelot|AnimCollection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Mesh;
	static const UECodeGen_Private::FBytePropertyParams NewProp_BaseLOD;
	static const UECodeGen_Private::FInt8PropertyParams NewProp_OwningBoundMeshIndex;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BoundExtent;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSkelotMeshDef>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::NewProp_Mesh = { "Mesh", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotMeshDef, Mesh), Z_Construct_UClass_USkeletalMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mesh_MetaData), NewProp_Mesh_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::NewProp_BaseLOD = { "BaseLOD", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotMeshDef, BaseLOD), nullptr, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseLOD_MetaData), NewProp_BaseLOD_MetaData) };
const UECodeGen_Private::FInt8PropertyParams Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::NewProp_OwningBoundMeshIndex = { "OwningBoundMeshIndex", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Int8, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotMeshDef, OwningBoundMeshIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OwningBoundMeshIndex_MetaData), NewProp_OwningBoundMeshIndex_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::NewProp_BoundExtent = { "BoundExtent", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSkelotMeshDef, BoundExtent), Z_Construct_UScriptStruct_FVector3f, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BoundExtent_MetaData), NewProp_BoundExtent_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::NewProp_Mesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::NewProp_BaseLOD,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::NewProp_OwningBoundMeshIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::NewProp_BoundExtent,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	&NewStructOps,
	"SkelotMeshDef",
	Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::PropPointers),
	sizeof(FSkelotMeshDef),
	alignof(FSkelotMeshDef),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSkelotMeshDef()
{
	if (!Z_Registration_Info_UScriptStruct_FSkelotMeshDef.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FSkelotMeshDef.InnerSingleton, Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FSkelotMeshDef.InnerSingleton;
}
// ********** End ScriptStruct FSkelotMeshDef ******************************************************

// ********** Begin Class USkelotAnimCollection Function AddAllAnimations **************************
#if WITH_EDITOR
struct Z_Construct_UFunction_USkelotAnimCollection_AddAllAnimations_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "Category", "Animation" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_AddAllAnimations_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "AddAllAnimations", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x20020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_AddAllAnimations_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_AddAllAnimations_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_USkelotAnimCollection_AddAllAnimations()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_AddAllAnimations_Statics::FuncParams);
	}
	return ReturnFunction;
}
#endif // WITH_EDITOR
#if WITH_EDITOR
DEFINE_FUNCTION(USkelotAnimCollection::execAddAllAnimations)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AddAllAnimations();
	P_NATIVE_END;
}
#endif // WITH_EDITOR
// ********** End Class USkelotAnimCollection Function AddAllAnimations ****************************

// ********** Begin Class USkelotAnimCollection Function AddAllCurves ******************************
#if WITH_EDITOR
struct Z_Construct_UFunction_USkelotAnimCollection_AddAllCurves_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "Category", "Animation" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_AddAllCurves_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "AddAllCurves", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x20020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_AddAllCurves_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_AddAllCurves_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_USkelotAnimCollection_AddAllCurves()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_AddAllCurves_Statics::FuncParams);
	}
	return ReturnFunction;
}
#endif // WITH_EDITOR
#if WITH_EDITOR
DEFINE_FUNCTION(USkelotAnimCollection::execAddAllCurves)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AddAllCurves();
	P_NATIVE_END;
}
#endif // WITH_EDITOR
// ********** End Class USkelotAnimCollection Function AddAllCurves ********************************

// ********** Begin Class USkelotAnimCollection Function AddAllMeshes ******************************
#if WITH_EDITOR
struct Z_Construct_UFunction_USkelotAnimCollection_AddAllMeshes_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "Category", "Animation" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_AddAllMeshes_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "AddAllMeshes", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x20020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_AddAllMeshes_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_AddAllMeshes_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_USkelotAnimCollection_AddAllMeshes()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_AddAllMeshes_Statics::FuncParams);
	}
	return ReturnFunction;
}
#endif // WITH_EDITOR
#if WITH_EDITOR
DEFINE_FUNCTION(USkelotAnimCollection::execAddAllMeshes)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AddAllMeshes();
	P_NATIVE_END;
}
#endif // WITH_EDITOR
// ********** End Class USkelotAnimCollection Function AddAllMeshes ********************************

// ********** Begin Class USkelotAnimCollection Function AddSelectedAssets *************************
#if WITH_EDITOR
struct Z_Construct_UFunction_USkelotAnimCollection_AddSelectedAssets_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "Category", "Animation" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_AddSelectedAssets_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "AddSelectedAssets", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x20020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_AddSelectedAssets_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_AddSelectedAssets_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_USkelotAnimCollection_AddSelectedAssets()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_AddSelectedAssets_Statics::FuncParams);
	}
	return ReturnFunction;
}
#endif // WITH_EDITOR
#if WITH_EDITOR
DEFINE_FUNCTION(USkelotAnimCollection::execAddSelectedAssets)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AddSelectedAssets();
	P_NATIVE_END;
}
#endif // WITH_EDITOR
// ********** End Class USkelotAnimCollection Function AddSelectedAssets ***************************

// ********** Begin Class USkelotAnimCollection Function FindAnimByName ****************************
struct Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName_Statics
{
	struct SkelotAnimCollection_eventFindAnimByName_Parms
	{
		FString ContainingName;
		UAnimSequenceBase* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|AnimCollection" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContainingName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ContainingName;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName_Statics::NewProp_ContainingName = { "ContainingName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotAnimCollection_eventFindAnimByName_Parms, ContainingName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContainingName_MetaData), NewProp_ContainingName_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotAnimCollection_eventFindAnimByName_Parms, ReturnValue), Z_Construct_UClass_UAnimSequenceBase_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName_Statics::NewProp_ContainingName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "FindAnimByName", Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName_Statics::SkelotAnimCollection_eventFindAnimByName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName_Statics::SkelotAnimCollection_eventFindAnimByName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotAnimCollection::execFindAnimByName)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ContainingName);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UAnimSequenceBase**)Z_Param__Result=P_THIS->FindAnimByName(Z_Param_ContainingName);
	P_NATIVE_END;
}
// ********** End Class USkelotAnimCollection Function FindAnimByName ******************************

// ********** Begin Class USkelotAnimCollection Function FindMeshByName ****************************
struct Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName_Statics
{
	struct SkelotAnimCollection_eventFindMeshByName_Parms
	{
		FString ContainingName;
		USkeletalMesh* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|AnimCollection" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContainingName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ContainingName;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName_Statics::NewProp_ContainingName = { "ContainingName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotAnimCollection_eventFindMeshByName_Parms, ContainingName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContainingName_MetaData), NewProp_ContainingName_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotAnimCollection_eventFindMeshByName_Parms, ReturnValue), Z_Construct_UClass_USkeletalMesh_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName_Statics::NewProp_ContainingName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "FindMeshByName", Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName_Statics::SkelotAnimCollection_eventFindMeshByName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName_Statics::SkelotAnimCollection_eventFindMeshByName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotAnimCollection::execFindMeshByName)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ContainingName);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(USkeletalMesh**)Z_Param__Result=P_THIS->FindMeshByName(Z_Param_ContainingName);
	P_NATIVE_END;
}
// ********** End Class USkelotAnimCollection Function FindMeshByName ******************************

// ********** Begin Class USkelotAnimCollection Function GetCurveNames *****************************
struct Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames_Statics
{
	struct SkelotAnimCollection_eventGetCurveNames_Parms
	{
		TArray<FName> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotAnimCollection_eventGetCurveNames_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "GetCurveNames", Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames_Statics::SkelotAnimCollection_eventGetCurveNames_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames_Statics::SkelotAnimCollection_eventGetCurveNames_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotAnimCollection::execGetCurveNames)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FName>*)Z_Param__Result=P_THIS->GetCurveNames();
	P_NATIVE_END;
}
// ********** End Class USkelotAnimCollection Function GetCurveNames *******************************

// ********** Begin Class USkelotAnimCollection Function GetRandomAnimSequence *********************
struct Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequence_Statics
{
	struct SkelotAnimCollection_eventGetRandomAnimSequence_Parms
	{
		UAnimSequenceBase* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|AnimCollection" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequence_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotAnimCollection_eventGetRandomAnimSequence_Parms, ReturnValue), Z_Construct_UClass_UAnimSequenceBase_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequence_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequence_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequence_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequence_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "GetRandomAnimSequence", Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequence_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequence_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequence_Statics::SkelotAnimCollection_eventGetRandomAnimSequence_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequence_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequence_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequence_Statics::SkelotAnimCollection_eventGetRandomAnimSequence_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequence()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequence_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotAnimCollection::execGetRandomAnimSequence)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UAnimSequenceBase**)Z_Param__Result=P_THIS->GetRandomAnimSequence();
	P_NATIVE_END;
}
// ********** End Class USkelotAnimCollection Function GetRandomAnimSequence ***********************

// ********** Begin Class USkelotAnimCollection Function GetRandomAnimSequenceFromStream ***********
struct Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream_Statics
{
	struct SkelotAnimCollection_eventGetRandomAnimSequenceFromStream_Parms
	{
		FRandomStream RandomSteam;
		UAnimSequenceBase* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|AnimCollection" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RandomSteam_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_RandomSteam;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream_Statics::NewProp_RandomSteam = { "RandomSteam", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotAnimCollection_eventGetRandomAnimSequenceFromStream_Parms, RandomSteam), Z_Construct_UScriptStruct_FRandomStream, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RandomSteam_MetaData), NewProp_RandomSteam_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotAnimCollection_eventGetRandomAnimSequenceFromStream_Parms, ReturnValue), Z_Construct_UClass_UAnimSequenceBase_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream_Statics::NewProp_RandomSteam,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "GetRandomAnimSequenceFromStream", Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream_Statics::SkelotAnimCollection_eventGetRandomAnimSequenceFromStream_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream_Statics::SkelotAnimCollection_eventGetRandomAnimSequenceFromStream_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotAnimCollection::execGetRandomAnimSequenceFromStream)
{
	P_GET_STRUCT_REF(FRandomStream,Z_Param_Out_RandomSteam);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UAnimSequenceBase**)Z_Param__Result=P_THIS->GetRandomAnimSequenceFromStream(Z_Param_Out_RandomSteam);
	P_NATIVE_END;
}
// ********** End Class USkelotAnimCollection Function GetRandomAnimSequenceFromStream *************

// ********** Begin Class USkelotAnimCollection Function GetRandomMesh *****************************
struct Z_Construct_UFunction_USkelotAnimCollection_GetRandomMesh_Statics
{
	struct SkelotAnimCollection_eventGetRandomMesh_Parms
	{
		USkeletalMesh* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|AnimCollection" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotAnimCollection_GetRandomMesh_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotAnimCollection_eventGetRandomMesh_Parms, ReturnValue), Z_Construct_UClass_USkeletalMesh_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotAnimCollection_GetRandomMesh_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_GetRandomMesh_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetRandomMesh_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_GetRandomMesh_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "GetRandomMesh", Z_Construct_UFunction_USkelotAnimCollection_GetRandomMesh_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetRandomMesh_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotAnimCollection_GetRandomMesh_Statics::SkelotAnimCollection_eventGetRandomMesh_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetRandomMesh_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_GetRandomMesh_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotAnimCollection_GetRandomMesh_Statics::SkelotAnimCollection_eventGetRandomMesh_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotAnimCollection_GetRandomMesh()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_GetRandomMesh_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotAnimCollection::execGetRandomMesh)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(USkeletalMesh**)Z_Param__Result=P_THIS->GetRandomMesh();
	P_NATIVE_END;
}
// ********** End Class USkelotAnimCollection Function GetRandomMesh *******************************

// ********** Begin Class USkelotAnimCollection Function GetRandomMeshFromStream *******************
struct Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream_Statics
{
	struct SkelotAnimCollection_eventGetRandomMeshFromStream_Parms
	{
		FRandomStream RandomSteam;
		USkeletalMesh* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|AnimCollection" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RandomSteam_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_RandomSteam;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream_Statics::NewProp_RandomSteam = { "RandomSteam", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotAnimCollection_eventGetRandomMeshFromStream_Parms, RandomSteam), Z_Construct_UScriptStruct_FRandomStream, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RandomSteam_MetaData), NewProp_RandomSteam_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotAnimCollection_eventGetRandomMeshFromStream_Parms, ReturnValue), Z_Construct_UClass_USkeletalMesh_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream_Statics::NewProp_RandomSteam,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "GetRandomMeshFromStream", Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream_Statics::SkelotAnimCollection_eventGetRandomMeshFromStream_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream_Statics::SkelotAnimCollection_eventGetRandomMeshFromStream_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotAnimCollection::execGetRandomMeshFromStream)
{
	P_GET_STRUCT_REF(FRandomStream,Z_Param_Out_RandomSteam);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(USkeletalMesh**)Z_Param__Result=P_THIS->GetRandomMeshFromStream(Z_Param_Out_RandomSteam);
	P_NATIVE_END;
}
// ********** End Class USkelotAnimCollection Function GetRandomMeshFromStream *********************

// ********** Begin Class USkelotAnimCollection Function GetValidBones *****************************
struct Z_Construct_UFunction_USkelotAnimCollection_GetValidBones_Statics
{
	struct SkelotAnimCollection_eventGetValidBones_Parms
	{
		TArray<FName> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_USkelotAnimCollection_GetValidBones_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_USkelotAnimCollection_GetValidBones_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotAnimCollection_eventGetValidBones_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotAnimCollection_GetValidBones_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_GetValidBones_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_GetValidBones_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetValidBones_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_GetValidBones_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "GetValidBones", Z_Construct_UFunction_USkelotAnimCollection_GetValidBones_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetValidBones_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotAnimCollection_GetValidBones_Statics::SkelotAnimCollection_eventGetValidBones_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_GetValidBones_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_GetValidBones_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotAnimCollection_GetValidBones_Statics::SkelotAnimCollection_eventGetValidBones_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotAnimCollection_GetValidBones()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_GetValidBones_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotAnimCollection::execGetValidBones)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FName>*)Z_Param__Result=P_THIS->GetValidBones();
	P_NATIVE_END;
}
// ********** End Class USkelotAnimCollection Function GetValidBones *******************************

// ********** Begin Class USkelotAnimCollection Function Meshes_ShouldBeExclude ********************
struct Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics
{
	struct FTopLevelAssetPath
	{
		FName PackageName;
		FName AssetName;
	};

	struct SkelotAnimCollection_eventMeshes_ShouldBeExclude_Parms
	{
		FAssetData AssetData;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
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
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::NewProp_AssetData = { "AssetData", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotAnimCollection_eventMeshes_ShouldBeExclude_Parms, AssetData), Z_Construct_UScriptStruct_FAssetData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AssetData_MetaData), NewProp_AssetData_MetaData) };
void Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SkelotAnimCollection_eventMeshes_ShouldBeExclude_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotAnimCollection_eventMeshes_ShouldBeExclude_Parms), &Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::NewProp_AssetData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "Meshes_ShouldBeExclude", Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::SkelotAnimCollection_eventMeshes_ShouldBeExclude_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::SkelotAnimCollection_eventMeshes_ShouldBeExclude_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotAnimCollection::execMeshes_ShouldBeExclude)
{
	P_GET_STRUCT_REF(FAssetData,Z_Param_Out_AssetData);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->Meshes_ShouldBeExclude(Z_Param_Out_AssetData);
	P_NATIVE_END;
}
// ********** End Class USkelotAnimCollection Function Meshes_ShouldBeExclude **********************

// ********** Begin Class USkelotAnimCollection Function Rebuild ***********************************
#if WITH_EDITOR
struct Z_Construct_UFunction_USkelotAnimCollection_Rebuild_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "Category", "Animation" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_Rebuild_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "Rebuild", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x20020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_Rebuild_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_Rebuild_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_USkelotAnimCollection_Rebuild()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_Rebuild_Statics::FuncParams);
	}
	return ReturnFunction;
}
#endif // WITH_EDITOR
#if WITH_EDITOR
DEFINE_FUNCTION(USkelotAnimCollection::execRebuild)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Rebuild();
	P_NATIVE_END;
}
#endif // WITH_EDITOR
// ********** End Class USkelotAnimCollection Function Rebuild *************************************

// ********** Begin Class USkelotAnimCollection Function RemoveInvalidAssets ***********************
#if WITH_EDITOR
struct Z_Construct_UFunction_USkelotAnimCollection_RemoveInvalidAssets_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "Category", "Animation" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_RemoveInvalidAssets_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "RemoveInvalidAssets", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x20020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_RemoveInvalidAssets_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_RemoveInvalidAssets_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_USkelotAnimCollection_RemoveInvalidAssets()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_RemoveInvalidAssets_Statics::FuncParams);
	}
	return ReturnFunction;
}
#endif // WITH_EDITOR
#if WITH_EDITOR
DEFINE_FUNCTION(USkelotAnimCollection::execRemoveInvalidAssets)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RemoveInvalidAssets();
	P_NATIVE_END;
}
#endif // WITH_EDITOR
// ********** End Class USkelotAnimCollection Function RemoveInvalidAssets *************************

// ********** Begin Class USkelotAnimCollection Function Sequences_ShouldBeExcluded ****************
struct Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics
{
	struct FTopLevelAssetPath
	{
		FName PackageName;
		FName AssetName;
	};

	struct SkelotAnimCollection_eventSequences_ShouldBeExcluded_Parms
	{
		FAssetData AssetData;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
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
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::NewProp_AssetData = { "AssetData", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotAnimCollection_eventSequences_ShouldBeExcluded_Parms, AssetData), Z_Construct_UScriptStruct_FAssetData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AssetData_MetaData), NewProp_AssetData_MetaData) };
void Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SkelotAnimCollection_eventSequences_ShouldBeExcluded_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotAnimCollection_eventSequences_ShouldBeExcluded_Parms), &Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::NewProp_AssetData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotAnimCollection, nullptr, "Sequences_ShouldBeExcluded", Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::SkelotAnimCollection_eventSequences_ShouldBeExcluded_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::SkelotAnimCollection_eventSequences_ShouldBeExcluded_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotAnimCollection::execSequences_ShouldBeExcluded)
{
	P_GET_STRUCT_REF(FAssetData,Z_Param_Out_AssetData);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->Sequences_ShouldBeExcluded(Z_Param_Out_AssetData);
	P_NATIVE_END;
}
// ********** End Class USkelotAnimCollection Function Sequences_ShouldBeExcluded ******************

// ********** Begin Class USkelotAnimCollection ****************************************************
void USkelotAnimCollection::StaticRegisterNativesUSkelotAnimCollection()
{
	UClass* Class = USkelotAnimCollection::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
#if WITH_EDITOR
		{ "AddAllAnimations", &USkelotAnimCollection::execAddAllAnimations },
		{ "AddAllCurves", &USkelotAnimCollection::execAddAllCurves },
		{ "AddAllMeshes", &USkelotAnimCollection::execAddAllMeshes },
		{ "AddSelectedAssets", &USkelotAnimCollection::execAddSelectedAssets },
#endif // WITH_EDITOR
		{ "FindAnimByName", &USkelotAnimCollection::execFindAnimByName },
		{ "FindMeshByName", &USkelotAnimCollection::execFindMeshByName },
		{ "GetCurveNames", &USkelotAnimCollection::execGetCurveNames },
		{ "GetRandomAnimSequence", &USkelotAnimCollection::execGetRandomAnimSequence },
		{ "GetRandomAnimSequenceFromStream", &USkelotAnimCollection::execGetRandomAnimSequenceFromStream },
		{ "GetRandomMesh", &USkelotAnimCollection::execGetRandomMesh },
		{ "GetRandomMeshFromStream", &USkelotAnimCollection::execGetRandomMeshFromStream },
		{ "GetValidBones", &USkelotAnimCollection::execGetValidBones },
		{ "Meshes_ShouldBeExclude", &USkelotAnimCollection::execMeshes_ShouldBeExclude },
#if WITH_EDITOR
		{ "Rebuild", &USkelotAnimCollection::execRebuild },
		{ "RemoveInvalidAssets", &USkelotAnimCollection::execRemoveInvalidAssets },
#endif // WITH_EDITOR
		{ "Sequences_ShouldBeExcluded", &USkelotAnimCollection::execSequences_ShouldBeExcluded },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_USkelotAnimCollection;
UClass* USkelotAnimCollection::GetPrivateStaticClass()
{
	using TClass = USkelotAnimCollection;
	if (!Z_Registration_Info_UClass_USkelotAnimCollection.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("SkelotAnimCollection"),
			Z_Registration_Info_UClass_USkelotAnimCollection.InnerSingleton,
			StaticRegisterNativesUSkelotAnimCollection,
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
	return Z_Registration_Info_UClass_USkelotAnimCollection.InnerSingleton;
}
UClass* Z_Construct_UClass_USkelotAnimCollection_NoRegister()
{
	return USkelotAnimCollection::GetPrivateStaticClass();
}
struct Z_Construct_UClass_USkelotAnimCollection_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n* data asset that generates and keeps animation data. typically you need one per skeleton.\n* #Note: animation sequences are generated at load time.\n\n*/" },
#endif
		{ "IncludePath", "SkelotAnimCollection.h" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* data asset that generates and keeps animation data. typically you need one per skeleton.\n* #Note: animation sequences are generated at load time." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skeleton_MetaData[] = {
		{ "Category", "Animation" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RefPoseOverrideMesh_MetaData[] = {
		{ "Category", "Animation" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Sequences_MetaData[] = {
		{ "Category", "Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
		{ "TitleProperty", "{Sequence}" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BonesToCache_MetaData[] = {
		{ "Category", "Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//bones that we need their transform be available on memory. for attaching, sockets, ...\n" },
#endif
		{ "GetOptions", "GetValidBones" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "bones that we need their transform be available on memory. for attaching, sockets, ..." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Meshes_MetaData[] = {
		{ "Category", "Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Skeletal Meshes that need to be rendered by Skelot. (Custom Bone Index Buffer will be generated for them)\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
		{ "TitleProperty", "{Mesh}" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Skeletal Meshes that need to be rendered by Skelot. (Custom Bone Index Buffer will be generated for them)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bExtractRootMotion_MetaData[] = {
		{ "Category", "Animation" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bCachePhysicsAssetBones_MetaData[] = {
		{ "Category", "Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\n" },
#endif
		{ "DisplayAfter", "BonesToCache" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bHighPrecision_MetaData[] = {
		{ "Category", "Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//true if animation data should be kept as float32 instead of float16, with low precision you may see jitter in places like fingers\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "true if animation data should be kept as float32 instead of float16, with low precision you may see jitter in places like fingers" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bDisableRetargeting_MetaData[] = {
		{ "Category", "Animation" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bDontGenerateBounds_MetaData[] = {
		{ "Category", "Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//generating bounding box for all animation frames may take up too much memory. if set to true uses biggest bound generated from all sequences. See also Skelot.DrawInstanceBounds 1\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "generating bounding box for all animation frames may take up too much memory. if set to true uses biggest bound generated from all sequences. See also Skelot.DrawInstanceBounds 1" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RenderBoneCount_MetaData[] = {
		{ "Category", "Info" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimationBoneCount_MetaData[] = {
		{ "Category", "Info" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TotalFrameCount_MetaData[] = {
		{ "Category", "Info" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrameCountSequences_MetaData[] = {
		{ "Category", "Info" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//number of pose generated for sequences\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "number of pose generated for sequences" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TotalAnimationBufferSize_MetaData[] = {
		{ "Category", "Info" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//VRAM taken for animations\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "VRAM taken for animations" },
#endif
		{ "Units", "Bytes" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TotalMeshBonesBufferSize_MetaData[] = {
		{ "Category", "Info" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//VRAM taken for custom bone indices\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "VRAM taken for custom bone indices" },
#endif
		{ "Units", "Bytes" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxTransitionPose_MetaData[] = {
		{ "Category", "Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//number of animation frames to be reserved for transitions. Transitions are generated and stored when requested. \n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "number of animation frames to be reserved for transitions. Transitions are generated and stored when requested." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxDynamicPose_MetaData[] = {
		{ "Category", "Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//number of animation frames to be reserved for dynamic instances\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "number of animation frames to be reserved for dynamic instances" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ForbiddenNotifies_MetaData[] = {
		{ "Category", "Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//following AnimNotifies won't be captured. (UAnimNotify_PlaySound, UAnimNotify_PlayNiagaraEffect and Name Only notification are converted to Skelot version by default)\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "following AnimNotifies won't be captured. (UAnimNotify_PlaySound, UAnimNotify_PlayNiagaraEffect and Name Only notification are converted to Skelot version by default)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurvesToCache_MetaData[] = {
		{ "Category", "Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//animation curves to be sampled and stored in VRAM. value can be sampled by GetCurveValue() Material Function.\n" },
#endif
		{ "GetOptions", "GetCurveNames" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "animation curves to be sampled and stored in VRAM. value can be sampled by GetCurveValue() Material Function." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LastEditId_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NumTransitionFrameAllocated_MetaData[] = {
		{ "Category", "Info" },
		{ "ModuleRelativePath", "Public/SkelotAnimCollection.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Skeleton;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RefPoseOverrideMesh;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Sequences_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Sequences;
	static const UECodeGen_Private::FNamePropertyParams NewProp_BonesToCache_ElementProp;
	static const UECodeGen_Private::FSetPropertyParams NewProp_BonesToCache;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Meshes_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Meshes;
	static void NewProp_bExtractRootMotion_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bExtractRootMotion;
	static void NewProp_bCachePhysicsAssetBones_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCachePhysicsAssetBones;
	static void NewProp_bHighPrecision_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bHighPrecision;
	static void NewProp_bDisableRetargeting_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bDisableRetargeting;
	static void NewProp_bDontGenerateBounds_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bDontGenerateBounds;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RenderBoneCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AnimationBoneCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TotalFrameCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FrameCountSequences;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TotalAnimationBufferSize;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TotalMeshBonesBufferSize;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxTransitionPose;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxDynamicPose;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ForbiddenNotifies_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ForbiddenNotifies;
	static const UECodeGen_Private::FNamePropertyParams NewProp_CurvesToCache_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_CurvesToCache;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LastEditId;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NumTransitionFrameAllocated;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
#if WITH_EDITOR
		{ &Z_Construct_UFunction_USkelotAnimCollection_AddAllAnimations, "AddAllAnimations" }, // 1829045743
		{ &Z_Construct_UFunction_USkelotAnimCollection_AddAllCurves, "AddAllCurves" }, // 1707860031
		{ &Z_Construct_UFunction_USkelotAnimCollection_AddAllMeshes, "AddAllMeshes" }, // 2807262945
		{ &Z_Construct_UFunction_USkelotAnimCollection_AddSelectedAssets, "AddSelectedAssets" }, // 906860099
#endif // WITH_EDITOR
		{ &Z_Construct_UFunction_USkelotAnimCollection_FindAnimByName, "FindAnimByName" }, // 252004292
		{ &Z_Construct_UFunction_USkelotAnimCollection_FindMeshByName, "FindMeshByName" }, // 3804630308
		{ &Z_Construct_UFunction_USkelotAnimCollection_GetCurveNames, "GetCurveNames" }, // 2644557965
		{ &Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequence, "GetRandomAnimSequence" }, // 2473578056
		{ &Z_Construct_UFunction_USkelotAnimCollection_GetRandomAnimSequenceFromStream, "GetRandomAnimSequenceFromStream" }, // 226143738
		{ &Z_Construct_UFunction_USkelotAnimCollection_GetRandomMesh, "GetRandomMesh" }, // 2722584360
		{ &Z_Construct_UFunction_USkelotAnimCollection_GetRandomMeshFromStream, "GetRandomMeshFromStream" }, // 992772091
		{ &Z_Construct_UFunction_USkelotAnimCollection_GetValidBones, "GetValidBones" }, // 2014670017
		{ &Z_Construct_UFunction_USkelotAnimCollection_Meshes_ShouldBeExclude, "Meshes_ShouldBeExclude" }, // 2759449335
#if WITH_EDITOR
		{ &Z_Construct_UFunction_USkelotAnimCollection_Rebuild, "Rebuild" }, // 410087542
		{ &Z_Construct_UFunction_USkelotAnimCollection_RemoveInvalidAssets, "RemoveInvalidAssets" }, // 1859125892
#endif // WITH_EDITOR
		{ &Z_Construct_UFunction_USkelotAnimCollection_Sequences_ShouldBeExcluded, "Sequences_ShouldBeExcluded" }, // 2989805160
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USkelotAnimCollection>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_Skeleton = { "Skeleton", nullptr, (EPropertyFlags)0x0114000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, Skeleton), Z_Construct_UClass_USkeleton_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skeleton_MetaData), NewProp_Skeleton_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_RefPoseOverrideMesh = { "RefPoseOverrideMesh", nullptr, (EPropertyFlags)0x0114000000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, RefPoseOverrideMesh), Z_Construct_UClass_USkeletalMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RefPoseOverrideMesh_MetaData), NewProp_RefPoseOverrideMesh_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_Sequences_Inner = { "Sequences", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSkelotSequenceDef, METADATA_PARAMS(0, nullptr) }; // 670515239
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_Sequences = { "Sequences", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, Sequences), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Sequences_MetaData), NewProp_Sequences_MetaData) }; // 670515239
const UECodeGen_Private::FNamePropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_BonesToCache_ElementProp = { "BonesToCache", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FSetPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_BonesToCache = { "BonesToCache", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Set, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, BonesToCache), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BonesToCache_MetaData), NewProp_BonesToCache_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_Meshes_Inner = { "Meshes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSkelotMeshDef, METADATA_PARAMS(0, nullptr) }; // 3168847712
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_Meshes = { "Meshes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, Meshes), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Meshes_MetaData), NewProp_Meshes_MetaData) }; // 3168847712
void Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bExtractRootMotion_SetBit(void* Obj)
{
	((USkelotAnimCollection*)Obj)->bExtractRootMotion = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bExtractRootMotion = { "bExtractRootMotion", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(USkelotAnimCollection), &Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bExtractRootMotion_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bExtractRootMotion_MetaData), NewProp_bExtractRootMotion_MetaData) };
void Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bCachePhysicsAssetBones_SetBit(void* Obj)
{
	((USkelotAnimCollection*)Obj)->bCachePhysicsAssetBones = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bCachePhysicsAssetBones = { "bCachePhysicsAssetBones", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(USkelotAnimCollection), &Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bCachePhysicsAssetBones_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bCachePhysicsAssetBones_MetaData), NewProp_bCachePhysicsAssetBones_MetaData) };
void Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bHighPrecision_SetBit(void* Obj)
{
	((USkelotAnimCollection*)Obj)->bHighPrecision = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bHighPrecision = { "bHighPrecision", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(USkelotAnimCollection), &Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bHighPrecision_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bHighPrecision_MetaData), NewProp_bHighPrecision_MetaData) };
void Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bDisableRetargeting_SetBit(void* Obj)
{
	((USkelotAnimCollection*)Obj)->bDisableRetargeting = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bDisableRetargeting = { "bDisableRetargeting", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(USkelotAnimCollection), &Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bDisableRetargeting_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bDisableRetargeting_MetaData), NewProp_bDisableRetargeting_MetaData) };
void Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bDontGenerateBounds_SetBit(void* Obj)
{
	((USkelotAnimCollection*)Obj)->bDontGenerateBounds = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bDontGenerateBounds = { "bDontGenerateBounds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(USkelotAnimCollection), &Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bDontGenerateBounds_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bDontGenerateBounds_MetaData), NewProp_bDontGenerateBounds_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_RenderBoneCount = { "RenderBoneCount", nullptr, (EPropertyFlags)0x0010000000022001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, RenderBoneCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RenderBoneCount_MetaData), NewProp_RenderBoneCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_AnimationBoneCount = { "AnimationBoneCount", nullptr, (EPropertyFlags)0x0010000000022001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, AnimationBoneCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimationBoneCount_MetaData), NewProp_AnimationBoneCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_TotalFrameCount = { "TotalFrameCount", nullptr, (EPropertyFlags)0x0010000000022001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, TotalFrameCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TotalFrameCount_MetaData), NewProp_TotalFrameCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_FrameCountSequences = { "FrameCountSequences", nullptr, (EPropertyFlags)0x0010000000022001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, FrameCountSequences), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameCountSequences_MetaData), NewProp_FrameCountSequences_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_TotalAnimationBufferSize = { "TotalAnimationBufferSize", nullptr, (EPropertyFlags)0x0010000000022001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, TotalAnimationBufferSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TotalAnimationBufferSize_MetaData), NewProp_TotalAnimationBufferSize_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_TotalMeshBonesBufferSize = { "TotalMeshBonesBufferSize", nullptr, (EPropertyFlags)0x0010000000022001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, TotalMeshBonesBufferSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TotalMeshBonesBufferSize_MetaData), NewProp_TotalMeshBonesBufferSize_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_MaxTransitionPose = { "MaxTransitionPose", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, MaxTransitionPose), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxTransitionPose_MetaData), NewProp_MaxTransitionPose_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_MaxDynamicPose = { "MaxDynamicPose", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, MaxDynamicPose), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxDynamicPose_MetaData), NewProp_MaxDynamicPose_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_ForbiddenNotifies_Inner = { "ForbiddenNotifies", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UClass, Z_Construct_UClass_UAnimNotify_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_ForbiddenNotifies = { "ForbiddenNotifies", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, ForbiddenNotifies), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ForbiddenNotifies_MetaData), NewProp_ForbiddenNotifies_MetaData) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_CurvesToCache_Inner = { "CurvesToCache", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_CurvesToCache = { "CurvesToCache", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, CurvesToCache), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurvesToCache_MetaData), NewProp_CurvesToCache_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_LastEditId = { "LastEditId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, LastEditId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LastEditId_MetaData), NewProp_LastEditId_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_NumTransitionFrameAllocated = { "NumTransitionFrameAllocated", nullptr, (EPropertyFlags)0x0010000000022001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotAnimCollection, NumTransitionFrameAllocated), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NumTransitionFrameAllocated_MetaData), NewProp_NumTransitionFrameAllocated_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_USkelotAnimCollection_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_Skeleton,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_RefPoseOverrideMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_Sequences_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_Sequences,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_BonesToCache_ElementProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_BonesToCache,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_Meshes_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_Meshes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bExtractRootMotion,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bCachePhysicsAssetBones,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bHighPrecision,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bDisableRetargeting,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_bDontGenerateBounds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_RenderBoneCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_AnimationBoneCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_TotalFrameCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_FrameCountSequences,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_TotalAnimationBufferSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_TotalMeshBonesBufferSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_MaxTransitionPose,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_MaxDynamicPose,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_ForbiddenNotifies_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_ForbiddenNotifies,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_CurvesToCache_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_CurvesToCache,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_LastEditId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotAnimCollection_Statics::NewProp_NumTransitionFrameAllocated,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotAnimCollection_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_USkelotAnimCollection_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDataAsset,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotAnimCollection_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USkelotAnimCollection_Statics::ClassParams = {
	&USkelotAnimCollection::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_USkelotAnimCollection_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_USkelotAnimCollection_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotAnimCollection_Statics::Class_MetaDataParams), Z_Construct_UClass_USkelotAnimCollection_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USkelotAnimCollection()
{
	if (!Z_Registration_Info_UClass_USkelotAnimCollection.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USkelotAnimCollection.OuterSingleton, Z_Construct_UClass_USkelotAnimCollection_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USkelotAnimCollection.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(USkelotAnimCollection);
IMPLEMENT_FSTRUCTUREDARCHIVE_SERIALIZER(USkelotAnimCollection)
// ********** End Class USkelotAnimCollection ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h__Script_Skelot_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FSkelotAnimNotifyDesc::StaticStruct, Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics::NewStructOps, TEXT("SkelotAnimNotifyDesc"), &Z_Registration_Info_UScriptStruct_FSkelotAnimNotifyDesc, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSkelotAnimNotifyDesc), 1516686527U) },
		{ FSkelotSequenceDef::StaticStruct, Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics::NewStructOps, TEXT("SkelotSequenceDef"), &Z_Registration_Info_UScriptStruct_FSkelotSequenceDef, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSkelotSequenceDef), 670515239U) },
		{ FSkelotMeshDef::StaticStruct, Z_Construct_UScriptStruct_FSkelotMeshDef_Statics::NewStructOps, TEXT("SkelotMeshDef"), &Z_Registration_Info_UScriptStruct_FSkelotMeshDef, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSkelotMeshDef), 3168847712U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USkelotAnimCollection, USkelotAnimCollection::StaticClass, TEXT("USkelotAnimCollection"), &Z_Registration_Info_UClass_USkelotAnimCollection, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USkelotAnimCollection), 1002475101U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h__Script_Skelot_2056478754(TEXT("/Script/Skelot"),
	Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h__Script_Skelot_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h__Script_Skelot_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h__Script_Skelot_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h__Script_Skelot_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
