#include "FirstActor.h"
#include "Components/StaticMeshComponent.h"

// Sets default values
AFirstActor::AFirstActor()
{
    PrimaryActorTick.bCanEverTick = true;

    // Scene Component 생성 및 루트로 설정
    SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
    SetRootComponent(SceneRoot);

    // Static Mesh Component 생성 및 Scene Component에 Attach
    StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
    StaticMeshComp->SetupAttachment(SceneRoot);

    // 기본 회전 속도 (초당 45도)
    RotationSpeed = 45.f;
}

void AFirstActor::BeginPlay()
{
    Super::BeginPlay();
}

void AFirstActor::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    //  초당 RotationSpeed 도씩 Yaw 회전 (프레임 독립적)
    FRotator Rotation(0.f, RotationSpeed * DeltaTime, 0.f);
    AddActorLocalRotation(Rotation);
}
