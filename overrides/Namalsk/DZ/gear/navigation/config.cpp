class CfgPatches
{
	class DZ_Gear_Navigation_SA
	{
		units[] = {"dzn_map_namalsk"};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","DZ_Gear_Navigation","ns_dayz_gear_navigation"};
	};
};
class CfgVehicles
{
	class Inventory_Base;
	class ItemMap: Inventory_Base{};
	class dzn_map_namalsk: ItemMap
	{
		scope = 2;
		inventorySlot[] = {"Map"};
	};
};
