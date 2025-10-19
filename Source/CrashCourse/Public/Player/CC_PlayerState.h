// Copyright of V.S. Puranam and no one else

#pragma once

#include "CoreMinimal.h"
#include "AbilitySystemInterface.h"
#include "GameFramework/PlayerState.h"
#include "CC_PlayerState.generated.h"

class UAbilitySystemComponent;
/**
 * 
 */
UCLASS()
class CRASHCOURSE_API ACC_PlayerState : public APlayerState, public IAbilitySystemInterface
{
	GENERATED_BODY()

public:
	ACC_PlayerState();

	virtual UAbilitySystemComponent* GetAbilitySystemComponent() const override; 

private:

	UPROPERTY(VisibleAnywhere, Category=" CC | Abilities")
	TObjectPtr<UAbilitySystemComponent> AbilitySystemComponent;

	
};
