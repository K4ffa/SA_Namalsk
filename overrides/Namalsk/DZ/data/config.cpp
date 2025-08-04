class CfgPatches
{
	class DZ_Data_SA
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","namalsk_terrain"};
		worlds[] = {};
	};
};
class CfgWorlds
{
	class DefaultWorld{};
	class CAWorld: DefaultWorld
	{
		class Grid;
		class Weather
		{
			class Overcast
			{
				class Weather1;
				class Weather2;
				class Weather3;
				class Weather4;
				class Weather5;
				class Weather6;
			};
		};
	};
	class namalsk: CAWorld
	{
		class Weather: Weather
		{
			class VolFog
			{
				CameraFog = 0;
				Item1[] = {800,0.06,0.93,0.13,1};
				Item2[] = {1300,0.02,0.9,0.05,1};
			};
			class Fog
			{
				nearDistanceFraction = 0.4;
				farDistanceFraction = 0.8;
			};
			class RainFog
			{
				distance = 600;
			};
			class SnowfallFog
			{
				distance = 600;
			};
		};
		latitude = 68.97056;
		longitude = 33.075;
	};
};
