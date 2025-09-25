#include "MovingActor.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

// Sets default values
AMovingActor::AMovingActor()
{
    PrimaryActorTick.bCanEverTick = true;

    // Scene Component 생성 및 루트 설정
    SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
    SetRootComponent(SceneRoot);

    // Static Mesh Component 생성 및 SceneRoot에 Attach
    StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
    StaticMeshComp->SetupAttachment(SceneRoot);

    //  기본 StaticMesh 
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(
        TEXT("/Game/Medieval_Sewer_Dungeon/Static_Meshes/Props/SM_Brick_3.SM_Brick_3")
    );
    if (MeshAsset.Succeeded())
    {
        StaticMeshComp->SetStaticMesh(MeshAsset.Object);
    }

    // 기본 이동 값
    MoveSpeed = 100.f;
    MaxRange = 300.f;
    bMovingForward = true;

    //  기본 이동 방향 (X축)
    MoveDirection = FVector(1.f, 0.f, 0.f);
}

void AMovingActor::BeginPlay()
{
    Super::BeginPlay();
    StartLocation = GetActorLocation();
}

void AMovingActor::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    FVector CurrentLocation = GetActorLocation();
    float Direction = bMovingForward ? 1.f : -1.f;

    //  이동 방향 반영
    CurrentLocation += MoveDirection * MoveSpeed * DeltaTime * Direction;
    SetActorLocation(CurrentLocation);

    // 시작 위치와 현재 위치 거리 계산
    float Distance = FVector::Dist(StartLocation, CurrentLocation);
    if (Distance >= MaxRange)
    {
        bMovingForward = !bMovingForward;
    }
}
