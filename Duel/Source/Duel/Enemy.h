// Author: Pablo Sanchez

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Enemy.generated.h"

UCLASS()
class DUEL_API AEnemy : public AActor
{
	GENERATED_BODY()

public:
	bool HasShot;

	UPROPERTY(EditAnywhere, BlueprintReadWrite,
		meta=(ToolTip="MinShootTimer = Number of steps + Countdown time + Time"))
	float MinShootTimer;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta=(ToolTip="MaxShootTimer = MinShootTimer + Time"))
	float MaxShootTimer;

	UPROPERTY(EditAnywhere)
	USoundBase* ShotSound;

	FTimerHandle ShootingTimer;

	// Sets default values for this actor's properties
	AEnemy();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:
	void Shoot();
};
