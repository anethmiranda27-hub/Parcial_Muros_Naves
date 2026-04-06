#include "Nave_Base.h"

ANave_Base::ANave_Base() {
    PrimaryActorTick.bCanEverTick = true;
    MeshNave = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshNave"));
    RootComponent = MeshNave;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("/Engine/BasicShapes/Cone"));
    if (MeshAsset.Succeeded()) { MeshNave->SetStaticMesh(MeshAsset.Object); }
}
void ANave_Base::Tick(float DeltaTime) { Super::Tick(DeltaTime); Mover(DeltaTime); }
void ANave_Base::Mover(float DeltaTime) {}