// Copyright (c) 1997-stijl i27 RE-project. PLAN B stap B2.
using UnrealBuildTool;
using System.Collections.Generic;

public class I76PortEditorTarget : TargetRules
{
	public I76PortEditorTarget(TargetInfo Target) : base(Target)
	{
		Type = TargetType.Editor;
		DefaultBuildSettings = BuildSettingsVersion.Latest;
		IncludeOrderVersion = EngineIncludeOrderVersion.Latest;
		ExtraModuleNames.Add("I76Port");
	}
}
