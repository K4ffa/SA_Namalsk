modded class Aurora
{
	protected float m_RandomOvercast;

	override TTypenameArray GetDisallowedEvents()
	{
		return {};
	}

    override void EventInit()
    {
        super.EventInit();

		if (GetGame().IsServer())
		{
			// DEBUG
			// m_InitPhaseLength = 20;
			// m_MidPhaseLength  = 20;
			// m_EndPhaseLength  = 20;

			m_RandomOvercast = Math.RandomFloat(0.15, 0.45);
		}
    }
	
    override void InitPhaseServer()
    {
        super.InitPhaseServer();

		RequestWeatherChange(NamWeatherChangeType.OVERCAST, m_RandomOvercast, m_InitPhaseLength, m_MidPhaseLength);
        RequestWeatherChange(NamWeatherChangeType.SNOWFALL, 0.0, m_InitPhaseLength, m_MidPhaseLength);
        RequestVolFogDistanceChange(0.0, m_InitPhaseLength);
        RequestVolFogHeightDensity(1.0, m_InitPhaseLength);
        RequestWindChange("CLEAR", m_InitPhaseLength / 5, m_MidPhaseLength / 5);
    }

	override void EndPhaseServer()
	{
		super.EndPhaseServer();

		RequestWeatherChange(NamWeatherChangeType.OVERCAST, m_RandomOvercast, 120, 0);
        RequestWeatherChange(NamWeatherChangeType.SNOWFALL, 0.0, 120, 0);
		RequestVolFogDistanceChange(0.0, 120);
	}

	override void OnEventEndServer()
	{
		super.OnEventEndServer();

		RequestWeatherChange(NamWeatherChangeType.OVERCAST, m_RandomOvercast, 120, 120);
        RequestWeatherChange(NamWeatherChangeType.SNOWFALL, 0.0, 120, 120);
		RequestVolFogDistanceChange(0.0, 120);
	}

    override float GetOvercastTarget() { return -1; }
    override float GetFogTarget()      { return -1; }
    override float GetSnowfallTarget() { return -1; }
}