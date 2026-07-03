modded class MissionServer extends MissionBase
{
	override void OnInit()
	{
		super.OnInit();
		BucaGetAdminConfig();
		GetRPCManager().AddRPC("BucaGunplayAdmin", "RPCBucaGunplayAdminSettings", this, SingeplayerExecutionType.Both);
	}
	
	void RPCBucaGunplayAdminSettings(CallType type, ParamsReadContext ctx, PlayerIdentity sender, Object target)
	{
		PlayerIdentity requestedBy = PlayerIdentity.Cast(sender);
		if (!requestedBy)
		{
			return;
		}
		
		GetRPCManager().SendRPC("BucaGunplayAdmin", "RPCBucaGunplayAdminSettings", new Param1<BucaGunplayAdminConfig>(BucaGetAdminConfig()), true, requestedBy);
	}
}

modded class MissionGameplay extends MissionBase
{
	void MissionGameplay()
	{
		GetRPCManager().AddRPC("BucaGunplayAdmin", "RPCBucaGunplayAdminSettings", this, SingeplayerExecutionType.Both);
	}
	
	override void OnMissionStart()
	{
		super.OnMissionStart();
		GetRPCManager().SendRPC("BucaGunplayAdmin", "RPCBucaGunplayAdminSettings", new Param1<BucaGunplayAdminConfig>(NULL), true, NULL);
	}
	
	void RPCBucaGunplayAdminSettings(CallType type, ParamsReadContext ctx, PlayerIdentity sender, Object target)
	{
		Param1<BucaGunplayAdminConfig> data;
		if (!ctx.Read(data))
		{
			return;
		}
		
		BucaSetAdminConfig(data.param1);
		Print("[Buca Gunplay] Admin settings received from server");
	}
}
