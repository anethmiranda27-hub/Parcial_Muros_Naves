#pragma once
#include "Nave_Base.h"
#include "Nave_Enemigo.generated.h"

UCLASS()
class EXAMENMUROS_API ANave_Enemigo : public ANave_Base {
    GENERATED_BODY()
public:
    virtual void Mover(float DeltaTime) override;
};