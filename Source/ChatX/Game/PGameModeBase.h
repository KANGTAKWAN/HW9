#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "Player/PPlayerState.h"
#include "PGameModeBase.generated.h"


class APPlayerController;

/**
 * 
 */
UCLASS()
class CHATX_API APGameModeBase : public AGameModeBase
{
	GENERATED_BODY()
	
public:
	virtual void OnPostLogin(AController* NewPlayer) override;
	
	FString GenerateSecretNumber();

	bool IsGuessNumberString(const FString& InNumberString);

	FString JudgeResult(const FString& InSecretNumberString, const FString& InGuessNumberString);
	
	virtual void BeginPlay() override;
	
	void PrintChatMessageString(APPlayerController* InChattingPlayerController, const FString& InChatMessageString);
	void IncreaseGuessCount(APPlayerController* InChattingPlayerController);
	
	void ResetGame();

	void JudgeGame(APPlayerController* InChattingPlayerController, int InStrikeCount);


protected:
	FString SecretNumberString;

	TArray<TObjectPtr<APPlayerController>> AllPlayerControllers;
};
