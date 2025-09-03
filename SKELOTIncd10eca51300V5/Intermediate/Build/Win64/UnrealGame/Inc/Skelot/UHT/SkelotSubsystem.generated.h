// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkelotSubsystem.h"

#ifdef SKELOT_SkelotSubsystem_generated_h
#error "SkelotSubsystem.generated.h already included, missing '#pragma once' in SkelotSubsystem.h"
#endif
#define SKELOT_SkelotSubsystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class ASkelotWorld;
class UActorComponent;
class UObject;
class USkeletalMesh;
class USkeletalMeshComponent;
class USkelotAnimCollection;
class USkelotRenderParams;
enum class ESkelotValidity : uint8;
struct FSkelotAnimPlayParams;
struct FSkelotInstanceHandle;
struct FSkelotInstanceRenderDesc;

// ********** Begin Class USkelotWorldSubsystem ****************************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSetRootMotionParams); \
	DECLARE_FUNCTION(execSkelot_ClearTimer); \
	DECLARE_FUNCTION(execSkelot_SetTimer); \
	DECLARE_FUNCTION(execSkelot_SetLifespan); \
	DECLARE_FUNCTION(execSkelotGetBoundComponent); \
	DECLARE_FUNCTION(execSkelotUnbindFromComponent); \
	DECLARE_FUNCTION(execSkelotBindToComponent); \
	DECLARE_FUNCTION(execSkelotEnableDynamicPose); \
	DECLARE_FUNCTION(execSkelotSetUserObject); \
	DECLARE_FUNCTION(execSkelotGetUserObject); \
	DECLARE_FUNCTION(execSkelotGetSocketTransform); \
	DECLARE_FUNCTION(execSkelotSetTransform); \
	DECLARE_FUNCTION(execSkelotGetTransform); \
	DECLARE_FUNCTION(execSkelotIsChildOf); \
	DECLARE_FUNCTION(execSkelotGetParent); \
	DECLARE_FUNCTION(execSkelotGetChildren); \
	DECLARE_FUNCTION(execSkelot_CreateInstanceAttached); \
	DECLARE_FUNCTION(execSkelotDetachFromParent); \
	DECLARE_FUNCTION(execSkelotAttachChild); \
	DECLARE_FUNCTION(execSkelot_GetAllHandles); \
	DECLARE_FUNCTION(execSkelot_RemoveInvalidHandles); \
	DECLARE_FUNCTION(execSkelotQueryLocationOverlappingSphere); \
	DECLARE_FUNCTION(execSkelot_GetCustomDataFloat); \
	DECLARE_FUNCTION(execSkelot_SetCustomDataFloat4); \
	DECLARE_FUNCTION(execSkelot_AttachAllMeshGroups); \
	DECLARE_FUNCTION(execSkelot_AttachRandomhMeshByGroup); \
	DECLARE_FUNCTION(execSkelot_AttachMeshes); \
	DECLARE_FUNCTION(execSkelot_DetachMeshes); \
	DECLARE_FUNCTION(execSkelot_AttachMesh); \
	DECLARE_FUNCTION(execSkelot_SetRenderDesc); \
	DECLARE_FUNCTION(execSkelot_SetRenderParam); \
	DECLARE_FUNCTION(execSkelot_GetAnimCollection); \
	DECLARE_FUNCTION(execSkelot_PlayAnimation); \
	DECLARE_FUNCTION(execSkelot_CreateInstance); \
	DECLARE_FUNCTION(execSkelot_DestroyInstances); \
	DECLARE_FUNCTION(execSkelot_DestroyInstance); \
	DECLARE_FUNCTION(execGetSingleton);


SKELOT_API UClass* Z_Construct_UClass_USkelotWorldSubsystem_NoRegister();

#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSkelotWorldSubsystem(); \
	friend struct Z_Construct_UClass_USkelotWorldSubsystem_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SKELOT_API UClass* Z_Construct_UClass_USkelotWorldSubsystem_NoRegister(); \
public: \
	DECLARE_CLASS2(USkelotWorldSubsystem, UWorldSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Skelot"), Z_Construct_UClass_USkelotWorldSubsystem_NoRegister) \
	DECLARE_SERIALIZER(USkelotWorldSubsystem)


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USkelotWorldSubsystem(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	USkelotWorldSubsystem(USkelotWorldSubsystem&&) = delete; \
	USkelotWorldSubsystem(const USkelotWorldSubsystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USkelotWorldSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USkelotWorldSubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(USkelotWorldSubsystem) \
	NO_API virtual ~USkelotWorldSubsystem();


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_15_PROLOG
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_18_INCLASS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class USkelotWorldSubsystem;

// ********** End Class USkelotWorldSubsystem ******************************************************

// ********** Begin Class USkelotFunctionLib *******************************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_184_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execConstructSkeletalMeshComponents); \
	DECLARE_FUNCTION(execSpawnComponent);


SKELOT_API UClass* Z_Construct_UClass_USkelotFunctionLib_NoRegister();

#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_184_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSkelotFunctionLib(); \
	friend struct Z_Construct_UClass_USkelotFunctionLib_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SKELOT_API UClass* Z_Construct_UClass_USkelotFunctionLib_NoRegister(); \
public: \
	DECLARE_CLASS2(USkelotFunctionLib, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Skelot"), Z_Construct_UClass_USkelotFunctionLib_NoRegister) \
	DECLARE_SERIALIZER(USkelotFunctionLib)


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_184_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USkelotFunctionLib(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	USkelotFunctionLib(USkelotFunctionLib&&) = delete; \
	USkelotFunctionLib(const USkelotFunctionLib&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USkelotFunctionLib); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USkelotFunctionLib); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USkelotFunctionLib) \
	NO_API virtual ~USkelotFunctionLib();


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_181_PROLOG
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_184_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_184_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_184_INCLASS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h_184_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class USkelotFunctionLib;

// ********** End Class USkelotFunctionLib *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotSubsystem_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
