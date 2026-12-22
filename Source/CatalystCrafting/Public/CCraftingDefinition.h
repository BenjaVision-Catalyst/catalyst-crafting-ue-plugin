#pragma once

#include "CoreMinimal.h"

struct FCCraftingRecipeInput
{
    FName Id;
    FString Label;
    int32 Count = 0;
};

struct FCCraftingRecipeLevel
{
    FString Name;
    int32 Output = 0;
    int32 Seconds = 0;
    int32 Energy = 0;
    int32 Wear = 0;
    int32 Abrasive = 0;
    TArray<FCCraftingRecipeInput> Inputs;
};

struct FCCraftingMachineRecipe
{
    FString Id;
    FString Offer;
    FString Operation;
    FString Effect;
    FName Product;
    FString Label;
    int32 Proficiency = 0;
    TArray<FCCraftingRecipeLevel> Levels;
};

/** Read-only projection of server offers. No client definition can authorize a debit. */
struct CATALYSTCRAFTING_API FCCraftingMachineDefinition
{
    FString Id;
    FString Label;
    int32 QueueCapacity = 0;
    TArray<FString> Operations;
    TArray<FCCraftingMachineRecipe> Recipes;

    static TOptional<FCCraftingMachineDefinition> Read(const FString& Json, const FString& ExpectedId);
    const FCCraftingMachineRecipe* Find(const FString& Offer) const;
    const FCCraftingRecipeInput* Input(FName Material) const;
    FString ProductLabel(const FString& Offer) const;
};
