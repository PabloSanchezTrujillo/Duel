// Author: Pablo Sanchez

#pragma once

#include "CoreMinimal.h"
#include "Enemy.h"
#include "GameFramework/Pawn.h"
#include "Revolver.generated.h"

UCLASS()
class DUEL_API ARevolver : public APawn
{
	GENERATED_BODY()

public:
	UPROPERTY(BlueprintReadOnly)
	float JoystickBlindAngle;

	UPROPERTY(BlueprintReadOnly)
	float MinHammerAngle;

	UPROPERTY(BlueprintReadOnly)
	float MaxHammerAngle;

	UPROPERTY(BlueprintReadOnly)
	FString DuelResult;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int BulletsLeft;

	bool ReadyToShoot;
	bool HasShot;
	AEnemy* Enemy;

	// Sets default values for this pawn's properties
	ARevolver();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	UFUNCTION(BlueprintImplementableEvent)
	void ShowDeathScreenEvent();

	UFUNCTION(BlueprintCallable)
	void HammerAction(float ActionValue, UStaticMeshComponent* Pivot);

	UFUNCTION(BlueprintCallable)
	void ResetHammer(UStaticMeshComponent* Pivot, bool HardReset);

	UFUNCTION(BlueprintCallable)
	bool Shoot(UStaticMeshComponent* Pivot);
};
