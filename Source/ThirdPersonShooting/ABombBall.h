// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ABombBall.generated.h"

UCLASS()
class THIRDPERSONSHOOTING_API AABombBall : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AABombBall();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	// 定义爆炸函数
	UFUNCTION(BlueprintNativeEvent)
	void Explode();

	// 定时器句柄
	FTimerHandle ExplodeTimerHandle;

	UPROPERTY(EditAnywhere)
	float FuseTime = 3.0f; // 引信时间
};


