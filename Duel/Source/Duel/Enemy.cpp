// Author: Pablo Sanchez


#include "Enemy.h"

#include "Revolver.h"
#include "Kismet/GameplayStatics.h"

// Sets default values
AEnemy::AEnemy()
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

	HasShot = false;
}

// Called when the game starts or when spawned
void AEnemy::BeginPlay()
{
	Super::BeginPlay();

	ARevolver* PlayerPawn = Cast<ARevolver>(UGameplayStatics::GetPlayerPawn(GetWorld(), 0));
	PlayerPawn->Enemy = this;

	float RandomTime = FMath::RandRange(MinShootTimer, MaxShootTimer);
	GetWorldTimerManager().SetTimer(ShootingTimer, this, &AEnemy::Shoot, RandomTime);
}

void AEnemy::Shoot()
{
	ARevolver* PlayerPawn = Cast<ARevolver>(UGameplayStatics::GetPlayerPawn(GetWorld(), 0));

	if (!PlayerPawn->HasShot)
	{
		HasShot = true;
		PlayerPawn->DuelResult = "Duel Lost";
		UGameplayStatics::PlaySound2D(GetWorld(), ShotSound);

		PlayerPawn->ShowDeathScreenEvent();
	}
}
