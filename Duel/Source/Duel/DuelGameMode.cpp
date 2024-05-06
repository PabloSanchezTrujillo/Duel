// Copyright Epic Games, Inc. All Rights Reserved.

#include "DuelGameMode.h"
#include "DuelCharacter.h"
#include "UObject/ConstructorHelpers.h"

ADuelGameMode::ADuelGameMode()
	: Super()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnClassFinder(TEXT("/Game/Blueprints/BP_Revolver"));
	// D:/PablitoPC/Proyectos/Duel/Duel/Duel/Content/Blueprints/BP_Revolver.uasset
	// D:/PablitoPC/Proyectos/Duel/Duel/Duel/Content/FirstPerson/Blueprints/BP_FirstPersonCharacter.uasset
	DefaultPawnClass = PlayerPawnClassFinder.Class;

}
