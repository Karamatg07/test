// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkelotWorldBase.h"

#ifdef SKELOT_SkelotWorldBase_generated_h
#error "SkelotWorldBase.generated.h already included, missing '#pragma once' in SkelotWorldBase.h"
#endif
#define SKELOT_SkelotWorldBase_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UObject;
struct FAssetData;
struct FSkelotInstanceHandle;

// ********** Begin ScriptStruct FSkelotInstanceHandle *********************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_44_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSkelotInstanceHandle_Statics; \
	SKELOT_API static class UScriptStruct* StaticStruct();


struct FSkelotInstanceHandle;
// ********** End ScriptStruct FSkelotInstanceHandle ***********************************************

// ********** Begin ScriptStruct FSkelotAnimFinishEvent ********************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_75_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSkelotAnimFinishEvent_Statics; \
	SKELOT_API static class UScriptStruct* StaticStruct();


struct FSkelotAnimFinishEvent;
// ********** End ScriptStruct FSkelotAnimFinishEvent **********************************************

// ********** Begin ScriptStruct FSkelotAnimNotifyEvent ********************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_90_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSkelotAnimNotifyEvent_Statics; \
	SKELOT_API static class UScriptStruct* StaticStruct();


struct FSkelotAnimNotifyEvent;
// ********** End ScriptStruct FSkelotAnimNotifyEvent **********************************************

// ********** Begin ScriptStruct FSkelotAnimPlayParams *********************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_110_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSkelotAnimPlayParams_Statics; \
	static class UScriptStruct* StaticStruct();


struct FSkelotAnimPlayParams;
// ********** End ScriptStruct FSkelotAnimPlayParams ***********************************************

// ********** Begin Delegate FSkelotGeneralDynamicDelegate *****************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_136_DELEGATE \
SKELOT_API void FSkelotGeneralDynamicDelegate_DelegateWrapper(const FScriptDelegate& SkelotGeneralDynamicDelegate, FSkelotInstanceHandle Handle, FName PayloadTag, UObject* PayloadObject);


// ********** End Delegate FSkelotGeneralDynamicDelegate *******************************************

// ********** Begin Class USkelotBaseComponent *****************************************************
SKELOT_API UClass* Z_Construct_UClass_USkelotBaseComponent_NoRegister();

#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_142_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSkelotBaseComponent(); \
	friend struct Z_Construct_UClass_USkelotBaseComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SKELOT_API UClass* Z_Construct_UClass_USkelotBaseComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(USkelotBaseComponent, UMeshComponent, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/Skelot"), Z_Construct_UClass_USkelotBaseComponent_NoRegister) \
	DECLARE_SERIALIZER(USkelotBaseComponent)


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_142_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USkelotBaseComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	USkelotBaseComponent(USkelotBaseComponent&&) = delete; \
	USkelotBaseComponent(const USkelotBaseComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USkelotBaseComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USkelotBaseComponent); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USkelotBaseComponent) \
	NO_API virtual ~USkelotBaseComponent();


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_139_PROLOG
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_142_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_142_INCLASS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_142_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class USkelotBaseComponent;

// ********** End Class USkelotBaseComponent *******************************************************

// ********** Begin ScriptStruct FSkelotFrag_DynPoseTie ********************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_155_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSkelotFrag_DynPoseTie_Statics; \
	SKELOT_API static class UScriptStruct* StaticStruct();


struct FSkelotFrag_DynPoseTie;
// ********** End ScriptStruct FSkelotFrag_DynPoseTie **********************************************

// ********** Begin ScriptStruct FSkelotInstancesSOA ***********************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_173_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSkelotInstancesSOA_Statics; \
	static class UScriptStruct* StaticStruct();


struct FSkelotInstancesSOA;
// ********** End ScriptStruct FSkelotInstancesSOA *************************************************

// ********** Begin ScriptStruct FSkelotSubMeshData ************************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_298_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSkelotSubMeshData_Statics; \
	static class UScriptStruct* StaticStruct();


struct FSkelotSubMeshData;
// ********** End ScriptStruct FSkelotSubMeshData **************************************************

// ********** Begin ScriptStruct FSkelotMeshRenderDesc *********************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_311_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSkelotMeshRenderDesc_Statics; \
	static class UScriptStruct* StaticStruct();


struct FSkelotMeshRenderDesc;
// ********** End ScriptStruct FSkelotMeshRenderDesc ***********************************************

// ********** Begin ScriptStruct FSkelotInstanceRenderDesc *****************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_394_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSkelotInstanceRenderDesc_Statics; \
	static class UScriptStruct* StaticStruct();


struct FSkelotInstanceRenderDesc;
// ********** End ScriptStruct FSkelotInstanceRenderDesc *******************************************

// ********** Begin Class USkelotRenderParams ******************************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_479_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAddAllMeshes); \
	DECLARE_FUNCTION(execAddSelectedMeshes); \
	DECLARE_FUNCTION(execMeshesShouldBeExcluded);


SKELOT_API UClass* Z_Construct_UClass_USkelotRenderParams_NoRegister();

#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_479_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSkelotRenderParams(); \
	friend struct Z_Construct_UClass_USkelotRenderParams_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SKELOT_API UClass* Z_Construct_UClass_USkelotRenderParams_NoRegister(); \
public: \
	DECLARE_CLASS2(USkelotRenderParams, UDataAsset, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Skelot"), Z_Construct_UClass_USkelotRenderParams_NoRegister) \
	DECLARE_SERIALIZER(USkelotRenderParams)


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_479_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USkelotRenderParams(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	USkelotRenderParams(USkelotRenderParams&&) = delete; \
	USkelotRenderParams(const USkelotRenderParams&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USkelotRenderParams); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USkelotRenderParams); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USkelotRenderParams) \
	NO_API virtual ~USkelotRenderParams();


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_476_PROLOG
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_479_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_479_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_479_INCLASS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_479_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class USkelotRenderParams;

// ********** End Class USkelotRenderParams ********************************************************

// ********** Begin ScriptStruct FSkelotInstanceRenderDescFinal ************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_507_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSkelotInstanceRenderDescFinal_Statics; \
	static class UScriptStruct* StaticStruct(); \
	typedef FSkelotInstanceRenderDesc Super;


struct FSkelotInstanceRenderDescFinal;
// ********** End ScriptStruct FSkelotInstanceRenderDescFinal **************************************

// ********** Begin ScriptStruct FSkelotInstanceGeneralDelegate ************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_550_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSkelotInstanceGeneralDelegate_Statics; \
	SKELOT_API static class UScriptStruct* StaticStruct();


struct FSkelotInstanceGeneralDelegate;
// ********** End ScriptStruct FSkelotInstanceGeneralDelegate **************************************

// ********** Begin ScriptStruct FSkelotInstanceTimerData ******************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h_565_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSkelotInstanceTimerData_Statics; \
	SKELOT_API static class UScriptStruct* StaticStruct();


struct FSkelotInstanceTimerData;
// ********** End ScriptStruct FSkelotInstanceTimerData ********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotWorldBase_h

// ********** Begin Enum ESkelotValidity ***********************************************************
#define FOREACH_ENUM_ESKELOTVALIDITY(op) \
	op(ESkelotValidity::Valid) \
	op(ESkelotValidity::NotValid) 

enum class ESkelotValidity : uint8;
template<> struct TIsUEnumClass<ESkelotValidity> { enum { Value = true }; };
template<> SKELOT_API UEnum* StaticEnum<ESkelotValidity>();
// ********** End Enum ESkelotValidity *************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
