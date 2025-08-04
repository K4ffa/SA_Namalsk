class CfgPatches
{
	class namalsk_terrain_SkyZ_SA
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","DZ_Surfaces","DZ_Worlds_Chernarusplus_World","SkyZ_ChernarusPlus","namalsk_terrain"};
		worlds[] = {};
	};
};
class CfgWorlds
{
	class DefaultWorld;
	class CAWorld: DefaultWorld
	{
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
				class Weather7;
				class Weather8;
			};
		};
	};
	class namalsk: CAWorld
	{
		class Weather: Weather
		{
			class Overcast: Overcast
			{
				class Weather1: Weather1
				{
					overcast = 0.13;
					lightingOvercast = 0;
					sky = "#(argb,8,8,3)color(0.560784,0.572549,0.623529,1.0,CO)";
					skyR = "DZ\data\data\sky_clear_lco.paa";
					farCloud = "DZ\worlds\chernarusplus\data\Cloud_Stage01_Transparent_sky.paa";
					cloud = "DZ\worlds\chernarusplus\data\Cloud_Stage01_Transparent_sky.paa";
					cloudClip = 0.8;
					horizon = "skyz\worlds\chernarusplus\data\skyz_horizont_ClearHills_sky.paa";
					horizonClip = 0.8;
					alpha = 0;
					bright = 0;
					speed = 0;
					size = 0;
					height = 0;
					through = 1;
					diffuse = 0;
					cloudDiffuse = 0;
					waves = 0;
					godrayStrength = 0;
				};
				class Weather2: Weather2
				{
					overcast = 0.3;
					lightingOvercast = 0.15;
					sky = "#(argb,8,8,3)color(0.560784,0.572549,0.623529,1.0,CO)";
					skyR = "DZ\data\data\sky_clear_lco.paa";
					farCloud = "SkyZ\worlds\chernarusplus\data\skyz_stage_01c_jet_sky.paa";
					cloud = "DZ\worlds\chernarusplus\data\Cloud_Stage01_Transparent_sky.paa";
					cloudClip = 0.8;
					horizon = "skyz\worlds\chernarusplus\data\skyz_horizont_ClearHills_sky.paa";
					horizonClip = 0.8;
					alpha = 0;
					bright = 0;
					speed = 0;
					size = 0;
					height = 0;
					through = 0.65;
					diffuse = 0;
					cloudDiffuse = 0;
					waves = 0;
				};
				class Weather3: Weather3
				{
					overcast = 0.42;
					lightingOvercast = 0.35;
					sky = "#(argb,8,8,3)color(0.560784,0.572549,0.623529,1.0,CO)";
					skyR = "DZ\data\data\sky_clear_lco.paa";
					farCloud = "SkyZ\worlds\chernarusplus\data\skyz_stage_01d_jet_sky.paa";
					cloud = "SkyZ\worlds\chernarusplus\data\cloud_skyz_fair01_sky.paa";
					cloudClip = 0.8;
					horizon = "skyz\worlds\chernarusplus\data\skyz_horizont_ClearHills_sky.paa";
					horizonClip = 0.8;
					alpha = 0;
					bright = 0;
					speed = 0;
					size = 0;
					height = 0;
					through = 0.45;
					diffuse = 0;
					cloudDiffuse = 0;
					waves = 0;
				};
				class Weather4: Weather4
				{
					overcast = 0.54;
					lightingOvercast = 0.58;
					sky = "#(argb,8,8,3)color(0.560784,0.572549,0.623529,1.0,CO)";
					skyR = "DZ\data\data\sky_semicloudy_lco.paa";
					farCloud = "SkyZ\worlds\chernarusplus\data\skyz_stage04a_Altostratus_sky.paa";
					cloud = "SkyZ\worlds\chernarusplus\data\cloud_skyz_fair01_sky.paa";
					cloudClip = 0;
					horizon = "skyz\worlds\chernarusplus\data\skyz_horizont_ClearHills_sky.paa";
					horizonClip = 0;
					alpha = 0;
					bright = 0;
					speed = 0;
					size = 0;
					height = 0;
					through = 0.3;
					diffuse = 0;
					cloudDiffuse = 0;
					waves = 0;
				};
				class Weather5: Weather5
				{
					overcast = 0.67;
					lightingOvercast = 0.73;
					sky = "#(argb,8,8,3)color(0.141176,0.141176,0.141176,1.0,CO)";
					skyR = "DZ\data\data\sky_mostlycloudy_lco.paa";
					farCloud = "SkyZ\worlds\chernarusplus\data\skyz_stage05a_Altostratus_sky.paa";
					cloud = "SkyZ\worlds\chernarusplus\data\cloud_skyz_fair02_sky.paa";
					cloudClip = 0;
					horizon = "skyz\worlds\chernarusplus\data\skyz_horizont_FoggyHills_sky.paa";
					horizonClip = 0;
					alpha = 0;
					bright = 0;
					speed = 0;
					size = 0;
					height = 0;
					through = 0;
					diffuse = 0;
					cloudDiffuse = 0;
					waves = 0;
				};
				class Weather6: Weather6
				{
					overcast = 0.78;
					lightingOvercast = 0.85999995;
					sky = "#(argb,8,8,3)color(0.141176,0.141176,0.141176,1.0,CO)";
					skyR = "DZ\data\data\sky_mostlycloudy_lco.paa";
					farCloud = "SkyZ\worlds\chernarusplus\data\skyz_stage06a_stratocumulus_sky.paa";
					cloud = "SkyZ\worlds\chernarusplus\data\cloud_skyz_fair03_sky.paa";
					cloudClip = 0;
					horizon = "skyz\worlds\chernarusplus\data\skyz_horizont_FoggyHills_sky.paa";
					horizonClip = 0;
					alpha = 0;
					bright = 0;
					speed = 0;
					size = 0;
					height = 0;
					through = 0;
					diffuse = 0;
					cloudDiffuse = 0;
					waves = 0;
				};
				class Weather7: Weather7
				{
					overcast = 0.86;
					lightingOvercast = 0.90000004;
					sky = "#(argb,8,8,3)color(0.141176,0.141176,0.141176,1.0,CO)";
					skyR = "DZ\data\data\sky_mostlycloudy_lco.paa";
					farCloud = "SkyZ\worlds\chernarusplus\data\skyz_stage06b_stratocumulus_sky.paa";
					cloud = "SkyZ\worlds\chernarusplus\data\cloud_skyz_scudline01_sky.paa";
					cloudClip = 0;
					horizon = "dz\worlds\chernarusplus\data\Cloud_Stage00_Transparent_sky.paa";
					horizonClip = 0;
					alpha = 0;
					bright = 0;
					speed = 0;
					size = 0;
					height = 0;
					through = 0;
					diffuse = 0;
					cloudDiffuse = 0;
					waves = 0;
				};
				class Weather8: Weather8
				{
					overcast = 1.01;
					lightingOvercast = 1.01;
					sky = "#(argb,8,8,3)color(0.141176,0.141176,0.141176,1.0,CO)";
					skyR = "DZ\data\data\sky_mostlycloudy_lco.paa";
					farCloud = "SkyZ\worlds\chernarusplus\data\skyz_stage07a_cumulonimbus_sky.paa";
					cloud = "SkyZ\worlds\_common\cloud_skyz_scudline02_sky.paa";
					cloudClip = 0;
					horizon = "dz\worlds\chernarusplus\data\Cloud_Stage00_Transparent_sky.paa";
					horizonClip = 0;
					alpha = 0;
					bright = 0;
					speed = 0;
					size = 0;
					height = 0;
					through = 0;
					diffuse = 0;
					cloudDiffuse = 0;
					waves = 0;
				};
			};
			class VolFog
			{
				CameraFog = 0;
				UseDynamic = 1;
			};
		};
	};
};
