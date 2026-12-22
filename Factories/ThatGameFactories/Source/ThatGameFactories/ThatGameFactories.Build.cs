using UnrealBuildTool;

public class ThatGameFactories : ModuleRules
{
    public ThatGameFactories(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        PublicDependencyModuleNames.AddRange(new[] { "Core", "CoreUObject", "Engine", "CatalystCrafting" });
    }
}
