#pragma once

#include "CCraftingMachine.h"

class THATGAMEFACTORIES_API FTGFinisher final : public FCCraftingMachine
{
public:
    FString DefinitionId() const override { return TEXT("Finisher"); }
    void Assemble(AACFStorage& Host) const override;
};
