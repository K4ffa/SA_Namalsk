class CfgPatches
{
	class DZ_Surfaces_Namalsk_SA
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","DZ_Surfaces","DZ_Surfaces_Sakhal","namalsk_terrain"};
		worlds[] = {};
	};
};
class CfgWorlds
{
	class DefaultWorld;
	class CAWorld;
	class namalsk: CAWorld
	{
		class DefaultClutter;
		class Clutter
		{
			class BrownGrass_Tall: DefaultClutter
			{
				model = "dz\plants_sakhal\clutter\c_BrownGrass_Tall.p3d";
				scaleMin = 0.75;
				scaleMax = 1.3;
				noSatColor = 0;
			};
			class BrownGrass_Tall2: DefaultClutter
			{
				model = "dz\plants_sakhal\clutter\c_BrownGrass_Tall2.p3d";
				scaleMin = 0.75;
				scaleMax = 1.6;
				noSatColor = 0;
			};
			class BrownGrass_Lump: DefaultClutter
			{
				model = "dz\plants_sakhal\clutter\c_BrownGrass_Lump.p3d";
				scaleMin = 0.65;
				scaleMax = 0.85;
				noSatColor = 0;
			};
			class BrownGrass: DefaultClutter
			{
				model = "dz\plants_sakhal\clutter\c_BrownGrass.p3d";
				scaleMin = 0.75;
				scaleMax = 1.25;
				noSatColor = 0;
			};
			class BrownGrass_Flat: DefaultClutter
			{
				model = "dz\plants_sakhal\clutter\c_BrownGrass_Flat.p3d";
				scaleMin = 0.75;
				scaleMax = 1;
				noSatColor = 0;
			};
			class DryThistle: DefaultClutter
			{
				model = "dz\plants_sakhal\clutter\c_DryThistle.p3d";
				scaleMin = 0.85;
				scaleMax = 1.25;
				noSatColor = 1;
			};
			class BirchLeaves_Sparse: DefaultClutter
			{
				model = "dz\plants_sakhal\clutter\c_BirchLeaves_Sparse.p3d";
				scaleMin = 0.85;
				scaleMax = 1.25;
				noSatColor = 1;
			};
			class Twigs1: DefaultClutter
			{
				model = "dz\plants_sakhal\clutter\c_Twigs1.p3d";
				scaleMin = 0.75;
				scaleMax = 1;
				noSatColor = 0;
			};
			class Twigs2: DefaultClutter
			{
				model = "dz\plants_sakhal\clutter\c_Twigs2.p3d";
				scaleMin = 0.75;
				scaleMax = 1;
				noSatColor = 0;
			};
			class PiceaCones: DefaultClutter
			{
				model = "dz\plants_sakhal\clutter\c_PiceaCones.p3d";
				scaleMin = 0.85;
				scaleMax = 1;
				noSatColor = 1;
			};
			class Stones: DefaultClutter
			{
				model = "dz\plants_sakhal\clutter\c_Stones.p3d";
				scaleMin = 0.45;
				scaleMax = 0.6;
				noSatColor = 1;
			};
			class Stones_small: DefaultClutter
			{
				model = "dz\plants_sakhal\clutter\c_Stones_small.p3d";
				scaleMin = 0.45;
				scaleMax = 0.6;
				noSatColor = 1;
			};
		};
	};
};
class CfgSurfaceCharacters
{
	class nam_grassClutter
	{
		probability[] = {0.5,0.35,0.05,0.05,0.03,0.02,0.01,0.01};
		names[] = {"BrownGrass","BrownGrass_Flat","BrownGrass_Tall","BrownGrass_Tall2","DryThistle","BrownGrass_Lump","Stones","Stones_small"};
	};
	class nam_grassdClutter
	{
		probability[] = {0.12,0.08,0.05,0.02,0.02,0.02,0.01,0.01};
		names[] = {"BrownGrass","BrownGrass_Flat","BrownGrass_Tall","BrownGrass_Tall2","DryThistle","BrownGrass_Lump","Stones","Stones_small"};
	};
	class nam_forestClutter
	{
		probability[] = {0.12,0.08,0.15,0.08,0.1,0.1,0.02,0.02};
		names[] = {"BrownGrass","BrownGrass_Flat","PiceaCones","BirchLeaves_Sparse","Twigs1","Twigs2","Stones","Stones_small"};
	};
};
