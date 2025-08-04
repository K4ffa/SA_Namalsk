modded class SnowfallE
{
    protected bool m_UseLightSnow;
	protected float m_RandomLightOvercast;
	protected float m_RandomHeavyOvercast;
	protected float m_RandoomLightSnowfall;
	protected float m_RandomHeavySnowfall;

	override TTypenameArray GetDisallowedEvents()
	{
		return {};
	}

    override void EventInit()
    {
        super.EventInit();

        if (GetGame().IsServer())
        {
            float pick = Math.RandomFloat01();
            m_UseLightSnow = (pick < 0.6);

            // DEBUG
            // m_InitPhaseLength = 20;
            // m_MidPhaseLength  = 20;
            // m_EndPhaseLength  = 20;

			m_RandomLightOvercast  = Math.RandomFloat(0.40, 0.50);
			m_RandomHeavyOvercast  = Math.RandomFloat(0.40, 0.50);
			m_RandoomLightSnowfall = Math.RandomFloat(0.03, 0.10);
			m_RandomHeavySnowfall  = Math.RandomFloat(0.10, 0.40);
        }
    }

    override void InitPhaseServer()
    {
        Weather w = GetGame().GetWeather();
        if (w)
        {
            w.SetSnowfallThresholds(0, 1.0, 10);
        }

        if (m_UseLightSnow)
        {
			RequestWeatherChange(NamWeatherChangeType.OVERCAST, m_RandomLightOvercast, m_InitPhaseLength, m_MidPhaseLength);
            RequestWeatherChange(NamWeatherChangeType.SNOWFALL, m_RandoomLightSnowfall, m_InitPhaseLength, m_MidPhaseLength);
            RequestVolFogDistanceChange(m_RandoomLightSnowfall / 10, m_InitPhaseLength * 1.5);
			RequestVolFogHeightDensity(1.0, m_InitPhaseLength);
            RequestWindChange("LIGHT_SNOW", m_InitPhaseLength / 5, m_MidPhaseLength / 5);
        }
        else
        {
			RequestWeatherChange(NamWeatherChangeType.OVERCAST, m_RandomHeavyOvercast, m_InitPhaseLength, m_MidPhaseLength);
            RequestWeatherChange(NamWeatherChangeType.SNOWFALL, m_RandomHeavySnowfall, m_InitPhaseLength, m_MidPhaseLength);
            RequestVolFogDistanceChange(m_RandoomLightSnowfall / 10, m_InitPhaseLength * 1.5);
            RequestWindChange("MEDIUM_SNOW", m_InitPhaseLength / 5, m_MidPhaseLength / 5);
        }

        super.InitPhaseServer();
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
