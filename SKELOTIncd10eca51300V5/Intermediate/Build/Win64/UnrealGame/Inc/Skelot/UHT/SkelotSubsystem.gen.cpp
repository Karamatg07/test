// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkelotSubsystem.h"
#include "Components/SkeletalMeshComponent.h"
#include "SkelotWorldBase.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeSkelotSubsystem() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FTransform();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector4f();
ENGINE_API UClass* Z_Construct_UClass_UActorComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
ENGINE_API UClass* Z_Construct_UClass_USkeletalMesh_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USkeletalMeshComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UWorldSubsystem();
SKELOT_API UClass* Z_Construct_UClass_ASkelotWorld_NoRegister();
SKELOT_API UClass* Z_Construct_UClass_USkelotAnimCollection_NoRegister();
SKELOT_API UClass* Z_Construct_UClass_USkelotFunctionLib();
SKELOT_API UClass* Z_Construct_UClass_USkelotFunctionLib_NoRegister();
SKELOT_API UClass* Z_Construct_UClass_USkelotRenderParams_NoRegister();
SKELOT_API UClass* Z_Construct_UClass_USkelotWorldSubsystem();
SKELOT_API UClass* Z_Construct_UClass_USkelotWorldSubsystem_NoRegister();
SKELOT_API UEnum* Z_Construct_UEnum_Skelot_ESkelotValidity();
SKELOT_API UFunction* Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotAnimPlayParams();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceHandle();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc();
UPackage* Z_Construct_UPackage__Script_Skelot();
// ********** End Cross Module References **********************************************************

// ********** Begin Class USkelotWorldSubsystem Function GetSingleton ******************************
struct Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton_Statics
{
	struct SkelotWorldSubsystem_eventGetSingleton_Parms
	{
		const UObject* WorldContextObject;
		ASkelotWorld* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "CompactNodeTitle", "Skelot Singleton" },
		{ "Keywords", "Get Skelot World" },
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventGetSingleton_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventGetSingleton_Parms, ReturnValue), Z_Construct_UClass_ASkelotWorld_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "GetSingleton", Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton_Statics::SkelotWorldSubsystem_eventGetSingleton_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton_Statics::SkelotWorldSubsystem_eventGetSingleton_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execGetSingleton)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ASkelotWorld**)Z_Param__Result=USkelotWorldSubsystem::GetSingleton(Z_Param_WorldContextObject);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function GetSingleton ********************************

// ********** Begin Class USkelotWorldSubsystem Function SetRootMotionParams ***********************
struct Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics
{
	struct SkelotWorldSubsystem_eventSetRootMotionParams_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		bool bExtractRootMotion;
		bool bApplyRootMotion;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Misc" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static void NewProp_bExtractRootMotion_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bExtractRootMotion;
	static void NewProp_bApplyRootMotion_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bApplyRootMotion;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSetRootMotionParams_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSetRootMotionParams_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
void Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::NewProp_bExtractRootMotion_SetBit(void* Obj)
{
	((SkelotWorldSubsystem_eventSetRootMotionParams_Parms*)Obj)->bExtractRootMotion = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::NewProp_bExtractRootMotion = { "bExtractRootMotion", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotWorldSubsystem_eventSetRootMotionParams_Parms), &Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::NewProp_bExtractRootMotion_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::NewProp_bApplyRootMotion_SetBit(void* Obj)
{
	((SkelotWorldSubsystem_eventSetRootMotionParams_Parms*)Obj)->bApplyRootMotion = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::NewProp_bApplyRootMotion = { "bApplyRootMotion", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotWorldSubsystem_eventSetRootMotionParams_Parms), &Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::NewProp_bApplyRootMotion_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::NewProp_bExtractRootMotion,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::NewProp_bApplyRootMotion,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SetRootMotionParams", Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::SkelotWorldSubsystem_eventSetRootMotionParams_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::SkelotWorldSubsystem_eventSetRootMotionParams_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSetRootMotionParams)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_UBOOL(Z_Param_bExtractRootMotion);
	P_GET_UBOOL(Z_Param_bApplyRootMotion);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::SetRootMotionParams(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_bExtractRootMotion,Z_Param_bApplyRootMotion);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SetRootMotionParams *************************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_AttachAllMeshGroups ****************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_AttachAllMeshGroups_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Utils" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_AttachAllMeshGroups_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_AttachAllMeshGroups_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups_Statics::NewProp_Handle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_AttachAllMeshGroups", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups_Statics::SkelotWorldSubsystem_eventSkelot_AttachAllMeshGroups_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups_Statics::SkelotWorldSubsystem_eventSkelot_AttachAllMeshGroups_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_AttachAllMeshGroups)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::Skelot_AttachAllMeshGroups(Z_Param_WorldContextObject,Z_Param_Handle);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_AttachAllMeshGroups ******************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_AttachMesh *************************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_AttachMesh_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		const USkeletalMesh* Mesh;
		FName OrName;
		int32 OrIndex;
		bool bAttach;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Render" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n//either Mesh|OrName|OrIndex must be valid\n" },
#endif
		{ "CPP_Default_bAttach", "true" },
		{ "CPP_Default_OrIndex", "-1" },
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "either Mesh|OrName|OrIndex must be valid" },
#endif
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mesh_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Mesh;
	static const UECodeGen_Private::FNamePropertyParams NewProp_OrName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_OrIndex;
	static void NewProp_bAttach_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAttach;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_AttachMesh_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_AttachMesh_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_Mesh = { "Mesh", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_AttachMesh_Parms, Mesh), Z_Construct_UClass_USkeletalMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mesh_MetaData), NewProp_Mesh_MetaData) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_OrName = { "OrName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_AttachMesh_Parms, OrName), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_OrIndex = { "OrIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_AttachMesh_Parms, OrIndex), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_bAttach_SetBit(void* Obj)
{
	((SkelotWorldSubsystem_eventSkelot_AttachMesh_Parms*)Obj)->bAttach = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_bAttach = { "bAttach", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotWorldSubsystem_eventSkelot_AttachMesh_Parms), &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_bAttach_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SkelotWorldSubsystem_eventSkelot_AttachMesh_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotWorldSubsystem_eventSkelot_AttachMesh_Parms), &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_Mesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_OrName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_OrIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_bAttach,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_AttachMesh", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::SkelotWorldSubsystem_eventSkelot_AttachMesh_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::SkelotWorldSubsystem_eventSkelot_AttachMesh_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_AttachMesh)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_OBJECT(USkeletalMesh,Z_Param_Mesh);
	P_GET_PROPERTY(FNameProperty,Z_Param_OrName);
	P_GET_PROPERTY(FIntProperty,Z_Param_OrIndex);
	P_GET_UBOOL(Z_Param_bAttach);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=USkelotWorldSubsystem::Skelot_AttachMesh(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_Mesh,Z_Param_OrName,Z_Param_OrIndex,Z_Param_bAttach);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_AttachMesh ***************************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_AttachMeshes ***********************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_AttachMeshes_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		TArray<USkeletalMesh*> Meshes;
		bool bAttach;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Render" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "CPP_Default_bAttach", "true" },
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Meshes_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Meshes_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Meshes;
	static void NewProp_bAttach_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAttach;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_AttachMeshes_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_AttachMeshes_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::NewProp_Meshes_Inner = { "Meshes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_USkeletalMesh_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::NewProp_Meshes = { "Meshes", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_AttachMeshes_Parms, Meshes), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Meshes_MetaData), NewProp_Meshes_MetaData) };
void Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::NewProp_bAttach_SetBit(void* Obj)
{
	((SkelotWorldSubsystem_eventSkelot_AttachMeshes_Parms*)Obj)->bAttach = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::NewProp_bAttach = { "bAttach", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotWorldSubsystem_eventSkelot_AttachMeshes_Parms), &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::NewProp_bAttach_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::NewProp_Meshes_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::NewProp_Meshes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::NewProp_bAttach,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_AttachMeshes", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::SkelotWorldSubsystem_eventSkelot_AttachMeshes_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::SkelotWorldSubsystem_eventSkelot_AttachMeshes_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_AttachMeshes)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_TARRAY_REF(USkeletalMesh*,Z_Param_Out_Meshes);
	P_GET_UBOOL(Z_Param_bAttach);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::Skelot_AttachMeshes(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_Out_Meshes,Z_Param_bAttach);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_AttachMeshes *************************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_AttachRandomhMeshByGroup ***********
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_AttachRandomhMeshByGroup_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		FName GroupName;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Utils" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FNamePropertyParams NewProp_GroupName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_AttachRandomhMeshByGroup_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_AttachRandomhMeshByGroup_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::NewProp_GroupName = { "GroupName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_AttachRandomhMeshByGroup_Parms, GroupName), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::NewProp_GroupName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_AttachRandomhMeshByGroup", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::SkelotWorldSubsystem_eventSkelot_AttachRandomhMeshByGroup_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::SkelotWorldSubsystem_eventSkelot_AttachRandomhMeshByGroup_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_AttachRandomhMeshByGroup)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_PROPERTY(FNameProperty,Z_Param_GroupName);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::Skelot_AttachRandomhMeshByGroup(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_GroupName);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_AttachRandomhMeshByGroup *************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_ClearTimer *************************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_ClearTimer_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Misc" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_ClearTimer_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_ClearTimer_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer_Statics::NewProp_Handle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_ClearTimer", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer_Statics::SkelotWorldSubsystem_eventSkelot_ClearTimer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer_Statics::SkelotWorldSubsystem_eventSkelot_ClearTimer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_ClearTimer)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::Skelot_ClearTimer(Z_Param_WorldContextObject,Z_Param_Handle);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_ClearTimer ***************************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_CreateInstance *********************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_CreateInstance_Parms
	{
		const UObject* WorldContextObject;
		FTransform Transform;
		USkelotRenderParams* RenderParams;
		UObject* UserObject;
		FSkelotInstanceHandle ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "Transform" },
		{ "Category", "Skelot|Instance" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Transform_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Transform;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RenderParams;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_UserObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_CreateInstance_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::NewProp_Transform = { "Transform", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_CreateInstance_Parms, Transform), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Transform_MetaData), NewProp_Transform_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::NewProp_RenderParams = { "RenderParams", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_CreateInstance_Parms, RenderParams), Z_Construct_UClass_USkelotRenderParams_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::NewProp_UserObject = { "UserObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_CreateInstance_Parms, UserObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_CreateInstance_Parms, ReturnValue), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::NewProp_Transform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::NewProp_RenderParams,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::NewProp_UserObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_CreateInstance", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::SkelotWorldSubsystem_eventSkelot_CreateInstance_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C22401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::SkelotWorldSubsystem_eventSkelot_CreateInstance_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_CreateInstance)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT_REF(FTransform,Z_Param_Out_Transform);
	P_GET_OBJECT(USkelotRenderParams,Z_Param_RenderParams);
	P_GET_OBJECT(UObject,Z_Param_UserObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FSkelotInstanceHandle*)Z_Param__Result=USkelotWorldSubsystem::Skelot_CreateInstance(Z_Param_WorldContextObject,Z_Param_Out_Transform,Z_Param_RenderParams,Z_Param_UserObject);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_CreateInstance ***********************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_CreateInstanceAttached *************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_CreateInstanceAttached_Parms
	{
		const UObject* WorldContextObject;
		USkelotRenderParams* RenderParams;
		FSkelotInstanceHandle Parent;
		FName SocketOrBoneName;
		FTransform ReletiveTransform;
		FSkelotInstanceHandle ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "ReletiveTransform" },
		{ "Category", "Skelot|Instance" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReletiveTransform_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RenderParams;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Parent;
	static const UECodeGen_Private::FNamePropertyParams NewProp_SocketOrBoneName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReletiveTransform;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_CreateInstanceAttached_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::NewProp_RenderParams = { "RenderParams", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_CreateInstanceAttached_Parms, RenderParams), Z_Construct_UClass_USkelotRenderParams_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::NewProp_Parent = { "Parent", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_CreateInstanceAttached_Parms, Parent), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::NewProp_SocketOrBoneName = { "SocketOrBoneName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_CreateInstanceAttached_Parms, SocketOrBoneName), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::NewProp_ReletiveTransform = { "ReletiveTransform", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_CreateInstanceAttached_Parms, ReletiveTransform), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReletiveTransform_MetaData), NewProp_ReletiveTransform_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_CreateInstanceAttached_Parms, ReturnValue), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::NewProp_RenderParams,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::NewProp_Parent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::NewProp_SocketOrBoneName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::NewProp_ReletiveTransform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_CreateInstanceAttached", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::SkelotWorldSubsystem_eventSkelot_CreateInstanceAttached_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C22401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::SkelotWorldSubsystem_eventSkelot_CreateInstanceAttached_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_CreateInstanceAttached)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_OBJECT(USkelotRenderParams,Z_Param_RenderParams);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Parent);
	P_GET_PROPERTY(FNameProperty,Z_Param_SocketOrBoneName);
	P_GET_STRUCT_REF(FTransform,Z_Param_Out_ReletiveTransform);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FSkelotInstanceHandle*)Z_Param__Result=USkelotWorldSubsystem::Skelot_CreateInstanceAttached(Z_Param_WorldContextObject,Z_Param_RenderParams,Z_Param_Parent,Z_Param_SocketOrBoneName,Z_Param_Out_ReletiveTransform);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_CreateInstanceAttached ***************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_DestroyInstance ********************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_DestroyInstance_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Instance" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_DestroyInstance_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_DestroyInstance_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance_Statics::NewProp_Handle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_DestroyInstance", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance_Statics::SkelotWorldSubsystem_eventSkelot_DestroyInstance_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance_Statics::SkelotWorldSubsystem_eventSkelot_DestroyInstance_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_DestroyInstance)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::Skelot_DestroyInstance(Z_Param_WorldContextObject,Z_Param_Handle);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_DestroyInstance **********************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_DestroyInstances *******************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_DestroyInstances_Parms
	{
		const UObject* WorldContextObject;
		TArray<FSkelotInstanceHandle> Handles;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Instance" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Handles_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handles_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Handles;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_DestroyInstances_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::NewProp_Handles_Inner = { "Handles", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::NewProp_Handles = { "Handles", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_DestroyInstances_Parms, Handles), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Handles_MetaData), NewProp_Handles_MetaData) }; // 3790922376
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::NewProp_Handles_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::NewProp_Handles,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_DestroyInstances", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::SkelotWorldSubsystem_eventSkelot_DestroyInstances_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::SkelotWorldSubsystem_eventSkelot_DestroyInstances_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_DestroyInstances)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_TARRAY_REF(FSkelotInstanceHandle,Z_Param_Out_Handles);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::Skelot_DestroyInstances(Z_Param_WorldContextObject,Z_Param_Out_Handles);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_DestroyInstances *********************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_DetachMeshes ***********************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_DetachMeshes_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Render" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//detach all the meshes from the specified instance\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "detach all the meshes from the specified instance" },
#endif
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_DetachMeshes_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_DetachMeshes_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes_Statics::NewProp_Handle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_DetachMeshes", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes_Statics::SkelotWorldSubsystem_eventSkelot_DetachMeshes_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes_Statics::SkelotWorldSubsystem_eventSkelot_DetachMeshes_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_DetachMeshes)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::Skelot_DetachMeshes(Z_Param_WorldContextObject,Z_Param_Handle);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_DetachMeshes *************************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_GetAllHandles **********************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_GetAllHandles_Parms
	{
		const UObject* WorldContextObject;
		TArray<FSkelotInstanceHandle> Handles;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Utils" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n//returns all the valid instance handles\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "returns all the valid instance handles" },
#endif
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handles_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Handles;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_GetAllHandles_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::NewProp_Handles_Inner = { "Handles", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::NewProp_Handles = { "Handles", nullptr, (EPropertyFlags)0x0010000008000180, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_GetAllHandles_Parms, Handles), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::NewProp_Handles_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::NewProp_Handles,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_GetAllHandles", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::SkelotWorldSubsystem_eventSkelot_GetAllHandles_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::SkelotWorldSubsystem_eventSkelot_GetAllHandles_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_GetAllHandles)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_TARRAY_REF(FSkelotInstanceHandle,Z_Param_Out_Handles);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::Skelot_GetAllHandles(Z_Param_WorldContextObject,Z_Param_Out_Handles);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_GetAllHandles ************************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_GetAnimCollection ******************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_GetAnimCollection_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		USkelotAnimCollection* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_GetAnimCollection_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_GetAnimCollection_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_GetAnimCollection_Parms, ReturnValue), Z_Construct_UClass_USkelotAnimCollection_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_GetAnimCollection", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::SkelotWorldSubsystem_eventSkelot_GetAnimCollection_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::SkelotWorldSubsystem_eventSkelot_GetAnimCollection_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_GetAnimCollection)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(USkelotAnimCollection**)Z_Param__Result=USkelotWorldSubsystem::Skelot_GetAnimCollection(Z_Param_WorldContextObject,Z_Param_Handle);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_GetAnimCollection ********************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_GetCustomDataFloat *****************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_GetCustomDataFloat_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		int32 FloatIndex;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Render" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "CPP_Default_FloatIndex", "0" },
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FloatIndex;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_GetCustomDataFloat_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_GetCustomDataFloat_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::NewProp_FloatIndex = { "FloatIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_GetCustomDataFloat_Parms, FloatIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_GetCustomDataFloat_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::NewProp_FloatIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_GetCustomDataFloat", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::SkelotWorldSubsystem_eventSkelot_GetCustomDataFloat_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::SkelotWorldSubsystem_eventSkelot_GetCustomDataFloat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_GetCustomDataFloat)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_PROPERTY(FIntProperty,Z_Param_FloatIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=USkelotWorldSubsystem::Skelot_GetCustomDataFloat(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_FloatIndex);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_GetCustomDataFloat *******************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_PlayAnimation **********************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_PlayAnimation_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		FSkelotAnimPlayParams Params;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Params_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Params;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_PlayAnimation_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_PlayAnimation_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::NewProp_Params = { "Params", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_PlayAnimation_Parms, Params), Z_Construct_UScriptStruct_FSkelotAnimPlayParams, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Params_MetaData), NewProp_Params_MetaData) }; // 806138256
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_PlayAnimation_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::NewProp_Params,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_PlayAnimation", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::SkelotWorldSubsystem_eventSkelot_PlayAnimation_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::SkelotWorldSubsystem_eventSkelot_PlayAnimation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_PlayAnimation)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_STRUCT_REF(FSkelotAnimPlayParams,Z_Param_Out_Params);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=USkelotWorldSubsystem::Skelot_PlayAnimation(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_Out_Params);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_PlayAnimation ************************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_RemoveInvalidHandles ***************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_RemoveInvalidHandles_Parms
	{
		const UObject* WorldContextObject;
		bool bMaintainOrder;
		TArray<FSkelotInstanceHandle> Handles;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Utils" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static void NewProp_bMaintainOrder_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bMaintainOrder;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handles_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Handles;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_RemoveInvalidHandles_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
void Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::NewProp_bMaintainOrder_SetBit(void* Obj)
{
	((SkelotWorldSubsystem_eventSkelot_RemoveInvalidHandles_Parms*)Obj)->bMaintainOrder = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::NewProp_bMaintainOrder = { "bMaintainOrder", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotWorldSubsystem_eventSkelot_RemoveInvalidHandles_Parms), &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::NewProp_bMaintainOrder_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::NewProp_Handles_Inner = { "Handles", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::NewProp_Handles = { "Handles", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_RemoveInvalidHandles_Parms, Handles), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::NewProp_bMaintainOrder,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::NewProp_Handles_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::NewProp_Handles,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_RemoveInvalidHandles", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::SkelotWorldSubsystem_eventSkelot_RemoveInvalidHandles_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::SkelotWorldSubsystem_eventSkelot_RemoveInvalidHandles_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_RemoveInvalidHandles)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_UBOOL(Z_Param_bMaintainOrder);
	P_GET_TARRAY_REF(FSkelotInstanceHandle,Z_Param_Out_Handles);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::Skelot_RemoveInvalidHandles(Z_Param_WorldContextObject,Z_Param_bMaintainOrder,Z_Param_Out_Handles);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_RemoveInvalidHandles *****************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_SetCustomDataFloat4 ****************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_SetCustomDataFloat4_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		int32 Offset;
		FVector4f Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "Value" },
		{ "Category", "Skelot|Render" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Offset;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetCustomDataFloat4_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetCustomDataFloat4_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::NewProp_Offset = { "Offset", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetCustomDataFloat4_Parms, Offset), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetCustomDataFloat4_Parms, Value), Z_Construct_UScriptStruct_FVector4f, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::NewProp_Offset,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_SetCustomDataFloat4", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::SkelotWorldSubsystem_eventSkelot_SetCustomDataFloat4_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C22401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::SkelotWorldSubsystem_eventSkelot_SetCustomDataFloat4_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_SetCustomDataFloat4)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_PROPERTY(FIntProperty,Z_Param_Offset);
	P_GET_STRUCT_REF(FVector4f,Z_Param_Out_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::Skelot_SetCustomDataFloat4(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_Offset,Z_Param_Out_Value);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_SetCustomDataFloat4 ******************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_SetLifespan ************************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_SetLifespan_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		float Lifespan;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Misc" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Lifespan;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetLifespan_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetLifespan_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::NewProp_Lifespan = { "Lifespan", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetLifespan_Parms, Lifespan), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::NewProp_Lifespan,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_SetLifespan", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::SkelotWorldSubsystem_eventSkelot_SetLifespan_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::SkelotWorldSubsystem_eventSkelot_SetLifespan_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_SetLifespan)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_PROPERTY(FFloatProperty,Z_Param_Lifespan);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::Skelot_SetLifespan(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_Lifespan);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_SetLifespan **************************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_SetRenderDesc **********************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_SetRenderDesc_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		FSkelotInstanceRenderDesc RenderParams;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Render" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "DisplayName", "Skelot Set Render Params (Struct)" },
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RenderParams_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RenderParams;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetRenderDesc_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetRenderDesc_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::NewProp_RenderParams = { "RenderParams", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetRenderDesc_Parms, RenderParams), Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RenderParams_MetaData), NewProp_RenderParams_MetaData) }; // 1022860576
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::NewProp_RenderParams,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_SetRenderDesc", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::SkelotWorldSubsystem_eventSkelot_SetRenderDesc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::SkelotWorldSubsystem_eventSkelot_SetRenderDesc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_SetRenderDesc)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_STRUCT_REF(FSkelotInstanceRenderDesc,Z_Param_Out_RenderParams);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::Skelot_SetRenderDesc(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_Out_RenderParams);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_SetRenderDesc ************************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_SetRenderParam *********************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_SetRenderParam_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		USkelotRenderParams* RenderParams;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Render" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "DisplayName", "Skelot Set Render Params (Asset)" },
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RenderParams;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetRenderParam_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetRenderParam_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::NewProp_RenderParams = { "RenderParams", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetRenderParam_Parms, RenderParams), Z_Construct_UClass_USkelotRenderParams_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::NewProp_RenderParams,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_SetRenderParam", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::SkelotWorldSubsystem_eventSkelot_SetRenderParam_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::SkelotWorldSubsystem_eventSkelot_SetRenderParam_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_SetRenderParam)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_OBJECT(USkelotRenderParams,Z_Param_RenderParams);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::Skelot_SetRenderParam(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_RenderParams);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_SetRenderParam ***********************

// ********** Begin Class USkelotWorldSubsystem Function Skelot_SetTimer ***************************
struct Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics
{
	struct SkelotWorldSubsystem_eventSkelot_SetTimer_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		float Interval;
		bool bLoop;
		bool bGameTime;
		FScriptDelegate Delegate;
		FName PayloadTag;
		UObject* PayloadObject;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Misc" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n//#Note only one timer can be active per every instance.\n" },
#endif
		{ "CPP_Default_PayloadObject", "None" },
		{ "CPP_Default_PayloadTag", "None" },
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "#Note only one timer can be active per every instance." },
#endif
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Interval;
	static void NewProp_bLoop_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bLoop;
	static void NewProp_bGameTime_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bGameTime;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_Delegate;
	static const UECodeGen_Private::FNamePropertyParams NewProp_PayloadTag;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PayloadObject;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetTimer_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetTimer_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_Interval = { "Interval", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetTimer_Parms, Interval), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_bLoop_SetBit(void* Obj)
{
	((SkelotWorldSubsystem_eventSkelot_SetTimer_Parms*)Obj)->bLoop = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_bLoop = { "bLoop", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotWorldSubsystem_eventSkelot_SetTimer_Parms), &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_bLoop_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_bGameTime_SetBit(void* Obj)
{
	((SkelotWorldSubsystem_eventSkelot_SetTimer_Parms*)Obj)->bGameTime = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_bGameTime = { "bGameTime", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotWorldSubsystem_eventSkelot_SetTimer_Parms), &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_bGameTime_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_Delegate = { "Delegate", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetTimer_Parms, Delegate), Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature, METADATA_PARAMS(0, nullptr) }; // 3623395627
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_PayloadTag = { "PayloadTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetTimer_Parms, PayloadTag), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_PayloadObject = { "PayloadObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelot_SetTimer_Parms, PayloadObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_Interval,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_bLoop,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_bGameTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_Delegate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_PayloadTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::NewProp_PayloadObject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "Skelot_SetTimer", Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::SkelotWorldSubsystem_eventSkelot_SetTimer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::SkelotWorldSubsystem_eventSkelot_SetTimer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelot_SetTimer)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_PROPERTY(FFloatProperty,Z_Param_Interval);
	P_GET_UBOOL(Z_Param_bLoop);
	P_GET_UBOOL(Z_Param_bGameTime);
	P_GET_PROPERTY(FDelegateProperty,Z_Param_Delegate);
	P_GET_PROPERTY(FNameProperty,Z_Param_PayloadTag);
	P_GET_OBJECT(UObject,Z_Param_PayloadObject);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::Skelot_SetTimer(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_Interval,Z_Param_bLoop,Z_Param_bGameTime,FSkelotGeneralDynamicDelegate(Z_Param_Delegate),Z_Param_PayloadTag,Z_Param_PayloadObject);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function Skelot_SetTimer *****************************

// ********** Begin Class USkelotWorldSubsystem Function SkelotAttachChild *************************
struct Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics
{
	struct SkelotWorldSubsystem_eventSkelotAttachChild_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Parent;
		FSkelotInstanceHandle Child;
		FName SocketOrBoneName;
		FTransform ReletiveTransform;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "ReletiveTransform" },
		{ "Category", "Skelot|Hierarchy" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n//Attach @Child instance to @Parent \n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Attach @Child instance to @Parent" },
#endif
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReletiveTransform_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Parent;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Child;
	static const UECodeGen_Private::FNamePropertyParams NewProp_SocketOrBoneName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReletiveTransform;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotAttachChild_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::NewProp_Parent = { "Parent", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotAttachChild_Parms, Parent), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::NewProp_Child = { "Child", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotAttachChild_Parms, Child), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::NewProp_SocketOrBoneName = { "SocketOrBoneName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotAttachChild_Parms, SocketOrBoneName), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::NewProp_ReletiveTransform = { "ReletiveTransform", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotAttachChild_Parms, ReletiveTransform), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReletiveTransform_MetaData), NewProp_ReletiveTransform_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::NewProp_Parent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::NewProp_Child,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::NewProp_SocketOrBoneName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::NewProp_ReletiveTransform,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SkelotAttachChild", Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::SkelotWorldSubsystem_eventSkelotAttachChild_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C22401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::SkelotWorldSubsystem_eventSkelotAttachChild_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelotAttachChild)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Parent);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Child);
	P_GET_PROPERTY(FNameProperty,Z_Param_SocketOrBoneName);
	P_GET_STRUCT_REF(FTransform,Z_Param_Out_ReletiveTransform);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::SkelotAttachChild(Z_Param_WorldContextObject,Z_Param_Parent,Z_Param_Child,Z_Param_SocketOrBoneName,Z_Param_Out_ReletiveTransform);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SkelotAttachChild ***************************

// ********** Begin Class USkelotWorldSubsystem Function SkelotBindToComponent *********************
struct Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics
{
	struct SkelotWorldSubsystem_eventSkelotBindToComponent_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		USkeletalMeshComponent* Component;
		int32 UserData;
		bool bCopyTransform;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Utils" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Component_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Component;
	static const UECodeGen_Private::FIntPropertyParams NewProp_UserData;
	static void NewProp_bCopyTransform_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCopyTransform;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotBindToComponent_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotBindToComponent_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::NewProp_Component = { "Component", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotBindToComponent_Parms, Component), Z_Construct_UClass_USkeletalMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Component_MetaData), NewProp_Component_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::NewProp_UserData = { "UserData", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotBindToComponent_Parms, UserData), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::NewProp_bCopyTransform_SetBit(void* Obj)
{
	((SkelotWorldSubsystem_eventSkelotBindToComponent_Parms*)Obj)->bCopyTransform = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::NewProp_bCopyTransform = { "bCopyTransform", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotWorldSubsystem_eventSkelotBindToComponent_Parms), &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::NewProp_bCopyTransform_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::NewProp_Component,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::NewProp_UserData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::NewProp_bCopyTransform,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SkelotBindToComponent", Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::SkelotWorldSubsystem_eventSkelotBindToComponent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::SkelotWorldSubsystem_eventSkelotBindToComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelotBindToComponent)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_OBJECT(USkeletalMeshComponent,Z_Param_Component);
	P_GET_PROPERTY(FIntProperty,Z_Param_UserData);
	P_GET_UBOOL(Z_Param_bCopyTransform);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::SkelotBindToComponent(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_Component,Z_Param_UserData,Z_Param_bCopyTransform);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SkelotBindToComponent ***********************

// ********** Begin Class USkelotWorldSubsystem Function SkelotDetachFromParent ********************
struct Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent_Statics
{
	struct SkelotWorldSubsystem_eventSkelotDetachFromParent_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Hierarchy" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotDetachFromParent_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotDetachFromParent_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent_Statics::NewProp_Handle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SkelotDetachFromParent", Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent_Statics::SkelotWorldSubsystem_eventSkelotDetachFromParent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent_Statics::SkelotWorldSubsystem_eventSkelotDetachFromParent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelotDetachFromParent)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::SkelotDetachFromParent(Z_Param_WorldContextObject,Z_Param_Handle);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SkelotDetachFromParent **********************

// ********** Begin Class USkelotWorldSubsystem Function SkelotEnableDynamicPose *******************
struct Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics
{
	struct SkelotWorldSubsystem_eventSkelotEnableDynamicPose_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		bool bEnable;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Utils" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static void NewProp_bEnable_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnable;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotEnableDynamicPose_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotEnableDynamicPose_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
void Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::NewProp_bEnable_SetBit(void* Obj)
{
	((SkelotWorldSubsystem_eventSkelotEnableDynamicPose_Parms*)Obj)->bEnable = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::NewProp_bEnable = { "bEnable", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotWorldSubsystem_eventSkelotEnableDynamicPose_Parms), &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::NewProp_bEnable_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::NewProp_bEnable,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SkelotEnableDynamicPose", Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::SkelotWorldSubsystem_eventSkelotEnableDynamicPose_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::SkelotWorldSubsystem_eventSkelotEnableDynamicPose_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelotEnableDynamicPose)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_UBOOL(Z_Param_bEnable);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::SkelotEnableDynamicPose(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_bEnable);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SkelotEnableDynamicPose *********************

// ********** Begin Class USkelotWorldSubsystem Function SkelotGetBoundComponent *******************
struct Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics
{
	struct SkelotWorldSubsystem_eventSkelotGetBoundComponent_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		USkeletalMeshComponent* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Utils" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetBoundComponent_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetBoundComponent_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetBoundComponent_Parms, ReturnValue), Z_Construct_UClass_USkeletalMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SkelotGetBoundComponent", Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::SkelotWorldSubsystem_eventSkelotGetBoundComponent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::SkelotWorldSubsystem_eventSkelotGetBoundComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelotGetBoundComponent)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(USkeletalMeshComponent**)Z_Param__Result=USkelotWorldSubsystem::SkelotGetBoundComponent(Z_Param_WorldContextObject,Z_Param_Handle);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SkelotGetBoundComponent *********************

// ********** Begin Class USkelotWorldSubsystem Function SkelotGetChildren *************************
struct Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics
{
	struct SkelotWorldSubsystem_eventSkelotGetChildren_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		TArray<FSkelotInstanceHandle> Children;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Hierarchy" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Children_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Children;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetChildren_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetChildren_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::NewProp_Children_Inner = { "Children", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::NewProp_Children = { "Children", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetChildren_Parms, Children), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::NewProp_Children_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::NewProp_Children,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SkelotGetChildren", Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::SkelotWorldSubsystem_eventSkelotGetChildren_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::SkelotWorldSubsystem_eventSkelotGetChildren_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelotGetChildren)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_TARRAY_REF(FSkelotInstanceHandle,Z_Param_Out_Children);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::SkelotGetChildren(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_Out_Children);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SkelotGetChildren ***************************

// ********** Begin Class USkelotWorldSubsystem Function SkelotGetParent ***************************
struct Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics
{
	struct SkelotWorldSubsystem_eventSkelotGetParent_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		FSkelotInstanceHandle ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Hierarchy" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetParent_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetParent_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetParent_Parms, ReturnValue), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SkelotGetParent", Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::SkelotWorldSubsystem_eventSkelotGetParent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::SkelotWorldSubsystem_eventSkelotGetParent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelotGetParent)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FSkelotInstanceHandle*)Z_Param__Result=USkelotWorldSubsystem::SkelotGetParent(Z_Param_WorldContextObject,Z_Param_Handle);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SkelotGetParent *****************************

// ********** Begin Class USkelotWorldSubsystem Function SkelotGetSocketTransform ******************
struct Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics
{
	struct SkelotWorldSubsystem_eventSkelotGetSocketTransform_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		FName SocketOrBoneName;
		USkeletalMesh* InMesh;
		bool bWorldSpace;
		FTransform ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Transform" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "CPP_Default_bWorldSpace", "true" },
		{ "CPP_Default_InMesh", "None" },
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FNamePropertyParams NewProp_SocketOrBoneName;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InMesh;
	static void NewProp_bWorldSpace_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bWorldSpace;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetSocketTransform_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetSocketTransform_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::NewProp_SocketOrBoneName = { "SocketOrBoneName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetSocketTransform_Parms, SocketOrBoneName), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::NewProp_InMesh = { "InMesh", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetSocketTransform_Parms, InMesh), Z_Construct_UClass_USkeletalMesh_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::NewProp_bWorldSpace_SetBit(void* Obj)
{
	((SkelotWorldSubsystem_eventSkelotGetSocketTransform_Parms*)Obj)->bWorldSpace = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::NewProp_bWorldSpace = { "bWorldSpace", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotWorldSubsystem_eventSkelotGetSocketTransform_Parms), &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::NewProp_bWorldSpace_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetSocketTransform_Parms, ReturnValue), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::NewProp_SocketOrBoneName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::NewProp_InMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::NewProp_bWorldSpace,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SkelotGetSocketTransform", Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::SkelotWorldSubsystem_eventSkelotGetSocketTransform_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14822401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::SkelotWorldSubsystem_eventSkelotGetSocketTransform_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelotGetSocketTransform)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_PROPERTY(FNameProperty,Z_Param_SocketOrBoneName);
	P_GET_OBJECT(USkeletalMesh,Z_Param_InMesh);
	P_GET_UBOOL(Z_Param_bWorldSpace);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FTransform*)Z_Param__Result=USkelotWorldSubsystem::SkelotGetSocketTransform(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_SocketOrBoneName,Z_Param_InMesh,Z_Param_bWorldSpace);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SkelotGetSocketTransform ********************

// ********** Begin Class USkelotWorldSubsystem Function SkelotGetTransform ************************
struct Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics
{
	struct SkelotWorldSubsystem_eventSkelotGetTransform_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		FTransform ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Transform" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetTransform_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetTransform_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetTransform_Parms, ReturnValue), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SkelotGetTransform", Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::SkelotWorldSubsystem_eventSkelotGetTransform_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14822401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::SkelotWorldSubsystem_eventSkelotGetTransform_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelotGetTransform)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FTransform*)Z_Param__Result=USkelotWorldSubsystem::SkelotGetTransform(Z_Param_WorldContextObject,Z_Param_Handle);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SkelotGetTransform **************************

// ********** Begin Class USkelotWorldSubsystem Function SkelotGetUserObject ***********************
struct Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics
{
	struct SkelotWorldSubsystem_eventSkelotGetUserObject_Parms
	{
		const UObject* WorldContextObject;
		ESkelotValidity ExecResult;
		FSkelotInstanceHandle Handle;
		TSubclassOf<UObject> Class;
		UObject* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Fragments" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "DeterminesOutputType", "Class" },
		{ "ExpandEnumAsExecs", "ExecResult" },
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ExecResult_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ExecResult;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FClassPropertyParams NewProp_Class;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetUserObject_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::NewProp_ExecResult_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::NewProp_ExecResult = { "ExecResult", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetUserObject_Parms, ExecResult), Z_Construct_UEnum_Skelot_ESkelotValidity, METADATA_PARAMS(0, nullptr) }; // 2404066089
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetUserObject_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::NewProp_Class = { "Class", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetUserObject_Parms, Class), Z_Construct_UClass_UClass, Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotGetUserObject_Parms, ReturnValue), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::NewProp_ExecResult_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::NewProp_ExecResult,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::NewProp_Class,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SkelotGetUserObject", Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::SkelotWorldSubsystem_eventSkelotGetUserObject_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::SkelotWorldSubsystem_eventSkelotGetUserObject_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelotGetUserObject)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_ENUM_REF(ESkelotValidity,Z_Param_Out_ExecResult);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_OBJECT(UClass,Z_Param_Class);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UObject**)Z_Param__Result=USkelotWorldSubsystem::SkelotGetUserObject(Z_Param_WorldContextObject,(ESkelotValidity&)(Z_Param_Out_ExecResult),Z_Param_Handle,Z_Param_Class);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SkelotGetUserObject *************************

// ********** Begin Class USkelotWorldSubsystem Function SkelotIsChildOf ***************************
struct Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics
{
	struct SkelotWorldSubsystem_eventSkelotIsChildOf_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Child;
		FSkelotInstanceHandle Parent;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Hierarchy" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Child;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Parent;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotIsChildOf_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::NewProp_Child = { "Child", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotIsChildOf_Parms, Child), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::NewProp_Parent = { "Parent", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotIsChildOf_Parms, Parent), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
void Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((SkelotWorldSubsystem_eventSkelotIsChildOf_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotWorldSubsystem_eventSkelotIsChildOf_Parms), &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::NewProp_Child,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::NewProp_Parent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SkelotIsChildOf", Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::SkelotWorldSubsystem_eventSkelotIsChildOf_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::SkelotWorldSubsystem_eventSkelotIsChildOf_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelotIsChildOf)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Child);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Parent);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=USkelotWorldSubsystem::SkelotIsChildOf(Z_Param_WorldContextObject,Z_Param_Child,Z_Param_Parent);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SkelotIsChildOf *****************************

// ********** Begin Class USkelotWorldSubsystem Function SkelotQueryLocationOverlappingSphere ******
struct Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics
{
	struct SkelotWorldSubsystem_eventSkelotQueryLocationOverlappingSphere_Parms
	{
		const UObject* WorldContextObject;
		FVector Center;
		float Radius;
		TArray<FSkelotInstanceHandle> Instances;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "Center" },
		{ "Category", "Skelot|Utils" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Center_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Center;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Radius;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Instances_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Instances;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotQueryLocationOverlappingSphere_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::NewProp_Center = { "Center", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotQueryLocationOverlappingSphere_Parms, Center), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Center_MetaData), NewProp_Center_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::NewProp_Radius = { "Radius", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotQueryLocationOverlappingSphere_Parms, Radius), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::NewProp_Instances_Inner = { "Instances", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::NewProp_Instances = { "Instances", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotQueryLocationOverlappingSphere_Parms, Instances), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::NewProp_Center,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::NewProp_Radius,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::NewProp_Instances_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::NewProp_Instances,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SkelotQueryLocationOverlappingSphere", Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::SkelotWorldSubsystem_eventSkelotQueryLocationOverlappingSphere_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C22401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::SkelotWorldSubsystem_eventSkelotQueryLocationOverlappingSphere_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelotQueryLocationOverlappingSphere)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT_REF(FVector,Z_Param_Out_Center);
	P_GET_PROPERTY(FFloatProperty,Z_Param_Radius);
	P_GET_TARRAY_REF(FSkelotInstanceHandle,Z_Param_Out_Instances);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::SkelotQueryLocationOverlappingSphere(Z_Param_WorldContextObject,Z_Param_Out_Center,Z_Param_Radius,Z_Param_Out_Instances);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SkelotQueryLocationOverlappingSphere ********

// ********** Begin Class USkelotWorldSubsystem Function SkelotSetTransform ************************
struct Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics
{
	struct SkelotWorldSubsystem_eventSkelotSetTransform_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		FTransform Transform;
		bool bRelative;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "Transform" },
		{ "Category", "Skelot|Transform" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Transform_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Transform;
	static void NewProp_bRelative_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRelative;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotSetTransform_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotSetTransform_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::NewProp_Transform = { "Transform", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotSetTransform_Parms, Transform), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Transform_MetaData), NewProp_Transform_MetaData) };
void Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::NewProp_bRelative_SetBit(void* Obj)
{
	((SkelotWorldSubsystem_eventSkelotSetTransform_Parms*)Obj)->bRelative = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::NewProp_bRelative = { "bRelative", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotWorldSubsystem_eventSkelotSetTransform_Parms), &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::NewProp_bRelative_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::NewProp_Transform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::NewProp_bRelative,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SkelotSetTransform", Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::SkelotWorldSubsystem_eventSkelotSetTransform_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C22401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::SkelotWorldSubsystem_eventSkelotSetTransform_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelotSetTransform)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_STRUCT_REF(FTransform,Z_Param_Out_Transform);
	P_GET_UBOOL(Z_Param_bRelative);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::SkelotSetTransform(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_Out_Transform,Z_Param_bRelative);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SkelotSetTransform **************************

// ********** Begin Class USkelotWorldSubsystem Function SkelotSetUserObject ***********************
struct Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics
{
	struct SkelotWorldSubsystem_eventSkelotSetUserObject_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		UObject* Object;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Fragments" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Object;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotSetUserObject_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotSetUserObject_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::NewProp_Object = { "Object", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotSetUserObject_Parms, Object), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::NewProp_Object,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SkelotSetUserObject", Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::SkelotWorldSubsystem_eventSkelotSetUserObject_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::SkelotWorldSubsystem_eventSkelotSetUserObject_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelotSetUserObject)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_OBJECT(UObject,Z_Param_Object);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::SkelotSetUserObject(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_Object);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SkelotSetUserObject *************************

// ********** Begin Class USkelotWorldSubsystem Function SkelotUnbindFromComponent *****************
struct Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics
{
	struct SkelotWorldSubsystem_eventSkelotUnbindFromComponent_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		bool bKeepDynamicPoseEnabled;
		USkeletalMeshComponent* OutComponent;
		int32 OuUserData;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Utils" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OutComponent_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static void NewProp_bKeepDynamicPoseEnabled_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bKeepDynamicPoseEnabled;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OutComponent;
	static const UECodeGen_Private::FIntPropertyParams NewProp_OuUserData;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotUnbindFromComponent_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotUnbindFromComponent_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
void Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::NewProp_bKeepDynamicPoseEnabled_SetBit(void* Obj)
{
	((SkelotWorldSubsystem_eventSkelotUnbindFromComponent_Parms*)Obj)->bKeepDynamicPoseEnabled = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::NewProp_bKeepDynamicPoseEnabled = { "bKeepDynamicPoseEnabled", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotWorldSubsystem_eventSkelotUnbindFromComponent_Parms), &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::NewProp_bKeepDynamicPoseEnabled_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::NewProp_OutComponent = { "OutComponent", nullptr, (EPropertyFlags)0x0010000000080180, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotUnbindFromComponent_Parms, OutComponent), Z_Construct_UClass_USkeletalMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OutComponent_MetaData), NewProp_OutComponent_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::NewProp_OuUserData = { "OuUserData", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotWorldSubsystem_eventSkelotUnbindFromComponent_Parms, OuUserData), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::NewProp_bKeepDynamicPoseEnabled,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::NewProp_OutComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::NewProp_OuUserData,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotWorldSubsystem, nullptr, "SkelotUnbindFromComponent", Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::SkelotWorldSubsystem_eventSkelotUnbindFromComponent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::SkelotWorldSubsystem_eventSkelotUnbindFromComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotWorldSubsystem::execSkelotUnbindFromComponent)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_UBOOL(Z_Param_bKeepDynamicPoseEnabled);
	P_GET_OBJECT_REF(USkeletalMeshComponent,Z_Param_Out_OutComponent);
	P_GET_PROPERTY_REF(FIntProperty,Z_Param_Out_OuUserData);
	P_FINISH;
	P_NATIVE_BEGIN;
	USkelotWorldSubsystem::SkelotUnbindFromComponent(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_bKeepDynamicPoseEnabled,P_ARG_GC_BARRIER(Z_Param_Out_OutComponent),Z_Param_Out_OuUserData);
	P_NATIVE_END;
}
// ********** End Class USkelotWorldSubsystem Function SkelotUnbindFromComponent *******************

// ********** Begin Class USkelotWorldSubsystem ****************************************************
void USkelotWorldSubsystem::StaticRegisterNativesUSkelotWorldSubsystem()
{
	UClass* Class = USkelotWorldSubsystem::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetSingleton", &USkelotWorldSubsystem::execGetSingleton },
		{ "SetRootMotionParams", &USkelotWorldSubsystem::execSetRootMotionParams },
		{ "Skelot_AttachAllMeshGroups", &USkelotWorldSubsystem::execSkelot_AttachAllMeshGroups },
		{ "Skelot_AttachMesh", &USkelotWorldSubsystem::execSkelot_AttachMesh },
		{ "Skelot_AttachMeshes", &USkelotWorldSubsystem::execSkelot_AttachMeshes },
		{ "Skelot_AttachRandomhMeshByGroup", &USkelotWorldSubsystem::execSkelot_AttachRandomhMeshByGroup },
		{ "Skelot_ClearTimer", &USkelotWorldSubsystem::execSkelot_ClearTimer },
		{ "Skelot_CreateInstance", &USkelotWorldSubsystem::execSkelot_CreateInstance },
		{ "Skelot_CreateInstanceAttached", &USkelotWorldSubsystem::execSkelot_CreateInstanceAttached },
		{ "Skelot_DestroyInstance", &USkelotWorldSubsystem::execSkelot_DestroyInstance },
		{ "Skelot_DestroyInstances", &USkelotWorldSubsystem::execSkelot_DestroyInstances },
		{ "Skelot_DetachMeshes", &USkelotWorldSubsystem::execSkelot_DetachMeshes },
		{ "Skelot_GetAllHandles", &USkelotWorldSubsystem::execSkelot_GetAllHandles },
		{ "Skelot_GetAnimCollection", &USkelotWorldSubsystem::execSkelot_GetAnimCollection },
		{ "Skelot_GetCustomDataFloat", &USkelotWorldSubsystem::execSkelot_GetCustomDataFloat },
		{ "Skelot_PlayAnimation", &USkelotWorldSubsystem::execSkelot_PlayAnimation },
		{ "Skelot_RemoveInvalidHandles", &USkelotWorldSubsystem::execSkelot_RemoveInvalidHandles },
		{ "Skelot_SetCustomDataFloat4", &USkelotWorldSubsystem::execSkelot_SetCustomDataFloat4 },
		{ "Skelot_SetLifespan", &USkelotWorldSubsystem::execSkelot_SetLifespan },
		{ "Skelot_SetRenderDesc", &USkelotWorldSubsystem::execSkelot_SetRenderDesc },
		{ "Skelot_SetRenderParam", &USkelotWorldSubsystem::execSkelot_SetRenderParam },
		{ "Skelot_SetTimer", &USkelotWorldSubsystem::execSkelot_SetTimer },
		{ "SkelotAttachChild", &USkelotWorldSubsystem::execSkelotAttachChild },
		{ "SkelotBindToComponent", &USkelotWorldSubsystem::execSkelotBindToComponent },
		{ "SkelotDetachFromParent", &USkelotWorldSubsystem::execSkelotDetachFromParent },
		{ "SkelotEnableDynamicPose", &USkelotWorldSubsystem::execSkelotEnableDynamicPose },
		{ "SkelotGetBoundComponent", &USkelotWorldSubsystem::execSkelotGetBoundComponent },
		{ "SkelotGetChildren", &USkelotWorldSubsystem::execSkelotGetChildren },
		{ "SkelotGetParent", &USkelotWorldSubsystem::execSkelotGetParent },
		{ "SkelotGetSocketTransform", &USkelotWorldSubsystem::execSkelotGetSocketTransform },
		{ "SkelotGetTransform", &USkelotWorldSubsystem::execSkelotGetTransform },
		{ "SkelotGetUserObject", &USkelotWorldSubsystem::execSkelotGetUserObject },
		{ "SkelotIsChildOf", &USkelotWorldSubsystem::execSkelotIsChildOf },
		{ "SkelotQueryLocationOverlappingSphere", &USkelotWorldSubsystem::execSkelotQueryLocationOverlappingSphere },
		{ "SkelotSetTransform", &USkelotWorldSubsystem::execSkelotSetTransform },
		{ "SkelotSetUserObject", &USkelotWorldSubsystem::execSkelotSetUserObject },
		{ "SkelotUnbindFromComponent", &USkelotWorldSubsystem::execSkelotUnbindFromComponent },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_USkelotWorldSubsystem;
UClass* USkelotWorldSubsystem::GetPrivateStaticClass()
{
	using TClass = USkelotWorldSubsystem;
	if (!Z_Registration_Info_UClass_USkelotWorldSubsystem.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("SkelotWorldSubsystem"),
			Z_Registration_Info_UClass_USkelotWorldSubsystem.InnerSingleton,
			StaticRegisterNativesUSkelotWorldSubsystem,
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
	return Z_Registration_Info_UClass_USkelotWorldSubsystem.InnerSingleton;
}
UClass* Z_Construct_UClass_USkelotWorldSubsystem_NoRegister()
{
	return USkelotWorldSubsystem::GetPrivateStaticClass();
}
struct Z_Construct_UClass_USkelotWorldSubsystem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "SkelotSubsystem.h" },
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PrimaryInstance_MetaData[] = {
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PrimaryInstance;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_GetSingleton, "GetSingleton" }, // 3511809461
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SetRootMotionParams, "SetRootMotionParams" }, // 605101807
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachAllMeshGroups, "Skelot_AttachAllMeshGroups" }, // 2303285935
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMesh, "Skelot_AttachMesh" }, // 3655724182
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachMeshes, "Skelot_AttachMeshes" }, // 2622010116
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_AttachRandomhMeshByGroup, "Skelot_AttachRandomhMeshByGroup" }, // 1321128231
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_ClearTimer, "Skelot_ClearTimer" }, // 88649784
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstance, "Skelot_CreateInstance" }, // 3387433409
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_CreateInstanceAttached, "Skelot_CreateInstanceAttached" }, // 3317737412
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstance, "Skelot_DestroyInstance" }, // 4182435378
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DestroyInstances, "Skelot_DestroyInstances" }, // 2211588884
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_DetachMeshes, "Skelot_DetachMeshes" }, // 779722801
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAllHandles, "Skelot_GetAllHandles" }, // 1600514210
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetAnimCollection, "Skelot_GetAnimCollection" }, // 239831186
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_GetCustomDataFloat, "Skelot_GetCustomDataFloat" }, // 3774472211
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_PlayAnimation, "Skelot_PlayAnimation" }, // 2869004618
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_RemoveInvalidHandles, "Skelot_RemoveInvalidHandles" }, // 3167618044
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetCustomDataFloat4, "Skelot_SetCustomDataFloat4" }, // 2667514359
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetLifespan, "Skelot_SetLifespan" }, // 4212075868
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderDesc, "Skelot_SetRenderDesc" }, // 2503712671
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetRenderParam, "Skelot_SetRenderParam" }, // 1994915909
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_Skelot_SetTimer, "Skelot_SetTimer" }, // 3579533689
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotAttachChild, "SkelotAttachChild" }, // 1514669587
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotBindToComponent, "SkelotBindToComponent" }, // 508713625
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotDetachFromParent, "SkelotDetachFromParent" }, // 1209314303
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotEnableDynamicPose, "SkelotEnableDynamicPose" }, // 2666478999
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetBoundComponent, "SkelotGetBoundComponent" }, // 372228620
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetChildren, "SkelotGetChildren" }, // 3430873315
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetParent, "SkelotGetParent" }, // 2849218331
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetSocketTransform, "SkelotGetSocketTransform" }, // 393650345
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetTransform, "SkelotGetTransform" }, // 1597369393
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotGetUserObject, "SkelotGetUserObject" }, // 1937556061
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotIsChildOf, "SkelotIsChildOf" }, // 3875954099
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotQueryLocationOverlappingSphere, "SkelotQueryLocationOverlappingSphere" }, // 1506927477
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetTransform, "SkelotSetTransform" }, // 3145636675
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotSetUserObject, "SkelotSetUserObject" }, // 601035580
		{ &Z_Construct_UFunction_USkelotWorldSubsystem_SkelotUnbindFromComponent, "SkelotUnbindFromComponent" }, // 3930261760
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USkelotWorldSubsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_USkelotWorldSubsystem_Statics::NewProp_PrimaryInstance = { "PrimaryInstance", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USkelotWorldSubsystem, PrimaryInstance), Z_Construct_UClass_ASkelotWorld_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PrimaryInstance_MetaData), NewProp_PrimaryInstance_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_USkelotWorldSubsystem_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USkelotWorldSubsystem_Statics::NewProp_PrimaryInstance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotWorldSubsystem_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_USkelotWorldSubsystem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UWorldSubsystem,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotWorldSubsystem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USkelotWorldSubsystem_Statics::ClassParams = {
	&USkelotWorldSubsystem::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_USkelotWorldSubsystem_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_USkelotWorldSubsystem_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotWorldSubsystem_Statics::Class_MetaDataParams), Z_Construct_UClass_USkelotWorldSubsystem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USkelotWorldSubsystem()
{
	if (!Z_Registration_Info_UClass_USkelotWorldSubsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USkelotWorldSubsystem.OuterSingleton, Z_Construct_UClass_USkelotWorldSubsystem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USkelotWorldSubsystem.OuterSingleton;
}
USkelotWorldSubsystem::USkelotWorldSubsystem() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(USkelotWorldSubsystem);
USkelotWorldSubsystem::~USkelotWorldSubsystem() {}
// ********** End Class USkelotWorldSubsystem ******************************************************

// ********** Begin Class USkelotFunctionLib Function ConstructSkeletalMeshComponents **************
struct Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics
{
	struct SkelotFunctionLib_eventConstructSkeletalMeshComponents_Parms
	{
		const UObject* WorldContextObject;
		FSkelotInstanceHandle Handle;
		UObject* Outer;
		bool bSetCustomPrimitiveDataFloat;
		USkeletalMeshComponent* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Misc" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//construct skeletal mesh components from an specified Skelot Instance.\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "construct skeletal mesh components from an specified Skelot Instance." },
#endif
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Outer;
	static void NewProp_bSetCustomPrimitiveDataFloat_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSetCustomPrimitiveDataFloat;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotFunctionLib_eventConstructSkeletalMeshComponents_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotFunctionLib_eventConstructSkeletalMeshComponents_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::NewProp_Outer = { "Outer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotFunctionLib_eventConstructSkeletalMeshComponents_Parms, Outer), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::NewProp_bSetCustomPrimitiveDataFloat_SetBit(void* Obj)
{
	((SkelotFunctionLib_eventConstructSkeletalMeshComponents_Parms*)Obj)->bSetCustomPrimitiveDataFloat = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::NewProp_bSetCustomPrimitiveDataFloat = { "bSetCustomPrimitiveDataFloat", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(SkelotFunctionLib_eventConstructSkeletalMeshComponents_Parms), &Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::NewProp_bSetCustomPrimitiveDataFloat_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotFunctionLib_eventConstructSkeletalMeshComponents_Parms, ReturnValue), Z_Construct_UClass_USkeletalMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::NewProp_Outer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::NewProp_bSetCustomPrimitiveDataFloat,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotFunctionLib, nullptr, "ConstructSkeletalMeshComponents", Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::SkelotFunctionLib_eventConstructSkeletalMeshComponents_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::SkelotFunctionLib_eventConstructSkeletalMeshComponents_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotFunctionLib::execConstructSkeletalMeshComponents)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_STRUCT(FSkelotInstanceHandle,Z_Param_Handle);
	P_GET_OBJECT(UObject,Z_Param_Outer);
	P_GET_UBOOL(Z_Param_bSetCustomPrimitiveDataFloat);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(USkeletalMeshComponent**)Z_Param__Result=USkelotFunctionLib::ConstructSkeletalMeshComponents(Z_Param_WorldContextObject,Z_Param_Handle,Z_Param_Outer,Z_Param_bSetCustomPrimitiveDataFloat);
	P_NATIVE_END;
}
// ********** End Class USkelotFunctionLib Function ConstructSkeletalMeshComponents ****************

// ********** Begin Class USkelotFunctionLib Function SpawnComponent *******************************
struct Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics
{
	struct SkelotFunctionLib_eventSpawnComponent_Parms
	{
		const UObject* WorldContextObject;
		TSubclassOf<UActorComponent> Class;
		FTransform Transform;
		UActorComponent* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Skelot|Utils" },
		{ "DeterminesOutputType", "Class" },
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Transform_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FClassPropertyParams NewProp_Class;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Transform;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotFunctionLib_eventSpawnComponent_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::NewProp_Class = { "Class", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotFunctionLib_eventSpawnComponent_Parms, Class), Z_Construct_UClass_UClass, Z_Construct_UClass_UActorComponent_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::NewProp_Transform = { "Transform", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotFunctionLib_eventSpawnComponent_Parms, Transform), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Transform_MetaData), NewProp_Transform_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SkelotFunctionLib_eventSpawnComponent_Parms, ReturnValue), Z_Construct_UClass_UActorComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::NewProp_Class,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::NewProp_Transform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USkelotFunctionLib, nullptr, "SpawnComponent", Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::PropPointers), sizeof(Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::SkelotFunctionLib_eventSpawnComponent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C22401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::SkelotFunctionLib_eventSpawnComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USkelotFunctionLib::execSpawnComponent)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_OBJECT(UClass,Z_Param_Class);
	P_GET_STRUCT_REF(FTransform,Z_Param_Out_Transform);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UActorComponent**)Z_Param__Result=USkelotFunctionLib::SpawnComponent(Z_Param_WorldContextObject,Z_Param_Class,Z_Param_Out_Transform);
	P_NATIVE_END;
}
// ********** End Class USkelotFunctionLib Function SpawnComponent *********************************

// ********** Begin Class USkelotFunctionLib *******************************************************
void USkelotFunctionLib::StaticRegisterNativesUSkelotFunctionLib()
{
	UClass* Class = USkelotFunctionLib::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ConstructSkeletalMeshComponents", &USkelotFunctionLib::execConstructSkeletalMeshComponents },
		{ "SpawnComponent", &USkelotFunctionLib::execSpawnComponent },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_USkelotFunctionLib;
UClass* USkelotFunctionLib::GetPrivateStaticClass()
{
	using TClass = USkelotFunctionLib;
	if (!Z_Registration_Info_UClass_USkelotFunctionLib.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("SkelotFunctionLib"),
			Z_Registration_Info_UClass_USkelotFunctionLib.InnerSingleton,
			StaticRegisterNativesUSkelotFunctionLib,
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
	return Z_Registration_Info_UClass_USkelotFunctionLib.InnerSingleton;
}
UClass* Z_Construct_UClass_USkelotFunctionLib_NoRegister()
{
	return USkelotFunctionLib::GetPrivateStaticClass();
}
struct Z_Construct_UClass_USkelotFunctionLib_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "SkelotSubsystem.h" },
		{ "ModuleRelativePath", "Public/SkelotSubsystem.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_USkelotFunctionLib_ConstructSkeletalMeshComponents, "ConstructSkeletalMeshComponents" }, // 1760298585
		{ &Z_Construct_UFunction_USkelotFunctionLib_SpawnComponent, "SpawnComponent" }, // 1154671503
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USkelotFunctionLib>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_USkelotFunctionLib_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotFunctionLib_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USkelotFunctionLib_Statics::ClassParams = {
	&USkelotFunctionLib::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotFunctionLib_Statics::Class_MetaDataParams), Z_Construct_UClass_USkelotFunctionLib_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USkelotFunctionLib()
{
	if (!Z_Registration_Info_UClass_USkelotFunctionLib.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USkelotFunctionLib.OuterSingleton, Z_Construct_UClass_USkelotFunctionLib_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USkelotFunctionLib.OuterSingleton;
}
USkelotFunctionLib::USkelotFunctionLib(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(USkelotFunctionLib);
USkelotFunctionLib::~USkelotFunctionLib() {}
// ********** End Class USkelotFunctionLib *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h__Script_Skelot_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USkelotWorldSubsystem, USkelotWorldSubsystem::StaticClass, TEXT("USkelotWorldSubsystem"), &Z_Registration_Info_UClass_USkelotWorldSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USkelotWorldSubsystem), 3631237359U) },
		{ Z_Construct_UClass_USkelotFunctionLib, USkelotFunctionLib::StaticClass, TEXT("USkelotFunctionLib"), &Z_Registration_Info_UClass_USkelotFunctionLib, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USkelotFunctionLib), 233138083U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h__Script_Skelot_3718034691(TEXT("/Script/Skelot"),
	Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h__Script_Skelot_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h__Script_Skelot_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
