// Copyright Epic Games, Inc. All Rights Reserved.

#include "UnrealMaster_5GameMode.h"
#include "UnrealMaster_5Character.h"
#include "UObject/ConstructorHelpers.h"

AUnrealMaster_5GameMode::AUnrealMaster_5GameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
