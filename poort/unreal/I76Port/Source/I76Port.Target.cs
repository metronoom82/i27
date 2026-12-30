// Copyright (c) 1997-stijl i27 RE-project. PLAN B stap B2.
using UnrealBuildTool;
using System.Collections.Generic;

public class I76PortTarget : TargetRules
{
	public I76PortTarget(TargetInfo Target) : base(Target)
	{
		Type = TargetType.Game;
		DefaultBuildSettings = BuildSettingsVersion.Latest;
		IncludeOrderVersion = EngineIncludeOrderVersion.Latest;
		ExtraModuleNames.Add("I76Port");
	}
}
