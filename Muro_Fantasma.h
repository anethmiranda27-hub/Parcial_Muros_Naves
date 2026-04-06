#pragma once

#include "CoreMinimal.h"
#include "Muro_Base.h" // <--- IMPORTANTE: Debe estar este include
#include "Muro_Fantasma.generated.h"

UCLASS()
class EXAMENMUROS_API AMuro_Fantasma : public AMuro_Base // <--- AQUÍ: Debe decir AMuro_Base
{
	GENERATED_BODY()

protected:
	virtual void BeginPlay() override;
};