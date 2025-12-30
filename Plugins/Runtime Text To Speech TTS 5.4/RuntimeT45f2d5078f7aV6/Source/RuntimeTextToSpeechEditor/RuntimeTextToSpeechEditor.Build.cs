// Georgy Treshchev 2024.

using UnrealBuildTool;
using System.IO;

public class RuntimeTextToSpeechEditor : ModuleRules
{
	public RuntimeTextToSpeechEditor(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"PropertyEditor",
				"RuntimeTextToSpeech",
				"SignalProcessing",
				"Json"
			}
		);
		
		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"CoreUObject",
				"Engine",
				"Slate",
				"SlateCore",
				"UnrealEd",
				"HTTP",
				"Json",
				"EditorStyle",
				"InputCore",
				"Projects",
				"GameProjectGeneration",
			}
		);
		
		if (Target.Version.MajorVersion >= 5 && Target.Version.MinorVersion >= 0)
		{
			PrivateDependencyModuleNames.AddRange(
				new string[]
				{
					"DeveloperToolSettings"
				}
			);
		}
	}
}