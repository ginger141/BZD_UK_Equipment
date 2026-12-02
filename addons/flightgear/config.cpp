#include "script_component.hpp"
class CfgPatches {
	class BZD_Flight_Gear {
		name = "BAF BZD_Flight_Gear";
		author = "Blizzard";
		authors[] = {"S. Blizzard"}; // Technically useless but nice to have
		requiredVersion = 2.20; // ALWAYS use the current version
		requiredAddons[] = 
        {
			"A3_Characters_F",
        }; // ALWAYS add the dependencies to make sure load order is correct
		weapons[] = 
        {
			"Flight_Suit_RAF1_uniform_Pilot",
			"Flight_Suit_RAF1_uniform_Crew",
			"Flight_Suit_AAC_uniform",
			"RAF_HeloPilot",
			"RAF_HeloGunner"
        }; // Required to make it show up in Arsenal
		units[] = 
        {
			"Flight_Suit_RAF1_Pilot",
			"Flight_Suit_RAF1_Crew",
			"Flight_Suit_AAC"
		}; // Required to make it show up in Zeus
	};
};
// ALWAYS use includes, not strictly necessary for small mods like this, but good habit to get used to
#include "CfgVehicles.hpp"
#include "CfgWeapons.hpp"
