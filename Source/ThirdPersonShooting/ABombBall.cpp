#include "ABombBall.h"
#include "TimerManager.h" // 建议包含这个头文件以确保定时器能正常工作

AABombBall::AABombBall()
{
	PrimaryActorTick.bCanEverTick = true;
}

void AABombBall::BeginPlay()
{
	Super::BeginPlay();

	// 修正：这里类名应为 AABombBall，而不是 ABombBall
	GetWorldTimerManager().SetTimer(ExplodeTimerHandle, this, &AABombBall::Explode, FuseTime, false);
}

// 修正：这里类名应为 AABombBall
void AABombBall::Explode_Implementation()
{
	// C++ 层的逻辑：比如打印一个 log 告诉我们炸了
	UE_LOG(LogTemp, Warning, TEXT("Bomb Exploded!"));

	// 销毁自己
	Destroy();
}

void AABombBall::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}