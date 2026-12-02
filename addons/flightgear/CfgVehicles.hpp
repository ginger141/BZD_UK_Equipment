class CfgVehicles
{
	class B_Soldier_F;
	class Flight_Suit_RAF1_Pilot: B_Soldier_F
	{
		scope = 2;
		scopeArsenal = 2;
		model = "z\BZD_UK_Equipment\addons\flightGear\models\flight_suit.p3d";
		uniforMClass = "Flight_Suit_RAF1_uniform_Pilot";
		identityTypes[] = {"G_NATO_diver"};
		hiddenSelections[] = {"camo1","camo2"};
		hiddenSelectionsTextures[] = 
		{
			"z\BZD_UK_Equipment\addons\flightGear\data\No.18_Pilot.paa",
			"z\BZD_UK_Equipment\addons\flightGear\data\usaf_overalls_pants_co.paa"
		};
	};
	class Flight_Suit_RAF1_Crew: B_Soldier_F
	{
		scope = 2;
		scopeArsenal = 2;
		model = "z\BZD_UK_Equipment\addons\flightGear\models\flight_suit.p3d";
		uniforMClass = "Flight_Suit_RAF1_uniform_Crew";
		identityTypes[] = {"G_NATO_diver"};
		hiddenSelections[] = {"camo1","camo2"};
		hiddenSelectionsTextures[] = 
		{
			"z\BZD_UK_Equipment\addons\flightGear\data\No.18_Crew.paa",
			"z\BZD_UK_Equipment\addons\flightGear\data\usaf_overalls_pants_co.paa"
		};
	};
	class Flight_Suit_AAC: B_Soldier_F
	{
		scope = 2;
		scopeArsenal = 2;
		model = "z\BZD_UK_Equipment\addons\flightGear\models\flight_suit.p3d";
		uniforMClass = "Flight_Suit_AAC_uniform";
		identityTypes[] = {"G_NATO_diver"};
		hiddenSelections[] = {"camo1","camo2"};
		hiddenSelectionsTextures[] = 
		{
			"z\BZD_UK_Equipment\addons\flightGear\data\No.662.paa",
			"z\BZD_UK_Equipment\addons\flightGear\data\usaf_overalls_pants_co.paa"
		};
	};
};
