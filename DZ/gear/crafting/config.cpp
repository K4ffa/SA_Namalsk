class CfgPatches
{
	class DZ_Gear_Crafting_SA
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data","DZ_Gear_Crafting"};
	};
};
class CfgVehicles
{
	class Inventory_Base;
	class Spear: Inventory_Base
	{
		class MeleeModes
		{
			class Default
			{
				ammo = "MeleeSharpLight_5";
				range = 1.8;
			};
			class Heavy
			{
				ammo = "MeleeSharpHeavy_5";
				range = 1.8;
			};
			class Sprint
			{
				ammo = "MeleeSharpHeavy_5";
				range = 3.7;
			};
		};
	};
	class HandDrillKit: Inventory_Base
	{
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 50;
				};
			};
		};
	};
	class LongWoodenStick: Inventory_Base
	{
		class MeleeModes
		{
			class Default
			{
				ammo = "MeleeBluntLight_1";
				range = 1.5;
			};
			class Heavy
			{
				ammo = "MeleeBluntHeavy_1";
				range = 1.5;
			};
			class Sprint
			{
				ammo = "MeleeBluntHeavy_1";
				range = 3.3;
			};
		};
	};
	class WoodenStick: Inventory_Base
	{
		class MeleeModes
		{
			class Default
			{
				ammo = "MeleeBluntLight_1";
				range = 1.2;
			};
			class Heavy
			{
				ammo = "MeleeBluntHeavy_1";
				range = 1.2;
			};
			class Sprint
			{
				ammo = "MeleeBluntHeavy_1";
				range = 3.3;
			};
		};
	};
	class SharpWoodenStick: Inventory_Base
	{
		class MeleeModes
		{
			class Default
			{
				ammo = "MeleeSharpLight_1";
				range = 1.2;
			};
			class Heavy
			{
				ammo = "MeleeSharpHeavy_1";
				range = 1.2;
			};
			class Sprint
			{
				ammo = "MeleeSharpHeavy_1";
				range = 3.3;
			};
		};
	};
};
