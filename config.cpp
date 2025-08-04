class CfgPatches
{
	class SANamalsk
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","DZ_Scripts","namalsk_survival"};
	};
};
class CfgMods
{
	class SANamalsk
	{
		hideName = 1;
		hidePicture = 1;
		name = "";
		credits = "";
		author = "";
		type = "mod";
		dependencies[] = {"Game","World","Mission"};
		class defs
		{
			class gameScriptModule
			{
				value = "";
				files[] = {"SA_Namalsk/scripts/3_game"};
			};
			class worldScriptModule
			{
				value = "";
				files[] = {"SA_Namalsk/scripts/4_world","SA_Namalsk/scripts/overrides/4_world/namalsk_survival"};
			};
			class missionScriptModule
			{
				value = "";
				files[] = {"SA_Namalsk/scripts/5_mission"};
			};
		};
	};
};
