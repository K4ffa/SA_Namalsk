modded class EVRStorm
{
	override TTypenameArray GetDisallowedEvents()
	{
		return { LantiaLink, EVRStormDeadly };
	}

    override void EventInit()
    {
        super.EventInit();

		if (GetGame().IsServer())
		{
			// DEBUG
			// m_InitPhaseLength = 20;
			// m_MidPhaseLength  = 90; 
			// m_EndPhaseLength  = 20;
		}
    }

    override void InitPhaseServer()
    {
        super.InitPhaseServer();
        
        RequestWeatherChange(NamWeatherChangeType.OVERCAST, 0.85, m_InitPhaseLength, m_MidPhaseLength);
        RequestVolFogDistanceChange(0.2, m_InitPhaseLength * 1.5);
        RequestVolFogHeightDensity(1.0, m_InitPhaseLength);
        RequestWindChange("EVR", m_InitPhaseLength / 5, m_MidPhaseLength / 5);
    }

	override void EndPhaseServer()
	{
		super.EndPhaseServer();

		RequestWeatherChange(NamWeatherChangeType.OVERCAST, 0.25, 120, 120);
        RequestWeatherChange(NamWeatherChangeType.SNOWFALL, 0.0, 120, 120);
		RequestVolFogDistanceChange(0.0, 120);
	}

	override void OnEventEndServer()
	{
		super.OnEventEndServer();

		RequestWeatherChange(NamWeatherChangeType.OVERCAST, 0.25, 120, 120);
        RequestWeatherChange(NamWeatherChangeType.SNOWFALL, 0.0, 120, 120);
		RequestVolFogDistanceChange(0.0, 120);
	}

    override float GetOvercastTarget() { return -1; }
    override float GetFogTarget()      { return -1; }
    override float GetSnowfallTarget() { return -1; }
}