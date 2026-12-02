#include "script_component.hpp"
class CfgPatches {
	class ADDON {
		author = "Blizzard";
		name = COMPONENT_NAME;
		requiredVersion = 2.20; // Required game version
		requiredAddons[] = {"cba_main","ace_common"}; // Required CfgPatches classnames
		units[] = {}; // CfgVehicles classes in this mod
		weapons[] = {}; // CfgWeapons classes in this mod
	};
};
