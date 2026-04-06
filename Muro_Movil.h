#pragma once
#include "Muro_Base.h"
#include "Muro_Movil.generated.h"

UCLASS()
class EXAMENMUROS_API AMuro_Movil : public AMuro_Base {
    GENERATED_BODY()
public:
    virtual void AplicarEfecto(float DeltaTime) override;
};