#include "TGFinisher.h"
#include "Engine/StaticMesh.h"
#include "UObject/ConstructorHelpers.h"

void FTGFinisher::Assemble(AACFStorage& Host) const
{
    static ConstructorHelpers::FObjectFinder<UStaticMesh> Cube(TEXT("/Engine/BasicShapes/Cube.Cube"));
    static ConstructorHelpers::FObjectFinder<UStaticMesh> Drum(TEXT("/Engine/BasicShapes/Cylinder.Cylinder"));
    auto Part = [&](FName Name, FVector At, FVector Size, bool bRoller = false)
    {
        AddPart(Host, Name, bRoller ? Drum.Object : Cube.Object, At, Size / 100.,
            bRoller ? FRotator(0., 0., 90.) : FRotator::ZeroRotator);
    };
    Part(TEXT("Plinth"), {0,0,5}, {93,74,10});
    Part(TEXT("Cabinet"), {-4,0,18}, {80,63,18});
    Part(TEXT("Bed"), {0,0,28}, {96,78,4});
    Part(TEXT("LeftBearing"), {-8,-34,45}, {55,8,31});
    Part(TEXT("RightBearing"), {-8,34,45}, {55,8,31});
    Part(TEXT("Head"), {-8,0,61}, {59,78,8});
    Part(TEXT("Abrasive"), {-5,0,48}, {18,18,60}, true);
    for (int32 I = 0; I < 8; ++I)
        Part(FName(*FString::Printf(TEXT("Feed%d"), I)), {-41. + I * 11.5,0,32}, {8,8,60}, true);
}
