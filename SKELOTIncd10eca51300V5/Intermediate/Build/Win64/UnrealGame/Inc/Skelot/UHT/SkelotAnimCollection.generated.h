// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkelotAnimCollection.h"

#ifdef SKELOT_SkelotAnimCollection_generated_h
#error "SkelotAnimCollection.generated.h already included, missing '#pragma once' in SkelotAnimCollection.h"
#endif
#define SKELOT_SkelotAnimCollection_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UAnimSequenceBase;
class USkeletalMesh;
struct FAssetData;
struct FRandomStream;

// ********** Begin ScriptStruct FSkelotAnimNotifyDesc *********************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_45_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSkelotAnimNotifyDesc_Statics; \
	static class UScriptStruct* StaticStruct();


struct FSkelotAnimNotifyDesc;
// ********** End ScriptStruct FSkelotAnimNotifyDesc ***********************************************

// ********** Begin ScriptStruct FSkelotSequenceDef ************************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_60_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSkelotSequenceDef_Statics; \
	static class UScriptStruct* StaticStruct();


struct FSkelotSequenceDef;
// ********** End ScriptStruct FSkelotSequenceDef **************************************************

// ********** Begin ScriptStruct FSkelotMeshDef ****************************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_161_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSkelotMeshDef_Statics; \
	static class UScriptStruct* StaticStruct();


struct FSkelotMeshDef;
// ********** End ScriptStruct FSkelotMeshDef ******************************************************

// ********** Begin Class USkelotAnimCollection ****************************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_207_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetRandomMeshFromStream); \
	DECLARE_FUNCTION(execGetRandomMesh); \
	DECLARE_FUNCTION(execFindMeshByName); \
	DECLARE_FUNCTION(execFindAnimByName); \
	DECLARE_FUNCTION(execGetRandomAnimSequence); \
	DECLARE_FUNCTION(execGetRandomAnimSequenceFromStream); \
	DECLARE_FUNCTION(execMeshes_ShouldBeExclude); \
	DECLARE_FUNCTION(execSequences_ShouldBeExcluded); \
	DECLARE_FUNCTION(execGetCurveNames); \
	DECLARE_FUNCTION(execGetValidBones);


#if WITH_EDITOR
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_207_RPC_WRAPPERS_NO_PURE_DECLS_EOD \
	DECLARE_FUNCTION(execRemoveInvalidAssets); \
	DECLARE_FUNCTION(execAddAllCurves); \
	DECLARE_FUNCTION(execAddSelectedAssets); \
	DECLARE_FUNCTION(execAddAllAnimations); \
	DECLARE_FUNCTION(execAddAllMeshes); \
	DECLARE_FUNCTION(execRebuild);
#else // WITH_EDITOR
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_207_RPC_WRAPPERS_NO_PURE_DECLS_EOD
#endif // WITH_EDITOR


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_207_ARCHIVESERIALIZER \
	DECLARE_FSTRUCTUREDARCHIVE_SERIALIZER(USkelotAnimCollection, NO_API)


SKELOT_API UClass* Z_Construct_UClass_USkelotAnimCollection_NoRegister();

#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_207_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSkelotAnimCollection(); \
	friend struct Z_Construct_UClass_USkelotAnimCollection_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SKELOT_API UClass* Z_Construct_UClass_USkelotAnimCollection_NoRegister(); \
public: \
	DECLARE_CLASS2(USkelotAnimCollection, UDataAsset, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Skelot"), Z_Construct_UClass_USkelotAnimCollection_NoRegister) \
	DECLARE_SERIALIZER(USkelotAnimCollection) \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_207_ARCHIVESERIALIZER


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_207_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	USkelotAnimCollection(USkelotAnimCollection&&) = delete; \
	USkelotAnimCollection(const USkelotAnimCollection&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USkelotAnimCollection); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USkelotAnimCollection); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(USkelotAnimCollection)


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_204_PROLOG
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_207_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_207_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_207_RPC_WRAPPERS_NO_PURE_DECLS_EOD \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_207_INCLASS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h_207_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class USkelotAnimCollection;

// ********** End Class USkelotAnimCollection ******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimCollection_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
