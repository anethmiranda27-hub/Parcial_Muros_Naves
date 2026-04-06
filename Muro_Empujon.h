#pragma once

#include "CoreMinimal.h"
#include "Muro_Base.h"
#include "Muro_Empujon.generated.h"

UCLASS()
class EXAMENMUROS_API AMuro_Empujon : public AMuro_Base
{
	GENERATED_BODY()

public:
	AMuro_Empujon();

protected:
	virtual void BeginPlay() override;

	// Esta es la firma exacta que Unreal pide para las colisiones
	UFUNCTION()
	void AlTraslapar(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
};