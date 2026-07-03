class BucaGunplayOwnership
{
	static bool IsModLoaded(string modName)
	{
		return GetGame().ConfigIsExisting("CfgPatches " + modName);
	}
	
	static bool OwnsCommonGunplay()
	{
		if (IsModLoaded("SNAFU_Gunplay")) return false;
		if (IsModLoaded("AJ_Gunplay")) return false;
		if (IsModLoaded("Mortys_Gunplay")) return false;
		if (IsModLoaded("DeltaForce_Gunplay")) return false;
		if (IsModLoaded("Vanilla_Gunplay")) return false;
		if (IsModLoaded("Expansion_Gunplay")) return false;
		
		return true;
	}
	
	static bool IsBucaClass(string className)
	{
		if (className == "") return false;
		if (className.Contains("BC_")) return true;
		
		return false;
	}
	
	static bool ShouldOwnItemType(string itemType, array<string> attachmentTypes = null)
	{
		if (IsBucaClass(itemType))
		{
			return true;
		}
		
		if (attachmentTypes)
		{
			foreach (string attachmentType : attachmentTypes)
			{
				if (IsBucaClass(attachmentType))
				{
					return true;
				}
			}
		}
		
		return OwnsCommonGunplay();
	}
}