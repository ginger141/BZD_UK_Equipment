#include "script_component.hpp"
class CfgPatches {
	class BZD_Berets {
		name = "BAF Berets";
		author = "Blizzard";
		authors[] = {"S. Blizzard"}; // Technically useless but nice to have
		requiredVersion = 2.20; // ALWAYS use the current version
		requiredAddons[] = {
			"A3_Characters_F"
        }; // ALWAYS add the dependencies to make sure load order is correct
		weapons[] = 
		{
			"BZD_RYork_Beret_M",
			"BZD_RYork_Off_Beret_M",
			"BZD_RYork_Beret_F",
			"BZD_RYork_Off_Beret_F",
			"BZD_RSDG_Beret_M",
			"BZD_RSDG_Beret_F",
			"BZD_AAC_Beret_M",
			"BZD_AAC_OFF_Beret_M",
			"BZD_AAC_Beret_F",
			"BZD_AAC_OFF_Beret_F",
			"BZD_RAF_Enlisted_Beret_M",
			"BZD_RAF_WO_Beret_M",
			"BZD_RAF_OFF_Beret_M",
			"BZD_RAF_Enlisted_Beret_F",
			"BZD_RAF_WO_Beret_F",
			"BZD_RAF_OFF_Beret_F",
			"BZD_RAMS_Beret_M",
			"BZD_RAMS_OFF_Beret_M",
			"BZD_RAMS_Beret_F",
			"BZD_RAMS_OFF_Beret_F"
        }; // Required to make it show up in Arsenal
		units[] = {
		}; // Required to make it show up in Zeus
	};
};
// ALWAYS use includes, not strictly necessary for small mods like this, but good habit to get used to
#include "CfgWeapons.hpp"
