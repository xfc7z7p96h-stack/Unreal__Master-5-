// Fill out your copyright notice in the Description page of Project Settings.


#include "CharacterWidget.h"

#include "NetworkMessage.h"
#include "UnrealMaster_5/UnrealMaster_5Character.h"
#include "Kismet/GameplayStatics.h"
#include "Components/TextBlock.h"

void UCharacterWidget::NativeConstruct()
{
	Super::NativeConstruct();
	
	MainCharacter->OnPlayerTakeDamaged.AddUObject(this, &UCharacterWidget::UpdateHp);
}

void UCharacterWidget::Init(class AUnrealMaster_5Character* Character)
{
	if (!Character) return;
	
	MainCharacter = Character;
}

void UCharacterWidget::UpdateHp(int32 Hp) const
{
	HpText->SetText(FText::AsNumber(Hp));
}

