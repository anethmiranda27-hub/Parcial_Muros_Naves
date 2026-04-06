#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "Nave_Base.h"
#include "Muro_Base.h"
#include "MyGameModeBase.generated.h"

UCLASS()
class EXAMENMUROS_API AMyGameModeBase : public AGameModeBase {
    GENERATED_BODY()
protected:
    virtual void BeginPlay() override;

    // CONTENEDORES PARA CONTROLAR CANTIDAD
    UPROPERTY()
    TArray<ANave_Base*> ContenedorNaves;

    UPROPERTY()
    TArray<AMuro_Base*> ContenedorMuros;
};