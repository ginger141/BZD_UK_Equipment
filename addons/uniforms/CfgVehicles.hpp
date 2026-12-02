class CfgVehicles
{
	class B_Soldier_base_F;
	class BZD_UBAC_Rolled_T: B_Soldier_base_F
	{
		scope=2;
		author="";
		displayName="UBAC Rolled [Blank]";
		model=QPATHTOF(models\PCS_Rolled_2.p3d);
		hiddenSelections[] =
		{
			"camo1",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\patches\Blank_Patch.paa)
		};
		identityTypes[] = {"LanguageENGB_F","Head_NATO"};

        uniformClass = "BZD_UBAC_Rolled";
        linkedItems[] = {"ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        respawnLinkedItems[] = {"ItemMap","ItemCompass","ItemWatch","ItemRadio"};

        weapons[] = {"Throw", "Put"};
        respawnWeapons[] = {"Throw", "Put"};

        items[] = {};
        respawnItems[] = {};

        magazines[] = {};
        respawnMagazines[] = {};
    
        backpack = "";
	};
	class BZD_UBAC_Rolled_RYorks_T: BZD_UBAC_Rolled_T
	{
		displayName="UBAC Rolled[RYorks]";
		hiddenSelections[] =
		{
			"camo1",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\patches\RYorks_Patch.paa)
		};
		uniformClass = "BZD_UBAC_Rolled_RYorks";
	};
	class BZD_UBAC_Rolled_12MI_T: BZD_UBAC_Rolled_T
	{
		displayName="UBAC Rolled[12MI]";
		hiddenSelections[] =
		{
			"camo1",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\patches\Intel_Patch.paa)
		};
		uniformClass = "BZD_UBAC_Rolled_12MI";
	};
	class BZD_UBAC_Rolled_AAC_T: BZD_UBAC_Rolled_T
	{
		displayName="UBAC Rolled[AAC]";
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\AAC_Patch.paa)
		};
		uniformClass = "BZD_UBAC_Rolled_AAC";
	};
	class BZD_UBAC_Rolled_RAFR_T: BZD_UBAC_Rolled_T
	{
		displayName="UBAC Rolled[RAFR]";
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_RAF_Reg_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAF_Patch.paa)
		};
		uniformClass = "BZD_UBAC_Rolled_RAFR";
	};
	class BZD_UBAC_Rolled_RAFR_JTAC_T: BZD_UBAC_Rolled_T
	{
		displayName="UBAC Rolled[RAFR JTAC]";
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_RAF_Reg_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAF_JTAC_Patch.paa)
		};
		uniformClass = "BZD_UBAC_Rolled_RAFR_JTAC";
	};
	class BZD_UBAC_Rolled_RAFR_FAC_T: BZD_UBAC_Rolled_T
	{
		displayName="UBAC Rolled [RAFR]";
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_RAF_Reg_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAF_FAC_Patch.paa)
		};
		uniformClass = "BZD_UBAC_Rolled_RAFR_FAC";
	};
	class BZD_UBAC_Rolled_RAF_T: BZD_UBAC_Rolled_T
	{
		displayName="UBAC Rolled [RAF]";
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAF_Patch.paa)
		};
		uniformClass = "BZD_UBAC_Rolled_RAF";
	};
	class BZD_UBAC_Rolled_RAMS_T: BZD_UBAC_Rolled_T
	{
		displayName="UBAC Rolled[RAMS]";
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAMS_Patch.paa)
		};
		uniformClass = "BZD_UBAC_Rolled_RAMS";
	};
	class BZD_UBAC_Rolled_RLC_T: BZD_UBAC_Rolled_T
	{
		displayName="UBAC Rolled[RLC]";
		hiddenSelections[] =
		{
			"camo1",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\patches\RLC_Patch.paa)
		};
		uniformClass = "BZD_UBAC_Rolled_RLC";
	};
	class BZD_UBAC_Rolled_RMP_T: BZD_UBAC_Rolled_T
	{
		displayName="UBAC Rolled[RMP]";
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RMP_Patch.paa)
		};
		uniformClass = "BZD_UBAC_Rolled_RMP";
	};
	class BZD_UBAC_Rolled_SOI_T: BZD_UBAC_Rolled_T
	{
		displayName="UBAC Rolled[SOI]";
		hiddenSelections[] =
		{
			"camo1",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\patches\SOI_TRF_Patches.paa)
		};
		uniformClass = "BZD_UBAC_Rolled_SOI";
	};
	class BZD_UBAC_Rolled_SDG_T: BZD_UBAC_Rolled_T
	{
		displayName="UBAC Rolled[SCOTS DG]";
		hiddenSelections[] =
		{
			"camo1",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\patches\SCOTSDG.paa)
		};
		uniformClass = "BZD_UBAC_Rolled_SDG";
	};
	class BZD_UBAC_T: B_Soldier_base_F
	{
		scope=2;
		author="";
		displayName="UBAC [Blank]";
		model=QPATHTOF(models\PCS_Rolled_1.p3d);
		hiddenSelections[] =
		{
			"camo1",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\patches\Blank_Patch.paa)
		};
		identityTypes[] = {"LanguageENGB_F","Head_NATO"};

        uniformClass = "BZD_UBAC";
        linkedItems[] = {"ItemMap","ItemCompass","ItemWatch","ItemRadio"};
        respawnLinkedItems[] = {"ItemMap","ItemCompass","ItemWatch","ItemRadio"};

        weapons[] = {"Throw", "Put"};
        respawnWeapons[] = {"Throw", "Put"};

        items[] = {};
        respawnItems[] = {};

        magazines[] = {};
        respawnMagazines[] = {};
    
        backpack = "";
	};
	class BZD_UBAC_RYorks_T: BZD_UBAC_T
	{
		displayName="UBAC [RYorks]";
		hiddenSelections[] =
		{
			"camo1",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\patches\RYorks_Patch.paa)
		};
		uniformClass = "BZD_UBAC_RYorks";
	};
	class BZD_UBAC_12MI_T: BZD_UBAC_T
	{
		displayName="UBAC [12MI]";
		hiddenSelections[] =
		{
			"camo1",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\patches\Intel_Patch.paa)
		};
		uniformClass = "BZD_UBAC_12MI";
	};
	class BZD_UBAC_AAC_T: BZD_UBAC_T
	{
		displayName="UBAC [AAC]";
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\AAC_Patch.paa)
		};
		uniformClass = "BZD_UBAC_AAC";
	};
	class BZD_UBAC_RAFR_T: BZD_UBAC_T
	{
		displayName="UBAC [RAFR]";
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_RAF_Reg_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAF_Patch.paa)
		};
		uniformClass = "BZD_UBAC_RAFR";
	};
	class BZD_UBAC_RAFR_JTAC_T: BZD_UBAC_T
	{
		displayName="UBAC [RAFR JTAC]";
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_RAF_Reg_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAF_JTAC_Patch.paa)
		};
		uniformClass = "BZD_UBAC_RAFR_JTAC";
	};
	class BZD_UBAC_RAFR_FAC_T: BZD_UBAC_T
	{
		displayName="UBAC [RAFR]";
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_RAF_Reg_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAF_FAC_Patch.paa)
		};
		uniformClass = "BZD_UBAC_RAFR_FAC";
	};
	class BZD_UBAC_RAF_T: BZD_UBAC_T
	{
		displayName="UBAC [RAF]";
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAF_Patch.paa)
		};
		uniformClass = "BZD_UBAC_RAF";
	};
	class BZD_UBAC_RAMS_T: BZD_UBAC_T
	{
		displayName="UBAC [RAMS]";
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAMS_Patch.paa)
		};
		uniformClass = "BZD_UBAC_RAMS";
	};
	class BZD_UBAC_RLC_T: BZD_UBAC_T
	{
		displayName="UBAC [RLC]";
		hiddenSelections[] =
		{
			"camo1",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\patches\RLC_Patch.paa)
		};
		uniformClass = "BZD_UBAC_RLC";
	};
	class BZD_UBAC_RMP_T: BZD_UBAC_T
	{
		displayName="UBAC [RMP]";
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RMP_Patch.paa)
		};
		uniformClass = "BZD_UBAC_RMP";
	};
	class BZD_UBAC_SOI_T: BZD_UBAC_T
	{
		displayName="UBAC [SOI]";
		hiddenSelections[] =
		{
			"camo1",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\patches\SOI_TRF_Patches.paa)
		};
		uniformClass = "BZD_UBAC_SOI";
	};
	class BZD_UBAC_SDG_T: BZD_UBAC_T
	{
		displayName="UBAC [SCOTS DG]";
		hiddenSelections[] =
		{
			"camo1",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(data\G3_HD_TOP_co.paa),
			QPATHTOF(data\patches\SCOTSDG.paa)
		};
		uniformClass = "BZD_UBAC_SDG";
	};
};
