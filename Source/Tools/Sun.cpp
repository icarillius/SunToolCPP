// Fill out your copyright notice in the Description page of Project Settings.


#include "Sun.h"

// Sets default values
ASun::ASun()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	// loads the sun object from DLC
	Sun = CreateDefaultSubobject<UDirectionalLightComponent>(TEXT("Light"));
	//Gets the root and overloads it.
	Sun->SetupAttachment(GetRootComponent());
	// Sets the rotation of the actor.
	Sun->AddLocalRotation(FRotator(90.0, 0.0, 90.0));
	//sets current position in float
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

//rotation for the sun object
int ASun::RotateTheSun()
{
	//sets current position to position + 90
	CurrentSunPosition = CurrentSunPosition + 90.0f;
	//rotates the sun
	Sun->AddLocalRotation(FRotator(CurrentSunPosition, 0.0f, 0.0f));
	//broadcasts to the Delegate 
	rotateSunObject.Broadcast();
	return 0;
}

