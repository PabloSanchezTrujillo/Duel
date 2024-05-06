// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Duel/Revolver.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRevolver() {}
// Cross Module References
	DUEL_API UClass* Z_Construct_UClass_ARevolver();
	DUEL_API UClass* Z_Construct_UClass_ARevolver_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_APawn();
	UPackage* Z_Construct_UPackage__Script_Duel();
// End Cross Module References
	void ARevolver::StaticRegisterNativesARevolver()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ARevolver);
	UClass* Z_Construct_UClass_ARevolver_NoRegister()
	{
		return ARevolver::StaticClass();
	}
	struct Z_Construct_UClass_ARevolver_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ARevolver_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_APawn,
		(UObject* (*)())Z_Construct_UPackage__Script_Duel,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARevolver_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ARevolver_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "Revolver.h" },
		{ "ModuleRelativePath", "Revolver.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ARevolver_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ARevolver>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ARevolver_Statics::ClassParams = {
		&ARevolver::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x009000A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ARevolver_Statics::Class_MetaDataParams), Z_Construct_UClass_ARevolver_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_ARevolver()
	{
		if (!Z_Registration_Info_UClass_ARevolver.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ARevolver.OuterSingleton, Z_Construct_UClass_ARevolver_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ARevolver.OuterSingleton;
	}
	template<> DUEL_API UClass* StaticClass<ARevolver>()
	{
		return ARevolver::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ARevolver);
	ARevolver::~ARevolver() {}
	struct Z_CompiledInDeferFile_FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_Revolver_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_Revolver_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ARevolver, ARevolver::StaticClass, TEXT("ARevolver"), &Z_Registration_Info_UClass_ARevolver, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ARevolver), 209192972U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_Revolver_h_572035792(TEXT("/Script/Duel"),
		Z_CompiledInDeferFile_FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_Revolver_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_Revolver_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
