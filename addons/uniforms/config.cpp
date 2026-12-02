#include "script_component.hpp"
class CfgPatches {
	class BZD_UK_Equipment {
		name = "BZD_UK_Equipment";
		author = "Blizzard";
		authors[] = {"S. Blizzard"}; // Technically useless but nice to have
		requiredVersion = 2.20; // ALWAYS use the current version
		requiredAddons[] = 
        {
			"A3_Characters_F",
        }; // ALWAYS add the dependencies to make sure load order is correct
		weapons[] = 
        {
            "BZD_UBAC_Rolled",
			"BZD_UBAC_Rolled_RYorks",
			"BZD_UBAC_Rolled_12MI",
			"BZD_UBAC_Rolled_AAC",
			"BZD_UBAC_Rolled_RAFR",
			"BZD_UBAC_Rolled_RAFR_JTAC",
			"BZD_UBAC_Rolled_RAFR_FAC",
			"BZD_UBAC_Rolled_RAF",
			"BZD_UBAC_Rolled_RAMS",
			"BZD_UBAC_Rolled_RLC",
			"BZD_UBAC_Rolled_RMP",
			"BZD_UBAC_Rolled_SOI",
			"BZD_UBAC_Rolled_SDG",
			"BZD_UBAC",
			"BZD_UBAC_RYorks",
			"BZD_UBAC_12MI",
			"BZD_UBAC_AAC",
			"BZD_UBAC_RAFR",
			"BZD_UBAC_RAFR_JTAC",
			"BZD_UBAC_RAFR_FAC",
			"BZD_UBAC_RAF",
			"BZD_UBAC_RAMS",
			"BZD_UBAC_RLC",
			"BZD_UBAC_RMP",
			"BZD_UBAC_SOI",
			"BZD_UBAC_SDG"
        }; // Required to make it show up in Arsenal
		units[] = 
        {
            "BZD_UBAC_Rolled_T",
			"BZD_UBAC_Rolled_RYorks_T",
			"BZD_UBAC_Rolled_12MI_T",
			"BZD_UBAC_Rolled_AAC_T",
			"BZD_UBAC_Rolled_RAFR_T",
			"BZD_UBAC_Rolled_RAFR_JTAC_T",
			"BZD_UBAC_Rolled_RAFR_FAC_T",
			"BZD_UBAC_Rolled_RAF_T",
			"BZD_UBAC_Rolled_RAMS_T",
			"BZD_UBAC_Rolled_RLC_T",
			"BZD_UBAC_Rolled_RMP_T",
			"BZD_UBAC_Rolled_SOI_T",
			"BZD_UBAC_Rolled_SDG_T",
			"BZD_UBAC_T",
			"BZD_UBAC_RYorks_T",
			"BZD_UBAC_12MI_T",
			"BZD_UBAC_AAC_T",
			"BZD_UBAC_RAFR_T",
			"BZD_UBAC_RAFR_JTAC_T",
			"BZD_UBAC_RAFR_FAC_T",
			"BZD_UBAC_RAF_T",
			"BZD_UBAC_RAMS_T",
			"BZD_UBAC_RLC_T",
			"BZD_UBAC_RMP_T",
			"BZD_UBAC_SOI_T",
			"BZD_UBAC_SDG_T"
		}; // Required to make it show up in Zeus
	};
};
// ALWAYS use includes, not strictly necessary for small mods like this, but good habit to get used to
#include "CfgVehicles.hpp"
#include "CfgWeapons.hpp"
