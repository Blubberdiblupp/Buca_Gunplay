modded class InspectMenuNew
{
	protected Widget m_BucaInspectStatsDisplay;
	
	override void SetItem(EntityAI item)
	{
		super.SetItem(item);
		UpdateBucaInspectStats(item);
	}
	
	protected void UpdateBucaInspectStats(EntityAI item)
	{
		EnsureBucaInspectStatsDisplay();
		if (!m_BucaInspectStatsDisplay)
		{
			return;
		}
		
		BucaGunplayAdminConfig adminConfig = BucaGetAdminConfig();
		if (adminConfig && !adminConfig.EnableInspectStats)
		{
			m_BucaInspectStatsDisplay.Show(false);
			return;
		}
		
		BucaDisplayData displayData = BucaDisplayStats.GetDisplay(item);
		if (!displayData)
		{
			m_BucaInspectStatsDisplay.Show(false);
			return;
		}
		
		UpdateBucaInspectStatsDisplay(displayData);
		
		m_BucaInspectStatsDisplay.Show(true);
		HideCompetingBucaInspectStatsDisplay();
		GetGame().GetCallQueue(CALL_CATEGORY_GAMEPLAY).CallLater(this.HideCompetingBucaInspectStatsDisplay, 1, false);
	}
	
	protected void UpdateBucaInspectStatsDisplay(BucaDisplayData displayData)
	{
		SetBucaInspectText("tier_value", displayData.TierLabel, 0xFFFFFFFF);
		SetBucaInspectText("recoil_label", displayData.Line1Label, 0xFFAF9442);
		SetBucaInspectText("recoil_value", displayData.Line1Value, displayData.Line1Color);
		SetBucaInspectText("sway_label", displayData.Line2Label, 0xFFAF9442);
		SetBucaInspectText("sway_value", displayData.Line2Value, displayData.Line2Color);
		SetBucaInspectText("ads_label", displayData.Line3Label, 0xFFAF9442);
		SetBucaInspectText("ads_value", displayData.Line3Value, displayData.Line3Color);
		SetBucaInspectText("precision_label", displayData.Line4Label, 0xFFAF9442);
		SetBucaInspectText("precision_value", displayData.Line4Value, displayData.Line4Color);
		SetBucaInspectText("hipfire_label", displayData.Line5Label, 0xFFAF9442);
		SetBucaInspectText("hipfire_value", displayData.Line5Value, displayData.Line5Color);
		SetBucaInspectLineVisible("hipfire", displayData.ShowLine5);
	}
	
	protected void EnsureBucaInspectStatsDisplay()
	{
		if (m_BucaInspectStatsDisplay)
		{
			return;
		}
		
		if (!layoutRoot)
		{
			return;
		}
		
		Widget parent = layoutRoot.FindAnyWidget("ItemFrameWidgetPanel");
		if (!parent)
		{
			parent = layoutRoot;
		}
		
		m_BucaInspectStatsDisplay = GetGame().GetWorkspace().CreateWidgets("Buca_Gunplay/GUI/layouts/BucaItemStatsInspect.layout", parent);
		if (m_BucaInspectStatsDisplay)
		{
			m_BucaInspectStatsDisplay.Show(false);
		}
	}
	
	protected void SetBucaInspectText(string widgetName, string text, int color)
	{
		TextWidget widget = TextWidget.Cast(m_BucaInspectStatsDisplay.FindAnyWidget(widgetName));
		if (!widget)
		{
			return;
		}
		
		widget.SetText(text);
		widget.SetColor(color);
	}
	
	protected void SetBucaInspectLineVisible(string widgetName, bool visible)
	{
		Widget widget = m_BucaInspectStatsDisplay.FindAnyWidget(widgetName);
		if (widget)
		{
			widget.Show(visible);
		}
	}
	
	protected void HideCompetingBucaInspectStatsDisplay()
	{
		if (!layoutRoot)
		{
			return;
		}
		
		Widget snafuStatsDisplay = layoutRoot.FindAnyWidget("SNAFUStatsDisplay");
		if (snafuStatsDisplay)
		{
			snafuStatsDisplay.Show(false);
		}
	}
}
