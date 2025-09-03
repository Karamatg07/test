// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSkelot_init() {}
	SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FBoxCenterExtentDouble();
	SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FBoxCenterExtentFloat();
	SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FBoxMinMaxDouble();
	SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FBoxMinMaxFloat();
	SKELOT_API UFunction* Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature();
	SKELOT_API UFunction* Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature();
	SKELOT_API UFunction* Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_Skelot;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_Skelot()
	{
		if (!Z_Registration_Info_UPackage__Script_Skelot.OuterSingleton)
		{
			static UObject* (*const SingletonFuncArray[])() = {
				(UObject* (*)())Z_Construct_UScriptStruct_FBoxCenterExtentDouble,
				(UObject* (*)())Z_Construct_UScriptStruct_FBoxCenterExtentFloat,
				(UObject* (*)())Z_Construct_UScriptStruct_FBoxMinMaxDouble,
				(UObject* (*)())Z_Construct_UScriptStruct_FBoxMinMaxFloat,
				(UObject* (*)())Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimFinished__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_ASkelotWorld_OnAnimNotify__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_Skelot_SkelotGeneralDynamicDelegate__DelegateSignature,
			};
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/Skelot",
				SingletonFuncArray,
				UE_ARRAY_COUNT(SingletonFuncArray),
				PKG_CompiledIn | 0x00000000,
				0x8E895CD4,
				0x73B9439D,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_Skelot.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_Skelot.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_Skelot(Z_Construct_UPackage__Script_Skelot, TEXT("/Script/Skelot"), Z_Registration_Info_UPackage__Script_Skelot, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x8E895CD4, 0x73B9439D));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
