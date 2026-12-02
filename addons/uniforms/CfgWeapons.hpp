class CfgWeapons
{
	class UniformItem;
	class Uniform_Base;
	class BZD_UBAC_Rolled: Uniform_Base
	{
		scopecurator = 2;
		scope = 2;
		displayName="UBAC Rolled [Blank]";
		picture = "";
		model = "\A3\Characters_F\Common\Suitpacks\suitpack_original_F.p3d";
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
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniformClass="BZD_UBAC_Rolled_T";
			containerClass = "Supply50";
			mass = 20;
		};
	};
	class BZD_UBAC_Rolled_RYorks:  BZD_UBAC_Rolled
	{
		displayName="UBAC Rolled [RYorks]";
		picture = QPATHTOF(data\ui\RYORKS.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_Rolled_RYorks_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_Rolled_12MI: BZD_UBAC_Rolled
	{
		displayName="UBAC Rolled [12 MI]";
		picture = QPATHTOF(data\ui\INT.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_Rolled_12MI_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_Rolled_AAC: BZD_UBAC_Rolled
	{
		displayName="UBAC Rolled [AAC]";
		picture = QPATHTOF(data\ui\AAC.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_Rolled_AAC_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_Rolled_RAFR:  BZD_UBAC_Rolled
	{
		displayName="UBAC Rolled [RAFR]";
		picture = QPATHTOF(data\ui\RAF.paa);
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(ddata\G3_HD_TOP_RAF_Reg_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAF_Patch.paa)
		};
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_Rolled_RAFR_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_Rolled_RAFR_JTAC: BZD_UBAC_Rolled
	{
		displayName="UBAC Rolled [RAFR JTAC]";
		picture = QPATHTOF(data\ui\RAF.paa);
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(ddata\G3_HD_TOP_RAF_Reg_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAF_JTAC_Patch.paa)
		};
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_Rolled_RAFR_JTAC_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_Rolled_RAFR_FAC: BZD_UBAC_Rolled
	{
		displayName="UBAC Rolled [RAFR FAC]";
		picture = QPATHTOF(data\ui\RAF.paa);
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo7"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(ddata\G3_HD_TOP_RAF_Reg_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAF_FAC_Patch.paa)
		};
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_Rolled_RAFR_FAC_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_Rolled_RAF:  BZD_UBAC_Rolled
	{
		displayName="UBAC Rolled [RAF]";
		picture = QPATHTOF(data\ui\RAF.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_Rolled_RAF_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_Rolled_RAMS:  BZD_UBAC_Rolled
	{
		displayName="UBAC Rolled [RAMS]";
		picture = QPATHTOF(data\ui\RAMS.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_Rolled_RAMS_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_Rolled_RLC:  BZD_UBAC_Rolled
	{
		displayName="UBAC Rolled [RLC]";
		picture = QPATHTOF(data\ui\RLC.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_Rolled_RLC_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_Rolled_RMP:  BZD_UBAC_Rolled
	{
		displayName="UBAC Rolled [RMP]";
		picture = QPATHTOF(data\ui\RMP.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_Rolled_RMP_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_Rolled_SOI:  BZD_UBAC_Rolled
	{
		displayName="UBAC Rolled [SOI]";
		picture = QPATHTOF(data\ui\SOI.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_Rolled_SOI_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_Rolled_SDG:  BZD_UBAC_Rolled
	{
		displayName="UBAC Rolled [SCOTS DG]";
		picture = QPATHTOF(data\ui\RSDG.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_Rolled_SDG_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC: Uniform_Base
	{
		scopecurator = 2;
		scope = 2;
		displayName="UBAC [Blank]";
		picture = "";
		model = "\A3\Characters_F\Common\Suitpacks\suitpack_original_F.p3d";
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
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniformClass="BZD_UBAC_T";
			containerClass = "Supply50";
			mass = 20;
		};
	};
	class BZD_UBAC_RYorks:  BZD_UBAC
	{
		displayName="UBAC [RYorks]";
		picture = QPATHTOF(data\ui\RYORKS.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_RYorks_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_12MI: BZD_UBAC
	{
		displayName="UBAC [12 MI]";
		picture = QPATHTOF(data\ui\INT.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_12MI_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_AAC: BZD_UBAC
	{
		displayName="UBAC [AAC]";
		picture = QPATHTOF(data\ui\AAC.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_AAC_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_RAFR:  BZD_UBAC
	{
		displayName="UBAC [RAFR]";
		picture = QPATHTOF(data\ui\RAF.paa);
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(ddata\G3_HD_TOP_RAF_Reg_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAF_Patch.paa)
		};
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_RAFR_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_RAFR_JTAC: BZD_UBAC
	{
		displayName="UBAC [RAFR JTAC]";
		picture = QPATHTOF(data\ui\RAF.paa);
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(ddata\G3_HD_TOP_RAF_Reg_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAF_JTAC_Patch.paa)
		};
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_RAFR_JTAC_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_RAFR_FAC: BZD_UBAC
	{
		displayName="UBAC [RAFR FAC]";
		picture = QPATHTOF(data\ui\RAF.paa);
		hiddenSelections[] =
		{
			"camo1",
			"camo2",
			"camo6"
		};
		hiddenSelectionsTextures[] =
		{
			QPATHTOF(ddata\G3_HD_TOP_RAF_Reg_co.paa),
			QPATHTOF(data\gloves\usp_mechanix_blk_co.paa),
			QPATHTOF(data\patches\RAF_FAC_Patch.paa)
		};
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_RAFR_FAC_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_RAF:  BZD_UBAC
	{
		displayName="UBAC [RAF]";
		picture = QPATHTOF(data\ui\RAF.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_RAF_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_RAMS:  BZD_UBAC
	{
		displayName="UBAC [RAMS]";
		picture = QPATHTOF(data\ui\RAMS.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_RAMS_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_RLC:  BZD_UBAC
	{
		displayName="UBAC [RLC]";
		picture = QPATHTOF(data\ui\RLC.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_RLC_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_RMP:  BZD_UBAC
	{
		displayName="UBAC [RMP]";
		picture = QPATHTOF(data\ui\RMP.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_RMP_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_SOI:  BZD_UBAC
	{
		displayName="UBAC [SOI]";
		picture = QPATHTOF(data\ui\SOI.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_SOI_T";
			containerClass = "Supply50";
		};
	};
	class BZD_UBAC_SDG:  BZD_UBAC
	{
		
		displayName="UBAC [SCOTS DG]";
		picture = QPATHTOF(data\ui\RSDG.paa);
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
		class ItemInfo: ItemInfo
		{
			uniformClass="BZD_UBAC_SDG_T";
			containerClass = "Supply50";
		};
	};
};
