// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkelotAnimNotify.h"

#ifdef SKELOT_SkelotAnimNotify_generated_h
#error "SkelotAnimNotify.generated.h already included, missing '#pragma once' in SkelotAnimNotify.h"
#endif
#define SKELOT_SkelotAnimNotify_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class ASkelotWorld;
class UAnimSequenceBase;
struct FSkelotInstanceHandle;

// ********** Begin Interface USkelotNotifyInterface ***********************************************
SKELOT_API UClass* Z_Construct_UClass_USkelotNotifyInterface_NoRegister();

#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_19_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USkelotNotifyInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	USkelotNotifyInterface(USkelotNotifyInterface&&) = delete; \
	USkelotNotifyInterface(const USkelotNotifyInterface&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USkelotNotifyInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USkelotNotifyInterface); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USkelotNotifyInterface) \
	virtual ~USkelotNotifyInterface() = default;


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_19_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUSkelotNotifyInterface(); \
	friend struct Z_Construct_UClass_USkelotNotifyInterface_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SKELOT_API UClass* Z_Construct_UClass_USkelotNotifyInterface_NoRegister(); \
public: \
	DECLARE_CLASS2(USkelotNotifyInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/Skelot"), Z_Construct_UClass_USkelotNotifyInterface_NoRegister) \
	DECLARE_SERIALIZER(USkelotNotifyInterface)


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_19_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_19_GENERATED_UINTERFACE_BODY() \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_19_ENHANCED_CONSTRUCTORS \
public: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_19_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~ISkelotNotifyInterface() {} \
public: \
	typedef USkelotNotifyInterface UClassType; \
	typedef ISkelotNotifyInterface ThisClass; \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_16_PROLOG
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_25_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_19_INCLASS_IINTERFACE_NO_PURE_DECLS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class USkelotNotifyInterface;

// ********** End Interface USkelotNotifyInterface *************************************************

// ********** Begin Class UAnimNotify_Skelot *******************************************************
SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_Skelot_NoRegister();

#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_33_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAnimNotify_Skelot(); \
	friend struct Z_Construct_UClass_UAnimNotify_Skelot_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_Skelot_NoRegister(); \
public: \
	DECLARE_CLASS2(UAnimNotify_Skelot, UAnimNotify, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/Skelot"), Z_Construct_UClass_UAnimNotify_Skelot_NoRegister) \
	DECLARE_SERIALIZER(UAnimNotify_Skelot) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \
 \
	virtual UObject* _getUObject() const override { return const_cast<UAnimNotify_Skelot*>(this); }


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_33_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAnimNotify_Skelot(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UAnimNotify_Skelot(UAnimNotify_Skelot&&) = delete; \
	UAnimNotify_Skelot(const UAnimNotify_Skelot&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAnimNotify_Skelot); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAnimNotify_Skelot); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAnimNotify_Skelot) \
	NO_API virtual ~UAnimNotify_Skelot();


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_30_PROLOG
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_33_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_33_INCLASS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_33_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UAnimNotify_Skelot;

// ********** End Class UAnimNotify_Skelot *********************************************************

// ********** Begin Class UAnimNotify_SkelotBP *****************************************************
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_41_CALLBACK_WRAPPERS
SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_SkelotBP_NoRegister();

#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_41_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAnimNotify_SkelotBP(); \
	friend struct Z_Construct_UClass_UAnimNotify_SkelotBP_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_SkelotBP_NoRegister(); \
public: \
	DECLARE_CLASS2(UAnimNotify_SkelotBP, UAnimNotify_Skelot, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/Skelot"), Z_Construct_UClass_UAnimNotify_SkelotBP_NoRegister) \
	DECLARE_SERIALIZER(UAnimNotify_SkelotBP)


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_41_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAnimNotify_SkelotBP(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UAnimNotify_SkelotBP(UAnimNotify_SkelotBP&&) = delete; \
	UAnimNotify_SkelotBP(const UAnimNotify_SkelotBP&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAnimNotify_SkelotBP); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAnimNotify_SkelotBP); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAnimNotify_SkelotBP) \
	NO_API virtual ~UAnimNotify_SkelotBP();


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_38_PROLOG
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_41_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_41_CALLBACK_WRAPPERS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_41_INCLASS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_41_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UAnimNotify_SkelotBP;

// ********** End Class UAnimNotify_SkelotBP *******************************************************

// ********** Begin Class UAnimNotify_SkelotPlaySound **********************************************
SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_SkelotPlaySound_NoRegister();

#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_53_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAnimNotify_SkelotPlaySound(); \
	friend struct Z_Construct_UClass_UAnimNotify_SkelotPlaySound_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_SkelotPlaySound_NoRegister(); \
public: \
	DECLARE_CLASS2(UAnimNotify_SkelotPlaySound, UAnimNotify_PlaySound, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Skelot"), Z_Construct_UClass_UAnimNotify_SkelotPlaySound_NoRegister) \
	DECLARE_SERIALIZER(UAnimNotify_SkelotPlaySound) \
	virtual UObject* _getUObject() const override { return const_cast<UAnimNotify_SkelotPlaySound*>(this); }


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_53_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAnimNotify_SkelotPlaySound(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UAnimNotify_SkelotPlaySound(UAnimNotify_SkelotPlaySound&&) = delete; \
	UAnimNotify_SkelotPlaySound(const UAnimNotify_SkelotPlaySound&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAnimNotify_SkelotPlaySound); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAnimNotify_SkelotPlaySound); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UAnimNotify_SkelotPlaySound) \
	NO_API virtual ~UAnimNotify_SkelotPlaySound();


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_50_PROLOG
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_53_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_53_INCLASS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_53_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UAnimNotify_SkelotPlaySound;

// ********** End Class UAnimNotify_SkelotPlaySound ************************************************

// ********** Begin Class UAnimNotify_SkelotPlayNiagaraEffect **************************************
SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_NoRegister();

#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_64_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAnimNotify_SkelotPlayNiagaraEffect(); \
	friend struct Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_NoRegister(); \
public: \
	DECLARE_CLASS2(UAnimNotify_SkelotPlayNiagaraEffect, UAnimNotify_PlayNiagaraEffect, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Skelot"), Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_NoRegister) \
	DECLARE_SERIALIZER(UAnimNotify_SkelotPlayNiagaraEffect) \
	virtual UObject* _getUObject() const override { return const_cast<UAnimNotify_SkelotPlayNiagaraEffect*>(this); }


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_64_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAnimNotify_SkelotPlayNiagaraEffect(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UAnimNotify_SkelotPlayNiagaraEffect(UAnimNotify_SkelotPlayNiagaraEffect&&) = delete; \
	UAnimNotify_SkelotPlayNiagaraEffect(const UAnimNotify_SkelotPlayNiagaraEffect&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAnimNotify_SkelotPlayNiagaraEffect); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAnimNotify_SkelotPlayNiagaraEffect); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UAnimNotify_SkelotPlayNiagaraEffect) \
	NO_API virtual ~UAnimNotify_SkelotPlayNiagaraEffect();


#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_61_PROLOG
#define FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_64_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_64_INCLASS_NO_PURE_DECLS \
	FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h_64_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UAnimNotify_SkelotPlayNiagaraEffect;

// ********** End Class UAnimNotify_SkelotPlayNiagaraEffect ****************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
