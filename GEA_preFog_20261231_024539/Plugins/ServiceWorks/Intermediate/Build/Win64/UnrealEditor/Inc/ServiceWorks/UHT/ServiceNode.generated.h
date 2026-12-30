// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ServiceNode.h"

#ifdef SERVICEWORKS_ServiceNode_generated_h
#error "ServiceNode.generated.h already included, missing '#pragma once' in ServiceNode.h"
#endif
#define SERVICEWORKS_ServiceNode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;
class UNiagaraSystem;
class UPrimitiveComponent;
class USoundCue;
class USoundWave;
struct FHitResult;

// ********** Begin Class AServiceNode *************************************************************
#define FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h_8_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDustInfo); \
	DECLARE_FUNCTION(execBuildCue); \
	DECLARE_FUNCTION(execContact); \
	DECLARE_FUNCTION(execSetGlow); \
	DECLARE_FUNCTION(execTogglePanel);


SERVICEWORKS_API UClass* Z_Construct_UClass_AServiceNode_NoRegister();

#define FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h_8_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAServiceNode(); \
	friend struct Z_Construct_UClass_AServiceNode_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SERVICEWORKS_API UClass* Z_Construct_UClass_AServiceNode_NoRegister(); \
public: \
	DECLARE_CLASS2(AServiceNode, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/ServiceWorks"), Z_Construct_UClass_AServiceNode_NoRegister) \
	DECLARE_SERIALIZER(AServiceNode)


#define FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h_8_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AServiceNode(AServiceNode&&) = delete; \
	AServiceNode(const AServiceNode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AServiceNode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AServiceNode); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AServiceNode) \
	NO_API virtual ~AServiceNode();


#define FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h_6_PROLOG
#define FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h_8_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h_8_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h_8_INCLASS_NO_PURE_DECLS \
	FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h_8_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AServiceNode;

// ********** End Class AServiceNode ***************************************************************

// ********** Begin Class AStairZone ***************************************************************
SERVICEWORKS_API UClass* Z_Construct_UClass_AStairZone_NoRegister();

#define FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h_42_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAStairZone(); \
	friend struct Z_Construct_UClass_AStairZone_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend SERVICEWORKS_API UClass* Z_Construct_UClass_AStairZone_NoRegister(); \
public: \
	DECLARE_CLASS2(AStairZone, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/ServiceWorks"), Z_Construct_UClass_AStairZone_NoRegister) \
	DECLARE_SERIALIZER(AStairZone)


#define FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h_42_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AStairZone(AStairZone&&) = delete; \
	AStairZone(const AStairZone&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AStairZone); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AStairZone); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AStairZone) \
	NO_API virtual ~AStairZone();


#define FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h_40_PROLOG
#define FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h_42_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h_42_INCLASS_NO_PURE_DECLS \
	FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h_42_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AStairZone;

// ********** End Class AStairZone *****************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_cyeda_OneDrive_Documents_gea_fp_2_GEAfp_Plugins_ServiceWorks_Source_ServiceWorks_ServiceNode_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
