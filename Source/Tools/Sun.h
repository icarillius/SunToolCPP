// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Components/DirectionalLightComponent.h"
#include "Sun.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE(FRotateSunDelegate);

UCLASS()
class TOOLS_API ASun : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ASun();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	
	UPROPERTY(EditAnywhere, Category = "Light")
	UDirectionalLightComponent* Sun;
	
	UFUNCTION(BlueprintCallable)
	int RotateTheSun();

	float CurrentSunPosition;

	UPROPERTY(EditAnywhere, Category = "Light")
	FRotateSunDelegate rotateSunObject;
};
