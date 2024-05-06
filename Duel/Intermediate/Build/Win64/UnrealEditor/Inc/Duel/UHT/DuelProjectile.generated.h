// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "DuelProjectile.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class UPrimitiveComponent;
struct FHitResult;
#ifdef DUEL_DuelProjectile_generated_h
#error "DuelProjectile.generated.h already included, missing '#pragma once' in DuelProjectile.h"
#endif
#define DUEL_DuelProjectile_generated_h

#define FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_15_SPARSE_DATA
#define FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_15_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_15_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnHit);


#define FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_15_ACCESSORS
#define FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesADuelProjectile(); \
	friend struct Z_Construct_UClass_ADuelProjectile_Statics; \
public: \
	DECLARE_CLASS(ADuelProjectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Duel"), NO_API) \
	DECLARE_SERIALIZER(ADuelProjectile) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ADuelProjectile(ADuelProjectile&&); \
	NO_API ADuelProjectile(const ADuelProjectile&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ADuelProjectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ADuelProjectile); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ADuelProjectile) \
	NO_API virtual ~ADuelProjectile();


#define FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_12_PROLOG
#define FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_15_SPARSE_DATA \
	FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_15_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_15_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_15_ACCESSORS \
	FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_15_INCLASS_NO_PURE_DECLS \
	FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DUEL_API UClass* StaticClass<class ADuelProjectile>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_PablitoPC_Proyectos_Duel_Duel_Duel_Source_Duel_DuelProjectile_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
