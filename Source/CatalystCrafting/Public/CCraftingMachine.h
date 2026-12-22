#pragma once

#include "ACFStorage.h"

/** Attach a machine to the existing ACF storage actor once its ID is known.
 *  The host retains its storage, collision, interaction and world identity. */
class CATALYSTCRAFTING_API FCCraftingMachine
{
public:
    virtual ~FCCraftingMachine() = default;
    virtual FString DefinitionId() const = 0;
    virtual void Assemble(AACFStorage& Host) const = 0;

protected:
    static void AddPart(AACFStorage& Host, FName Name, UStaticMesh* Shape,
        FVector Location, FVector Scale, FRotator Rotation = FRotator::ZeroRotator);
};

/** Product-owned machine types. Recipe offers always come from the server. */
class CATALYSTCRAFTING_API FCCraftingMachineRegistry
{
public:
    bool Register(TSharedRef<const FCCraftingMachine> Machine);
    const FCCraftingMachine* Find(FName Id) const;
    const FCCraftingMachine* Resolve(const FString& SavedId) const;
    const TArray<TSharedRef<const FCCraftingMachine>>& All() const { return Machines; }

private:
    TArray<TSharedRef<const FCCraftingMachine>> Machines;
};
