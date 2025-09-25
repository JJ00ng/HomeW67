// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "FirstActor.generated.h"

UCLASS()
class H66666_API AFirstActor : public AActor
{
    GENERATED_BODY()

public:
    AFirstActor();

protected:
    virtual void BeginPlay() override;

private:
    // 루트 컴포넌트
    UPROPERTY(VisibleAnywhere)
    USceneComponent* SceneRoot;

public:
    // Static Mesh Component
    UPROPERTY(EditAnywhere, Category = "Components")
    UStaticMeshComponent* StaticMeshComp;

    //  초당 회전 속도 (Yaw 기준, 도 단위)
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Rotation")
    float RotationSpeed;

public:
    virtual void Tick(float DeltaTime) override;
};
