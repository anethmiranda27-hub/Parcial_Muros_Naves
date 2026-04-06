#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Muro_Base.generated.h"

UCLASS()
class EXAMENMUROS_API AMuro_Base : public AActor
{
	GENERATED_BODY()

public:
	AMuro_Base();
	virtual ~AMuro_Base() {}

	virtual void Tick(float DeltaTime) override;

	UFUNCTION()
	virtual void AplicarEfecto(float DeltaTime);

protected:
	virtual void BeginPlay() override;

	UPROPERTY(VisibleAnywhere, Category = "Muro")
	UStaticMeshComponent* MeshMuro;

	UPROPERTY(EditAnywhere, Category = "Muro")
	float VelocidadMuro;
};