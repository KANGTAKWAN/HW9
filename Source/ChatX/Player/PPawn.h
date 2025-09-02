#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "PPawn.generated.h"

UCLASS()
class CHATX_API APPawn : public APawn
{
	GENERATED_BODY()
	
protected:
	virtual void BeginPlay() override;

	virtual void PossessedBy(AController* NewController) override;
};