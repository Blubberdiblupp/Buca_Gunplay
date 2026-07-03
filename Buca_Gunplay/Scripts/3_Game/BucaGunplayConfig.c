class BucaTierEffect
{
	string Category;
	string Tier;
	float Recoil;
	float Sway;
	float ADS;
	float Precision;
	float HipFire;
	
	void BucaTierEffect(string category = "Neutral", string tier = "Neutral", float recoil = 1.0, float sway = 1.0, float ads = 1.0, float precision = 1.0, float hipFire = 1.0)
	{
		Category = category;
		Tier = tier;
		Recoil = recoil;
		Sway = sway;
		ADS = ads;
		Precision = precision;
		HipFire = hipFire;
	}
	
	string GetLabel()
	{
		return Category + " " + Tier;
	}
}

class BucaGunplayConfig
{
	static ref BucaGunplayConfig m_Instance;
	
	float GlobalRecoilMultiplier;
	float GlobalSwayMultiplier;
	float GlobalAimSpeedMultiplier;
	float GlobalHipFireMultiplier;
	float GlobalPrecisionMultiplier;
	bool EnableHipFireNerf;
	bool EnableWeaponGeometryDamage;
	float GripRecoilReduction;
	float GripSwayReduction;
	float HeavyScopeAimSpeedPenalty;
	float LightScopeAimSpeedPenalty;
	float HipFireAccuracyDegradation;
	bool DebugMode;
	
	int HighCapMagazineThreshold;
	
	float Modifier_Buttstock_Recoil;
	float Modifier_Buttstock_Sway;
	float Modifier_PistolGrip_Recoil;
	float Modifier_PistolGrip_ADS;
	float Modifier_Foregrip_Recoil;
	float Modifier_Foregrip_ADS;
	float Modifier_Handguard_Sway;
	float Modifier_Handguard_Precision;
	float Modifier_Bipod_Sway;
	float Modifier_Bipod_ADS;
	float Modifier_Laser_HipFire;
	float Modifier_Flashlight_Sway;
	float Modifier_Flashlight_ADS;
	float Modifier_Bayonet_Sway;
	float Modifier_Bayonet_ADS;
	float Modifier_HighCapMag_ADS;
	float Modifier_HighCapMag_Sway;
	
	ref map<string, string> AttachmentTiers;
	ref map<string, ref BucaTierEffect> AttachmentTierEffects;
	
	static BucaGunplayConfig GetInstance()
	{
		if (!m_Instance)
		{
			m_Instance = new BucaGunplayConfig();
			m_Instance.Init();
		}
		return m_Instance;
	}
	
	void Init()
	{
		AttachmentTiers = new map<string, string>;
		AttachmentTierEffects = new map<string, ref BucaTierEffect>;
		
		ApplyDefaultValues();
		Print("[Buca Gunplay] Hardcoded gunplay config loaded");
	}
	
	void ApplyDefaultValues()
	{
		GlobalRecoilMultiplier = 1.08;
		GlobalSwayMultiplier = 1.08;
		GlobalAimSpeedMultiplier = 0.95;
		GlobalHipFireMultiplier = 1.0;
		GlobalPrecisionMultiplier = 1.0;
		EnableHipFireNerf = true;
		EnableWeaponGeometryDamage = true;
		GripRecoilReduction = 0.30;
		GripSwayReduction = 0.30;
		HeavyScopeAimSpeedPenalty = 0.3;
		LightScopeAimSpeedPenalty = 0.1;
		HipFireAccuracyDegradation = 0.65;
		DebugMode = false;
		
		HighCapMagazineThreshold = 30;
		
		Modifier_Buttstock_Recoil = 0.10;
		Modifier_Buttstock_Sway = 0.55;
		Modifier_PistolGrip_Recoil = 0.55;
		Modifier_PistolGrip_ADS = 1.10;
		Modifier_Foregrip_Recoil = 0.40;
		Modifier_Foregrip_ADS = 1.10;
		Modifier_Handguard_Sway = 0.70;
		Modifier_Handguard_Precision = 1.20;
		Modifier_Bipod_Sway = 0.40;
		Modifier_Bipod_ADS = 0.85;
		Modifier_Laser_HipFire = 0.50;
		Modifier_Flashlight_Sway = 1.03;
		Modifier_Flashlight_ADS = 0.96;
		Modifier_Bayonet_Sway = 1.06;
		Modifier_Bayonet_ADS = 0.94;
		Modifier_HighCapMag_ADS = 0.98;
		Modifier_HighCapMag_Sway = 1.03;
		
		InitDefaultTierEffects();
		InitDefaultAttachmentTiers();
		ApplyAdminConfig(BucaGetAdminConfig());
	}
	
	void InitDefaultTierEffects()
	{
		AttachmentTierEffects.Clear();
		
		SetTierEffect("Foregrip_T1", "Foregrip", "T1", 0.70, 0.925, 1.03, 1.05, 0.90);
		SetTierEffect("Foregrip_T2", "Foregrip", "T2", 0.40, 0.85, 1.06, 1.10, 0.80);
		SetTierEffect("Foregrip_T3", "Foregrip", "T3", 0.10, 0.775, 1.08, 1.15, 0.70);
		
		SetTierEffect("PistolGrip_T1", "Pistol Grip", "T1", 0.70, 1.00, 1.05, 1.00, 0.90);
		SetTierEffect("PistolGrip_T2", "Pistol Grip", "T2", 0.40, 0.97, 1.10, 1.02, 0.80);
		SetTierEffect("PistolGrip_T3", "Pistol Grip", "T3", 0.10, 0.94, 1.15, 1.04, 0.70);
		
		SetTierEffect("Stock_T1", "Stock", "T1", 0.70, 0.85, 1.00, 1.05, 1.00);
		SetTierEffect("Stock_T2", "Stock", "T2", 0.40, 0.70, 0.99, 1.10, 1.00);
		SetTierEffect("Stock_T3", "Stock", "T3", 0.10, 0.55, 0.98, 1.15, 1.00);
		
		SetTierEffect("Handguard_T1", "Handguard", "T1", 1.00, 0.85, 1.02, 1.10, 0.90);
		SetTierEffect("Handguard_T2", "Handguard", "T2", 0.94, 0.70, 1.04, 1.20, 0.80);
		SetTierEffect("Handguard_T3", "Handguard", "T3", 0.88, 0.55, 1.06, 1.30, 0.70);
		
		SetTierEffect("Bipod_Special", "Bipod", "Special", 0.70, 0.43, 0.86, 1.16, 1.00);
		SetTierEffect("LightOptic_T1", "Optic", "T1", 1.00, 0.985, 1.05, 1.10, 1.00);
		SetTierEffect("HeavyOptic_T2", "Optic", "T2", 1.00, 0.97, 0.95, 1.20, 1.00);
		SetTierEffect("SniperOptic_T3", "Optic", "T3", 1.00, 0.955, 0.85, 1.30, 1.00);
		SetTierEffect("Laser_Tactical", "Laser", "Tactical", 1.00, 1.00, 1.00, 1.00, 0.55);
		SetTierEffect("Flashlight_Utility", "Flashlight", "Utility", 1.00, 1.04, 0.96, 1.00, 1.00);
		SetTierEffect("Bayonet_Heavy", "Bayonet", "Heavy", 1.00, 1.08, 0.92, 1.00, 1.00);
		SetTierEffect("Muzzle_T1", "Muzzle", "T1", 0.85, 0.925, 1.00, 1.05, 0.95);
		SetTierEffect("Muzzle_T2", "Muzzle", "T2", 0.70, 0.85, 0.99, 1.10, 0.90);
		SetTierEffect("Muzzle_T3", "Muzzle", "T3", 0.55, 0.775, 0.98, 1.15, 0.85);
		SetTierEffect("Suppressor_T1", "Suppressor", "T1", 0.85, 1.00, 0.98, 1.05, 0.95);
		SetTierEffect("Suppressor_T2", "Suppressor", "T2", 0.70, 1.01, 0.96, 1.10, 0.90);
		SetTierEffect("Suppressor_T3", "Suppressor", "T3", 0.55, 1.02, 0.94, 1.15, 0.85);
		SetTierEffect("WeaponWrap_Utility", "Wrap", "Utility", 1.00, 0.925, 0.97, 1.03, 1.00);
		SetTierEffect("StandardMag_Neutral", "Magazine", "Standard", 1.00, 1.00, 1.00, 1.00, 1.00);
		SetTierEffect("HighCap_Heavy", "Magazine", "HighCap", 1.02, 1.03, 0.98, 1.00, 1.00);
		SetTierEffect("Neutral", "Neutral", "Neutral", 1.00, 1.00, 1.00, 1.00, 1.00);
	}
	
	void InitDefaultAttachmentTiers()
	{
		AttachmentTiers.Clear();

		SetAttachmentTier("22LRSuppressor", "Suppressor_T1");
		SetAttachmentTier("ACOGOptic", "HeavyOptic_T2");
		SetAttachmentTier("ACOGOptic_6x", "HeavyOptic_T2");
		SetAttachmentTier("AK_Bayonet", "Bayonet_Heavy");
		SetAttachmentTier("AK_FoldingBttstck", "Stock_T2");
		SetAttachmentTier("AK_PlasticBttstck", "Stock_T2");
		SetAttachmentTier("AK_PlasticHndgrd", "Handguard_T2");
		SetAttachmentTier("AK_RailHndgrd", "Handguard_T3");
		SetAttachmentTier("AK_Suppressor", "Suppressor_T2");
		SetAttachmentTier("AK_WoodBttstck", "Stock_T1");
		SetAttachmentTier("AK_WoodHndgrd", "Handguard_T1");
		SetAttachmentTier("AK74_Hndgrd", "Handguard_T1");
		SetAttachmentTier("AK74_WoodBttstck", "Stock_T1");
		SetAttachmentTier("AKS74U_Bttstck", "Stock_T2");
		SetAttachmentTier("ASH12Suppressor", "Suppressor_T2");
		SetAttachmentTier("Aug_Barrel", "Muzzle_T1");
		SetAttachmentTier("Bayonet", "Bayonet_Heavy");
		SetAttachmentTier("BUISOptic", "LightOptic_T1");
		SetAttachmentTier("Expansion_ANPEQ15_Base", "Laser_Tactical");
		SetAttachmentTier("Expansion_ANPEQ15_Green", "Laser_Tactical");
		SetAttachmentTier("Expansion_ANPEQ15_GreenNV", "Laser_Tactical");
		SetAttachmentTier("Expansion_ANPEQ15_IR", "Laser_Tactical");
		SetAttachmentTier("Expansion_ANPEQ15_Red", "Laser_Tactical");
		SetAttachmentTier("Expansion_Kar98_Bayonet", "Bayonet_Heavy");
		SetAttachmentTier("Expansion_M1A_RailAtt", "Handguard_T1");
		SetAttachmentTier("Expansion_MP5_RailAtt", "Handguard_T1");
		SetAttachmentTier("Expansion_PMII25Optic", "SniperOptic_T3");
		SetAttachmentTier("ExpansionDeltapointOptic", "LightOptic_T1");
		SetAttachmentTier("ExpansionEXPS3HoloOptic", "LightOptic_T1");
		SetAttachmentTier("ExpansionHAMROptic", "HeavyOptic_T2");
		SetAttachmentTier("ExpansionKar98ScopeOptic", "SniperOptic_T3");
		SetAttachmentTier("ExpansionReflexMRSOptic", "LightOptic_T1");
		SetAttachmentTier("Fal_FoldingBttstck", "Stock_T3");
		SetAttachmentTier("Fal_OeBttstck", "Stock_T2");
		SetAttachmentTier("FGRIP", "Foregrip_T1");
		SetAttachmentTier("FNP45_MRDSOptic", "LightOptic_T1");
		SetAttachmentTier("GhillieAtt_ColorBase", "WeaponWrap_Utility");
		SetAttachmentTier("Groza_Barrel_Grip", "Muzzle_T2");
		SetAttachmentTier("Groza_Barrel_Short", "Muzzle_T1");
		SetAttachmentTier("Groza_Barrel_Suppressor", "Suppressor_T2");
		SetAttachmentTier("Groza_LowerReceiver", "Handguard_T2");
		SetAttachmentTier("GrozaGL_LowerReceiver", "Handguard_T2");
		SetAttachmentTier("GrozaOptic", "HeavyOptic_T2");
		SetAttachmentTier("HandguardRIS", "Handguard_T2");
		SetAttachmentTier("HuntingOptic", "SniperOptic_T3");
		SetAttachmentTier("ImprovisedSuppressor", "Suppressor_T1");
		SetAttachmentTier("ItemSuppressor", "Suppressor_T1");
		SetAttachmentTier("KashtanOptic", "LightOptic_T1");
		SetAttachmentTier("KazuarOptic", "HeavyOptic_T2");
		SetAttachmentTier("KobraOptic", "LightOptic_T1");
		SetAttachmentTier("LongrangeOptic", "SniperOptic_T3");
		SetAttachmentTier("M249_Hndgrd", "Handguard_T1");
		SetAttachmentTier("M249_RisHndgrd", "Handguard_T2");
		SetAttachmentTier("M4_CarryHandleOptic", "LightOptic_T1");
		SetAttachmentTier("M4_CQBBttstck", "Stock_T3");
		SetAttachmentTier("M4_MOLLEHandGuard", "Handguard_T2");
		SetAttachmentTier("M4_MPBttstck", "Stock_T2");
		SetAttachmentTier("M4_MPHndgrd", "Handguard_T2");
		SetAttachmentTier("M4_OEBHandGuard", "Handguard_T1");
		SetAttachmentTier("M4_OEBttstck", "Stock_T1");
		SetAttachmentTier("M4_PlasticHndgrd", "Handguard_T1");
		SetAttachmentTier("M4_RISHndgrd", "Handguard_T2");
		SetAttachmentTier("M4_Suppressor", "Suppressor_T2");
		SetAttachmentTier("M4_T3NRDSOptic", "LightOptic_T1");
		SetAttachmentTier("M68Optic", "LightOptic_T1");
		SetAttachmentTier("M9A1_Bayonet", "Bayonet_Heavy");
		SetAttachmentTier("M9A1Bayonet", "Bayonet_Heavy");
		SetAttachmentTier("Mag_Expansion_AWM_5rnd", "StandardMag_Neutral");
		SetAttachmentTier("Mag_Expansion_G36_30Rnd", "StandardMag_Neutral");
		SetAttachmentTier("Mag_Expansion_Kedr_20Rnd", "StandardMag_Neutral");
		SetAttachmentTier("Mag_Expansion_M14_10Rnd", "StandardMag_Neutral");
		SetAttachmentTier("Mag_Expansion_M14_20Rnd", "StandardMag_Neutral");
		SetAttachmentTier("Mag_Expansion_M9_15Rnd", "StandardMag_Neutral");
		SetAttachmentTier("Mag_Expansion_MP7_40Rnd", "HighCap_Heavy");
		SetAttachmentTier("Mag_Expansion_MPX_50Rnd", "HighCap_Heavy");
		SetAttachmentTier("Mag_Expansion_Taser", "StandardMag_Neutral");
		SetAttachmentTier("Mag_Expansion_Vityaz_30Rnd", "StandardMag_Neutral");
		SetAttachmentTier("MakarovPBSuppressor", "Suppressor_T1");
		SetAttachmentTier("MK4Optic_Black", "HeavyOptic_T2");
		SetAttachmentTier("MK4Optic_ColorBase", "HeavyOptic_T2");
		SetAttachmentTier("MK4Optic_Green", "HeavyOptic_T2");
		SetAttachmentTier("MK4Optic_Tan", "HeavyOptic_T2");
		SetAttachmentTier("Mosin_Bayonet", "Bayonet_Heavy");
		SetAttachmentTier("Mosin_Compensator", "Muzzle_T1");
		SetAttachmentTier("MP5_Compensator", "Muzzle_T1");
		SetAttachmentTier("MP5_PlasticHndgrd", "Handguard_T1");
		SetAttachmentTier("MP5_RailHndgrd", "Handguard_T2");
		SetAttachmentTier("MP5k_StockBttstck", "Stock_T2");
		SetAttachmentTier("MP7A2Suppressor", "Suppressor_T2");
		SetAttachmentTier("PistolLaserPointer", "Laser_Tactical");
		SetAttachmentTier("PistolOptic", "LightOptic_T1");
		SetAttachmentTier("PistolSuppressor", "Suppressor_T2");
		SetAttachmentTier("PP19_Bttstck", "Stock_T2");
		SetAttachmentTier("PSO11Optic", "HeavyOptic_T2");
		SetAttachmentTier("PSO1Optic", "HeavyOptic_T2");
		SetAttachmentTier("PSO6Optic", "HeavyOptic_T2");
		SetAttachmentTier("PUScopeOptic", "HeavyOptic_T2");
		SetAttachmentTier("Red9Bttstck", "Stock_T1");
		SetAttachmentTier("ReflexOptic", "LightOptic_T1");
		SetAttachmentTier("Saiga_Bttstck", "Stock_T2");
		SetAttachmentTier("SKS_Bayonet", "Bayonet_Heavy");
		SetAttachmentTier("SportingOptic", "LightOptic_T1");
		SetAttachmentTier("StarlightOptic", "HeavyOptic_T2");
		SetAttachmentTier("Suppressor9A91", "Suppressor_T2");
		SetAttachmentTier("TLRLight", "Flashlight_Utility");
		SetAttachmentTier("UniversalLight", "Flashlight_Utility");
		SetAttachmentTier("weaponBayonet", "Bayonet_Heavy");
		SetAttachmentTier("weaponFlashlight", "Flashlight_Utility");
		SetAttachmentTier("weaponFlashlightRail", "Flashlight_Utility");
		SetAttachmentTier("weaponGrip", "PistolGrip_T1");
		SetAttachmentTier("weaponGripAK", "PistolGrip_T2");
		SetAttachmentTier("weaponGripCQR", "Foregrip_T2");
		SetAttachmentTier("weaponGripKAAR", "Foregrip_T3");
		SetAttachmentTier("weaponLaser", "Laser_Tactical");
		SetAttachmentTier("weaponLaserPointer", "Laser_Tactical");
		SetAttachmentTier("weaponPistolGrip", "PistolGrip_T2");
		SetAttachmentTier("BC_30RndFalMagazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_338_Suppressor", "Suppressor_T2");
		SetAttachmentTier("BC_408_Suppressor_1", "Suppressor_T3");
		SetAttachmentTier("BC_408_Suppressor_1_nocover", "Suppressor_T3");
		SetAttachmentTier("BC_408_Suppressor_2", "Suppressor_T3");
		SetAttachmentTier("BC_408_Suppressor_2_Black", "Suppressor_T3");
		SetAttachmentTier("BC_50BMGDeagle_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_50Cal_Suppressor", "Suppressor_T3");
		SetAttachmentTier("BC_50Cal_Suppressor_2", "Suppressor_T3");
		SetAttachmentTier("BC_50Cal_Suppressor_3", "Suppressor_T3");
		SetAttachmentTier("BC_50Rd308_Magazine", "HighCap_Heavy");
		SetAttachmentTier("BC_5Rnd_338_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_8Rnd_338_Extended_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_A2CHEY_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_A2CHEY_Scope", "SniperOptic_T3");
		SetAttachmentTier("BC_A2CHEY_Scope_Black", "SniperOptic_T3");
		SetAttachmentTier("BC_A2CHEY_Suppressor", "Suppressor_T3");
		SetAttachmentTier("BC_A2CHEY_Suppressor_Black", "Suppressor_T3");
		SetAttachmentTier("BC_ACR17S_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_ANZIO_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_AR15Beowulf_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_ARS_Suppressor", "Suppressor_T2");
		SetAttachmentTier("BC_ARS12_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_AS50_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_ASH12_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_AWP_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_AX50_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_BarrettM107A1_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_BarrettM107A1_Suppressor", "Suppressor_T2");
		SetAttachmentTier("BC_BarrettM82_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_Bipod_AtlasBipod", "Bipod_Special");
		SetAttachmentTier("BC_Bipod_AtlasV8_Black", "Bipod_Special");
		SetAttachmentTier("BC_Bipod_FRDS_Black", "Bipod_Special");
		SetAttachmentTier("BC_Bipod_MG338_Black", "Bipod_Special");
		SetAttachmentTier("BC_Bipod_MG338_Tan", "Bipod_Special");
		SetAttachmentTier("BC_Bipod_SLSG_Black", "Bipod_Special");
		SetAttachmentTier("BC_Bttstck_AMB17_Buttstock", "Stock_T2");
		SetAttachmentTier("BC_Bttstck_ASVAL_Buttstock", "Stock_T2");
		SetAttachmentTier("BC_Bttstck_ASValStockAdapter", "Stock_T2");
		SetAttachmentTier("BC_Bttstck_FNFAL_Buttstock_Black", "Stock_T2");
		SetAttachmentTier("BC_Bttstck_G36_Buttstock_Adapter_Black", "Stock_T2");
		SetAttachmentTier("BC_Bttstck_G36_KV_Buttstock_Black", "Stock_T2");
		SetAttachmentTier("BC_Bttstck_G36_Polymer_Buttstock_Black", "Stock_T2");
		SetAttachmentTier("BC_Bttstck_GEVAR_Buttstock_Black", "Stock_T2");
		SetAttachmentTier("BC_Bttstck_GEVAR_Buttstock_Tan", "Stock_T2");
		SetAttachmentTier("BC_Bttstck_MagpulPRSGEN3_Buttstock_Black", "Stock_T2");
		SetAttachmentTier("BC_Bttstck_MagpulPRSGEN3_Buttstock_Tan", "Stock_T2");
		SetAttachmentTier("BC_Bttstck_MCX_Buttstock_Adapter_Black", "Stock_T2");
		SetAttachmentTier("BC_Bttstck_MCX_Folding_Buttstock_Black", "Stock_T2");
		SetAttachmentTier("BC_Bttstck_SA58_Buttstock_Black", "Stock_T2");
		SetAttachmentTier("BC_CDX50_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_Cordura_Suppressor", "Suppressor_T2");
		SetAttachmentTier("BC_Cordura_Suppressor_Black", "Suppressor_T2");
		SetAttachmentTier("BC_CZScorpion_Magazine", "HighCap_Heavy");
		SetAttachmentTier("BC_CZTSR_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_Delta_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_DesertTechHTI_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_DesertTechSRSA2_5Rnd_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_DesertTechSRSA2_8Rnd_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_DesertTechSRSA2_Suppressor", "Suppressor_T2");
		SetAttachmentTier("BC_DSR_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_DVL_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_FNEVOLYS_Magazine", "HighCap_Heavy");
		SetAttachmentTier("BC_FNFiveSeven_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_FNP90_Magazine", "HighCap_Heavy");
		SetAttachmentTier("BC_ForeGrip_B25U_Black", "Foregrip_T2");
		SetAttachmentTier("BC_ForeGrip_Cobra_Black", "Foregrip_T2");
		SetAttachmentTier("BC_ForeGrip_Hera_Arms_CQR_Black", "Foregrip_T3");
		SetAttachmentTier("BC_ForeGrip_Skeletonized_Black", "Foregrip_T2");
		SetAttachmentTier("BC_ForeGrip_STARKSE5_Express_Black", "Foregrip_T2");
		SetAttachmentTier("BC_ForeGrip_STARKSE5_Express_FDE", "Foregrip_T2");
		SetAttachmentTier("BC_ForeGrip_VTAC_UVG_Black", "Foregrip_T2");
		SetAttachmentTier("BC_ForeGrip_ZenitRK0_Black", "Foregrip_T3");
		SetAttachmentTier("BC_ForeGrip_ZenitRK1_Black", "Foregrip_T3");
		SetAttachmentTier("BC_ForeGrip_ZenitRK2_Black", "Foregrip_T3");
		SetAttachmentTier("BC_ForeGrip_ZenitRK4_Black", "Foregrip_T3");
		SetAttachmentTier("BC_ForeGrip_ZenitRK5_Black", "Foregrip_T3");
		SetAttachmentTier("BC_ForeGrip_ZenitRK6_Black", "Foregrip_T3");
		SetAttachmentTier("BC_G36_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_GEVAR_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_GEVAR338_Suppressor", "Suppressor_T2");
		SetAttachmentTier("BC_GM6Lynx_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_HK417_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_HKG28_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_HKPSG1_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_DustCover_FNFAL_DustCover", "LightOptic_T1");
		SetAttachmentTier("BC_DustCover_RPK16_DustCover", "LightOptic_T1");
		SetAttachmentTier("BC_Hndgrd_BC_FNFAL_Tactical_Handguard_Black", "Handguard_T2");
		SetAttachmentTier("BC_Hndgrd_BC_FNFAL_Wooden_Handguard", "Handguard_T2");
		SetAttachmentTier("BC_Hndgrd_GEVAR_Black", "Handguard_T2");
		SetAttachmentTier("BC_Hndgrd_GEVAR_Tan", "Handguard_T2");
		SetAttachmentTier("BC_Hndgrd_RPK16_Handguard_Black", "Handguard_T2");
		SetAttachmentTier("BC_Hndgrd_SA58_Black", "Handguard_T2");
		SetAttachmentTier("BC_HS50M1_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_HT76_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_JK_Armament_155_GOAT_556_Suppressor_Black", "Suppressor_T2");
		SetAttachmentTier("BC_K14_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_KAC_PRS_Universal_Suppressor_Black", "Suppressor_T2");
		SetAttachmentTier("BC_KORD_Magazine", "HighCap_Heavy");
		SetAttachmentTier("BC_KSVK_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_LightDevice_NcSTAR_Laser", "Laser_Tactical");
		SetAttachmentTier("BC_M100_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_M1000X_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_M110_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_M1A_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_M200_M300_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_M2010_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_M240_Magazine", "HighCap_Heavy");
		SetAttachmentTier("BC_M249_Magazine", "HighCap_Heavy");
		SetAttachmentTier("BC_M300T_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_M60_Magazine", "HighCap_Heavy");
		SetAttachmentTier("BC_M98B_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_MCXSPEAR_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_MCXVIRTUS_300BO_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_MG338_Magazine", "HighCap_Heavy");
		SetAttachmentTier("BC_MG338_Suppressor_Black", "Suppressor_T2");
		SetAttachmentTier("BC_MG338_Suppressor_Tan", "Suppressor_T2");
		SetAttachmentTier("BC_MK18Mjolnir_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_MP7A1_40Rd_Magazine", "HighCap_Heavy");
		SetAttachmentTier("BC_MP7A1_60Rd_Magazine", "HighCap_Heavy");
		SetAttachmentTier("BC_NTW_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_OSV96_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_PBS4_Suppressor", "Suppressor_T2");
		SetAttachmentTier("BC_PistolGrip_Aeroknox_Orion_Black", "PistolGrip_T2");
		SetAttachmentTier("BC_PistolGrip_AR15_ColtA2_Black", "PistolGrip_T2");
		SetAttachmentTier("BC_PistolGrip_AR15_F1_Firearms_PC2_Skeletonized", "PistolGrip_T2");
		SetAttachmentTier("BC_PistolGrip_AR15_HeraArms_HG15_Black", "PistolGrip_T2");
		SetAttachmentTier("BC_PistolGrip_AR15_HK_Ergo_PSG1_Style_Black", "PistolGrip_T2");
		SetAttachmentTier("BC_PistolGrip_AR15_Stark_AR_Black", "PistolGrip_T2");
		SetAttachmentTier("BC_PistolGrip_AR15_Tactical_DLG123_Black", "PistolGrip_T2");
		SetAttachmentTier("BC_PistolGrip_AR15_Tactical_Dynamics_Hexgrid_Black", "PistolGrip_T2");
		SetAttachmentTier("BC_PistolGrip_Tactical_Dynamics_Skeletonized_Black", "PistolGrip_T2");
		SetAttachmentTier("BC_Pistolgrips", "PistolGrip_T2");
		SetAttachmentTier("BC_PKM_Magazine", "HighCap_Heavy");
		SetAttachmentTier("BC_PKP_Magazine", "HighCap_Heavy");
		SetAttachmentTier("BC_PMAG_SR25_RSASS_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_Revolver50_Cylinder", "StandardMag_Neutral");
		SetAttachmentTier("BC_Revolver50_Ejector", "StandardMag_Neutral");
		SetAttachmentTier("BC_Rogue_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_Rsh12_Cylinder", "StandardMag_Neutral");
		SetAttachmentTier("BC_SCARH_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_Scout_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_SigMPX_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_SNIPEX_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_SnowOwl_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_STANAG_100Rnd_Magazine", "HighCap_Heavy");
		SetAttachmentTier("BC_SV98_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_TAC21_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_TAC95_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_VictrixCorvoCS_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_VictrixCorvoCS_Suppressor", "Suppressor_T2");
		SetAttachmentTier("BC_VSK94_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_VSK94_Suppressor", "Suppressor_T2");
		SetAttachmentTier("BC_VSSK_Magazine", "StandardMag_Neutral");
		SetAttachmentTier("BC_Wrapped_Suppressor", "Suppressor_T3");
		SetAttachmentTier("BC_Zafir_Magazine", "HighCap_Heavy");
	}
	
	void SetAttachmentTier(string className, string tierKey)
	{
		if (!AttachmentTiers) AttachmentTiers = new map<string, string>;
		AttachmentTiers.Set(className, tierKey);
	}
	
	void SetTierEffect(string key, string category, string tier, float recoil, float sway, float ads, float precision, float hipFire)
	{
		if (!AttachmentTierEffects) AttachmentTierEffects = new map<string, ref BucaTierEffect>;
		AttachmentTierEffects.Set(key, new BucaTierEffect(category, tier, recoil, sway, ads, precision, hipFire));
	}
	
	string GetAttachmentTier(string className, string fallbackTier = "Neutral")
	{
		if (AttachmentTiers && AttachmentTiers.Contains(className))
		{
			return AttachmentTiers.Get(className);
		}
		
		return fallbackTier;
	}
	
	BucaTierEffect GetTierEffect(string tierKey)
	{
		if (AttachmentTierEffects && AttachmentTierEffects.Contains(tierKey))
		{
			return AttachmentTierEffects.Get(tierKey);
		}
		
		if (AttachmentTierEffects && AttachmentTierEffects.Contains("Neutral"))
		{
			return AttachmentTierEffects.Get("Neutral");
		}
		
		return new BucaTierEffect();
	}
	
	void ResetToDefaults()
	{
		ApplyDefaultValues();
		Print("[Buca Gunplay] Config reset to defaults plus admin JSON");
	}
	
	void ApplyAdminConfig(BucaGunplayAdminConfig adminConfig)
	{
		if (!adminConfig)
		{
			return;
		}
		
		adminConfig.EnsureDefaults();
		GlobalRecoilMultiplier = adminConfig.GlobalRecoilMultiplier;
		GlobalSwayMultiplier = adminConfig.GlobalSwayMultiplier;
		GlobalAimSpeedMultiplier = adminConfig.GlobalAimSpeedMultiplier;
		GlobalHipFireMultiplier = adminConfig.GlobalHipFireMultiplier;
		GlobalPrecisionMultiplier = adminConfig.GlobalPrecisionMultiplier;
		EnableHipFireNerf = adminConfig.EnableHipFireNerf;
		EnableWeaponGeometryDamage = adminConfig.EnableWeaponGeometryDamage;
		DebugMode = adminConfig.DebugMode;
		HighCapMagazineThreshold = adminConfig.HighCapMagazineThreshold;
		
		array<ref BucaAttachmentStatOverride> customStatOverrides = new array<ref BucaAttachmentStatOverride>;
		foreach (BucaAttachmentStatOverride statOverride : adminConfig.AttachmentStatOverrides)
		{
			if (statOverride && !IsDefaultAttachmentStatOverride(statOverride))
			{
				customStatOverrides.Insert(statOverride);
			}
		}
		
		foreach (BucaAttachmentTierOverride tierAssignment : adminConfig.AttachmentTierOverrides)
		{
			if (tierAssignment && tierAssignment.ClassName != "" && tierAssignment.TierKey != "")
			{
				SetAttachmentTier(tierAssignment.ClassName, tierAssignment.TierKey);
			}
		}
		
		foreach (BucaTierMultiplierOverride tierOverride : adminConfig.TierMultiplierOverrides)
		{
			ApplyTierMultiplierOverride(tierOverride);
		}
		
		foreach (BucaAttachmentStatOverride customStatOverride : customStatOverrides)
		{
			ApplyAttachmentStatOverride(customStatOverride);
		}
	}
	
	bool IsDefaultAttachmentStatOverride(BucaAttachmentStatOverride statOverride)
	{
		if (!statOverride || statOverride.ClassName == "")
		{
			return false;
		}
		
		if (!AttachmentTiers || !AttachmentTiers.Contains(statOverride.ClassName))
		{
			return false;
		}
		
		string tierKey = AttachmentTiers.Get(statOverride.ClassName);
		if (!AttachmentTierEffects || !AttachmentTierEffects.Contains(tierKey))
		{
			return false;
		}
		
		BucaTierEffect effect = AttachmentTierEffects.Get(tierKey);
		if (!effect)
		{
			return false;
		}
		
		return statOverride.Category == effect.Category && statOverride.Tier == effect.Tier && FloatClose(statOverride.Recoil, effect.Recoil) && FloatClose(statOverride.Sway, effect.Sway) && FloatClose(statOverride.ADS, effect.ADS) && FloatClose(statOverride.Precision, effect.Precision) && FloatClose(statOverride.HipFire, effect.HipFire);
	}
	
	bool FloatClose(float a, float b)
	{
		float diff = a - b;
		if (diff < 0.0)
		{
			diff = -diff;
		}
		
		return diff < 0.0001;
	}
	
	void ApplyTierMultiplierOverride(BucaTierMultiplierOverride tierOverride)
	{
		if (!tierOverride || tierOverride.TierKey == "")
		{
			return;
		}
		
		if (!AttachmentTierEffects || !AttachmentTierEffects.Contains(tierOverride.TierKey))
		{
			return;
		}
		
		BucaTierEffect effect = AttachmentTierEffects.Get(tierOverride.TierKey);
		if (!effect)
		{
			return;
		}
		
		effect.Recoil *= tierOverride.Recoil;
		effect.Sway *= tierOverride.Sway;
		effect.ADS *= tierOverride.ADS;
		effect.Precision *= tierOverride.Precision;
		effect.HipFire *= tierOverride.HipFire;
	}
	
	void ApplyAttachmentStatOverride(BucaAttachmentStatOverride statOverride)
	{
		if (!statOverride || statOverride.ClassName == "")
		{
			return;
		}
		
		string tierKey = "Admin_" + statOverride.ClassName;
		SetTierEffect(tierKey, statOverride.Category, statOverride.Tier, statOverride.Recoil, statOverride.Sway, statOverride.ADS, statOverride.Precision, statOverride.HipFire);
		SetAttachmentTier(statOverride.ClassName, tierKey);
	}
}



