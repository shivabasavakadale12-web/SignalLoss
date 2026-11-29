// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "SignalLossGameMode.generated.h"

/**
 *  Simple GameMode for a first person game
 */
UCLASS(abstract)
class ASignalLossGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	ASignalLossGameMode();
};



