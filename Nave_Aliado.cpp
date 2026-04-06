#include "Nave_Aliado.h"

void ANave_Aliado::Mover(float DeltaTime) {
    FVector Loc = GetActorLocation();
    Loc.X += 400.0f * DeltaTime; // Velocidad constante en X
    SetActorLocation(Loc);
}