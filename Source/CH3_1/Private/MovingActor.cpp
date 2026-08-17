// Fill out your copyright notice in the Description page of Project Settings.


#include "MovingActor.h"

// Sets default values
AMovingActor::AMovingActor()
{
	SceneRoot = CreateDefaultSubobject <USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject <UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp->SetupAttachment(SceneRoot);

	PrimaryActorTick.bCanEverTick = true;
	
	MoveSpeed = 100.0f;
	Max = 10.0f;
	Min = 10.0f;
	StartLocation = 0.0f;
	UP = true;
 }

// Called when the game starts or when spawned
void AMovingActor::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AMovingActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (!FMath::IsNearlyZero(MoveSpeed))
	{
		float Move = MoveSpeed * DeltaTime;
		if (UP)
		{
			AddActorWorldOffset(FVector(Move, 0.0f, 0.0f));
			StartLocation += Move;
		}
		else
		{
			AddActorWorldOffset(FVector(-Move, 0.0f, 0.0f));
			StartLocation -= Move;
		}
		if (StartLocation >=Max)
		{
			UP = false;
		}
		else if(StartLocation <= Min)
		{
			UP = true;
		}
	}
}

