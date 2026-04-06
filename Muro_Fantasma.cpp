#include "Muro_Fantasma.h"

void AMuro_Fantasma::BeginPlay()
{
    // Esta línea es OBLIGATORIA: llama a la base para que el actor exista
    Super::BeginPlay();

    if (MeshMuro)
    {
        // Cambia la respuesta de colisión para que el personaje lo atraviese
        MeshMuro->SetCollisionResponseToAllChannels(ECR_Overlap);
    }
}