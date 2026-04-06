#include "Muro_Empujon.h"
#include "GameFramework/Character.h"

AMuro_Empujon::AMuro_Empujon()
{
	// Aseguramos que el muro sea un "Trigger" (sensor) por código
	if (MeshMuro)
	{
		MeshMuro->SetCollisionProfileName(TEXT("Trigger"));
	}
}

void AMuro_Empujon::BeginPlay()
{
	Super::BeginPlay();

	// Vinculamos el evento de choque con nuestra función "AlTraslapar"
	if (MeshMuro)
	{
		MeshMuro->OnComponentBeginOverlap.AddDynamic(this, &AMuro_Empujon::AlTraslapar);
	}
}

void AMuro_Empujon::AlTraslapar(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	// Si lo que chocó existe y no soy yo mismo...
	if (OtherActor && (OtherActor != this))
	{
		// Calculamos dirección
		FVector Direccion = OtherActor->GetActorLocation() - GetActorLocation();
		Direccion.Z = 0; // No queremos que vuele, solo que se desplace
		Direccion.Normalize();

		// EMPUJE FUERTE: 800 unidades
		FVector Destino = OtherActor->GetActorLocation() + (Direccion * 800.0f);

		// Movemos al personaje. El 'true' hace que si choca con una pared mientras es empujado, se detenga.
		OtherActor->SetActorLocation(Destino, true);
	}
}