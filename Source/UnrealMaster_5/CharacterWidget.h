// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "CharacterWidget.generated.h"


class AUnrealMaster_5Character;
/**
 * 
 */
UCLASS()
class UNREALMASTER_5_API UCharacterWidget : public UUserWidget
{
	GENERATED_BODY()
	
	AUnrealMaster_5Character* MainCharacter;
	
public:
	
	virtual void NativeConstruct() override;
	void Init(class AUnrealMaster_5Character* Character);
	void UpdateHp(int32 Hp) const;
	
	UPROPERTY(meta = (BindWidget))
	class UTextBlock* HpText;
	
};
