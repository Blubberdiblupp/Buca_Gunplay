class BucaGunplayAdminDefaults
{
	static void FillMissingDefaults(BucaGunplayAdminConfig config)
	{
		if (!config)
		{
			return;
		}

		if (!config.AttachmentTierOverrides)
		{
			config.AttachmentTierOverrides = new array<ref BucaAttachmentTierOverride>;
		}

		if (!config.TierMultiplierOverrides)
		{
			config.TierMultiplierOverrides = new array<ref BucaTierMultiplierOverride>;
		}

		if (!config.AttachmentStatOverrides)
		{
			config.AttachmentStatOverrides = new array<ref BucaAttachmentStatOverride>;
		}

		FillDefaultTierMultipliers(config);
		FillDefaultAttachmentTiers(config);
		FillDefaultAttachmentStats(config);
	}

	static void FillDefaultTierMultipliers(BucaGunplayAdminConfig config)
	{
		AddDefaultTierMultiplier(config, "Foregrip_T1");
		AddDefaultTierMultiplier(config, "Foregrip_T2");
		AddDefaultTierMultiplier(config, "Foregrip_T3");
		AddDefaultTierMultiplier(config, "PistolGrip_T1");
		AddDefaultTierMultiplier(config, "PistolGrip_T2");
		AddDefaultTierMultiplier(config, "PistolGrip_T3");
		AddDefaultTierMultiplier(config, "Stock_T1");
		AddDefaultTierMultiplier(config, "Stock_T2");
		AddDefaultTierMultiplier(config, "Stock_T3");
		AddDefaultTierMultiplier(config, "Handguard_T1");
		AddDefaultTierMultiplier(config, "Handguard_T2");
		AddDefaultTierMultiplier(config, "Handguard_T3");
		AddDefaultTierMultiplier(config, "Bipod_Special");
		AddDefaultTierMultiplier(config, "LightOptic_T1");
		AddDefaultTierMultiplier(config, "HeavyOptic_T2");
		AddDefaultTierMultiplier(config, "SniperOptic_T3");
		AddDefaultTierMultiplier(config, "Laser_Tactical");
		AddDefaultTierMultiplier(config, "Flashlight_Utility");
		AddDefaultTierMultiplier(config, "Bayonet_Heavy");
		AddDefaultTierMultiplier(config, "Muzzle_T1");
		AddDefaultTierMultiplier(config, "Muzzle_T2");
		AddDefaultTierMultiplier(config, "Muzzle_T3");
		AddDefaultTierMultiplier(config, "Suppressor_T1");
		AddDefaultTierMultiplier(config, "Suppressor_T2");
		AddDefaultTierMultiplier(config, "Suppressor_T3");
		AddDefaultTierMultiplier(config, "WeaponWrap_Utility");
		AddDefaultTierMultiplier(config, "StandardMag_Neutral");
		AddDefaultTierMultiplier(config, "HighCap_Heavy");
		AddDefaultTierMultiplier(config, "Neutral");
	}

	static void FillDefaultAttachmentTiers(BucaGunplayAdminConfig config)
	{
		AddDefaultAttachmentTier(config, "22LRSuppressor", "Suppressor_T1");
		AddDefaultAttachmentTier(config, "ACOGOptic", "HeavyOptic_T2");
		AddDefaultAttachmentTier(config, "ACOGOptic_6x", "HeavyOptic_T2");
		AddDefaultAttachmentTier(config, "AK_Bayonet", "Bayonet_Heavy");
		AddDefaultAttachmentTier(config, "AK_FoldingBttstck", "Stock_T2");
		AddDefaultAttachmentTier(config, "AK_PlasticBttstck", "Stock_T2");
		AddDefaultAttachmentTier(config, "AK_PlasticHndgrd", "Handguard_T2");
		AddDefaultAttachmentTier(config, "AK_RailHndgrd", "Handguard_T3");
		AddDefaultAttachmentTier(config, "AK_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "AK_WoodBttstck", "Stock_T1");
		AddDefaultAttachmentTier(config, "AK_WoodHndgrd", "Handguard_T1");
		AddDefaultAttachmentTier(config, "AK74_Hndgrd", "Handguard_T1");
		AddDefaultAttachmentTier(config, "AK74_WoodBttstck", "Stock_T1");
		AddDefaultAttachmentTier(config, "AKS74U_Bttstck", "Stock_T2");
		AddDefaultAttachmentTier(config, "ASH12Suppressor", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "Aug_Barrel", "Muzzle_T1");
		AddDefaultAttachmentTier(config, "Bayonet", "Bayonet_Heavy");
		AddDefaultAttachmentTier(config, "BUISOptic", "LightOptic_T1");
		AddDefaultAttachmentTier(config, "Expansion_ANPEQ15_Base", "Laser_Tactical");
		AddDefaultAttachmentTier(config, "Expansion_ANPEQ15_Green", "Laser_Tactical");
		AddDefaultAttachmentTier(config, "Expansion_ANPEQ15_GreenNV", "Laser_Tactical");
		AddDefaultAttachmentTier(config, "Expansion_ANPEQ15_IR", "Laser_Tactical");
		AddDefaultAttachmentTier(config, "Expansion_ANPEQ15_Red", "Laser_Tactical");
		AddDefaultAttachmentTier(config, "Expansion_Kar98_Bayonet", "Bayonet_Heavy");
		AddDefaultAttachmentTier(config, "Expansion_M1A_RailAtt", "Handguard_T1");
		AddDefaultAttachmentTier(config, "Expansion_MP5_RailAtt", "Handguard_T1");
		AddDefaultAttachmentTier(config, "Expansion_PMII25Optic", "SniperOptic_T3");
		AddDefaultAttachmentTier(config, "ExpansionDeltapointOptic", "LightOptic_T1");
		AddDefaultAttachmentTier(config, "ExpansionEXPS3HoloOptic", "LightOptic_T1");
		AddDefaultAttachmentTier(config, "ExpansionHAMROptic", "HeavyOptic_T2");
		AddDefaultAttachmentTier(config, "ExpansionKar98ScopeOptic", "SniperOptic_T3");
		AddDefaultAttachmentTier(config, "ExpansionReflexMRSOptic", "LightOptic_T1");
		AddDefaultAttachmentTier(config, "Fal_FoldingBttstck", "Stock_T3");
		AddDefaultAttachmentTier(config, "Fal_OeBttstck", "Stock_T2");
		AddDefaultAttachmentTier(config, "FGRIP", "Foregrip_T1");
		AddDefaultAttachmentTier(config, "FNP45_MRDSOptic", "LightOptic_T1");
		AddDefaultAttachmentTier(config, "GhillieAtt_ColorBase", "WeaponWrap_Utility");
		AddDefaultAttachmentTier(config, "Groza_Barrel_Grip", "Muzzle_T2");
		AddDefaultAttachmentTier(config, "Groza_Barrel_Short", "Muzzle_T1");
		AddDefaultAttachmentTier(config, "Groza_Barrel_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "Groza_LowerReceiver", "Handguard_T2");
		AddDefaultAttachmentTier(config, "GrozaGL_LowerReceiver", "Handguard_T2");
		AddDefaultAttachmentTier(config, "GrozaOptic", "HeavyOptic_T2");
		AddDefaultAttachmentTier(config, "HandguardRIS", "Handguard_T2");
		AddDefaultAttachmentTier(config, "HuntingOptic", "SniperOptic_T3");
		AddDefaultAttachmentTier(config, "ImprovisedSuppressor", "Suppressor_T1");
		AddDefaultAttachmentTier(config, "ItemSuppressor", "Suppressor_T1");
		AddDefaultAttachmentTier(config, "KashtanOptic", "LightOptic_T1");
		AddDefaultAttachmentTier(config, "KazuarOptic", "HeavyOptic_T2");
		AddDefaultAttachmentTier(config, "KobraOptic", "LightOptic_T1");
		AddDefaultAttachmentTier(config, "LongrangeOptic", "SniperOptic_T3");
		AddDefaultAttachmentTier(config, "M249_Hndgrd", "Handguard_T1");
		AddDefaultAttachmentTier(config, "M249_RisHndgrd", "Handguard_T2");
		AddDefaultAttachmentTier(config, "M4_CarryHandleOptic", "LightOptic_T1");
		AddDefaultAttachmentTier(config, "M4_CQBBttstck", "Stock_T3");
		AddDefaultAttachmentTier(config, "M4_MOLLEHandGuard", "Handguard_T2");
		AddDefaultAttachmentTier(config, "M4_MPBttstck", "Stock_T2");
		AddDefaultAttachmentTier(config, "M4_MPHndgrd", "Handguard_T2");
		AddDefaultAttachmentTier(config, "M4_OEBHandGuard", "Handguard_T1");
		AddDefaultAttachmentTier(config, "M4_OEBttstck", "Stock_T1");
		AddDefaultAttachmentTier(config, "M4_PlasticHndgrd", "Handguard_T1");
		AddDefaultAttachmentTier(config, "M4_RISHndgrd", "Handguard_T2");
		AddDefaultAttachmentTier(config, "M4_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "M4_T3NRDSOptic", "LightOptic_T1");
		AddDefaultAttachmentTier(config, "M68Optic", "LightOptic_T1");
		AddDefaultAttachmentTier(config, "M9A1_Bayonet", "Bayonet_Heavy");
		AddDefaultAttachmentTier(config, "M9A1Bayonet", "Bayonet_Heavy");
		AddDefaultAttachmentTier(config, "Mag_Expansion_AWM_5rnd", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "Mag_Expansion_G36_30Rnd", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "Mag_Expansion_Kedr_20Rnd", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "Mag_Expansion_M14_10Rnd", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "Mag_Expansion_M14_20Rnd", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "Mag_Expansion_M9_15Rnd", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "Mag_Expansion_MP7_40Rnd", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "Mag_Expansion_MPX_50Rnd", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "Mag_Expansion_Taser", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "Mag_Expansion_Vityaz_30Rnd", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "MakarovPBSuppressor", "Suppressor_T1");
		AddDefaultAttachmentTier(config, "MK4Optic_Black", "HeavyOptic_T2");
		AddDefaultAttachmentTier(config, "MK4Optic_ColorBase", "HeavyOptic_T2");
		AddDefaultAttachmentTier(config, "MK4Optic_Green", "HeavyOptic_T2");
		AddDefaultAttachmentTier(config, "MK4Optic_Tan", "HeavyOptic_T2");
		AddDefaultAttachmentTier(config, "Mosin_Bayonet", "Bayonet_Heavy");
		AddDefaultAttachmentTier(config, "Mosin_Compensator", "Muzzle_T1");
		AddDefaultAttachmentTier(config, "MP5_Compensator", "Muzzle_T1");
		AddDefaultAttachmentTier(config, "MP5_PlasticHndgrd", "Handguard_T1");
		AddDefaultAttachmentTier(config, "MP5_RailHndgrd", "Handguard_T2");
		AddDefaultAttachmentTier(config, "MP5k_StockBttstck", "Stock_T2");
		AddDefaultAttachmentTier(config, "MP7A2Suppressor", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "PistolLaserPointer", "Laser_Tactical");
		AddDefaultAttachmentTier(config, "PistolOptic", "LightOptic_T1");
		AddDefaultAttachmentTier(config, "PistolSuppressor", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "PP19_Bttstck", "Stock_T2");
		AddDefaultAttachmentTier(config, "PSO11Optic", "HeavyOptic_T2");
		AddDefaultAttachmentTier(config, "PSO1Optic", "HeavyOptic_T2");
		AddDefaultAttachmentTier(config, "PSO6Optic", "HeavyOptic_T2");
		AddDefaultAttachmentTier(config, "PUScopeOptic", "HeavyOptic_T2");
		AddDefaultAttachmentTier(config, "Red9Bttstck", "Stock_T1");
		AddDefaultAttachmentTier(config, "ReflexOptic", "LightOptic_T1");
		AddDefaultAttachmentTier(config, "Saiga_Bttstck", "Stock_T2");
		AddDefaultAttachmentTier(config, "SKS_Bayonet", "Bayonet_Heavy");
		AddDefaultAttachmentTier(config, "SportingOptic", "LightOptic_T1");
		AddDefaultAttachmentTier(config, "StarlightOptic", "HeavyOptic_T2");
		AddDefaultAttachmentTier(config, "Suppressor9A91", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "TLRLight", "Flashlight_Utility");
		AddDefaultAttachmentTier(config, "UniversalLight", "Flashlight_Utility");
		AddDefaultAttachmentTier(config, "weaponBayonet", "Bayonet_Heavy");
		AddDefaultAttachmentTier(config, "weaponFlashlight", "Flashlight_Utility");
		AddDefaultAttachmentTier(config, "weaponFlashlightRail", "Flashlight_Utility");
		AddDefaultAttachmentTier(config, "weaponGrip", "PistolGrip_T1");
		AddDefaultAttachmentTier(config, "weaponGripAK", "PistolGrip_T2");
		AddDefaultAttachmentTier(config, "weaponGripCQR", "Foregrip_T2");
		AddDefaultAttachmentTier(config, "weaponGripKAAR", "Foregrip_T3");
		AddDefaultAttachmentTier(config, "weaponLaser", "Laser_Tactical");
		AddDefaultAttachmentTier(config, "weaponLaserPointer", "Laser_Tactical");
		AddDefaultAttachmentTier(config, "weaponPistolGrip", "PistolGrip_T2");
		AddDefaultAttachmentTier(config, "BC_30RndFalMagazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_338_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "BC_408_Suppressor_1", "Suppressor_T3");
		AddDefaultAttachmentTier(config, "BC_408_Suppressor_1_nocover", "Suppressor_T3");
		AddDefaultAttachmentTier(config, "BC_408_Suppressor_2", "Suppressor_T3");
		AddDefaultAttachmentTier(config, "BC_408_Suppressor_2_Black", "Suppressor_T3");
		AddDefaultAttachmentTier(config, "BC_50BMGDeagle_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_50Cal_Suppressor", "Suppressor_T3");
		AddDefaultAttachmentTier(config, "BC_50Cal_Suppressor_2", "Suppressor_T3");
		AddDefaultAttachmentTier(config, "BC_50Cal_Suppressor_3", "Suppressor_T3");
		AddDefaultAttachmentTier(config, "BC_50Rd308_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "BC_5Rnd_338_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_8Rnd_338_Extended_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_A2CHEY_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_A2CHEY_Scope", "SniperOptic_T3");
		AddDefaultAttachmentTier(config, "BC_A2CHEY_Scope_Black", "SniperOptic_T3");
		AddDefaultAttachmentTier(config, "BC_A2CHEY_Suppressor", "Suppressor_T3");
		AddDefaultAttachmentTier(config, "BC_A2CHEY_Suppressor_Black", "Suppressor_T3");
		AddDefaultAttachmentTier(config, "BC_ACR17S_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_ANZIO_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_AR15Beowulf_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_ARS_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "BC_ARS12_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_AS50_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_ASH12_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_AWP_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_AX50_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_BarrettM107A1_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_BarrettM107A1_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "BC_BarrettM82_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_Bipod_AtlasBipod", "Bipod_Special");
		AddDefaultAttachmentTier(config, "BC_Bipod_AtlasV8_Black", "Bipod_Special");
		AddDefaultAttachmentTier(config, "BC_Bipod_FRDS_Black", "Bipod_Special");
		AddDefaultAttachmentTier(config, "BC_Bipod_MG338_Black", "Bipod_Special");
		AddDefaultAttachmentTier(config, "BC_Bipod_MG338_Tan", "Bipod_Special");
		AddDefaultAttachmentTier(config, "BC_Bipod_SLSG_Black", "Bipod_Special");
		AddDefaultAttachmentTier(config, "BC_Bttstck_AMB17_Buttstock", "Stock_T2");
		AddDefaultAttachmentTier(config, "BC_Bttstck_ASVAL_Buttstock", "Stock_T2");
		AddDefaultAttachmentTier(config, "BC_Bttstck_ASValStockAdapter", "Stock_T2");
		AddDefaultAttachmentTier(config, "BC_Bttstck_FNFAL_Buttstock_Black", "Stock_T2");
		AddDefaultAttachmentTier(config, "BC_Bttstck_G36_Buttstock_Adapter_Black", "Stock_T2");
		AddDefaultAttachmentTier(config, "BC_Bttstck_G36_KV_Buttstock_Black", "Stock_T2");
		AddDefaultAttachmentTier(config, "BC_Bttstck_G36_Polymer_Buttstock_Black", "Stock_T2");
		AddDefaultAttachmentTier(config, "BC_Bttstck_GEVAR_Buttstock_Black", "Stock_T2");
		AddDefaultAttachmentTier(config, "BC_Bttstck_GEVAR_Buttstock_Tan", "Stock_T2");
		AddDefaultAttachmentTier(config, "BC_Bttstck_MagpulPRSGEN3_Buttstock_Black", "Stock_T2");
		AddDefaultAttachmentTier(config, "BC_Bttstck_MagpulPRSGEN3_Buttstock_Tan", "Stock_T2");
		AddDefaultAttachmentTier(config, "BC_Bttstck_MCX_Buttstock_Adapter_Black", "Stock_T2");
		AddDefaultAttachmentTier(config, "BC_Bttstck_MCX_Folding_Buttstock_Black", "Stock_T2");
		AddDefaultAttachmentTier(config, "BC_Bttstck_SA58_Buttstock_Black", "Stock_T2");
		AddDefaultAttachmentTier(config, "BC_CDX50_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_Cordura_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "BC_Cordura_Suppressor_Black", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "BC_CZScorpion_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "BC_CZTSR_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_Delta_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_DesertTechHTI_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_DesertTechSRSA2_5Rnd_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_DesertTechSRSA2_8Rnd_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_DesertTechSRSA2_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "BC_DSR_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_DVL_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_FNEVOLYS_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "BC_FNFiveSeven_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_FNP90_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "BC_ForeGrip_B25U_Black", "Foregrip_T2");
		AddDefaultAttachmentTier(config, "BC_ForeGrip_Cobra_Black", "Foregrip_T2");
		AddDefaultAttachmentTier(config, "BC_ForeGrip_Hera_Arms_CQR_Black", "Foregrip_T3");
		AddDefaultAttachmentTier(config, "BC_ForeGrip_Skeletonized_Black", "Foregrip_T2");
		AddDefaultAttachmentTier(config, "BC_ForeGrip_STARKSE5_Express_Black", "Foregrip_T2");
		AddDefaultAttachmentTier(config, "BC_ForeGrip_STARKSE5_Express_FDE", "Foregrip_T2");
		AddDefaultAttachmentTier(config, "BC_ForeGrip_VTAC_UVG_Black", "Foregrip_T2");
		AddDefaultAttachmentTier(config, "BC_ForeGrip_ZenitRK0_Black", "Foregrip_T3");
		AddDefaultAttachmentTier(config, "BC_ForeGrip_ZenitRK1_Black", "Foregrip_T3");
		AddDefaultAttachmentTier(config, "BC_ForeGrip_ZenitRK2_Black", "Foregrip_T3");
		AddDefaultAttachmentTier(config, "BC_ForeGrip_ZenitRK4_Black", "Foregrip_T3");
		AddDefaultAttachmentTier(config, "BC_ForeGrip_ZenitRK5_Black", "Foregrip_T3");
		AddDefaultAttachmentTier(config, "BC_ForeGrip_ZenitRK6_Black", "Foregrip_T3");
		AddDefaultAttachmentTier(config, "BC_G36_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_GEVAR_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_GEVAR338_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "BC_GM6Lynx_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_HK417_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_HKG28_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_HKPSG1_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_DustCover_FNFAL_DustCover", "LightOptic_T1");
		AddDefaultAttachmentTier(config, "BC_DustCover_RPK16_DustCover", "LightOptic_T1");
		AddDefaultAttachmentTier(config, "BC_Hndgrd_BC_FNFAL_Tactical_Handguard_Black", "Handguard_T2");
		AddDefaultAttachmentTier(config, "BC_Hndgrd_BC_FNFAL_Wooden_Handguard", "Handguard_T2");
		AddDefaultAttachmentTier(config, "BC_Hndgrd_GEVAR_Black", "Handguard_T2");
		AddDefaultAttachmentTier(config, "BC_Hndgrd_GEVAR_Tan", "Handguard_T2");
		AddDefaultAttachmentTier(config, "BC_Hndgrd_RPK16_Handguard_Black", "Handguard_T2");
		AddDefaultAttachmentTier(config, "BC_Hndgrd_SA58_Black", "Handguard_T2");
		AddDefaultAttachmentTier(config, "BC_HS50M1_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_HT76_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_JK_Armament_155_GOAT_556_Suppressor_Black", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "BC_K14_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_KAC_PRS_Universal_Suppressor_Black", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "BC_KORD_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "BC_KSVK_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_LightDevice_NcSTAR_Laser", "Laser_Tactical");
		AddDefaultAttachmentTier(config, "BC_M100_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_M1000X_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_M110_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_M1A_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_M200_M300_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_M2010_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_M240_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "BC_M249_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "BC_M300T_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_M60_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "BC_M98B_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_MCXSPEAR_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_MCXVIRTUS_300BO_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_MG338_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "BC_MG338_Suppressor_Black", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "BC_MG338_Suppressor_Tan", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "BC_MK18Mjolnir_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_MP7A1_40Rd_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "BC_MP7A1_60Rd_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "BC_NTW_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_OSV96_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_PBS4_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "BC_PistolGrip_Aeroknox_Orion_Black", "PistolGrip_T2");
		AddDefaultAttachmentTier(config, "BC_PistolGrip_AR15_ColtA2_Black", "PistolGrip_T2");
		AddDefaultAttachmentTier(config, "BC_PistolGrip_AR15_F1_Firearms_PC2_Skeletonized", "PistolGrip_T2");
		AddDefaultAttachmentTier(config, "BC_PistolGrip_AR15_HeraArms_HG15_Black", "PistolGrip_T2");
		AddDefaultAttachmentTier(config, "BC_PistolGrip_AR15_HK_Ergo_PSG1_Style_Black", "PistolGrip_T2");
		AddDefaultAttachmentTier(config, "BC_PistolGrip_AR15_Stark_AR_Black", "PistolGrip_T2");
		AddDefaultAttachmentTier(config, "BC_PistolGrip_AR15_Tactical_DLG123_Black", "PistolGrip_T2");
		AddDefaultAttachmentTier(config, "BC_PistolGrip_AR15_Tactical_Dynamics_Hexgrid_Black", "PistolGrip_T2");
		AddDefaultAttachmentTier(config, "BC_PistolGrip_Tactical_Dynamics_Skeletonized_Black", "PistolGrip_T2");
		AddDefaultAttachmentTier(config, "BC_Pistolgrips", "PistolGrip_T2");
		AddDefaultAttachmentTier(config, "BC_PKM_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "BC_PKP_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "BC_PMAG_SR25_RSASS_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_Revolver50_Cylinder", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_Revolver50_Ejector", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_Rogue_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_Rsh12_Cylinder", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_SCARH_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_Scout_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_SigMPX_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_SNIPEX_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_SnowOwl_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_STANAG_100Rnd_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentTier(config, "BC_SV98_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_TAC21_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_TAC95_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_VictrixCorvoCS_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_VictrixCorvoCS_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "BC_VSK94_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_VSK94_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentTier(config, "BC_VSSK_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentTier(config, "BC_Wrapped_Suppressor", "Suppressor_T3");
		AddDefaultAttachmentTier(config, "BC_Zafir_Magazine", "HighCap_Heavy");
	}

	static void FillDefaultAttachmentStats(BucaGunplayAdminConfig config)
	{
		AddDefaultAttachmentStatFromTier(config, "22LRSuppressor", "Suppressor_T1");
		AddDefaultAttachmentStatFromTier(config, "ACOGOptic", "HeavyOptic_T2");
		AddDefaultAttachmentStatFromTier(config, "ACOGOptic_6x", "HeavyOptic_T2");
		AddDefaultAttachmentStatFromTier(config, "AK_Bayonet", "Bayonet_Heavy");
		AddDefaultAttachmentStatFromTier(config, "AK_FoldingBttstck", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "AK_PlasticBttstck", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "AK_PlasticHndgrd", "Handguard_T2");
		AddDefaultAttachmentStatFromTier(config, "AK_RailHndgrd", "Handguard_T3");
		AddDefaultAttachmentStatFromTier(config, "AK_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "AK_WoodBttstck", "Stock_T1");
		AddDefaultAttachmentStatFromTier(config, "AK_WoodHndgrd", "Handguard_T1");
		AddDefaultAttachmentStatFromTier(config, "AK74_Hndgrd", "Handguard_T1");
		AddDefaultAttachmentStatFromTier(config, "AK74_WoodBttstck", "Stock_T1");
		AddDefaultAttachmentStatFromTier(config, "AKS74U_Bttstck", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "ASH12Suppressor", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "Aug_Barrel", "Muzzle_T1");
		AddDefaultAttachmentStatFromTier(config, "Bayonet", "Bayonet_Heavy");
		AddDefaultAttachmentStatFromTier(config, "BUISOptic", "LightOptic_T1");
		AddDefaultAttachmentStatFromTier(config, "Expansion_ANPEQ15_Base", "Laser_Tactical");
		AddDefaultAttachmentStatFromTier(config, "Expansion_ANPEQ15_Green", "Laser_Tactical");
		AddDefaultAttachmentStatFromTier(config, "Expansion_ANPEQ15_GreenNV", "Laser_Tactical");
		AddDefaultAttachmentStatFromTier(config, "Expansion_ANPEQ15_IR", "Laser_Tactical");
		AddDefaultAttachmentStatFromTier(config, "Expansion_ANPEQ15_Red", "Laser_Tactical");
		AddDefaultAttachmentStatFromTier(config, "Expansion_Kar98_Bayonet", "Bayonet_Heavy");
		AddDefaultAttachmentStatFromTier(config, "Expansion_M1A_RailAtt", "Handguard_T1");
		AddDefaultAttachmentStatFromTier(config, "Expansion_MP5_RailAtt", "Handguard_T1");
		AddDefaultAttachmentStatFromTier(config, "Expansion_PMII25Optic", "SniperOptic_T3");
		AddDefaultAttachmentStatFromTier(config, "ExpansionDeltapointOptic", "LightOptic_T1");
		AddDefaultAttachmentStatFromTier(config, "ExpansionEXPS3HoloOptic", "LightOptic_T1");
		AddDefaultAttachmentStatFromTier(config, "ExpansionHAMROptic", "HeavyOptic_T2");
		AddDefaultAttachmentStatFromTier(config, "ExpansionKar98ScopeOptic", "SniperOptic_T3");
		AddDefaultAttachmentStatFromTier(config, "ExpansionReflexMRSOptic", "LightOptic_T1");
		AddDefaultAttachmentStatFromTier(config, "Fal_FoldingBttstck", "Stock_T3");
		AddDefaultAttachmentStatFromTier(config, "Fal_OeBttstck", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "FGRIP", "Foregrip_T1");
		AddDefaultAttachmentStatFromTier(config, "FNP45_MRDSOptic", "LightOptic_T1");
		AddDefaultAttachmentStatFromTier(config, "GhillieAtt_ColorBase", "WeaponWrap_Utility");
		AddDefaultAttachmentStatFromTier(config, "Groza_Barrel_Grip", "Muzzle_T2");
		AddDefaultAttachmentStatFromTier(config, "Groza_Barrel_Short", "Muzzle_T1");
		AddDefaultAttachmentStatFromTier(config, "Groza_Barrel_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "Groza_LowerReceiver", "Handguard_T2");
		AddDefaultAttachmentStatFromTier(config, "GrozaGL_LowerReceiver", "Handguard_T2");
		AddDefaultAttachmentStatFromTier(config, "GrozaOptic", "HeavyOptic_T2");
		AddDefaultAttachmentStatFromTier(config, "HandguardRIS", "Handguard_T2");
		AddDefaultAttachmentStatFromTier(config, "HuntingOptic", "SniperOptic_T3");
		AddDefaultAttachmentStatFromTier(config, "ImprovisedSuppressor", "Suppressor_T1");
		AddDefaultAttachmentStatFromTier(config, "ItemSuppressor", "Suppressor_T1");
		AddDefaultAttachmentStatFromTier(config, "KashtanOptic", "LightOptic_T1");
		AddDefaultAttachmentStatFromTier(config, "KazuarOptic", "HeavyOptic_T2");
		AddDefaultAttachmentStatFromTier(config, "KobraOptic", "LightOptic_T1");
		AddDefaultAttachmentStatFromTier(config, "LongrangeOptic", "SniperOptic_T3");
		AddDefaultAttachmentStatFromTier(config, "M249_Hndgrd", "Handguard_T1");
		AddDefaultAttachmentStatFromTier(config, "M249_RisHndgrd", "Handguard_T2");
		AddDefaultAttachmentStatFromTier(config, "M4_CarryHandleOptic", "LightOptic_T1");
		AddDefaultAttachmentStatFromTier(config, "M4_CQBBttstck", "Stock_T3");
		AddDefaultAttachmentStatFromTier(config, "M4_MOLLEHandGuard", "Handguard_T2");
		AddDefaultAttachmentStatFromTier(config, "M4_MPBttstck", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "M4_MPHndgrd", "Handguard_T2");
		AddDefaultAttachmentStatFromTier(config, "M4_OEBHandGuard", "Handguard_T1");
		AddDefaultAttachmentStatFromTier(config, "M4_OEBttstck", "Stock_T1");
		AddDefaultAttachmentStatFromTier(config, "M4_PlasticHndgrd", "Handguard_T1");
		AddDefaultAttachmentStatFromTier(config, "M4_RISHndgrd", "Handguard_T2");
		AddDefaultAttachmentStatFromTier(config, "M4_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "M4_T3NRDSOptic", "LightOptic_T1");
		AddDefaultAttachmentStatFromTier(config, "M68Optic", "LightOptic_T1");
		AddDefaultAttachmentStatFromTier(config, "M9A1_Bayonet", "Bayonet_Heavy");
		AddDefaultAttachmentStatFromTier(config, "M9A1Bayonet", "Bayonet_Heavy");
		AddDefaultAttachmentStatFromTier(config, "Mag_Expansion_AWM_5rnd", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "Mag_Expansion_G36_30Rnd", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "Mag_Expansion_Kedr_20Rnd", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "Mag_Expansion_M14_10Rnd", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "Mag_Expansion_M14_20Rnd", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "Mag_Expansion_M9_15Rnd", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "Mag_Expansion_MP7_40Rnd", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "Mag_Expansion_MPX_50Rnd", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "Mag_Expansion_Taser", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "Mag_Expansion_Vityaz_30Rnd", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "MakarovPBSuppressor", "Suppressor_T1");
		AddDefaultAttachmentStatFromTier(config, "MK4Optic_Black", "HeavyOptic_T2");
		AddDefaultAttachmentStatFromTier(config, "MK4Optic_ColorBase", "HeavyOptic_T2");
		AddDefaultAttachmentStatFromTier(config, "MK4Optic_Green", "HeavyOptic_T2");
		AddDefaultAttachmentStatFromTier(config, "MK4Optic_Tan", "HeavyOptic_T2");
		AddDefaultAttachmentStatFromTier(config, "Mosin_Bayonet", "Bayonet_Heavy");
		AddDefaultAttachmentStatFromTier(config, "Mosin_Compensator", "Muzzle_T1");
		AddDefaultAttachmentStatFromTier(config, "MP5_Compensator", "Muzzle_T1");
		AddDefaultAttachmentStatFromTier(config, "MP5_PlasticHndgrd", "Handguard_T1");
		AddDefaultAttachmentStatFromTier(config, "MP5_RailHndgrd", "Handguard_T2");
		AddDefaultAttachmentStatFromTier(config, "MP5k_StockBttstck", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "MP7A2Suppressor", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "PistolLaserPointer", "Laser_Tactical");
		AddDefaultAttachmentStatFromTier(config, "PistolOptic", "LightOptic_T1");
		AddDefaultAttachmentStatFromTier(config, "PistolSuppressor", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "PP19_Bttstck", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "PSO11Optic", "HeavyOptic_T2");
		AddDefaultAttachmentStatFromTier(config, "PSO1Optic", "HeavyOptic_T2");
		AddDefaultAttachmentStatFromTier(config, "PSO6Optic", "HeavyOptic_T2");
		AddDefaultAttachmentStatFromTier(config, "PUScopeOptic", "HeavyOptic_T2");
		AddDefaultAttachmentStatFromTier(config, "Red9Bttstck", "Stock_T1");
		AddDefaultAttachmentStatFromTier(config, "ReflexOptic", "LightOptic_T1");
		AddDefaultAttachmentStatFromTier(config, "Saiga_Bttstck", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "SKS_Bayonet", "Bayonet_Heavy");
		AddDefaultAttachmentStatFromTier(config, "SportingOptic", "LightOptic_T1");
		AddDefaultAttachmentStatFromTier(config, "StarlightOptic", "HeavyOptic_T2");
		AddDefaultAttachmentStatFromTier(config, "Suppressor9A91", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "TLRLight", "Flashlight_Utility");
		AddDefaultAttachmentStatFromTier(config, "UniversalLight", "Flashlight_Utility");
		AddDefaultAttachmentStatFromTier(config, "weaponBayonet", "Bayonet_Heavy");
		AddDefaultAttachmentStatFromTier(config, "weaponFlashlight", "Flashlight_Utility");
		AddDefaultAttachmentStatFromTier(config, "weaponFlashlightRail", "Flashlight_Utility");
		AddDefaultAttachmentStatFromTier(config, "weaponGrip", "PistolGrip_T1");
		AddDefaultAttachmentStatFromTier(config, "weaponGripAK", "PistolGrip_T2");
		AddDefaultAttachmentStatFromTier(config, "weaponGripCQR", "Foregrip_T2");
		AddDefaultAttachmentStatFromTier(config, "weaponGripKAAR", "Foregrip_T3");
		AddDefaultAttachmentStatFromTier(config, "weaponLaser", "Laser_Tactical");
		AddDefaultAttachmentStatFromTier(config, "weaponLaserPointer", "Laser_Tactical");
		AddDefaultAttachmentStatFromTier(config, "weaponPistolGrip", "PistolGrip_T2");

	}

	static bool HasTierMultiplier(BucaGunplayAdminConfig config, string tierKey)
	{
		foreach (BucaTierMultiplierOverride tierOverride : config.TierMultiplierOverrides)
		{
			if (tierOverride && tierOverride.TierKey == tierKey)
			{
				return true;
			}
		}

		return false;
	}

	static bool HasAttachmentTier(BucaGunplayAdminConfig config, string className)
	{
		foreach (BucaAttachmentTierOverride tierOverride : config.AttachmentTierOverrides)
		{
			if (tierOverride && tierOverride.ClassName == className)
			{
				return true;
			}
		}

		return false;
	}

	static bool HasAttachmentStat(BucaGunplayAdminConfig config, string className)
	{
		foreach (BucaAttachmentStatOverride statOverride : config.AttachmentStatOverrides)
		{
			if (statOverride && statOverride.ClassName == className)
			{
				return true;
			}
		}

		return false;
	}

	static void AddDefaultTierMultiplier(BucaGunplayAdminConfig config, string tierKey)
	{
		if (HasTierMultiplier(config, tierKey))
		{
			return;
		}

		config.TierMultiplierOverrides.Insert(new BucaTierMultiplierOverride(tierKey, 1.0, 1.0, 1.0, 1.0, 1.0));
		AddDefaultAttachmentStatFromTier(config, "BC_30RndFalMagazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_338_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_408_Suppressor_1", "Suppressor_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_408_Suppressor_1_nocover", "Suppressor_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_408_Suppressor_2", "Suppressor_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_408_Suppressor_2_Black", "Suppressor_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_50BMGDeagle_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_50Cal_Suppressor", "Suppressor_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_50Cal_Suppressor_2", "Suppressor_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_50Cal_Suppressor_3", "Suppressor_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_50Rd308_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "BC_5Rnd_338_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_8Rnd_338_Extended_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_A2CHEY_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_A2CHEY_Scope", "SniperOptic_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_A2CHEY_Scope_Black", "SniperOptic_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_A2CHEY_Suppressor", "Suppressor_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_A2CHEY_Suppressor_Black", "Suppressor_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_ACR17S_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_ANZIO_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_AR15Beowulf_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_ARS_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_ARS12_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_AS50_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_ASH12_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_AWP_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_AX50_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_BarrettM107A1_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_BarrettM107A1_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_BarrettM82_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_Bipod_AtlasBipod", "Bipod_Special");
		AddDefaultAttachmentStatFromTier(config, "BC_Bipod_AtlasV8_Black", "Bipod_Special");
		AddDefaultAttachmentStatFromTier(config, "BC_Bipod_FRDS_Black", "Bipod_Special");
		AddDefaultAttachmentStatFromTier(config, "BC_Bipod_MG338_Black", "Bipod_Special");
		AddDefaultAttachmentStatFromTier(config, "BC_Bipod_MG338_Tan", "Bipod_Special");
		AddDefaultAttachmentStatFromTier(config, "BC_Bipod_SLSG_Black", "Bipod_Special");
		AddDefaultAttachmentStatFromTier(config, "BC_Bttstck_AMB17_Buttstock", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Bttstck_ASVAL_Buttstock", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Bttstck_ASValStockAdapter", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Bttstck_FNFAL_Buttstock_Black", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Bttstck_G36_Buttstock_Adapter_Black", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Bttstck_G36_KV_Buttstock_Black", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Bttstck_G36_Polymer_Buttstock_Black", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Bttstck_GEVAR_Buttstock_Black", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Bttstck_GEVAR_Buttstock_Tan", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Bttstck_MagpulPRSGEN3_Buttstock_Black", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Bttstck_MagpulPRSGEN3_Buttstock_Tan", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Bttstck_MCX_Buttstock_Adapter_Black", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Bttstck_MCX_Folding_Buttstock_Black", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Bttstck_SA58_Buttstock_Black", "Stock_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_CDX50_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_Cordura_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Cordura_Suppressor_Black", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_CZScorpion_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "BC_CZTSR_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_Delta_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_DesertTechHTI_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_DesertTechSRSA2_5Rnd_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_DesertTechSRSA2_8Rnd_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_DesertTechSRSA2_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_DSR_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_DVL_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_FNEVOLYS_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "BC_FNFiveSeven_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_FNP90_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "BC_ForeGrip_B25U_Black", "Foregrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_ForeGrip_Cobra_Black", "Foregrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_ForeGrip_Hera_Arms_CQR_Black", "Foregrip_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_ForeGrip_Skeletonized_Black", "Foregrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_ForeGrip_STARKSE5_Express_Black", "Foregrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_ForeGrip_STARKSE5_Express_FDE", "Foregrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_ForeGrip_VTAC_UVG_Black", "Foregrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_ForeGrip_ZenitRK0_Black", "Foregrip_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_ForeGrip_ZenitRK1_Black", "Foregrip_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_ForeGrip_ZenitRK2_Black", "Foregrip_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_ForeGrip_ZenitRK4_Black", "Foregrip_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_ForeGrip_ZenitRK5_Black", "Foregrip_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_ForeGrip_ZenitRK6_Black", "Foregrip_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_G36_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_GEVAR_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_GEVAR338_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_GM6Lynx_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_HK417_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_HKG28_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_HKPSG1_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_DustCover_FNFAL_DustCover", "LightOptic_T1");
		AddDefaultAttachmentStatFromTier(config, "BC_DustCover_RPK16_DustCover", "LightOptic_T1");
		AddDefaultAttachmentStatFromTier(config, "BC_Hndgrd_BC_FNFAL_Tactical_Handguard_Black", "Handguard_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Hndgrd_BC_FNFAL_Wooden_Handguard", "Handguard_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Hndgrd_GEVAR_Black", "Handguard_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Hndgrd_GEVAR_Tan", "Handguard_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Hndgrd_RPK16_Handguard_Black", "Handguard_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Hndgrd_SA58_Black", "Handguard_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_HS50M1_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_HT76_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_JK_Armament_155_GOAT_556_Suppressor_Black", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_K14_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_KAC_PRS_Universal_Suppressor_Black", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_KORD_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "BC_KSVK_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_LightDevice_NcSTAR_Laser", "Laser_Tactical");
		AddDefaultAttachmentStatFromTier(config, "BC_M100_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_M1000X_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_M110_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_M1A_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_M200_M300_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_M2010_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_M240_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "BC_M249_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "BC_M300T_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_M60_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "BC_M98B_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_MCXSPEAR_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_MCXVIRTUS_300BO_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_MG338_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "BC_MG338_Suppressor_Black", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_MG338_Suppressor_Tan", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_MK18Mjolnir_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_MP7A1_40Rd_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "BC_MP7A1_60Rd_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "BC_NTW_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_OSV96_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_PBS4_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_PistolGrip_Aeroknox_Orion_Black", "PistolGrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_PistolGrip_AR15_ColtA2_Black", "PistolGrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_PistolGrip_AR15_F1_Firearms_PC2_Skeletonized", "PistolGrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_PistolGrip_AR15_HeraArms_HG15_Black", "PistolGrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_PistolGrip_AR15_HK_Ergo_PSG1_Style_Black", "PistolGrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_PistolGrip_AR15_Stark_AR_Black", "PistolGrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_PistolGrip_AR15_Tactical_DLG123_Black", "PistolGrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_PistolGrip_AR15_Tactical_Dynamics_Hexgrid_Black", "PistolGrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_PistolGrip_Tactical_Dynamics_Skeletonized_Black", "PistolGrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_Pistolgrips", "PistolGrip_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_PKM_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "BC_PKP_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "BC_PMAG_SR25_RSASS_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_Revolver50_Cylinder", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_Revolver50_Ejector", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_Rogue_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_Rsh12_Cylinder", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_SCARH_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_Scout_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_SigMPX_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_SNIPEX_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_SnowOwl_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_STANAG_100Rnd_Magazine", "HighCap_Heavy");
		AddDefaultAttachmentStatFromTier(config, "BC_SV98_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_TAC21_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_TAC95_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_VictrixCorvoCS_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_VictrixCorvoCS_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_VSK94_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_VSK94_Suppressor", "Suppressor_T2");
		AddDefaultAttachmentStatFromTier(config, "BC_VSSK_Magazine", "StandardMag_Neutral");
		AddDefaultAttachmentStatFromTier(config, "BC_Wrapped_Suppressor", "Suppressor_T3");
		AddDefaultAttachmentStatFromTier(config, "BC_Zafir_Magazine", "HighCap_Heavy");
	}

	static void AddDefaultAttachmentTier(BucaGunplayAdminConfig config, string className, string tierKey)
	{
		if (HasAttachmentTier(config, className))
		{
			return;
		}

		config.AttachmentTierOverrides.Insert(new BucaAttachmentTierOverride(className, tierKey));
	}

	static void AddDefaultAttachmentStatFromTier(BucaGunplayAdminConfig config, string className, string tierKey)
	{
		if (HasAttachmentStat(config, className))
		{
			return;
		}

		if (tierKey == "Foregrip_T1")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Foregrip", "T1", 0.70, 0.925, 1.03, 1.05, 0.90));
			return;
		}

		if (tierKey == "Foregrip_T2")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Foregrip", "T2", 0.40, 0.85, 1.06, 1.10, 0.80));
			return;
		}

		if (tierKey == "Foregrip_T3")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Foregrip", "T3", 0.10, 0.775, 1.08, 1.15, 0.70));
			return;
		}

		if (tierKey == "PistolGrip_T1")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Pistol Grip", "T1", 0.70, 1.00, 1.05, 1.00, 0.90));
			return;
		}

		if (tierKey == "PistolGrip_T2")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Pistol Grip", "T2", 0.40, 0.97, 1.10, 1.02, 0.80));
			return;
		}

		if (tierKey == "PistolGrip_T3")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Pistol Grip", "T3", 0.10, 0.94, 1.15, 1.04, 0.70));
			return;
		}

		if (tierKey == "Stock_T1")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Stock", "T1", 0.70, 0.85, 1.00, 1.05, 1.00));
			return;
		}

		if (tierKey == "Stock_T2")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Stock", "T2", 0.40, 0.70, 0.99, 1.10, 1.00));
			return;
		}

		if (tierKey == "Stock_T3")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Stock", "T3", 0.10, 0.55, 0.98, 1.15, 1.00));
			return;
		}

		if (tierKey == "Handguard_T1")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Handguard", "T1", 1.00, 0.85, 1.02, 1.10, 0.90));
			return;
		}

		if (tierKey == "Handguard_T2")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Handguard", "T2", 0.94, 0.70, 1.04, 1.20, 0.80));
			return;
		}

		if (tierKey == "Handguard_T3")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Handguard", "T3", 0.88, 0.55, 1.06, 1.30, 0.70));
			return;
		}

		if (tierKey == "Bipod_Special")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Bipod", "Special", 0.70, 0.43, 0.86, 1.16, 1.00));
			return;
		}

		if (tierKey == "LightOptic_T1")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Optic", "T1", 1.00, 0.985, 1.05, 1.10, 1.00));
			return;
		}

		if (tierKey == "HeavyOptic_T2")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Optic", "T2", 1.00, 0.97, 0.95, 1.20, 1.00));
			return;
		}

		if (tierKey == "SniperOptic_T3")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Optic", "T3", 1.00, 0.955, 0.85, 1.30, 1.00));
			return;
		}

		if (tierKey == "Laser_Tactical")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Laser", "Tactical", 1.00, 1.00, 1.00, 1.00, 0.55));
			return;
		}

		if (tierKey == "Flashlight_Utility")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Flashlight", "Utility", 1.00, 1.04, 0.96, 1.00, 1.00));
			return;
		}

		if (tierKey == "Bayonet_Heavy")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Bayonet", "Heavy", 1.00, 1.08, 0.92, 1.00, 1.00));
			return;
		}

		if (tierKey == "Muzzle_T1")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Muzzle", "T1", 0.85, 0.925, 1.00, 1.05, 0.95));
			return;
		}

		if (tierKey == "Muzzle_T2")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Muzzle", "T2", 0.70, 0.85, 0.99, 1.10, 0.90));
			return;
		}

		if (tierKey == "Muzzle_T3")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Muzzle", "T3", 0.55, 0.775, 0.98, 1.15, 0.85));
			return;
		}

		if (tierKey == "Suppressor_T1")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Suppressor", "T1", 0.85, 1.00, 0.98, 1.05, 0.95));
			return;
		}

		if (tierKey == "Suppressor_T2")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Suppressor", "T2", 0.70, 1.01, 0.96, 1.10, 0.90));
			return;
		}

		if (tierKey == "Suppressor_T3")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Suppressor", "T3", 0.55, 1.02, 0.94, 1.15, 0.85));
			return;
		}

		if (tierKey == "WeaponWrap_Utility")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Wrap", "Utility", 1.00, 0.925, 0.97, 1.03, 1.00));
			return;
		}

		if (tierKey == "StandardMag_Neutral")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Magazine", "Standard", 1.00, 1.00, 1.00, 1.00, 1.00));
			return;
		}

		if (tierKey == "HighCap_Heavy")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Magazine", "HighCap", 1.02, 1.03, 0.98, 1.00, 1.00));
			return;
		}

		if (tierKey == "Neutral")
		{
			config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Neutral", "Neutral", 1.00, 1.00, 1.00, 1.00, 1.00));
			return;
		}

		config.AttachmentStatOverrides.Insert(new BucaAttachmentStatOverride(className, "Custom", tierKey, 1.0, 1.0, 1.0, 1.0, 1.0));
	}
}



