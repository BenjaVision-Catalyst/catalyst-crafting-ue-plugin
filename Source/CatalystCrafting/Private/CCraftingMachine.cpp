#include "CCraftingMachine.h"
#include "Components/StaticMeshComponent.h"

void FCCraftingMachine::AddPart(AACFStorage& Host, FName Name, UStaticMesh* Shape,
    FVector Location, FVector Scale, FRotator Rotation)
{
    auto* Mesh = NewObject<UStaticMeshComponent>(&Host, Name);
    Mesh->SetupAttachment(Host.GetRootComponent());
    Mesh->SetStaticMesh(Shape);
    Mesh->SetRelativeTransform(FTransform(Rotation, Location, Scale));
    Mesh->SetCollisionEnabled(ECollisionEnabled::NoCollision);
    Host.AddInstanceComponent(Mesh);
    Mesh->RegisterComponent();
}

bool FCCraftingMachineRegistry::Register(TSharedRef<const FCCraftingMachine> Machine)
{
    const FName Id(*Machine->DefinitionId());
    if (Id.IsNone() || Find(Id)) return false;
    Machines.Add(MoveTemp(Machine));
    return true;
}

const FCCraftingMachine* FCCraftingMachineRegistry::Find(FName Id) const
{
    for (const auto& Entry : Machines)
        if (Id == FName(*Entry->DefinitionId())) return &Entry.Get();
    return nullptr;
}

const FCCraftingMachine* FCCraftingMachineRegistry::Resolve(const FString& SavedId) const
{
    // The authority uses case-sensitive string IDs. Never intern unknown saved names.
    for (const auto& Entry : Machines)
        if (Entry->DefinitionId().Equals(SavedId, ESearchCase::CaseSensitive)) return &Entry.Get();
    return nullptr;
}
