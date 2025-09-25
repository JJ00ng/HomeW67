// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingActor.generated.h"

UCLASS()
class H66666_API AMovingActor : public AActor
{
    GENERATED_BODY()

public:
    AMovingActor();

protected:
    virtual void BeginPlay() override;

private:
    // 루트 컴포넌트
    UPROPERTY(VisibleAnywhere)
    USceneComponent* SceneRoot;

public:
    //  블루프린트에서 교체 가능
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform Settings")
    UStaticMeshComponent* StaticMeshComp;

    // 시작 위치 저장
    FVector StartLocation;

    // 이동 방향 플래그
    bool bMovingForward;

public:
    virtual void Tick(float DeltaTime) override;

    // 이동 속도 (cm/s)
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform Settings")
    float MoveSpeed;

    // 이동 최대 거리 (cm)
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform Settings")
    float MaxRange;

    //  이동 축/방향 (예: (1,0,0)=X축, (0,1,0)=Y축, (0,0,1)=Z축)
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Platform Settings")
    FVector MoveDirection;
};
