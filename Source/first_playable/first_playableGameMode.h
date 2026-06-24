// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "first_playableGameMode.generated.h"

/**
 *  Simple GameMode for a first person game
 */
UCLASS(abstract)
class Afirst_playableGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	Afirst_playableGameMode();
};



