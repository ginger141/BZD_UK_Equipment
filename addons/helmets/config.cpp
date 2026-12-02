#include "script_component.hpp"
class CfgPatches {
	class BZD_Helmets {
		name = "BAF Helmets";
		author = "Blizzard";
		authors[] = {"S. Blizzard"}; // Technically useless but nice to have
		requiredVersion = 2.20; // ALWAYS use the current version
		requiredAddons[] = {
			"A3_Characters_F"
        }; // ALWAYS add the dependencies to make sure load order is correct
		weapons[] = {
			"Revision_Battleskin_Plain",
			"BZD_Revision_Battleskin_Long_Stripes",
			"BZD_Revision_Battleskin_Short_Stripes",
			"BZD_Revision_Battleskin_Oakley_Scrim",
			"Boonie_MTP_Comtac_OD",
			"Boonie_MTP_Comtac_OFF"
        }; // Required to make it show up in Arsenal
		units[] = {
		}; // Required to make it show up in Zeus
	};
};
// ALWAYS use includes, not strictly necessary for small mods like this, but good habit to get used to
#include "CfgWeapons.hpp"
