class CfgVehicles
{
	class B_AssaultPack_mcamo;
	class ReammoBox;
	class Bag_Base: ReammoBox /// Backpack starts here
	{
		scope=1;
		class TransportMagazines
		{
		};
		class TransportWeapons
		{
		};
		isbackpack=1;
		reversed=1;
		mapSize=2;
		editorCategory="EdCat_Equipment";
		editorSubcategory="EdSubcat_Backpacks";
		vehicleClass="Backpacks";
		allowedSlots[]={901};
		model="\A3\weapons_f\Ammoboxes\bags\Backpack_Small";
		displayName="$STR_A3_Bag_Base0";
		picture="\A3\Weapons_F\Ammoboxes\Bags\data\ui\backpack_CA.paa";
		icon="iconBackpack";
		transportMaxWeapons=1;
		transportMaxMagazines=20;
		class DestructionEffects
		{
		};
		hiddenSelections[]=
		{
			"Camo"
		};
		hiddenSelectionsTextures[]=
		{
			"\A3\weapons_f\ammoboxes\bags\data\backpack_small_co.paa"
		};
		maximumLoad=0;
		side=3;
	};
	class B_AssaultPack_Base: Bag_Base
	{
		scope=1;
		model="\A3\weapons_f\Ammoboxes\bags\Backpack_Compact";
		hiddenSelectionsTextures[]=
		{
			"\A3\weapons_f\ammoboxes\bags\data\backpack_compact_khk_co.paa"
		};
		maximumLoad=400;
		mass=45;
	};
	class BAF_BACK_1: B_AssaultPack_Base
	{
		scope=2;
		scopeCurator=2;
		author = "Blizzard";
		displayName="Day Sack";
		model="z\BZD_UK_Equipment\addons\backpacks\model\Backpack_USMC_1.p3d";
		picture = "\z\BZD_UK_Equipment\addons\backpacks\data\ui\Daysack.paa";
		maximumLoad=400;
		mass=35;
		UK3CB_Hidden_helmet = 1;
	};
	class BAF_BACK_2: B_AssaultPack_Base
	{
		scope=2;
		scopeCurator=2;
		author = "Blizzard";
		displayName="Day Sack With Radio";
		model="z\BZD_UK_Equipment\addons\backpacks\model\Backpack_USMC_1_Radio.p3d";
		picture = "\z\BZD_UK_Equipment\addons\backpacks\data\ui\Daysack_r.paa";
		maximumLoad=400;
		mass=35;
		UK3CB_Hidden_helmet = 1;
	};
	class BAF_Medpack: B_AssaultPack_Base
	{
		scope=2;
		scopeCurator=2;
		author = "Blizzard";
		displayName="Med Pack";
		model="z\BZD_UK_Equipment\addons\backpacks\model\Medic_Pack.p3d";
		picture = "\z\BZD_UK_Equipment\addons\backpacks\data\ui\Medic.paa";
		UK3CB_Hidden_helmet = 1;
	};
	class Bergen_MTP: B_AssaultPack_mcamo 
	{
		author = "Blizzard";
		_generalMacro = "Bergen";
		scope = 2;
		isbackpack = 1;
		reversed = 1;
		allowedSlots[] = {901};
		displayName = "Bergen (MTP)";
		model="z\BZD_UK_Equipment\addons\backpacks\model\Bergen.p3d";
		picture = "\z\BZD_UK_Equipment\addons\backpacks\data\ui\Bergen.paa";
		hiddenSelections[] = 
		{
			"camo",
			"_bib",
			"_cover"
		};
		hiddenSelectionsTextures[] = 
		{
			"z\BZD_UK_Equipment\addons\backpacks\data\DragonBergen_MTP_co.paa",
			"",
			""
		};
		hiddenSelectionsMaterials[] = 
		{
			"z\BZD_UK_Equipment\addons\backpacks\data\Bergen.rvmat",
			"",
			""
		};
		maximumLoad = 500;
		mass=50;
	};
	class Bergen_MTP_Panel: Bergen_MTP
	{
		displayName = "Bergen (MTP/Panel)";
		scope = 2;
		hiddenSelections[] = 
		{
			"camo",
			"_bib",
			"_cover"
		};
		hiddenSelectionsTextures[] = 
		{
			"z\BZD_UK_Equipment\addons\backpacks\data\DragonBergen_MTP_co.paa",
			"z\BZD_UK_Equipment\addons\backpacks\data\Bib_co.paa",
			""
		};
		hiddenSelectionsMaterials[] = 
		{
			"z\BZD_UK_Equipment\addons\backpacks\data\Bergen.rvmat",
			"z\BZD_UK_Equipment\addons\backpacks\data\Cover.rvmat",
			""
		};
	};
	class Bergen_MTP_White: Bergen_MTP
	{
		displayName = "Bergen (MTP/White)";
		hiddenSelections[] = 
		{
			"camo",
			"_cover",
			"_bib"
		};
		hiddenSelectionsTextures[] = 
		{
			"z\BZD_UK_Equipment\addons\backpacks\data\DragonBergen_MTP_co.paa",
			"z\BZD_UK_Equipment\addons\backpacks\data\Cover_W_co.paa",
			""
		};
		hiddenSelectionsMaterials[] = 
		{
			"z\BZD_UK_Equipment\addons\backpacks\data\Bergen.rvmat",
			"z\BZD_UK_Equipment\addons\backpacks\data\Cover.rvmat",
			""
		};
	};
	class Bergen_MTP_Tan: Bergen_MTP
	{
		displayName = "Bergen (MTP/Tan)";
		hiddenSelections[] = 
		{
			"camo",
			"_cover",
			"_bib"
		};
		hiddenSelectionsTextures[] = 
		{
			"z\BZD_UK_Equipment\addons\backpacks\data\DragonBergen_MTP_co.paa",
			"z\BZD_UK_Equipment\addons\backpacks\data\Cover_T_co.paa",
			""
		};
		hiddenSelectionsMaterials[] = 
		{
			"z\BZD_UK_Equipment\addons\backpacks\data\Bergen.rvmat",
			"z\BZD_UK_Equipment\addons\backpacks\data\Cover.rvmat",
			""
		};
	};
	class Bergen_MTP_Green: Bergen_MTP
	{
		displayName = "Bergen (MTP/Green)";
		hiddenSelections[] = 
		{
			"camo",
			"_cover",
			"_bib"
		};
		hiddenSelectionsTextures[] = 
		{
			"z\BZD_UK_Equipment\addons\backpacks\data\DragonBergen_MTP_co.paa",
			"z\BZD_UK_Equipment\addons\backpacks\data\Cover_G_co.paa",
			""
		};
		hiddenSelectionsMaterials[] = 
		{
			"z\BZD_UK_Equipment\addons\backpacks\data\Bergen.rvmat",
			"z\BZD_UK_Equipment\addons\backpacks\data\Cover.rvmat",
			""
		};
	};
	class Bergen_MTP_Multicam: Bergen_MTP
	{
		displayName = "Bergen (MTP/Multicam)";
		scope = 1;
		hiddenSelections[] = 
		{
			"camo",
			"_cover",
			"_bib"
		};
		hiddenSelectionsTextures[] = 
		{
			"z\BZD_UK_Equipment\addons\backpacks\data\DragonBergen_MTP_co.paa",
			"z\BZD_UK_Equipment\addons\backpacks\data\Cover_MC_co.paa",
			""
		};
		hiddenSelectionsMaterials[] = 
		{
			"z\BZD_UK_Equipment\addons\backpacks\data\Bergen.rvmat",
			"z\BZD_UK_Equipment\addons\backpacks\data\Cover.rvmat",
			""
		};
	};
	class Bergen_MTP_SnowSplinter: Bergen_MTP
	{
		displayName = "Bergen (MTP/Snow Splinter)";
		hiddenSelections[] = 
		{
			"camo",
			"_cover",
			"_bib"
		};
		hiddenSelectionsTextures[] = 
		{
			"z\BZD_UK_Equipment\addons\backpacks\data\DragonBergen_MTP_co.paa",
			"z\BZD_UK_Equipment\addons\backpacks\data\Cover_TSUP_co.paa",
			""
		};
		hiddenSelectionsMaterials[] = 
		{
			"z\BZD_UK_Equipment\addons\backpacks\data\Bergen.rvmat",
			"z\BZD_UK_Equipment\addons\backpacks\data\Cover.rvmat",
			""
		};
	};
	class MR_TRIZIP: B_AssaultPack_Base
	{
		scope=2;
		scopeCurator=2;
		author = "Blizzard";
		displayName = "3 Day Assault Pack";
		model="z\BZD_UK_Equipment\addons\backpacks\model\MR_TRIZIP.p3d";
		picture = "\z\BZD_UK_Equipment\addons\backpacks\data\ui\3DAP.paa";
		maximumLoad=450;
		mass=45;
		UK3CB_Hidden_helmet = 1;
	};
	class MR_TRIZIP_Radio: B_AssaultPack_Base
	{
		scope=2;
		scopeCurator=2;
		author = "Blizzard";
		displayName = "3 Day Assault Pack With Radio";
		model="z\BZD_UK_Equipment\addons\backpacks\model\MR_TRIZIP_Radio.p3d";
		picture = "\z\BZD_UK_Equipment\addons\backpacks\data\ui\3DAP_R.paa";
		maximumLoad=450;
		mass=45;
		UK3CB_Hidden_helmet = 1;
	};
};
