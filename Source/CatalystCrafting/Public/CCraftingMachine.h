#pragma once

#include "ACFStorage.h"

/** Attach a machine to the existing ACF storage actor during its construction.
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
