class BucaGUINetworkManager
{
	protected static ref BucaGUINetworkManager m_Instance;
	
	protected bool m_IsClientSideOnly;
	protected int m_LastStatUpdateFrame;
	protected int m_LocalFrameCounter;
	protected const int MIN_UPDATE_FRAMES = 10;
	
	static BucaGUINetworkManager GetInstance()
	{
		if (!m_Instance)
		{
			m_Instance = new BucaGUINetworkManager();
			m_Instance.Init();
		}
		return m_Instance;
	}
	
	void BucaGUINetworkManager()
	{
	}
	
	void Init()
	{
		m_IsClientSideOnly = GetGame().IsClient();
		m_LastStatUpdateFrame = 0;
		m_LocalFrameCounter = 0;
		
		Print("[Buca Gunplay] GUI Network Manager initialized");
		Print("[Buca Gunplay] Client-side only calculations: " + m_IsClientSideOnly);
	}
	
	bool ShouldUpdateGUI()
	{
		m_LocalFrameCounter++;
		int currentFrame = m_LocalFrameCounter;
		
		if (currentFrame - m_LastStatUpdateFrame < MIN_UPDATE_FRAMES)
		{
			return false;
		}
		
		m_LastStatUpdateFrame = currentFrame;
		return true;
	}
	
	void ForceGUIUpdate()
	{
		m_LastStatUpdateFrame = 0;
		m_LocalFrameCounter = 0;
	}
	
	bool IsClientSideOnly()
	{
		return m_IsClientSideOnly;
	}
	
	void LogGUICalculation(string context)
	{
		BucaGunplayConfig config = BucaGunplayConfig.GetInstance();
		
		if (!config.DebugMode) return;
		
		if (m_IsClientSideOnly)
		{
			Print("[Buca Gunplay] [CLIENT] GUI Update: " + context);
		}
		else
		{
			Print("[Buca Gunplay] [SERVER] GUI Update: " + context);
		}
	}
}
