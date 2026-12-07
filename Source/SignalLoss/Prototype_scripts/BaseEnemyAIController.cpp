// Fill out your copyright notice in the Description page of Project Settings.


#include "Prototype_scripts/BaseEnemyAIController.h"
#include "Kismet/GameplayStatics.h"
#include "GameFramework/Character.h"
#include "Engine/Engine.h"


void ABaseEnemyAIController::BeginPlay()
{
	Super::BeginPlay();


	ACharacter* playerCharacter = UGameplayStatics::GetPlayerCharacter(GetWorld(), 0);
		

	if (playerCharacter)
	{
		UE_LOG(LogTemp, Warning, TEXT("Enemy controller found the player"));
	}

}