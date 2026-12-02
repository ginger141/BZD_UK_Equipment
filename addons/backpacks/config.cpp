#include "script_component.hpp"
class CfgPatches {
	class BZD_UK_Equipment {
		name = "BAF z\BZD_UK_Equipment";
		author = "Blizzard";
		authors[] = {"S. Blizzard"}; // Technically useless but nice to have
		requiredVersion = 2.20; // ALWAYS use the current version
		requiredAddons[] = 
        {
			"A3_Characters_F",
        }; // ALWAYS add the dependencies to make sure load order is correct
		weapons[] = 
        {
    
        }; // Required to make it show up in Arsenal
		units[] = 
        {
			"BAF_BACK_1",
			"BAF_BACK_2",
			"Bergen_MTP",
			"Bergen_MTP_Panel",
			"Bergen_MTP_White",
			"Bergen_MTP_Tan",
			"Bergen_MTP_Green",
			"Bergen_MTP_Multicam",
			"Bergen_MTP_SnowSplinter"
		}; // Required to make it show up in Zeus
	};
};
// ALWAYS use includes, not strictly necessary for small mods like this, but good habit to get used to
#include "CfgVehicles.hpp"

