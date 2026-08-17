// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingActor.generated.h"

UCLASS()
class CH3_1_API AMovingActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AMovingActor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Platform|Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform|Components")
	UStaticMeshComponent* StaticMeshComp;
	
	UPROPERTY(EditInstanceOnly, BlueprintReadOnly, Category = "Platform|Protected")
	float MoveSpeed;
	UPROPERTY(EditInstanceOnly, BlueprintReadOnly, Category = "Platform|Protected")
	float Max;
	UPROPERTY(EditInstanceOnly, BlueprintReadOnly, Category = "Platform|Protected")
	float Min;
	float StartLocation;
	bool UP;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;



};
