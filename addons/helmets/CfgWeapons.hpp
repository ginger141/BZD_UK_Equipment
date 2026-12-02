class CfgWeapons
{
	class ItemCore;
	class HeadgearItem;
	class Revision_Battleskin_Plain: ItemCore
	{
		author = "Blizzard";
		scope=2;
		displayName="Revision Batlskin Plain";
		model=QPATHTOF(model\BZD_Revision_Battleskin_Plain.p3d);
		picture = QPATHTOF(data\ui\Plain.paa);
		hiddenSelections[]={"Patch"};
		hiddenSelectionsTextures[]={"z\BZD_UK_Equipment\addons\helmets\data\uk_Patch.paa"};
		class ItemInfo: HeadgearItem
		{
			mass=30;
			uniformmodel=QPATHTOF(model\BZD_Revision_Battleskin_Plain.p3d);
			modelSides[] = {3, 1};
			hiddenSelections[]={"Patch"};
			hiddenSelectionsTextures[]={"z\BZD_UK_Equipment\addons\helmets\data\uk_Patch.paa"};
			class HitpointsProtectionInfo
			{
				class Head
				{
					hitpointName="HitHead";
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class BZD_Revision_Battleskin_Long_Stripes: ItemCore
	{
		author = "Blizzard";
		scope=2;
		displayName="Revision Batlskin Scrim A (Long Strips)";
		model=QPATHTOF(model\BZD_Revision_Battleskin_Long_Scrim.p3d);
		picture = QPATHTOF(data\ui\Long.paa);
		hiddenSelections[]={};
		hiddenSelectionsTextures[]={""};
		class ItemInfo: HeadgearItem
		{
			mass=30;
			uniformmodel=QPATHTOF(model\BZD_Revision_Battleskin_Long_Scrim.p3d);
			modelSides[] = {3, 1};
			hiddenSelections[]={};
			hiddenSelectionsTextures[]={""};
			class HitpointsProtectionInfo
			{
				class Head
				{
					hitpointName="HitHead";
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class BZD_Revision_Battleskin_Short_Stripes: ItemCore
	{
		author = "Blizzard";
		scope=2;
		displayName="Revision Batlskin Scrim B (Short Stripes)";
		model=QPATHTOF(model\BZD_Revision_Battleskin_Short_Scrim.p3d);
		picture = QPATHTOF(data\ui\Short.paa);
		hiddenSelections[]={};
		hiddenSelectionsTextures[]={""};
		class ItemInfo: HeadgearItem
		{
			mass=30;
			uniformmodel=QPATHTOF(model\BZD_Revision_Battleskin_Short_Scrim.p3d);
			modelSides[] = {3, 1};
			hiddenSelections[]={};
			hiddenSelectionsTextures[]={""};
			class HitpointsProtectionInfo
			{
				class Head
				{
					hitpointName="HitHead";
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class BZD_Revision_Battleskin_Oakley_Scrim: ItemCore
	{
		author = "Blizzard";
		scope=2;
		displayName="Revision Batlskin Scrim C (Oakley)";
		model=QPATHTOF(model\BZD_Revision_Battleskin_Oakley_Scrim.p3d);
		picture = QPATHTOF(data\ui\Oakley.paa);
		hiddenSelections[]={};
		hiddenSelectionsTextures[]={""};
		class ItemInfo: HeadgearItem
		{
			mass=30;
			uniformmodel=QPATHTOF(model\BZD_Revision_Battleskin_Oakley_Scrim.p3d);
			modelSides[] = {3, 1};
			hiddenSelections[]={};
			hiddenSelectionsTextures[]={""};
			class HitpointsProtectionInfo
			{
				class Head
				{
					hitpointName="HitHead";
					armor = 6;
					passThrough = 0.5;
				};
			};
		};
	};
	class Boonie_MTP_Comtac_OD: ItemCore
	{
		scope = 2;
		author = "Blizzard";
		picture = QPATHTOF(data\ui\bushhat.paa);
		weaponPoolAvailable = 1;
		ace_hearing_protection = 1;
		ace_hearing_lowerVolume = 0.6;
		displayName = "Bush hat/Peltors OD (MTP)";
		model = "z\BZD_UK_Equipment\addons\helmets\model\bonnie.p3d";
		hiddenSelections[] = {"camo","Comtac","Mic","Wrap"};
		hiddenSelectionsTextures[] = 
		{
			"z\BZD_UK_Equipment\addons\helmets\data\bushhat\bonn_mtp_co.paa",
			"z\BZD_UK_Equipment\addons\helmets\data\comtacs\comtac_iii_od.paa",
			"z\BZD_UK_Equipment\addons\helmets\data\comtacs\parts_headset_mic_plastic_co.paa",
			""
		};
		class ItemInfo: HeadgearItem
		{
			mass = 10;
			uniformModel = "z\BZD_UK_Equipment\addons\helmets\model\bonnie.p3d";
			modelSides[] = {"TWest"};
			allowedSlots[] = {901, 801, 701};
			hiddenSelections[] = {"Camo","Comtac","mic","Wrap"};
			class HitpointsProtectionInfo
			{
				class HeadgearItem
				{
					hitpointName = "HitHead";
					armor = 0;
					passThrough = 0.6;
				};
			};
		};
	};
	class Boonie_MTP_Comtac_OFF: ItemCore
	{
		scope = 2;
		author = "Blizzard";
		picture = QPATHTOF(data\ui\bushhat.paa);
		weaponPoolAvailable = 1;
		ace_hearing_protection = 0;
		ace_hearing_lowerVolume = 0.6;
		displayName = "Bush hat/Peltors Off (MTP)";
		model = "z\BZD_UK_Equipment\addons\helmets\model\bonnie.p3d";
		hiddenSelections[] = {"camo","Comtac","Mic","wrap"};
		hiddenSelectionsTextures[] = {"z\BZD_UK_Equipment\addons\helmets\data\bushhat\bonn_mtp_co.paa","","",""};
		class ItemInfo: HeadgearItem
		{
			mass = 10;
			uniformModel = "z\BZD_UK_Equipment\addons\helmets\model\bonnie.p3d";
			modelSides[] = {"TWest"};
			allowedSlots[] = {901, 801, 701};
			hiddenSelections[] = {"Camo","Comtac","Mic","Wrap"};
			class HitpointsProtectionInfo
			{
				class HeadgearItem
				{
					hitpointName = "HitHead";
					armor = 0;
					passThrough = 0.6;
				};
			};
		};
	};
};
