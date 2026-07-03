modded class Weapon_Base
{
	protected ref BucaWeaponStatsManager m_BucaStatsManager;
	protected bool m_BucaStatsDirty = true;
	
	protected bool m_BucaWasInIronsights;
	protected int m_BucaLastZeroing;
	protected float m_BucaLastZoomLevel;
	
	void Weapon_Base()
	{
		m_BucaStatsManager = new BucaWeaponStatsManager();
		m_BucaWasInIronsights = false;
		m_BucaLastZeroing = 0;
		m_BucaLastZoomLevel = 0;
	}
	
	void ~Weapon_Base()
	{
		if (m_BucaStatsManager)
		{
			delete m_BucaStatsManager;
		}
	}
	
	override void EEItemAttached(EntityAI item, string slot_name)
	{
		if (item)
		{
			m_BucaStatsDirty = true;
		}
		
		super.EEItemAttached(item, slot_name);
		
		if (!item) return;
		
		string itemType = item.GetType();
		
		BucaNetworkOptimizer optimizer = BucaNetworkOptimizer.GetInstance();
		
		if (!optimizer.ShouldTriggerStatRecalc(itemType, slot_name))
		{
			if (GetGame().IsServer())
			{
				BucaGunplayConfig debugConfigAttached = BucaGunplayConfig.GetInstance();
				if (debugConfigAttached.DebugMode)
				{
					Print("[Buca Gunplay] Cosmetic attachment ignored: " + itemType + " (slot: " + slot_name + ")");
				}
			}
			return;
		}
		
		if (GetGame().IsServer())
		{
			BucaGunplayConfig attachConfig = BucaGunplayConfig.GetInstance();
			if (attachConfig.DebugMode)
			{
				Print("[Buca Gunplay] Stat-affecting item attached: " + itemType + " to slot: " + slot_name);
			}
			
			BucaRecalculateStats();
		}
	}
	
	override void EEItemDetached(EntityAI item, string slot_name)
	{
		if (item)
		{
			m_BucaStatsDirty = true;
		}
		
		super.EEItemDetached(item, slot_name);
		
		if (!item) return;
		
		string itemType = item.GetType();
		
		BucaNetworkOptimizer optimizer = BucaNetworkOptimizer.GetInstance();
		
		if (!optimizer.ShouldTriggerStatRecalc(itemType, slot_name))
		{
			if (GetGame().IsServer())
			{
				BucaGunplayConfig debugConfigDetached = BucaGunplayConfig.GetInstance();
				if (debugConfigDetached.DebugMode)
				{
					Print("[Buca Gunplay] Cosmetic detachment ignored: " + itemType + " (slot: " + slot_name + ")");
				}
			}
			return;
		}
		
		if (GetGame().IsServer())
		{
			BucaGunplayConfig detachConfig = BucaGunplayConfig.GetInstance();
			if (detachConfig.DebugMode)
			{
				Print("[Buca Gunplay] Stat-affecting item detached: " + itemType + " from slot: " + slot_name);
			}
			
			BucaRecalculateStats();
		}
	}
	
	void BucaRecalculateStats()
	{
		if (!m_BucaStatsManager)
		{
			m_BucaStatsManager = new BucaWeaponStatsManager();
		}
		
		m_BucaStatsManager.CalculateStats(this);
		m_BucaStatsDirty = false;
		
		BucaGunplayConfig config = BucaGunplayConfig.GetInstance();
		
		if (config.DebugMode && m_BucaStatsManager)
		{
			Print(m_BucaStatsManager.GetStatsString());
		}
	}
	
	override RecoilBase SpawnRecoilObject()
	{
		if (BucaShouldApplyGunplay() && m_BucaStatsDirty)
		{
			BucaRecalculateStats();
		}
		
		return super.SpawnRecoilObject();
	}
	
	float GetBucaWeaponRecoilModifier()
	{
		if (!BucaShouldApplyGunplay())
		{
			return 1.0;
		}
		
		if (m_BucaStatsDirty)
		{
			BucaRecalculateStats();
		}
		
		if (m_BucaStatsManager)
		{
			return m_BucaStatsManager.GetCurrentRecoil();
		}
		
		return 1.0;
	}
	
	float GetBucaAimingSwayModifier()
	{
		if (!BucaShouldApplyGunplay())
		{
			return 1.0;
		}
		
		if (m_BucaStatsDirty)
		{
			BucaRecalculateStats();
		}
		
		if (m_BucaStatsManager)
		{
			float rawSway = m_BucaStatsManager.GetCurrentSway() / m_BucaStatsManager.GetCurrentPrecision();
			return BucaGetADSSafeSwayModifier(rawSway);
		}
		
		return 1.0;
	}
	
	float BucaGetADSSafeSwayModifier(float rawSway)
	{
		return BucaClampFloat(rawSway, 0.15, 1.0);
	}
	
	float GetBucaAimingSwaySpeedModifier()
	{
		if (!BucaShouldApplyGunplay())
		{
			return 1.0;
		}
		
		if (m_BucaStatsDirty)
		{
			BucaRecalculateStats();
		}
		
		if (m_BucaStatsManager)
		{
			float rawSway = m_BucaStatsManager.GetCurrentSway() / m_BucaStatsManager.GetCurrentPrecision();
			return BucaGetADSSafeSwaySpeedModifier(rawSway);
		}
		
		return 1.0;
	}
	
	float BucaGetADSSafeSwaySpeedModifier(float rawSway)
	{
		return BucaClampFloat(rawSway, 0.35, 1.0);
	}
	
	float BucaClampFloat(float value, float minValue, float maxValue)
	{
		if (value < minValue)
		{
			return minValue;
		}
		
		if (value > maxValue)
		{
			return maxValue;
		}
		
		return value;
	}
	
	float GetBucaOpticsDisableLookOverride()
	{
		if (!BucaShouldApplyGunplay())
		{
			return 1.0;
		}
		
		if (m_BucaStatsDirty)
		{
			BucaRecalculateStats();
		}
		
		if (m_BucaStatsManager)
		{
			return m_BucaStatsManager.GetCurrentAimSpeed();
		}
		
		return 1.0;
	}
	
	int GetBucaOpticEnterDelay()
	{
		float aimSpeed = GetBucaOpticsDisableLookOverride();
		if (aimSpeed <= 0.05)
		{
			aimSpeed = 1.0;
		}
		
		float delay = 700.0 / aimSpeed;
		if (delay < 150.0)
		{
			delay = 150.0;
		}
		
		if (delay > 1400.0)
		{
			delay = 1400.0;
		}
		
		return Math.Round(delay);
	}
	
	int GetBucaOpticEnterActionDelay()
	{
		int delay = GetBucaOpticEnterDelay() - 700;
		if (delay < 0)
		{
			return 0;
		}
		
		return delay;
	}
	
	float GetBucaHipFireSpreadModifier()
	{
		if (!BucaShouldApplyGunplay())
		{
			return 1.0;
		}
		
		if (m_BucaStatsDirty)
		{
			BucaRecalculateStats();
		}
		
		if (m_BucaStatsManager)
		{
			return m_BucaStatsManager.GetBucaHipFireSpreadModifier();
		}
		
		return 1.0;
	}
	
	bool BucaShouldApplyGunplay()
	{
		if (BucaGunplayOwnership.OwnsCommonGunplay())
		{
			return true;
		}
		
		return BucaHasWeaponPackContent();
	}
	
	bool BucaHasWeaponPackContent()
	{
		if (BucaGunplayOwnership.IsBucaClass(GetType()))
		{
			return true;
		}
		
		
		if (!GetInventory())
		{
			return false;
		}
		
		for (int i = 0; i < GetInventory().AttachmentCount(); i++)
		{
			EntityAI attachment = GetInventory().GetAttachmentFromIndex(i);
			if (attachment && BucaGunplayOwnership.IsBucaClass(attachment.GetType()))
			{
				return true;
			}
		}
		
		return false;
	}
	
	bool BucaHasGripAttached()
	{
		if (FindAttachmentBySlotName("FGRIP")) return true;
		if (FindAttachmentBySlotName("weaponGripCQR")) return true;
		if (FindAttachmentBySlotName("weaponGripKAAR")) return true;
		
		return false;
	}
	
	bool BucaHasScopeAttached()
	{
		if (FindAttachmentBySlotName("weaponOptics")) return true;
		if (FindAttachmentBySlotName("weaponOpticsHunting")) return true;
		if (FindAttachmentBySlotName("weaponOpticsSniper")) return true;
		
		return false;
	}
	
	bool BucaIsHeavyScopeAttached()
	{
		return false;
	}
	
	string GetBucaGunplayStatsDisplay()
	{
		if (m_BucaStatsDirty)
		{
			BucaRecalculateStats();
		}
		
		if (m_BucaStatsManager)
		{
			return m_BucaStatsManager.GetStatsString();
		}
		
		return "";
	}
	
}
