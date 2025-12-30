// Georgy Treshchev 2024.

using UnrealBuildTool;
using System.IO;

public class RuntimeTextToSpeech : ModuleRules
{
	public RuntimeTextToSpeech(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;
		
		if (Target.Platform == UnrealTargetPlatform.Android ||
		    (Target.Version.MajorVersion == 5 && Target.Version.MinorVersion == 1))
		{
			CppStandard = CppStandardVersion.Cpp17;
		}
		else
		{
			CppStandard = CppStandardVersion.Latest;
		}

		if (Target.Platform == UnrealTargetPlatform.Android && (Target.Version.MajorVersion == 5 && Target.Version.MinorVersion == 5))
		{
			CppStandard = CppStandardVersion.Latest;
		}

		if (Target.Version.MajorVersion <= 4 && Target.Version.MinorVersion <= 27)
		{
			CppStandard = CppStandardVersion.Cpp17;
		}

		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"PiperLibrary",
				"CoreUObject"
			}
		);

		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"CoreUObject",
				"Engine",
				"Slate",
				"SlateCore",
				"Json",
				"Projects"
			}
		);

		if (Target.Platform == UnrealTargetPlatform.Win64)
		{
			PrivateDefinitions.Add("_CRT_NONSTDC_NO_DEPRECATE=1");
			PrivateDefinitions.Add("_CRT_SECURE_NO_WARNINGS=1");
		}
	}
}