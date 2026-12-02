#include "script_component.hpp"
class CfgPatches {
	class ADDON {
		author = "Blizzard";
		name = COMPONENT_NAME;
		requiredVersion = 2.20; // Required game version
		requiredAddons[] = {"cba_main","ace_common"}; // Required CfgPatches classnames
		units[] = 
		{}; // CfgVehicles classes in this mod
		weapons[] = 
		{
			"BZD_Virtus_Rifleman",
			"BZD_Virtus_Rifleman_NH",
			"BZD_Virtus_Rifleman_V2",
			"BZD_Virtus_Rifleman_V2_NH",
			"BZD_Virtus_Rifleman_V3",
			"BZD_Virtus_Rifleman_V3_NH",
			"BZD_Virtus_Crew",
			"BZD_Virtus_Crew_V2",
			"BZD_Virtus_Gunner",
			"BZD_Virtus_Gunner_V2",
			"BZD_Virtus_Sharpshooter",
			"BZD_Virtus_Sharpshooter_NH",
			"BZD_Medic",
			"BZD_Medic_NH",
			"BZD_Medic_V2",
			"BZD_Medic_V2_NH",
			"BZD_Section_Commander",
			"BZD_Section_Commander_NH",
			"BZD_Section_Commander_V2",
			"BZD_Section_Commander_V2_NH",
			"BZD_Section_Commander_V3",
			"BZD_Section_Commander_V4",
			"BZD_Section_Commander_V4_B"
		}; // CfgWeapons classes in this mod
	};
};

#include "CfgWeapons.hpp"
