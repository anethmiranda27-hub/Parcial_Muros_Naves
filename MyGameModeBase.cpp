#include "MyGameModeBase.h"
#include "Nave_Aliado.h"
#include "Nave_Enemigo.h"
#include "Muro_Movil.h"
#include "Muro_Fantasma.h"
#include "Muro_Empujon.h"

void AMyGameModeBase::BeginPlay() {
    Super::BeginPlay();
    UWorld* World = GetWorld();
    if (World) {
        FActorSpawnParameters P;

        // SPAWN NAVES
        ContenedorNaves.Add(World->SpawnActor<ANave_Base>(ANave_Base::StaticClass(), FVector(0, 0, 300), FRotator::ZeroRotator, P));
        ContenedorNaves.Add(World->SpawnActor<ANave_Aliado>(ANave_Aliado::StaticClass(), FVector(200, 200, 300), FRotator::ZeroRotator, P));

        // SPAWN MUROS
        ContenedorMuros.Add(World->SpawnActor<AMuro_Base>(AMuro_Base::StaticClass(), FVector(1000, -400, 200), FRotator(0, 90, 0), P));
        ContenedorMuros.Add(World->SpawnActor<AMuro_Movil>(AMuro_Movil::StaticClass(), FVector(1500, 0, 200), FRotator::ZeroRotator, P));
        ContenedorMuros.Add(World->SpawnActor<AMuro_Empujon>(AMuro_Empujon::StaticClass(), FVector(800, 0, 200), FRotator::ZeroRotator, P));

        // MENSAJE EN PANTALLA (Para que el profe vea el control de cantidad)
        if (GEngine) {
            FString Msg = FString::Printf(TEXT("Naves: %d | Muros: %d"), ContenedorNaves.Num(), ContenedorMuros.Num());
            GEngine->AddOnScreenDebugMessage(-1, 10.f, FColor::Cyan, Msg);
        }
    }
}