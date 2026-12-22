using UnrealBuildTool;

public class CatalystCrafting : ModuleRules
{
    public CatalystCrafting(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        PublicDependencyModuleNames.AddRange(new[] { "Core", "CoreUObject", "Engine", "CraftingSystem" });
        PrivateDependencyModuleNames.Add("Json");
    }
}
