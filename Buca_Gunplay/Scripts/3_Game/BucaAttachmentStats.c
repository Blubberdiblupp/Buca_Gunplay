class BucaAttachmentStats
{
	protected static ref map<string, string> m_SlotTierFallbacks;
	
	static BucaTierEffect GetEffect(EntityAI item)
	{
		string tierKey = GetTierKey(item);
		if (tierKey == "")
		{
			return null;
		}
		
		return BucaGunplayConfig.GetInstance().GetTierEffect(tierKey);
	}
	
	static BucaTierEffect GetEffectByType(string itemType)
	{
		string tierKey = GetTierKeyByType(itemType);
		if (tierKey == "")
		{
			return null;
		}
		
		return BucaGunplayConfig.GetInstance().GetTierEffect(tierKey);
	}
	
	static string GetTierKey(EntityAI item)
	{
		if (!item)
		{
			return "";
		}
		
		BucaGunplayConfig config = BucaGunplayConfig.GetInstance();
		if (!config)
		{
			return "";
		}
		
		string tierKey = config.GetAttachmentTier(item.GetType(), "");
		if (tierKey != "")
		{
			return tierKey;
		}
		
		int magCount = GetGame().ConfigGetInt("CfgMagazines " + item.GetType() + " count");
		if (magCount > config.HighCapMagazineThreshold)
		{
			return "HighCap_Heavy";
		}
		
		if (magCount > 0)
		{
			return "StandardMag_Neutral";
		}
		
		return GetTierKeyFromInventorySlot(item);
	}
	
	static string GetTierKeyByType(string itemType)
	{
		if (itemType == "")
		{
			return "";
		}
		
		BucaGunplayConfig config = BucaGunplayConfig.GetInstance();
		if (!config)
		{
			return "";
		}
		
		string tierKey = config.GetAttachmentTier(itemType, "");
		if (tierKey != "")
		{
			return tierKey;
		}
		
		int magCount = GetGame().ConfigGetInt("CfgMagazines " + itemType + " count");
		if (magCount > config.HighCapMagazineThreshold)
		{
			return "HighCap_Heavy";
		}
		
		if (magCount > 0)
		{
			return "StandardMag_Neutral";
		}
		
		return GetTierKeyFromInventorySlotByType(itemType);
	}
	
	static string GetTierKeyFromInventorySlot(EntityAI item)
	{
		if (!item)
		{
			return "";
		}
		
		EnsureSlotTierFallbacks();
		
		TStringArray slots = new TStringArray;
		item.ConfigGetTextArray("inventorySlot", slots);
		
		foreach (string slot : slots)
		{
			string tierKey = ResolveTierFromSlot(slot);
			if (tierKey != "")
			{
				return tierKey;
			}
		}
		
		string singleSlot = item.ConfigGetString("inventorySlot");
		return ResolveTierFromSlot(singleSlot);
	}
	
	static string GetTierKeyFromInventorySlotByType(string itemType)
	{
		if (itemType == "")
		{
			return "";
		}
		
		EnsureSlotTierFallbacks();
		
		TStringArray slots = new TStringArray;
		GetGame().ConfigGetTextArray("CfgVehicles " + itemType + " inventorySlot", slots);
		
		foreach (string slot : slots)
		{
			string tierKey = ResolveTierFromSlot(slot);
			if (tierKey != "")
			{
				return tierKey;
			}
		}
		
		string singleSlot;
		GetGame().ConfigGetText("CfgVehicles " + itemType + " inventorySlot", singleSlot);
		return ResolveTierFromSlot(singleSlot);
	}
	
	static string ResolveTierFromSlot(string slotName)
	{
		if (slotName == "")
		{
			return "";
		}
		
		EnsureSlotTierFallbacks();
		
		if (m_SlotTierFallbacks.Contains(slotName))
		{
			return m_SlotTierFallbacks.Get(slotName);
		}
		
		return "";
	}
	
	static string BuildTooltipText(EntityAI item, string tooltip)
	{
		string statsText = BuildStatsText(item);
		if (statsText == "")
		{
			return tooltip;
		}
		
		if (tooltip == "")
		{
			return statsText;
		}
		
		return tooltip + "\n\n" + statsText;
	}
	
	static string BuildStatsText(EntityAI item)
	{
		BucaTierEffect effect = GetEffect(item);
		if (!effect)
		{
			return "";
		}
		
		string text = "Buca Gunplay\n";
		text += "Tier: " + effect.GetLabel() + "\n";
		text += "Recoil: " + FormatDelta(effect.Recoil) + "\n";
		text += "Sway: " + FormatDelta(effect.Sway) + "\n";
		text += "ADS: " + FormatDelta(effect.ADS) + "\n";
		text += "Precision: " + FormatDelta(effect.Precision) + "\n";
		text += "HipFire: " + FormatDelta(effect.HipFire);
		
		return text;
	}
	
	static string FormatDelta(float multiplier)
	{
		if (Math.AbsFloat(multiplier - 1.0) < 0.001)
		{
			return "0%";
		}
		
		int rounded = Math.Round((multiplier - 1.0) * 100.0);
		if (rounded > 0)
		{
			return string.Format("+%1%%", rounded);
		}
		
		return string.Format("%1%%", rounded);
	}
	
	static int GetDeltaColor(float multiplier, bool higherIsBetter)
	{
		if (Math.AbsFloat(multiplier - 1.0) < 0.001)
		{
			return 0xFFFFFFFF;
		}
		
		bool improved;
		if (higherIsBetter)
		{
			improved = multiplier > 1.0;
		}
		else
		{
			improved = multiplier < 1.0;
		}
		
		if (improved)
		{
			return 0xFF22DD66;
		}
		
		return 0xFFFF5555;
	}
	
	protected static void EnsureSlotTierFallbacks()
	{
		if (m_SlotTierFallbacks)
		{
			return;
		}

		m_SlotTierFallbacks = new map<string, string>;

		AddSlotTier("22LRSuppressor", "Suppressor_T1");
		AddSlotTier("ASH12Suppressor", "Suppressor_T2");
		AddSlotTier("DMRHndgrd", "Handguard_T3");
		AddSlotTier("Expansion_M1AScopeRail", "Handguard_T1");
		AddSlotTier("Expansion_MP5ScopeRail", "Handguard_T1");
		AddSlotTier("ExpansionKar98Optics", "SniperOptic_T3");
		AddSlotTier("ExpansionSniperOptics", "SniperOptic_T3");
		AddSlotTier("expansionWeaponBayonetKar", "Bayonet_Heavy");
		AddSlotTier("FGRIP", "Foregrip_T1");
		AddSlotTier("G3Optic", "HeavyOptic_T2");
		AddSlotTier("helmetFlashlight", "Flashlight_Utility");
		AddSlotTier("Knife", "Bayonet_Heavy");
		AddSlotTier("magazine", "StandardMag_Neutral");
		AddSlotTier("Mass308Suppressor", "Suppressor_T3");
		AddSlotTier("MossbergForearm", "Handguard_T1");
		AddSlotTier("MossbergOpticMount", "LightOptic_T1");
		AddSlotTier("MossbergStock", "Stock_T1");
		AddSlotTier("MP153Forearm", "Handguard_T1");
		AddSlotTier("pistolFlashlight", "Flashlight_Utility");
		AddSlotTier("PistolLaserPointer", "Laser_Tactical");
		AddSlotTier("pistolMuzzle", "Suppressor_T1");
		AddSlotTier("pistolOptics", "LightOptic_T1");
		AddSlotTier("suppresosrsr25", "Suppressor_T3");
		AddSlotTier("suppressorImpro", "Suppressor_T1");
		AddSlotTier("SVT40_Optic", "HeavyOptic_T2");
		AddSlotTier("weaponAKPistolGrip", "PistolGrip_T2");
		AddSlotTier("weaponBayonet", "Bayonet_Heavy");
		AddSlotTier("weaponBayonetAK", "Bayonet_Heavy");
		AddSlotTier("weaponBayonetSKS", "Bayonet_Heavy");
		AddSlotTier("weaponBipod", "Bipod_Special");
		AddSlotTier("weaponButtstock", "Stock_T1");
		AddSlotTier("weaponButtstockADAR", "Stock_T2");
		AddSlotTier("weaponButtstockAK", "Stock_T2");
		AddSlotTier("weaponButtstockCQR", "Stock_T3");
		AddSlotTier("weaponButtstockFal", "Stock_T3");
		AddSlotTier("weaponButtstockG36", "Stock_T2");
		AddSlotTier("weaponButtstockHoney", "Stock_T2");
		AddSlotTier("weaponButtstockM4", "Stock_T2");
		AddSlotTier("weaponButtstockMPXMCX", "Stock_T2");
		AddSlotTier("weaponevobuttstock", "Stock_T2");
		AddSlotTier("weaponevopistolgrip", "PistolGrip_T2");
		AddSlotTier("weaponFALOpticMount", "LightOptic_T1");
		AddSlotTier("weaponFALPistolGrip", "PistolGrip_T2");
		AddSlotTier("weaponFlashlight", "Flashlight_Utility");
		AddSlotTier("weaponFlashlightRail", "Flashlight_Utility");
		AddSlotTier("weaponForearmMP5", "Handguard_T1");
		AddSlotTier("weaponForearmMP5k", "Handguard_T1");
		AddSlotTier("weaponForegrip", "Foregrip_T1");
		AddSlotTier("weaponGripCQR", "Foregrip_T2");
		AddSlotTier("weaponGripKAAR", "Foregrip_T3");
		AddSlotTier("weaponHandguard", "Handguard_T1");
		AddSlotTier("weaponHandguardAK", "Handguard_T2");
		AddSlotTier("weaponHandguardASVAL", "Handguard_T2");
		AddSlotTier("weaponHandguardFAL", "Handguard_T2");
		AddSlotTier("weaponHandguardHK", "Handguard_T2");
		AddSlotTier("weaponHandguardHKG28", "Handguard_T2");
		AddSlotTier("weaponHandguardM16", "Handguard_T2");
		AddSlotTier("weaponHandguardM4", "Handguard_T2");
		AddSlotTier("weaponHandguardPK", "Handguard_T2");
		AddSlotTier("weaponHGAdarNA", "Handguard_T1");
		AddSlotTier("weaponLaser", "Laser_Tactical");
		AddSlotTier("weaponLaserPointer", "Laser_Tactical");
		AddSlotTier("weaponLightLeft", "Flashlight_Utility");
		AddSlotTier("weaponLightRight", "Flashlight_Utility");
		AddSlotTier("weaponLightTop", "Flashlight_Utility");
		AddSlotTier("weaponM4PistolGrip", "PistolGrip_T2");
		AddSlotTier("weaponMagazine", "StandardMag_Neutral");
		AddSlotTier("weaponMP5Buttstock", "Stock_T2");
		AddSlotTier("weaponMP5OpticMount", "LightOptic_T1");
		AddSlotTier("weaponMuzzle", "Muzzle_T1");
		AddSlotTier("weaponMuzzle277", "Muzzle_T1");
		AddSlotTier("weaponMuzzle308", "Muzzle_T1");
		AddSlotTier("weaponMuzzle338", "Muzzle_T1");
		AddSlotTier("weaponMuzzle408", "Muzzle_T1");
		AddSlotTier("weaponMuzzle86", "Muzzle_T1");
		AddSlotTier("weaponMuzzleAK", "Muzzle_T1");
		AddSlotTier("weaponMuzzleFAL", "Muzzle_T1");
		AddSlotTier("weaponMuzzleM4", "Muzzle_T1");
		AddSlotTier("weaponMuzzleMosin", "Muzzle_T1");
		AddSlotTier("weaponMuzzleMP5", "Muzzle_T1");
		AddSlotTier("weaponMuzzleShotgun", "Muzzle_T1");
		AddSlotTier("weaponMuzzleSKS", "Muzzle_T1");
		AddSlotTier("weaponOpticMount", "LightOptic_T1");
		AddSlotTier("weaponOpticMountAK", "LightOptic_T1");
		AddSlotTier("weaponOpticMountM16", "LightOptic_T1");
		AddSlotTier("weaponOptics", "LightOptic_T1");
		AddSlotTier("weaponOpticsAK", "LightOptic_T1");
		AddSlotTier("weaponOpticsCrossbow", "LightOptic_T1");
		AddSlotTier("weaponOpticsHunting", "SniperOptic_T3");
		AddSlotTier("weaponOpticsMosin", "SniperOptic_T3");
		AddSlotTier("weaponOpticsSniper", "SniperOptic_T3");
		AddSlotTier("weaponPKButtstock", "Stock_T2");
		AddSlotTier("weaponPKOpticMount", "LightOptic_T1");
		AddSlotTier("weaponScarButtstock", "Stock_T2");
		AddSlotTier("weaponSKSOpticMount", "LightOptic_T1");
		AddSlotTier("weaponSpas12Buttstock", "Stock_T2");
		AddSlotTier("weaponSuppressorHoney", "Suppressor_T2");
		AddSlotTier("weaponTubeStockAdapterAK", "Stock_T2");
		AddSlotTier("weaponTubeStockAdapterASVAL", "Stock_T2");
		AddSlotTier("weaponTubeStockAdapterScar", "Stock_T2");
		AddSlotTier("weaponTubeStockAdapterSVD", "Stock_T2");
		AddSlotTier("weaponTubeStockAdapterVector", "Stock_T2");
		AddSlotTier("weaponump45buttstock", "Stock_T2");
		AddSlotTier("weaponVectorButtstock", "Stock_T2");
		AddSlotTier("weaponWrap", "WeaponWrap_Utility");
		AddSlotTier("BC_ForeGrips", "Foregrip_T2");
		AddSlotTier("BC_Bipods", "Bipod_Special");
		AddSlotTier("BC_MG338_Bipod", "Bipod_Special");
		AddSlotTier("BC_PistolGrips", "PistolGrip_T2");
		AddSlotTier("BC_MCX_Buttstock", "Stock_T2");
		AddSlotTier("BC_ASVAL_Buttstock", "Stock_T2");
		AddSlotTier("BC_HKG36_Buttstock", "Stock_T2");
		AddSlotTier("BC_Gevar_Buttstock", "Stock_T2");
		AddSlotTier("BC_FNFAL_Handguard", "Handguard_T2");
		AddSlotTier("BC_GEVAR_Handguard", "Handguard_T2");
		AddSlotTier("BC_RPK16_Handguard", "Handguard_T2");
		AddSlotTier("BC_SA58_Handguard", "Handguard_T2");
		AddSlotTier("BC_FNFAL_DustCover", "LightOptic_T1");
		AddSlotTier("BC_RPK16_DustCover", "LightOptic_T1");
		AddSlotTier("BC_338_Suppressor", "Suppressor_T3");
		AddSlotTier("BC_50Cal_Suppressor", "Suppressor_T3");
		AddSlotTier("408_Suppressor", "Suppressor_T3");
		AddSlotTier("A2CHEY_Suppressor", "Suppressor_T3");
		AddSlotTier("ARS_Suppressor", "Suppressor_T2");
		AddSlotTier("Wrapped_Suppressor", "Suppressor_T2");
	}
	
	protected static void AddSlotTier(string slotName, string tierKey)
	{
		m_SlotTierFallbacks.Set(slotName, tierKey);
	}
}



