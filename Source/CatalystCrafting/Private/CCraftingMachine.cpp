#include "CCraftingMachine.h"
#include "Components/StaticMeshComponent.h"

void FCCraftingMachine::AddPart(AACFStorage& Host, FName Name, UStaticMesh* Shape,
    FVector Location, FVector Scale, FRotator Rotation)
{
    auto* Mesh = Host.CreateDefaultSubobject<UStaticMeshComponent>(Name);
    Mesh->SetupAttachment(Host.GetRootComponent());
    Mesh->SetStaticMesh(Shape);
    Mesh->SetRelativeTransform(FTransform(Rotation, Location, Scale));
    Mesh->SetCollisionEnabled(ECollisionEnabled::NoCollision);
}
