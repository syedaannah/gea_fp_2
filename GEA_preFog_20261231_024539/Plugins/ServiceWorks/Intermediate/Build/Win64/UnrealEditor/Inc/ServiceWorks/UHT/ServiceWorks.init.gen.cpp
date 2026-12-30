// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeServiceWorks_init() {}
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_ServiceWorks;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_ServiceWorks()
	{
		if (!Z_Registration_Info_UPackage__Script_ServiceWorks.OuterSingleton)
		{
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/ServiceWorks",
				nullptr,
				0,
				PKG_CompiledIn | 0x00000000,
				0xDC9111EA,
				0x49C8113B,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_ServiceWorks.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_ServiceWorks.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_ServiceWorks(Z_Construct_UPackage__Script_ServiceWorks, TEXT("/Script/ServiceWorks"), Z_Registration_Info_UPackage__Script_ServiceWorks, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0xDC9111EA, 0x49C8113B));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
