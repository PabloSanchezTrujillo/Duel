// Author: Pablo Sanchez

#include "Revolver.h"

// Sets default values
ARevolver::ARevolver()
{
	// Set this pawn to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	JoystickBlindAngle = 0.03f;
	MinHammerAngle = 0;
	MaxHammerAngle = 70;
	ReadyToShoot = false;
	HasShot = false;
}

// Called when the game starts or when spawned
void ARevolver::BeginPlay()
{
	Super::BeginPlay();
}

// Called every frame
void ARevolver::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

// Called to bind functionality to input
void ARevolver::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
}

void ARevolver::HammerAction(float ActionValue, UStaticMeshComponent* Pivot)
{
	float ClampedValue = FMath::Clamp(ActionValue, 0, 1);

	if (ClampedValue > JoystickBlindAngle && !ReadyToShoot)
	{
		float lerpValue = FMath::Lerp(MinHammerAngle, MaxHammerAngle, ClampedValue);
		FRotator rotator = FRotator(lerpValue, 0, 0);

		if (Pivot != nullptr)
		{
			Pivot->SetRelativeRotation(rotator);

			GEngine->AddOnScreenDebugMessage(-1, 1, FColor::Cyan, FString::SanitizeFloat(lerpValue));

			// Hammer has reached the maximum value
			if (lerpValue == MaxHammerAngle)
			{
				ReadyToShoot = true;
			}
		}
		else
		{
			GEngine->AddOnScreenDebugMessage(-1, 3, FColor::Red, TEXT("Hammer Pivot not found!"));
		}
	}
}

void ARevolver::ResetHammer(UStaticMeshComponent* Pivot, bool HardReset)
{
	if (!ReadyToShoot || HardReset)
	{
		Pivot->SetRelativeRotation(FRotator::ZeroRotator);
	}
}

bool ARevolver::Shoot(UStaticMeshComponent* Pivot)
{
	HasShot = false;

	if (ReadyToShoot && BulletsLeft > 0)
	{
		GEngine->AddOnScreenDebugMessage(-1, 3, FColor::Red, TEXT("Shoot!"));

		HasShot = true;
		BulletsLeft--;

		if (Enemy != nullptr)
		{
			DuelResult = (Enemy->HasShot) ? "Duel Lost" : "Duel Won";
		}
	}

	ReadyToShoot = false;
	ResetHammer(Pivot, true);

	return HasShot;
}
