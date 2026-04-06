#include "Nave_Enemigo.h"

void ANave_Enemigo::Mover(float DeltaTime) {
    FVector Loc = GetActorLocation();
    Loc.X += 250.0f * DeltaTime;
    Loc.Y += FMath::Sin(GetWorld()->GetTimeSeconds() * 5.0f) * 200.0f * DeltaTime;
    SetActorLocation(Loc);
}