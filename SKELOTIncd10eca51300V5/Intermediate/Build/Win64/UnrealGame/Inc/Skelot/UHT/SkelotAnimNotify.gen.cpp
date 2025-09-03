// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkelotAnimNotify.h"
#include "SkelotWorldBase.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeSkelotAnimNotify() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
ENGINE_API UClass* Z_Construct_UClass_UAnimNotify();
ENGINE_API UClass* Z_Construct_UClass_UAnimNotify_PlaySound();
ENGINE_API UClass* Z_Construct_UClass_UAnimSequenceBase_NoRegister();
NIAGARAANIMNOTIFIES_API UClass* Z_Construct_UClass_UAnimNotify_PlayNiagaraEffect();
SKELOT_API UClass* Z_Construct_UClass_ASkelotWorld_NoRegister();
SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_Skelot();
SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_Skelot_NoRegister();
SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_SkelotBP();
SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_SkelotBP_NoRegister();
SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect();
SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_NoRegister();
SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_SkelotPlaySound();
SKELOT_API UClass* Z_Construct_UClass_UAnimNotify_SkelotPlaySound_NoRegister();
SKELOT_API UClass* Z_Construct_UClass_USkelotNotifyInterface();
SKELOT_API UClass* Z_Construct_UClass_USkelotNotifyInterface_NoRegister();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FSkelotInstanceHandle();
UPackage* Z_Construct_UPackage__Script_Skelot();
// ********** End Cross Module References **********************************************************

// ********** Begin Interface USkelotNotifyInterface ***********************************************
void USkelotNotifyInterface::StaticRegisterNativesUSkelotNotifyInterface()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_USkelotNotifyInterface;
UClass* USkelotNotifyInterface::GetPrivateStaticClass()
{
	using TClass = USkelotNotifyInterface;
	if (!Z_Registration_Info_UClass_USkelotNotifyInterface.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("SkelotNotifyInterface"),
			Z_Registration_Info_UClass_USkelotNotifyInterface.InnerSingleton,
			StaticRegisterNativesUSkelotNotifyInterface,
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
	return Z_Registration_Info_UClass_USkelotNotifyInterface.InnerSingleton;
}
UClass* Z_Construct_UClass_USkelotNotifyInterface_NoRegister()
{
	return USkelotNotifyInterface::GetPrivateStaticClass();
}
struct Z_Construct_UClass_USkelotNotifyInterface_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "CannotImplementInterfaceInBlueprint", "" },
		{ "ModuleRelativePath", "Public/SkelotAnimNotify.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ISkelotNotifyInterface>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_USkelotNotifyInterface_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UInterface,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotNotifyInterface_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USkelotNotifyInterface_Statics::ClassParams = {
	&USkelotNotifyInterface::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x000040A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USkelotNotifyInterface_Statics::Class_MetaDataParams), Z_Construct_UClass_USkelotNotifyInterface_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USkelotNotifyInterface()
{
	if (!Z_Registration_Info_UClass_USkelotNotifyInterface.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USkelotNotifyInterface.OuterSingleton, Z_Construct_UClass_USkelotNotifyInterface_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USkelotNotifyInterface.OuterSingleton;
}
USkelotNotifyInterface::USkelotNotifyInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(USkelotNotifyInterface);
// ********** End Interface USkelotNotifyInterface *************************************************

// ********** Begin Class UAnimNotify_Skelot *******************************************************
void UAnimNotify_Skelot::StaticRegisterNativesUAnimNotify_Skelot()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UAnimNotify_Skelot;
UClass* UAnimNotify_Skelot::GetPrivateStaticClass()
{
	using TClass = UAnimNotify_Skelot;
	if (!Z_Registration_Info_UClass_UAnimNotify_Skelot.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("AnimNotify_Skelot"),
			Z_Registration_Info_UClass_UAnimNotify_Skelot.InnerSingleton,
			StaticRegisterNativesUAnimNotify_Skelot,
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
	return Z_Registration_Info_UClass_UAnimNotify_Skelot.InnerSingleton;
}
UClass* Z_Construct_UClass_UAnimNotify_Skelot_NoRegister()
{
	return UAnimNotify_Skelot::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAnimNotify_Skelot_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "DisplayName", "Skelot Notify" },
		{ "HideCategories", "Object Object" },
		{ "IncludePath", "SkelotAnimNotify.h" },
		{ "ModuleRelativePath", "Public/SkelotAnimNotify.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAnimNotify_Skelot>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UAnimNotify_Skelot_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAnimNotify,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimNotify_Skelot_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_UAnimNotify_Skelot_Statics::InterfaceParams[] = {
	{ Z_Construct_UClass_USkelotNotifyInterface_NoRegister, (int32)VTABLE_OFFSET(UAnimNotify_Skelot, ISkelotNotifyInterface), false },  // 4168790638
};
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAnimNotify_Skelot_Statics::ClassParams = {
	&UAnimNotify_Skelot::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	InterfaceParams,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	UE_ARRAY_COUNT(InterfaceParams),
	0x001120A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimNotify_Skelot_Statics::Class_MetaDataParams), Z_Construct_UClass_UAnimNotify_Skelot_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAnimNotify_Skelot()
{
	if (!Z_Registration_Info_UClass_UAnimNotify_Skelot.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAnimNotify_Skelot.OuterSingleton, Z_Construct_UClass_UAnimNotify_Skelot_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAnimNotify_Skelot.OuterSingleton;
}
UAnimNotify_Skelot::UAnimNotify_Skelot(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAnimNotify_Skelot);
UAnimNotify_Skelot::~UAnimNotify_Skelot() {}
// ********** End Class UAnimNotify_Skelot *********************************************************

// ********** Begin Class UAnimNotify_SkelotBP Function BP_OnNotify ********************************
struct AnimNotify_SkelotBP_eventBP_OnNotify_Parms
{
	ASkelotWorld* SKWorld;
	FSkelotInstanceHandle Handle;
	UAnimSequenceBase* Animation;
};
static FName NAME_UAnimNotify_SkelotBP_BP_OnNotify = FName(TEXT("BP_OnNotify"));
void UAnimNotify_SkelotBP::BP_OnNotify(ASkelotWorld* SKWorld, FSkelotInstanceHandle Handle, UAnimSequenceBase* Animation) const
{
	AnimNotify_SkelotBP_eventBP_OnNotify_Parms Parms;
	Parms.SKWorld=SKWorld;
	Parms.Handle=Handle;
	Parms.Animation=Animation;
	UFunction* Func = FindFunctionChecked(NAME_UAnimNotify_SkelotBP_BP_OnNotify);
		const_cast<UAnimNotify_SkelotBP*>(this)->ProcessEvent(Func,&Parms);
}
struct Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "DisplayName", "OnNotify" },
		{ "ModuleRelativePath", "Public/SkelotAnimNotify.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SKWorld;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Handle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Animation;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify_Statics::NewProp_SKWorld = { "SKWorld", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AnimNotify_SkelotBP_eventBP_OnNotify_Parms, SKWorld), Z_Construct_UClass_ASkelotWorld_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify_Statics::NewProp_Handle = { "Handle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AnimNotify_SkelotBP_eventBP_OnNotify_Parms, Handle), Z_Construct_UScriptStruct_FSkelotInstanceHandle, METADATA_PARAMS(0, nullptr) }; // 3790922376
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify_Statics::NewProp_Animation = { "Animation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AnimNotify_SkelotBP_eventBP_OnNotify_Parms, Animation), Z_Construct_UClass_UAnimSequenceBase_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify_Statics::NewProp_SKWorld,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify_Statics::NewProp_Handle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify_Statics::NewProp_Animation,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UAnimNotify_SkelotBP, nullptr, "BP_OnNotify", Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify_Statics::PropPointers), sizeof(AnimNotify_SkelotBP_eventBP_OnNotify_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48020800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(AnimNotify_SkelotBP_eventBP_OnNotify_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify_Statics::FuncParams);
	}
	return ReturnFunction;
}
// ********** End Class UAnimNotify_SkelotBP Function BP_OnNotify **********************************

// ********** Begin Class UAnimNotify_SkelotBP *****************************************************
void UAnimNotify_SkelotBP::StaticRegisterNativesUAnimNotify_SkelotBP()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UAnimNotify_SkelotBP;
UClass* UAnimNotify_SkelotBP::GetPrivateStaticClass()
{
	using TClass = UAnimNotify_SkelotBP;
	if (!Z_Registration_Info_UClass_UAnimNotify_SkelotBP.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("AnimNotify_SkelotBP"),
			Z_Registration_Info_UClass_UAnimNotify_SkelotBP.InnerSingleton,
			StaticRegisterNativesUAnimNotify_SkelotBP,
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
	return Z_Registration_Info_UClass_UAnimNotify_SkelotBP.InnerSingleton;
}
UClass* Z_Construct_UClass_UAnimNotify_SkelotBP_NoRegister()
{
	return UAnimNotify_SkelotBP::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAnimNotify_SkelotBP_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "HideCategories", "Object Object" },
		{ "IncludePath", "SkelotAnimNotify.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/SkelotAnimNotify.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UAnimNotify_SkelotBP_BP_OnNotify, "BP_OnNotify" }, // 188119128
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAnimNotify_SkelotBP>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UAnimNotify_SkelotBP_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAnimNotify_Skelot,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimNotify_SkelotBP_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAnimNotify_SkelotBP_Statics::ClassParams = {
	&UAnimNotify_SkelotBP::StaticClass,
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
	0x001120A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimNotify_SkelotBP_Statics::Class_MetaDataParams), Z_Construct_UClass_UAnimNotify_SkelotBP_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAnimNotify_SkelotBP()
{
	if (!Z_Registration_Info_UClass_UAnimNotify_SkelotBP.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAnimNotify_SkelotBP.OuterSingleton, Z_Construct_UClass_UAnimNotify_SkelotBP_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAnimNotify_SkelotBP.OuterSingleton;
}
UAnimNotify_SkelotBP::UAnimNotify_SkelotBP(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAnimNotify_SkelotBP);
UAnimNotify_SkelotBP::~UAnimNotify_SkelotBP() {}
// ********** End Class UAnimNotify_SkelotBP *******************************************************

// ********** Begin Class UAnimNotify_SkelotPlaySound **********************************************
void UAnimNotify_SkelotPlaySound::StaticRegisterNativesUAnimNotify_SkelotPlaySound()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UAnimNotify_SkelotPlaySound;
UClass* UAnimNotify_SkelotPlaySound::GetPrivateStaticClass()
{
	using TClass = UAnimNotify_SkelotPlaySound;
	if (!Z_Registration_Info_UClass_UAnimNotify_SkelotPlaySound.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("AnimNotify_SkelotPlaySound"),
			Z_Registration_Info_UClass_UAnimNotify_SkelotPlaySound.InnerSingleton,
			StaticRegisterNativesUAnimNotify_SkelotPlaySound,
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
	return Z_Registration_Info_UClass_UAnimNotify_SkelotPlaySound.InnerSingleton;
}
UClass* Z_Construct_UClass_UAnimNotify_SkelotPlaySound_NoRegister()
{
	return UAnimNotify_SkelotPlaySound::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAnimNotify_SkelotPlaySound_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "DisplayName", "Skelot Play Sound" },
		{ "HideCategories", "Object Object" },
		{ "IncludePath", "SkelotAnimNotify.h" },
		{ "ModuleRelativePath", "Public/SkelotAnimNotify.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAnimNotify_SkelotPlaySound>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UAnimNotify_SkelotPlaySound_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAnimNotify_PlaySound,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimNotify_SkelotPlaySound_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_UAnimNotify_SkelotPlaySound_Statics::InterfaceParams[] = {
	{ Z_Construct_UClass_USkelotNotifyInterface_NoRegister, (int32)VTABLE_OFFSET(UAnimNotify_SkelotPlaySound, ISkelotNotifyInterface), false },  // 4168790638
};
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAnimNotify_SkelotPlaySound_Statics::ClassParams = {
	&UAnimNotify_SkelotPlaySound::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	InterfaceParams,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	UE_ARRAY_COUNT(InterfaceParams),
	0x001120A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimNotify_SkelotPlaySound_Statics::Class_MetaDataParams), Z_Construct_UClass_UAnimNotify_SkelotPlaySound_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAnimNotify_SkelotPlaySound()
{
	if (!Z_Registration_Info_UClass_UAnimNotify_SkelotPlaySound.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAnimNotify_SkelotPlaySound.OuterSingleton, Z_Construct_UClass_UAnimNotify_SkelotPlaySound_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAnimNotify_SkelotPlaySound.OuterSingleton;
}
UAnimNotify_SkelotPlaySound::UAnimNotify_SkelotPlaySound() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAnimNotify_SkelotPlaySound);
UAnimNotify_SkelotPlaySound::~UAnimNotify_SkelotPlaySound() {}
// ********** End Class UAnimNotify_SkelotPlaySound ************************************************

// ********** Begin Class UAnimNotify_SkelotPlayNiagaraEffect **************************************
void UAnimNotify_SkelotPlayNiagaraEffect::StaticRegisterNativesUAnimNotify_SkelotPlayNiagaraEffect()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UAnimNotify_SkelotPlayNiagaraEffect;
UClass* UAnimNotify_SkelotPlayNiagaraEffect::GetPrivateStaticClass()
{
	using TClass = UAnimNotify_SkelotPlayNiagaraEffect;
	if (!Z_Registration_Info_UClass_UAnimNotify_SkelotPlayNiagaraEffect.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("AnimNotify_SkelotPlayNiagaraEffect"),
			Z_Registration_Info_UClass_UAnimNotify_SkelotPlayNiagaraEffect.InnerSingleton,
			StaticRegisterNativesUAnimNotify_SkelotPlayNiagaraEffect,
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
	return Z_Registration_Info_UClass_UAnimNotify_SkelotPlayNiagaraEffect.InnerSingleton;
}
UClass* Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_NoRegister()
{
	return UAnimNotify_SkelotPlayNiagaraEffect::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "DisplayName", "Skelot Play Niagara" },
		{ "HideCategories", "Object Object" },
		{ "IncludePath", "SkelotAnimNotify.h" },
		{ "ModuleRelativePath", "Public/SkelotAnimNotify.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LifeSpan_MetaData[] = {
		{ "Category", "AnimNotify" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//lifespan of the spawned particle, can be used instead of NotifyState since Skelot doesn't support it yet\n" },
#endif
		{ "ModuleRelativePath", "Public/SkelotAnimNotify.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "lifespan of the spawned particle, can be used instead of NotifyState since Skelot doesn't support it yet" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_LifeSpan;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAnimNotify_SkelotPlayNiagaraEffect>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_Statics::NewProp_LifeSpan = { "LifeSpan", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAnimNotify_SkelotPlayNiagaraEffect, LifeSpan), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LifeSpan_MetaData), NewProp_LifeSpan_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_Statics::NewProp_LifeSpan,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAnimNotify_PlayNiagaraEffect,
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_Statics::InterfaceParams[] = {
	{ Z_Construct_UClass_USkelotNotifyInterface_NoRegister, (int32)VTABLE_OFFSET(UAnimNotify_SkelotPlayNiagaraEffect, ISkelotNotifyInterface), false },  // 4168790638
};
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_Statics::ClassParams = {
	&UAnimNotify_SkelotPlayNiagaraEffect::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_Statics::PropPointers,
	InterfaceParams,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_Statics::PropPointers),
	UE_ARRAY_COUNT(InterfaceParams),
	0x001120A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_Statics::Class_MetaDataParams), Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect()
{
	if (!Z_Registration_Info_UClass_UAnimNotify_SkelotPlayNiagaraEffect.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAnimNotify_SkelotPlayNiagaraEffect.OuterSingleton, Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAnimNotify_SkelotPlayNiagaraEffect.OuterSingleton;
}
UAnimNotify_SkelotPlayNiagaraEffect::UAnimNotify_SkelotPlayNiagaraEffect() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAnimNotify_SkelotPlayNiagaraEffect);
UAnimNotify_SkelotPlayNiagaraEffect::~UAnimNotify_SkelotPlayNiagaraEffect() {}
// ********** End Class UAnimNotify_SkelotPlayNiagaraEffect ****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h__Script_Skelot_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USkelotNotifyInterface, USkelotNotifyInterface::StaticClass, TEXT("USkelotNotifyInterface"), &Z_Registration_Info_UClass_USkelotNotifyInterface, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USkelotNotifyInterface), 4168790638U) },
		{ Z_Construct_UClass_UAnimNotify_Skelot, UAnimNotify_Skelot::StaticClass, TEXT("UAnimNotify_Skelot"), &Z_Registration_Info_UClass_UAnimNotify_Skelot, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAnimNotify_Skelot), 707754868U) },
		{ Z_Construct_UClass_UAnimNotify_SkelotBP, UAnimNotify_SkelotBP::StaticClass, TEXT("UAnimNotify_SkelotBP"), &Z_Registration_Info_UClass_UAnimNotify_SkelotBP, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAnimNotify_SkelotBP), 193693339U) },
		{ Z_Construct_UClass_UAnimNotify_SkelotPlaySound, UAnimNotify_SkelotPlaySound::StaticClass, TEXT("UAnimNotify_SkelotPlaySound"), &Z_Registration_Info_UClass_UAnimNotify_SkelotPlaySound, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAnimNotify_SkelotPlaySound), 4261283709U) },
		{ Z_Construct_UClass_UAnimNotify_SkelotPlayNiagaraEffect, UAnimNotify_SkelotPlayNiagaraEffect::StaticClass, TEXT("UAnimNotify_SkelotPlayNiagaraEffect"), &Z_Registration_Info_UClass_UAnimNotify_SkelotPlayNiagaraEffect, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAnimNotify_SkelotPlayNiagaraEffect), 4050643876U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h__Script_Skelot_1278206484(TEXT("/Script/Skelot"),
	Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h__Script_Skelot_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ModTest_Plugins_SKELOTIncd10eca51300V5_Source_Skelot_Public_SkelotAnimNotify_h__Script_Skelot_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
