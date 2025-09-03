// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkelotBaseBP.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeSkelotBaseBP() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector3f();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FBoxCenterExtentDouble();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FBoxCenterExtentFloat();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FBoxMinMaxDouble();
SKELOT_API UScriptStruct* Z_Construct_UScriptStruct_FBoxMinMaxFloat();
UPackage* Z_Construct_UPackage__Script_Skelot();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FBoxMinMaxFloat ***************************************************
struct Z_Construct_UScriptStruct_FBoxMinMaxFloat_Statics
{
	struct FBoxMinMaxFloat
	{
		FVector3f Min;
		FVector3f Max;
	};

	static_assert(sizeof(FBoxMinMaxFloat) < MAX_uint16);
	static_assert(alignof(FBoxMinMaxFloat) < MAX_uint8);
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/SkelotBaseBP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Min_MetaData[] = {
		{ "Category", "Skelot|Math" },
		{ "ModuleRelativePath", "Public/SkelotBaseBP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Max_MetaData[] = {
		{ "Category", "Skelot|Math" },
		{ "ModuleRelativePath", "Public/SkelotBaseBP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Min;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Max;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FBoxMinMaxFloat_Statics::NewProp_Min = { "Min", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FBoxMinMaxFloat, Min), Z_Construct_UScriptStruct_FVector3f, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Min_MetaData), NewProp_Min_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FBoxMinMaxFloat_Statics::NewProp_Max = { "Max", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FBoxMinMaxFloat, Max), Z_Construct_UScriptStruct_FVector3f, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Max_MetaData), NewProp_Max_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FBoxMinMaxFloat_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FBoxMinMaxFloat_Statics::NewProp_Min,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FBoxMinMaxFloat_Statics::NewProp_Max,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FBoxMinMaxFloat_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FBoxMinMaxFloat_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	nullptr,
	"BoxMinMaxFloat",
	Z_Construct_UScriptStruct_FBoxMinMaxFloat_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FBoxMinMaxFloat_Statics::PropPointers),
	sizeof(FBoxMinMaxFloat),
	alignof(FBoxMinMaxFloat),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000008),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FBoxMinMaxFloat_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FBoxMinMaxFloat_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FBoxMinMaxFloat()
{
	static UScriptStruct* ReturnStruct = nullptr;
	if (!ReturnStruct)
	{
		UECodeGen_Private::ConstructUScriptStruct(ReturnStruct, Z_Construct_UScriptStruct_FBoxMinMaxFloat_Statics::StructParams);
	}
	return ReturnStruct;
}
// ********** End ScriptStruct FBoxMinMaxFloat *****************************************************

// ********** Begin ScriptStruct FBoxMinMaxDouble **************************************************
struct Z_Construct_UScriptStruct_FBoxMinMaxDouble_Statics
{
	struct FBoxMinMaxDouble
	{
		FVector Min;
		FVector Max;
	};

	static_assert(sizeof(FBoxMinMaxDouble) < MAX_uint16);
	static_assert(alignof(FBoxMinMaxDouble) < MAX_uint8);
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/SkelotBaseBP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Min_MetaData[] = {
		{ "Category", "Skelot|Math" },
		{ "ModuleRelativePath", "Public/SkelotBaseBP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Max_MetaData[] = {
		{ "Category", "Skelot|Math" },
		{ "ModuleRelativePath", "Public/SkelotBaseBP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Min;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Max;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FBoxMinMaxDouble_Statics::NewProp_Min = { "Min", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FBoxMinMaxDouble, Min), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Min_MetaData), NewProp_Min_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FBoxMinMaxDouble_Statics::NewProp_Max = { "Max", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FBoxMinMaxDouble, Max), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Max_MetaData), NewProp_Max_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FBoxMinMaxDouble_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FBoxMinMaxDouble_Statics::NewProp_Min,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FBoxMinMaxDouble_Statics::NewProp_Max,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FBoxMinMaxDouble_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FBoxMinMaxDouble_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	nullptr,
	"BoxMinMaxDouble",
	Z_Construct_UScriptStruct_FBoxMinMaxDouble_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FBoxMinMaxDouble_Statics::PropPointers),
	sizeof(FBoxMinMaxDouble),
	alignof(FBoxMinMaxDouble),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000008),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FBoxMinMaxDouble_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FBoxMinMaxDouble_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FBoxMinMaxDouble()
{
	static UScriptStruct* ReturnStruct = nullptr;
	if (!ReturnStruct)
	{
		UECodeGen_Private::ConstructUScriptStruct(ReturnStruct, Z_Construct_UScriptStruct_FBoxMinMaxDouble_Statics::StructParams);
	}
	return ReturnStruct;
}
// ********** End ScriptStruct FBoxMinMaxDouble ****************************************************

// ********** Begin ScriptStruct FBoxCenterExtentFloat *********************************************
struct Z_Construct_UScriptStruct_FBoxCenterExtentFloat_Statics
{
	struct FBoxCenterExtentFloat
	{
		FVector3f Center;
		FVector3f Extent;
	};

	static_assert(sizeof(FBoxCenterExtentFloat) < MAX_uint16);
	static_assert(alignof(FBoxCenterExtentFloat) < MAX_uint8);
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/SkelotBaseBP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Center_MetaData[] = {
		{ "Category", "Skelot|Math" },
		{ "ModuleRelativePath", "Public/SkelotBaseBP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Extent_MetaData[] = {
		{ "Category", "Skelot|Math" },
		{ "ModuleRelativePath", "Public/SkelotBaseBP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Center;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Extent;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FBoxCenterExtentFloat_Statics::NewProp_Center = { "Center", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FBoxCenterExtentFloat, Center), Z_Construct_UScriptStruct_FVector3f, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Center_MetaData), NewProp_Center_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FBoxCenterExtentFloat_Statics::NewProp_Extent = { "Extent", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FBoxCenterExtentFloat, Extent), Z_Construct_UScriptStruct_FVector3f, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Extent_MetaData), NewProp_Extent_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FBoxCenterExtentFloat_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FBoxCenterExtentFloat_Statics::NewProp_Center,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FBoxCenterExtentFloat_Statics::NewProp_Extent,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FBoxCenterExtentFloat_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FBoxCenterExtentFloat_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	nullptr,
	"BoxCenterExtentFloat",
	Z_Construct_UScriptStruct_FBoxCenterExtentFloat_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FBoxCenterExtentFloat_Statics::PropPointers),
	sizeof(FBoxCenterExtentFloat),
	alignof(FBoxCenterExtentFloat),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000008),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FBoxCenterExtentFloat_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FBoxCenterExtentFloat_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FBoxCenterExtentFloat()
{
	static UScriptStruct* ReturnStruct = nullptr;
	if (!ReturnStruct)
	{
		UECodeGen_Private::ConstructUScriptStruct(ReturnStruct, Z_Construct_UScriptStruct_FBoxCenterExtentFloat_Statics::StructParams);
	}
	return ReturnStruct;
}
// ********** End ScriptStruct FBoxCenterExtentFloat ***********************************************

// ********** Begin ScriptStruct FBoxCenterExtentDouble ********************************************
struct Z_Construct_UScriptStruct_FBoxCenterExtentDouble_Statics
{
	struct FBoxCenterExtentDouble
	{
		FVector Center;
		FVector Extent;
	};

	static_assert(sizeof(FBoxCenterExtentDouble) < MAX_uint16);
	static_assert(alignof(FBoxCenterExtentDouble) < MAX_uint8);
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/SkelotBaseBP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Center_MetaData[] = {
		{ "Category", "Skelot|Math" },
		{ "ModuleRelativePath", "Public/SkelotBaseBP.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Extent_MetaData[] = {
		{ "Category", "Skelot|Math" },
		{ "ModuleRelativePath", "Public/SkelotBaseBP.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Center;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Extent;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FBoxCenterExtentDouble_Statics::NewProp_Center = { "Center", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FBoxCenterExtentDouble, Center), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Center_MetaData), NewProp_Center_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FBoxCenterExtentDouble_Statics::NewProp_Extent = { "Extent", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FBoxCenterExtentDouble, Extent), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Extent_MetaData), NewProp_Extent_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FBoxCenterExtentDouble_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FBoxCenterExtentDouble_Statics::NewProp_Center,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FBoxCenterExtentDouble_Statics::NewProp_Extent,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FBoxCenterExtentDouble_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FBoxCenterExtentDouble_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_Skelot,
	nullptr,
	nullptr,
	"BoxCenterExtentDouble",
	Z_Construct_UScriptStruct_FBoxCenterExtentDouble_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FBoxCenterExtentDouble_Statics::PropPointers),
	sizeof(FBoxCenterExtentDouble),
	alignof(FBoxCenterExtentDouble),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000008),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FBoxCenterExtentDouble_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FBoxCenterExtentDouble_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FBoxCenterExtentDouble()
{
	static UScriptStruct* ReturnStruct = nullptr;
	if (!ReturnStruct)
	{
		UECodeGen_Private::ConstructUScriptStruct(ReturnStruct, Z_Construct_UScriptStruct_FBoxCenterExtentDouble_Statics::StructParams);
	}
	return ReturnStruct;
}
// ********** End ScriptStruct FBoxCenterExtentDouble **********************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
