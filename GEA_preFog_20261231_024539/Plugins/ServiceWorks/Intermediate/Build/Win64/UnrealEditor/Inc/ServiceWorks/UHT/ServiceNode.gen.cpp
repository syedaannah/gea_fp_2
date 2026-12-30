// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ServiceWorks/ServiceNode.h"
#include "Engine/HitResult.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeServiceNode() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UAudioComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBoxComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UCurveFloat_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UMaterialInstanceDynamic_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UPrimitiveComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USoundBase_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USoundCue_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USoundWave_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UTimelineComponent_NoRegister();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FHitResult();
NIAGARA_API UClass* Z_Construct_UClass_UNiagaraSystem_NoRegister();
SERVICEWORKS_API UClass* Z_Construct_UClass_AServiceNode();
SERVICEWORKS_API UClass* Z_Construct_UClass_AServiceNode_NoRegister();
SERVICEWORKS_API UClass* Z_Construct_UClass_AStairZone();
SERVICEWORKS_API UClass* Z_Construct_UClass_AStairZone_NoRegister();
UPackage* Z_Construct_UPackage__Script_ServiceWorks();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AServiceNode Function BuildCue *******************************************
struct Z_Construct_UFunction_AServiceNode_BuildCue_Statics
{
	struct ServiceNode_eventBuildCue_Parms
	{
		USoundCue* Cue;
		USoundWave* A;
		USoundWave* B;
		bool Loop;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Authoring" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Cue;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_A;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_B;
	static void NewProp_Loop_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Loop;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AServiceNode_BuildCue_Statics::NewProp_Cue = { "Cue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ServiceNode_eventBuildCue_Parms, Cue), Z_Construct_UClass_USoundCue_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AServiceNode_BuildCue_Statics::NewProp_A = { "A", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ServiceNode_eventBuildCue_Parms, A), Z_Construct_UClass_USoundWave_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AServiceNode_BuildCue_Statics::NewProp_B = { "B", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ServiceNode_eventBuildCue_Parms, B), Z_Construct_UClass_USoundWave_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_AServiceNode_BuildCue_Statics::NewProp_Loop_SetBit(void* Obj)
{
	((ServiceNode_eventBuildCue_Parms*)Obj)->Loop = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AServiceNode_BuildCue_Statics::NewProp_Loop = { "Loop", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ServiceNode_eventBuildCue_Parms), &Z_Construct_UFunction_AServiceNode_BuildCue_Statics::NewProp_Loop_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AServiceNode_BuildCue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AServiceNode_BuildCue_Statics::NewProp_Cue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AServiceNode_BuildCue_Statics::NewProp_A,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AServiceNode_BuildCue_Statics::NewProp_B,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AServiceNode_BuildCue_Statics::NewProp_Loop,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AServiceNode_BuildCue_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AServiceNode_BuildCue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AServiceNode, nullptr, "BuildCue", Z_Construct_UFunction_AServiceNode_BuildCue_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AServiceNode_BuildCue_Statics::PropPointers), sizeof(Z_Construct_UFunction_AServiceNode_BuildCue_Statics::ServiceNode_eventBuildCue_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AServiceNode_BuildCue_Statics::Function_MetaDataParams), Z_Construct_UFunction_AServiceNode_BuildCue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AServiceNode_BuildCue_Statics::ServiceNode_eventBuildCue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AServiceNode_BuildCue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AServiceNode_BuildCue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AServiceNode::execBuildCue)
{
	P_GET_OBJECT(USoundCue,Z_Param_Cue);
	P_GET_OBJECT(USoundWave,Z_Param_A);
	P_GET_OBJECT(USoundWave,Z_Param_B);
	P_GET_UBOOL(Z_Param_Loop);
	P_FINISH;
	P_NATIVE_BEGIN;
	AServiceNode::BuildCue(Z_Param_Cue,Z_Param_A,Z_Param_B,Z_Param_Loop);
	P_NATIVE_END;
}
// ********** End Class AServiceNode Function BuildCue *********************************************

// ********** Begin Class AServiceNode Function Contact ********************************************
struct Z_Construct_UFunction_AServiceNode_Contact_Statics
{
	struct ServiceNode_eventContact_Parms
	{
		UPrimitiveComponent* Self;
		AActor* Other;
		UPrimitiveComponent* Component;
		FVector Impulse;
		FHitResult Hit;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Self_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Component_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Hit_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Self;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Other;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Component;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Impulse;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Hit;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AServiceNode_Contact_Statics::NewProp_Self = { "Self", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ServiceNode_eventContact_Parms, Self), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Self_MetaData), NewProp_Self_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AServiceNode_Contact_Statics::NewProp_Other = { "Other", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ServiceNode_eventContact_Parms, Other), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AServiceNode_Contact_Statics::NewProp_Component = { "Component", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ServiceNode_eventContact_Parms, Component), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Component_MetaData), NewProp_Component_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AServiceNode_Contact_Statics::NewProp_Impulse = { "Impulse", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ServiceNode_eventContact_Parms, Impulse), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AServiceNode_Contact_Statics::NewProp_Hit = { "Hit", nullptr, (EPropertyFlags)0x0010008008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ServiceNode_eventContact_Parms, Hit), Z_Construct_UScriptStruct_FHitResult, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Hit_MetaData), NewProp_Hit_MetaData) }; // 267591329
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AServiceNode_Contact_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AServiceNode_Contact_Statics::NewProp_Self,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AServiceNode_Contact_Statics::NewProp_Other,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AServiceNode_Contact_Statics::NewProp_Component,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AServiceNode_Contact_Statics::NewProp_Impulse,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AServiceNode_Contact_Statics::NewProp_Hit,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AServiceNode_Contact_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AServiceNode_Contact_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AServiceNode, nullptr, "Contact", Z_Construct_UFunction_AServiceNode_Contact_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AServiceNode_Contact_Statics::PropPointers), sizeof(Z_Construct_UFunction_AServiceNode_Contact_Statics::ServiceNode_eventContact_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AServiceNode_Contact_Statics::Function_MetaDataParams), Z_Construct_UFunction_AServiceNode_Contact_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AServiceNode_Contact_Statics::ServiceNode_eventContact_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AServiceNode_Contact()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AServiceNode_Contact_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AServiceNode::execContact)
{
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_Self);
	P_GET_OBJECT(AActor,Z_Param_Other);
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_Component);
	P_GET_STRUCT(FVector,Z_Param_Impulse);
	P_GET_STRUCT_REF(FHitResult,Z_Param_Out_Hit);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Contact(Z_Param_Self,Z_Param_Other,Z_Param_Component,Z_Param_Impulse,Z_Param_Out_Hit);
	P_NATIVE_END;
}
// ********** End Class AServiceNode Function Contact **********************************************

// ********** Begin Class AServiceNode Function DustInfo *******************************************
struct Z_Construct_UFunction_AServiceNode_DustInfo_Statics
{
	struct ServiceNode_eventDustInfo_Parms
	{
		UNiagaraSystem* System;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Authoring" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_System;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AServiceNode_DustInfo_Statics::NewProp_System = { "System", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ServiceNode_eventDustInfo_Parms, System), Z_Construct_UClass_UNiagaraSystem_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_AServiceNode_DustInfo_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ServiceNode_eventDustInfo_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AServiceNode_DustInfo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AServiceNode_DustInfo_Statics::NewProp_System,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AServiceNode_DustInfo_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AServiceNode_DustInfo_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AServiceNode_DustInfo_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AServiceNode, nullptr, "DustInfo", Z_Construct_UFunction_AServiceNode_DustInfo_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AServiceNode_DustInfo_Statics::PropPointers), sizeof(Z_Construct_UFunction_AServiceNode_DustInfo_Statics::ServiceNode_eventDustInfo_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AServiceNode_DustInfo_Statics::Function_MetaDataParams), Z_Construct_UFunction_AServiceNode_DustInfo_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AServiceNode_DustInfo_Statics::ServiceNode_eventDustInfo_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AServiceNode_DustInfo()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AServiceNode_DustInfo_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AServiceNode::execDustInfo)
{
	P_GET_OBJECT(UNiagaraSystem,Z_Param_System);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=AServiceNode::DustInfo(Z_Param_System);
	P_NATIVE_END;
}
// ********** End Class AServiceNode Function DustInfo *********************************************

// ********** Begin Class AServiceNode Function SetGlow ********************************************
struct Z_Construct_UFunction_AServiceNode_SetGlow_Statics
{
	struct ServiceNode_eventSetGlow_Parms
	{
		float Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Panel" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AServiceNode_SetGlow_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ServiceNode_eventSetGlow_Parms, Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AServiceNode_SetGlow_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AServiceNode_SetGlow_Statics::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AServiceNode_SetGlow_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AServiceNode_SetGlow_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AServiceNode, nullptr, "SetGlow", Z_Construct_UFunction_AServiceNode_SetGlow_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AServiceNode_SetGlow_Statics::PropPointers), sizeof(Z_Construct_UFunction_AServiceNode_SetGlow_Statics::ServiceNode_eventSetGlow_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AServiceNode_SetGlow_Statics::Function_MetaDataParams), Z_Construct_UFunction_AServiceNode_SetGlow_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AServiceNode_SetGlow_Statics::ServiceNode_eventSetGlow_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AServiceNode_SetGlow()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AServiceNode_SetGlow_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AServiceNode::execSetGlow)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetGlow(Z_Param_Value);
	P_NATIVE_END;
}
// ********** End Class AServiceNode Function SetGlow **********************************************

// ********** Begin Class AServiceNode Function TogglePanel ****************************************
struct Z_Construct_UFunction_AServiceNode_TogglePanel_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Panel" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AServiceNode_TogglePanel_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AServiceNode, nullptr, "TogglePanel", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AServiceNode_TogglePanel_Statics::Function_MetaDataParams), Z_Construct_UFunction_AServiceNode_TogglePanel_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AServiceNode_TogglePanel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AServiceNode_TogglePanel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AServiceNode::execTogglePanel)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->TogglePanel();
	P_NATIVE_END;
}
// ********** End Class AServiceNode Function TogglePanel ******************************************

// ********** Begin Class AServiceNode *************************************************************
void AServiceNode::StaticRegisterNativesAServiceNode()
{
	UClass* Class = AServiceNode::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "BuildCue", &AServiceNode::execBuildCue },
		{ "Contact", &AServiceNode::execContact },
		{ "DustInfo", &AServiceNode::execDustInfo },
		{ "SetGlow", &AServiceNode::execSetGlow },
		{ "TogglePanel", &AServiceNode::execTogglePanel },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_AServiceNode;
UClass* AServiceNode::GetPrivateStaticClass()
{
	using TClass = AServiceNode;
	if (!Z_Registration_Info_UClass_AServiceNode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("ServiceNode"),
			Z_Registration_Info_UClass_AServiceNode.InnerSingleton,
			StaticRegisterNativesAServiceNode,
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
	return Z_Registration_Info_UClass_AServiceNode.InnerSingleton;
}
UClass* Z_Construct_UClass_AServiceNode_NoRegister()
{
	return AServiceNode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AServiceNode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "ServiceNode.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Range_MetaData[] = {
		{ "Category", "Panel" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Display_MetaData[] = {
		{ "Category", "Panel" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Striker_MetaData[] = {
		{ "Category", "Panel" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Stop_MetaData[] = {
		{ "Category", "Panel" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Ramp_MetaData[] = {
		{ "Category", "Panel" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ScreenMID_MetaData[] = {
		{ "Category", "Panel" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Curve_MetaData[] = {
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Concrete_MetaData[] = {
		{ "Category", "Sound" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Steel_MetaData[] = {
		{ "Category", "Sound" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Relay_MetaData[] = {
		{ "Category", "Sound" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Active_MetaData[] = {
		{ "Category", "Panel" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Range;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Display;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Striker;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Stop;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Ramp;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ScreenMID;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Curve;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Concrete;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Steel;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Relay;
	static void NewProp_Active_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Active;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AServiceNode_BuildCue, "BuildCue" }, // 275525441
		{ &Z_Construct_UFunction_AServiceNode_Contact, "Contact" }, // 2444078655
		{ &Z_Construct_UFunction_AServiceNode_DustInfo, "DustInfo" }, // 1433127355
		{ &Z_Construct_UFunction_AServiceNode_SetGlow, "SetGlow" }, // 3636866626
		{ &Z_Construct_UFunction_AServiceNode_TogglePanel, "TogglePanel" }, // 3513541168
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AServiceNode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AServiceNode_Statics::NewProp_Range = { "Range", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AServiceNode, Range), Z_Construct_UClass_UBoxComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Range_MetaData), NewProp_Range_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AServiceNode_Statics::NewProp_Display = { "Display", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AServiceNode, Display), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Display_MetaData), NewProp_Display_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AServiceNode_Statics::NewProp_Striker = { "Striker", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AServiceNode, Striker), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Striker_MetaData), NewProp_Striker_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AServiceNode_Statics::NewProp_Stop = { "Stop", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AServiceNode, Stop), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Stop_MetaData), NewProp_Stop_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AServiceNode_Statics::NewProp_Ramp = { "Ramp", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AServiceNode, Ramp), Z_Construct_UClass_UTimelineComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Ramp_MetaData), NewProp_Ramp_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AServiceNode_Statics::NewProp_ScreenMID = { "ScreenMID", nullptr, (EPropertyFlags)0x0114000000002014, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AServiceNode, ScreenMID), Z_Construct_UClass_UMaterialInstanceDynamic_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ScreenMID_MetaData), NewProp_ScreenMID_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AServiceNode_Statics::NewProp_Curve = { "Curve", nullptr, (EPropertyFlags)0x0114000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AServiceNode, Curve), Z_Construct_UClass_UCurveFloat_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Curve_MetaData), NewProp_Curve_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AServiceNode_Statics::NewProp_Concrete = { "Concrete", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AServiceNode, Concrete), Z_Construct_UClass_USoundBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Concrete_MetaData), NewProp_Concrete_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AServiceNode_Statics::NewProp_Steel = { "Steel", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AServiceNode, Steel), Z_Construct_UClass_USoundBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Steel_MetaData), NewProp_Steel_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AServiceNode_Statics::NewProp_Relay = { "Relay", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AServiceNode, Relay), Z_Construct_UClass_USoundBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Relay_MetaData), NewProp_Relay_MetaData) };
void Z_Construct_UClass_AServiceNode_Statics::NewProp_Active_SetBit(void* Obj)
{
	((AServiceNode*)Obj)->Active = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AServiceNode_Statics::NewProp_Active = { "Active", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AServiceNode), &Z_Construct_UClass_AServiceNode_Statics::NewProp_Active_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Active_MetaData), NewProp_Active_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AServiceNode_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AServiceNode_Statics::NewProp_Range,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AServiceNode_Statics::NewProp_Display,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AServiceNode_Statics::NewProp_Striker,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AServiceNode_Statics::NewProp_Stop,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AServiceNode_Statics::NewProp_Ramp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AServiceNode_Statics::NewProp_ScreenMID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AServiceNode_Statics::NewProp_Curve,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AServiceNode_Statics::NewProp_Concrete,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AServiceNode_Statics::NewProp_Steel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AServiceNode_Statics::NewProp_Relay,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AServiceNode_Statics::NewProp_Active,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AServiceNode_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AServiceNode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_ServiceWorks,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AServiceNode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AServiceNode_Statics::ClassParams = {
	&AServiceNode::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AServiceNode_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AServiceNode_Statics::PropPointers),
	0,
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AServiceNode_Statics::Class_MetaDataParams), Z_Construct_UClass_AServiceNode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AServiceNode()
{
	if (!Z_Registration_Info_UClass_AServiceNode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AServiceNode.OuterSingleton, Z_Construct_UClass_AServiceNode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AServiceNode.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AServiceNode);
AServiceNode::~AServiceNode() {}
// ********** End Class AServiceNode ***************************************************************

// ********** Begin Class AStairZone ***************************************************************
void AStairZone::StaticRegisterNativesAStairZone()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_AStairZone;
UClass* AStairZone::GetPrivateStaticClass()
{
	using TClass = AStairZone;
	if (!Z_Registration_Info_UClass_AStairZone.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("StairZone"),
			Z_Registration_Info_UClass_AStairZone.InnerSingleton,
			StaticRegisterNativesAStairZone,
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
	return Z_Registration_Info_UClass_AStairZone.InnerSingleton;
}
UClass* Z_Construct_UClass_AStairZone_NoRegister()
{
	return AStairZone::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AStairZone_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "ServiceNode.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Zone_MetaData[] = {
		{ "Category", "Stair" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Motor_MetaData[] = {
		{ "Category", "Stair" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "ServiceNode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Zone;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Motor;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AStairZone>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AStairZone_Statics::NewProp_Zone = { "Zone", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AStairZone, Zone), Z_Construct_UClass_UBoxComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Zone_MetaData), NewProp_Zone_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AStairZone_Statics::NewProp_Motor = { "Motor", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AStairZone, Motor), Z_Construct_UClass_UAudioComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Motor_MetaData), NewProp_Motor_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AStairZone_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AStairZone_Statics::NewProp_Zone,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AStairZone_Statics::NewProp_Motor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AStairZone_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AStairZone_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_ServiceWorks,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AStairZone_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AStairZone_Statics::ClassParams = {
	&AStairZone::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AStairZone_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AStairZone_Statics::PropPointers),
	0,
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AStairZone_Statics::Class_MetaDataParams), Z_Construct_UClass_AStairZone_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AStairZone()
{
	if (!Z_Registration_Info_UClass_AStairZone.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AStairZone.OuterSingleton, Z_Construct_UClass_AStairZone_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AStairZone.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AStairZone);
AStairZone::~AStairZone() {}
// ********** End Class AStairZone *****************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h__Script_ServiceWorks_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AServiceNode, AServiceNode::StaticClass, TEXT("AServiceNode"), &Z_Registration_Info_UClass_AServiceNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AServiceNode), 2592546076U) },
		{ Z_Construct_UClass_AStairZone, AStairZone::StaticClass, TEXT("AStairZone"), &Z_Registration_Info_UClass_AStairZone, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AStairZone), 4161500915U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h__Script_ServiceWorks_3793610893(TEXT("/Script/ServiceWorks"),
	Z_CompiledInDeferFile_FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h__Script_ServiceWorks_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h__Script_ServiceWorks_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
