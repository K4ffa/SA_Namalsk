class CfgPatches
{
	class DZ_Characters_Pants_SA
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Characters","DZ_Characters_Pants"};
	};
};
class CfgVehicles
{
	class Clothing_Base;
	class Clothing;
	class NBCPantsMint: Clothing
	{
		scope=2;
		itemsCargoSize[] = {2,3};
		hiddenSelectionsTextures[]=
		{
			"SA_Namalsk\DZ\characters\pants\data\nbc_pants_mint_co.paa",
			"SA_Namalsk\DZ\characters\pants\data\nbc_pants_mint_co.paa",
			"SA_Namalsk\DZ\characters\pants\data\nbc_pants_mint_co.paa"
		};
	};
};
