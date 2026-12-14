using UnrealBuildTool;
public class WavesDefeat : ModuleRules {
 public WavesDefeat(ReadOnlyTargetRules target) : base(target) {
  PCHUsage=PCHUsageMode.UseExplicitOrSharedPCHs;
  PublicDependencyModuleNames.AddRange(new[]{"Core","CoreUObject","Engine","Slate","SlateCore"});
 }
}
