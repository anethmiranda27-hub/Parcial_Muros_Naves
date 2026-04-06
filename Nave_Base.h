#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Nave_Base.generated.h"

UCLASS()
class EXAMENMUROS_API ANave_Base : public AActor {
    GENERATED_BODY()
public:
    ANave_Base();
    virtual void Tick(float DeltaTime) override;
    virtual void Mover(float DeltaTime);

protected:
    UPROPERTY(VisibleAnywhere, Category = "Nave")
    UStaticMeshComponent* MeshNave;

    UPROPERTY(EditAnywhere, Category = "Nave")
    float Velocidad;
};