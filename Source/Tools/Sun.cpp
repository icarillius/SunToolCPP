// Fill out your copyright notice in the Description page of Project Settings.


#include "Sun.h"

// Sets default values
ASun::ASun()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Sun = CreateDefaultSubobject<UDirectionalLightComponent>(TEXT("Light"));
	Sun->SetupAttachment(GetRootComponent());
	Sun->AddLocalRotation(FRotator(90.0, 0.0, 90.0));
	
	CurrentSunPosition = 90.0f;
}

// Called when the game starts or when spawned
void ASun::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ASun::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}


int ASun::RotateTheSun()
{
	CurrentSunPosition = CurrentSunPosition + 90.0f;
	Sun->AddLocalRotation(FRotator(CurrentSunPosition, 0.0f, 0.0f));
	rotateSunObject.Broadcast();
	return 0;
}

