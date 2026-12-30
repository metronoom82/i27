// Copyright (c) 1997-stijl i27 RE-project. PLAN B stap B2.
using UnrealBuildTool;

public class I76Port : ModuleRules
{
	public I76Port(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		// Geen ChaosVehicles-plugin: de auto rijdt op onze eigen exe-dynamica
		// (bewezen in de Godot-port, stap 58/59). Zie re/out/PLAN_B_UNREAL.md.
		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore"
		});
	}
}
