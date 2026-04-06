#include "Muro_Base.h"

AMuro_Base::AMuro_Base()
{
	PrimaryActorTick.bCanEverTick = true;
	VelocidadMuro = 200.0f;

	MeshMuro = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshMuro"));

	if (MeshMuro)
	{
		RootComponent = MeshMuro;
		static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("/Engine/BasicShapes/Cube"));
		if (MeshAsset.Succeeded())
		{
			MeshMuro->SetStaticMesh(MeshAsset.Object);
		}
	}
}

void AMuro_Base::BeginPlay()
{
	Super::BeginPlay();
}

void AMuro_Base::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	AplicarEfecto(DeltaTime);
}

void AMuro_Base::AplicarEfecto(float DeltaTime)
{
	// Se implementa en las clases hijas
}