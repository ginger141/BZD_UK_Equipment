class CfgWeapons {
	class ItemCore;
	class VestItem;
	class BZD_Virtus_Rifleman : ItemCore {
		author = "Blizzard";
		scope = 2;
		weaponPoolAvailable = 1;
		displayName = "Virtus Rifleman";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Rifleman.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Rifleman.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: VestItem 
		{
			mass = 60;
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Rifleman.p3d";
			hiddenSelections[] = {};
			containerClass = "Supply160";
			modelSides[] = {3,1};
			passThrough = 0.5;
			class HitpointsProtectionInfo {
				class Chest {
					HitpointName="HitChest";
					armor=12;
					PassThrough=0.1;
				};
				class Diaphragm {
					HitpointName="HitDiaphragm";
					armor=12;
					PassThrough=0.1;
				};
				class Abdomen {
					hitpointName="HitAbdomen";
					armor=12;
					PassThrough=0.1;
				};
				class Body {
					hitpointName="HitBody";
					PassThrough=0.1;
				};
			};
		};
	};
	class BZD_Virtus_Rifleman_NH : BZD_Virtus_Rifleman {
		displayName = "Virtus Rifleman (No Holster)";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Rifleman_NH.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Rifleman_NH.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Rifleman_NH.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
		class BZD_Virtus_Rifleman_V2 : BZD_Virtus_Rifleman {
		displayName = "Virtus Rifleman V2";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Rifleman_V2.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Rifleman_V2.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Rifleman_V2.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
		class BZD_Virtus_Rifleman_V2_NH : BZD_Virtus_Rifleman {
		displayName = "Virtus Rifleman V2 (No Holster)";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Rifleman_V2_NH.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Rifleman_V2_NH.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Rifleman_V2_NH.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
		class BZD_Virtus_Rifleman_V3 : BZD_Virtus_Rifleman {
		displayName = "Virtus Rifleman V3";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Rifleman_V3.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Rifleman_V3.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Rifleman_V3.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
		class BZD_Virtus_Rifleman_V3_NH : BZD_Virtus_Rifleman {
		displayName = "Virtus Rifleman V3 (No Holster)";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Rifleman_V3_NH.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Rifleman_V3_NH.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Rifleman_V3_NH.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Virtus_Crew : BZD_Virtus_Rifleman {
		displayName = "Virtus Crew";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Crew.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Crew.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Crew.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Virtus_Crew_V2 : BZD_Virtus_Rifleman {
		displayName = "Virtus Crew V2";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Crew_V2.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Crew_V2.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Crew_V2.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Virtus_Gunner : BZD_Virtus_Rifleman {
		displayName = "Virtus Gunner";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Gunner.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\VGunner.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Gunner.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Virtus_Gunner_V2 : BZD_Virtus_Rifleman {
		displayName = "Virtus Gunner V2";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Gunner_V2.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\VGunner_V2.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Gunner_V2.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Virtus_Sharpshooter : BZD_Virtus_Rifleman {
		displayName = "Virtus Sharpshooter";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Sharpshooter.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Sharpshooter.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Sharpshooter.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Virtus_Sharpshooter_NH : BZD_Virtus_Rifleman {
		displayName = "Virtus Sharpshooter (No Holster)";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Sharpshooter_NH.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Sharpshooter_NH.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Sharpshooter_NH.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Medic : BZD_Virtus_Rifleman {
		displayName = "Virtus Medic";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Medic.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Medic.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Medic.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Medic_NH : BZD_Virtus_Rifleman {
		displayName = "Virtus Medic (No Holster)";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Medic_NH.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Medic_NH.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Medic_NH.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Medic_V2 : BZD_Virtus_Rifleman {
		displayName = "Virtus Medic V2";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Medic_V2.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Medic_V2.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Medic_V2.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Medic_V2_NH : BZD_Virtus_Rifleman {
		displayName = "Virtus Medic V2 (No Holster)";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Medic_V2_NH.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Medic_V2_NH.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Medic_V2_NH.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Section_Commander : BZD_Virtus_Rifleman {
		displayName = "Virtus Section Commander";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Section_Commander.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Section_Commander.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Section_Commander.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Section_Commander_NH : BZD_Virtus_Rifleman {
		displayName = "Virtus Section Commander (No Holster)";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Section_Commander_NH.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Section_Commander_NH.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Section_Commander_NH.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Section_Commander_V2 : BZD_Virtus_Rifleman {
		displayName = "Virtus Section Commander V2";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Section_Commander_v2.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Section_Commander_V2.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Section_Commander_V2.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Section_Commander_V2_NH : BZD_Virtus_Rifleman {
		displayName = "Virtus Section Commander V2 (No Holster)";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Section_Commander_V2_NH.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Section_Commander_V2_NH.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Section_Commander_V2_NH.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Section_Commander_V3 : BZD_Virtus_Rifleman {
		displayName = "Virtus Section Commander V3";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Section_Commander_V3.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Section_Commander_V3.paa";
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Section_Commander_V3.p3d";
			hiddenSelectionsTextures[] = {};
		};
	};
	class BZD_Section_Commander_V4 : ItemCore {
		author = "Blizzard";
		scope = 2;
		weaponPoolAvailable = 1;
		displayName = "Virtus Section Commander V4";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Section_Commander_V4.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Section_Commander_V4.paa";
		hiddenSelections[] = {"Tablet"};
		hiddenSelectionsTextures[] = {"z\BZD_UK_Equipment\addons\vests\data\BZD_S23\BZD_S23_sp2_co.paa"};
		class ItemInfo: VestItem 
		{
			mass = 60;
			uniformmodel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Section_Commander_V4.p3d";
			hiddenSelections[] = {"Tablet"};
			containerClass = "Supply160";
			modelSides[] = {3,1};
			passThrough = 0.5;
			class HitpointsProtectionInfo {
				class Chest {
					HitpointName="HitChest";
					armor=12;
					PassThrough=0.1;
				};
				class Diaphragm {
					HitpointName="HitDiaphragm";
					armor=12;
					PassThrough=0.1;
				};
				class Abdomen {
					hitpointName="HitAbdomen";
					armor=12;
					PassThrough=0.1;
				};
				class Body {
					hitpointName="HitBody";
					PassThrough=0.1;
				};
			};
		};
	};
	class BZD_Section_Commander_V4_B : BZD_Section_Commander_V4 {
		displayName = "Virtus Section Commander V4 (Black Tablet)";
		model = "z\BZD_UK_Equipment\addons\vests\model\BZD_Section_Commander_V4.p3d";
		picture = "\Z\BZD_UK_Equipment\addons\vests\data\ui\Section_Commander_V4B.paa";
		hiddenSelections[] = {"Tablet"};
		hiddenSelectionsTextures[] = {"z\BZD_UK_Equipment\addons\vests\data\BZD_S23\BZD_S23_blk_CO.paa"};
		class ItemInfo: ItemInfo {
			uniformModel = "z\BZD_UK_Equipment\addons\vests\model\BZD_Section_Commander_V4.p3d";
			hiddenSelectionsTextures[] = {"z\BZD_UK_Equipment\addons\vests\data\BZD_S23\BZD_S23_blk_CO.paa"};
		};
	};
};
