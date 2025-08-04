class CfgPatches
{
	class DZ_Data_SA
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data"};
		worlds[] = {};
	};
};
class CfgWorlds
{
	class DefaultLighting
	{
		groundReflection[] = {0.0085,0.0068,0.0034};
		moonObjectColorFull[] = {0.5,0.4,0.4,1};
		moonHaloObjectColorFull[] = {0.5,0.4,0.4,0};
		moonsetObjectColor[] = {0.55,0.35,0.25};
		moonsetHaloObjectColor[] = {0.55,0.35,0.25};
		nightAngle = 5;
		sunSunset = 20;
		endSunset = 10;
		moonDayIntensity = 20.5;
		moonNightIntensity = 3.5000002;
	};
};
class cfgLiquidDefinitions
{
	class Vodka
	{
		class Nutrition
		{
			energy = 73;
			water = 5;
		};
	};
	class Gasoline
	{
		liquidFreezeThreshold = -40;
	};
};
