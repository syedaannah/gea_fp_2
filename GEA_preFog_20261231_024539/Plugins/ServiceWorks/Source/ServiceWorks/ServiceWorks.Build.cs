using UnrealBuildTool;
public class ServiceWorks : ModuleRules {
 public ServiceWorks(ReadOnlyTargetRules Target) : base(Target) {
  PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
  PublicDependencyModuleNames.AddRange(new[]{"Core","CoreUObject","Engine","InputCore","PhysicsCore","Niagara"});
 }
}
