#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameStateBase.h"
#include "PGameStateBase.generated.h"

/**
 * 
 */
UCLASS()
class CHATX_API APGameStateBase : public AGameStateBase
{
	GENERATED_BODY()

public:
	UFUNCTION(NetMulticast, Reliable)
	void MulticastRPCBroadcastLoginMessage(const FString& InNameString = FString(TEXT("XXXXXXX")));
	
};
