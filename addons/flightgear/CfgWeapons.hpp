class CfgWeapons
{
	class ItemCore;
	class UniformItem;
	class VestItem;
	class Vest_Camo_Base: ItemCore{};
	class RAF_HeloPilot: ItemCore
	{
		scope = 2;
		weaponPoolAvailable = 1;
		displayName = "Helicopter Pilot Vest";
		model = "z\BZD_UK_Equipment\addons\flightGear\models\HeloPilot.p3d";
		picture = "Z\BZD_UK_Equipment\addons\vests\data\ui\Pilot.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		descriptionShort = "";
		class ItemInfo: VestItem
		{
			uniformModel = "z\BZD_UK_Equipment\addons\flightGear\models\HeloPilot.p3d";
			hiddenSelections[] = {};
			hiddenSelectionsTextures[] = {};
			containerClass = "Supply180";
			mass = 30;
			passThrough = 1;
			class HitpointsProtectionInfo
			{
				class Chest
				{
					HitpointName = "HitChest";
					armor = 0;
					passThrough = 0.4;
				};
				class Diaphragm
				{
					HitpointName = "HitDiaphragm";
					armor = 0;
					passThrough = 0.4;
				};
				class Abdomen
				{
					hitpointName = "HitAbdomen";
					armor = 0;
					passThrough = 0.4;
				};
				class Body
				{
					hitpointName = "HitBody";
					passThrough = 0.4;
				};
			};
		};
	};
	class RAF_HeloGunner: ItemCore
	{
		scope = 2;
		weaponPoolAvailable = 1;
		displayName = "Helicopter Gunner Vest";
		model = "z\BZD_UK_Equipment\addons\flightGear\models\HeloGunner.p3d";
		picture = "Z\BZD_UK_Equipment\addons\vests\data\ui\HGunner.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		descriptionShort = "";
		class ItemInfo: VestItem
		{
			uniformModel = "z\BZD_UK_Equipment\addons\flightGear\models\HeloGunner.p3d";
			hiddenSelections[] = {};
			hiddenSelectionsTextures[] = {};
			containerClass = "Supply180";
			mass = 30;
			passThrough = 1;
			class HitpointsProtectionInfo
			{
				class Chest
				{
					HitpointName = "HitChest";
					armor = 0;
					passThrough = 0.4;
				};
				class Diaphragm
				{
					HitpointName = "HitDiaphragm";
					armor = 0;
					passThrough = 0.4;
				};
				class Abdomen
				{
					hitpointName = "HitAbdomen";
					armor = 0;
					passThrough = 0.4;
				};
				class Body
				{
					hitpointName = "HitBody";
					passThrough = 0.4;
				};
			};
		};
	};
	class Uniform_Base;
	class Flight_Suit_RAF1_uniform_Pilot: Uniform_Base
	{
		scope = 2;
		scopeArsenal = 2;
		displayName = "Helicopter Flight Suit (No. 18 Pilot)";
		model = "\A3\Characters_F\Common\Suitpacks\suitpack_blufor_diver";
		picture = "\z\BZD_UK_Equipment\addons\flightgear\data\UI\No. 18.paa";
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniforMClass = "Flight_Suit_RAF1_Pilot";
			containerClass = "Supply50";
			mass = 5;
			uniformType = "Neopren";
		};
	};
	class Flight_Suit_RAF1_uniform_Crew: Uniform_Base
	{
		scope = 2;
		scopeArsenal = 2;
		displayName = "Helicopter Flight Suit (No. 18 Crew)";
		model = "\A3\Characters_F\Common\Suitpacks\suitpack_blufor_diver";
		picture = "\z\BZD_UK_Equipment\addons\flightgear\data\UI\No. 18.paa";
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniforMClass = "Flight_Suit_RAF1_Crew";
			containerClass = "Supply50";
			mass = 5;
			uniformType = "Neopren";
		};
	};
	class Flight_Suit_AAC_uniform: Uniform_Base
	{
		scope = 2;
		scopeArsenal = 2;
		displayName = "Helicopter Flight Suit (No. 662)";
		model = "\A3\Characters_F\Common\Suitpacks\suitpack_blufor_diver";
		picture = "\z\BZD_UK_Equipment\addons\flightgear\data\UI\No. 662.paa";
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniforMClass = "Flight_Suit_AAC";
			containerClass = "Supply50";
			mass = 5;
			uniformType = "Neopren";
		};
	};
};
