modded class NamWeatherEvent
{
	override void EndPhaseServer()
	{
		for (int i = NamWeatherChangeType.FOG; i <= NamWeatherChangeType.SNOWFALL; i++)
		{
			float highest_value = GetHighestRemainingWeatherValue(i);

			if (highest_value == 0 && i == NamWeatherChangeType.OVERCAST)
			{
				highest_value = Math.RandomFloat(0.15, 0.30);
			}

			RequestWeatherChange(i, highest_value, m_EndPhaseLength, m_EndPhaseLength);
		}
	}

    protected void RequestVolFogDistanceChange(float targetValue, float time)
    {
        Weather weather = GetGame().GetWeather();
        if (!weather || !weather.IsDynVolFogEnabled()) return;

        weather.SetDynVolFogDistanceDensity(targetValue, time);
    }

    protected void RequestVolFogHeightDensity(float targetValue, float time)
    {
        Weather weather = GetGame().GetWeather();
        if (!weather || !weather.IsDynVolFogEnabled()) return;

        weather.SetDynVolFogHeightDensity(targetValue, time);
    }

    protected void RequestWindChange(string scenarioName, float time, float duration)
    {
        float magnitude, direction;
        
        float windChance = Math.RandomFloatInclusive(0, 100);

        switch (scenarioName) 
        {
            case "CLEAR":
            {
                if (windChance < 70)
                {
                    magnitude  = Math.RandomFloatInclusive(0, 3);
                    direction  = Math.RandomFloatInclusive(-1.0, -0.5);
                }
                else if (windChance < 90)
                {
                    magnitude  = Math.RandomFloatInclusive(3, 8);
                    direction  = Math.RandomFloatInclusive(-1.3, -0.9);
                }
                else
                {
                    magnitude  = Math.RandomFloatInclusive(8, 20);
                    direction  = Math.RandomFloatInclusive(-0.6, 0.0);
                }
                break;
            }

            case "FOGGY":
            {
                if (windChance < 50)
                {
                    magnitude = Math.RandomFloatInclusive(0, 1);
                    direction = Math.RandomFloatInclusive(-3.14, -2.4);
                }
                else
                {
                    magnitude = Math.RandomFloatInclusive(0, 2);
                    direction = Math.RandomFloatInclusive(-2.2, -1.4);
                }
                break;
            }
            case "LIGHT_SNOW":
            {
                if (windChance < 70)
                {
                    magnitude = Math.RandomFloatInclusive(0, 4);
                    direction = Math.RandomFloatInclusive(-1.0, -0.5);
                }
                else if (windChance < 95)
                {
                    magnitude = Math.RandomFloatInclusive(4, 10);
                    direction = Math.RandomFloatInclusive(-1.3, -0.9);
                }
                else
                {
                    magnitude = Math.RandomFloatInclusive(10, 20);
                    direction = Math.RandomFloatInclusive(-0.6, 0.0);
                }
                break;
            }
            case "MEDIUM_SNOW":
            {
                if (windChance < 70)
                {
                    magnitude = Math.RandomFloatInclusive(0, 4);
                    direction = Math.RandomFloatInclusive(1.0, 1.4);
                }
                else if (windChance < 95)
                {
                    magnitude = Math.RandomFloatInclusive(4, 10);
                    direction = Math.RandomFloatInclusive(1.4, 1.7);
                }
                else
                {
                    magnitude = Math.RandomFloatInclusive(10, 20);
                    direction = Math.RandomFloatInclusive(1.7, 2.2);
                }
                break;
            }
            case "BLIZZARD":
            {
                magnitude = Math.RandomFloatInclusive(15, 20);
                direction = Math.RandomFloatInclusive(0.5, 2.0);
                break;
            }
            case "EVR":
            {
                magnitude = Math.RandomFloatInclusive(18, 20);
                direction = Math.RandomFloatInclusive(0.5, 2.0);
                break;
            }
        }

        Weather w = GetGame().GetWeather();
        w.GetWindMagnitude().Set(magnitude, time, duration);
        w.GetWindDirection().Set(direction, time, duration + 1000);
    }
}
