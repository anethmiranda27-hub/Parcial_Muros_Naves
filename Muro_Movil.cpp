#include "Muro_Movil.h"

void AMuro_Movil::AplicarEfecto(float DeltaTime) {
    FVector Loc = GetActorLocation();
    // Oscilación vertical usando Seno
    float Oscilacion = FMath::Sin(GetWorld()->GetTimeSeconds() * 2.5f) * 120.0f;
    Loc.Z += Oscilacion * DeltaTime;
    SetActorLocation(Loc);
}