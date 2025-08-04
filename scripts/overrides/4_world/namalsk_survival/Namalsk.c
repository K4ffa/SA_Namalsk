modded class NamalskData
{
    override void Init()
    {
        super.Init();

		GetGame().GetWeather().MissionWeather(false);  

		m_Sunrise_Jan =  3;
		m_Sunset_Jan  = 21;
		m_Sunrise_Jul =  3;
		m_Sunset_Jul  = 21;

		m_MaxTemps = {-8,    -8,   -8,   -8,   -8,   -8,   -8,   -8,   -8,   -8,   -8,   -8};
		m_MinTemps = {-25,  -25,  -25,  -25,  -25,  -25,  -25,  -25,  -25,  -25,  -25,  -25};

		m_WorldWindCoef 						= 1.2;
		m_CloudsTemperatureEffectModifier 		= 2.5;
		m_TemperatureInsideBuildingsModifier 	= 6.0;
		m_UniversalTemperatureSourceCapModifier = -3.0;
		m_WaterContactTemperatureModifier 		= 35.0;
		m_TemperaturePerHeightReductionModifier = 0.05;

        if (GetGame().IsServer() || !GetGame().IsMultiplayer())
        {
            m_Weather.SetDynVolFogHeightDensity(1, 10);
            m_Weather.SetDynVolFogHeightBias(0, 0);
            m_Weather.GetFog().Set(0, 0, 1000);
            m_Weather.GetFog().SetLimits(0, 0);
            m_Weather.GetOvercast().SetLimits(0.15, 1);

            if (GetGame().IsMultiplayer())
            {
                m_Weather.GetOvercast().Set(Math.RandomFloat(0.15, 0.30), 0, 5);
            }
        }

        m_Weather.SetSnowfallThresholds(0, 1.0, 10);
    }

	override void InitYieldBank()
	{
		super.InitYieldBank();
		
		m_YieldBank.ClearAllRegisteredItems();
		
		// fishing
		m_YieldBank.RegisterYieldItem(new YieldItemWalleyePollock(24));
		m_YieldBank.RegisterYieldItem(new YieldItemSteelheadTrout(14));
		m_YieldBank.RegisterYieldItem(new YieldItemCarp(14));
		m_YieldBank.RegisterYieldItem(new YieldItemMackerel(12));

		// junks
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(2,"Wellies_Brown"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(2,"Wellies_Grey"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(2,"Wellies_Green"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(2,"Wellies_Black"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunkEmpty(1,"Pot"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunkEmpty(1,"CanisterGasoline"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "Bear_Beige"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "Bear_Dark"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "Bear_Pink"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "Bear_White"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "MakarovIJ70"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(7, "WoodenStick"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(2, "Rope"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "MetalWire"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "BarbedWire"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "Pliers"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(3, "BurlapSack"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "CanOpener"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "Compass"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "DuctTape"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "FlashLight"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "AlarmClock_Blue"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "AlarmClock_Green"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "AlarmClock_Red"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "Headtorch_Black"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "Headtorch_Grey"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(3, "Pipe"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(5, "Netting"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(3, "Hook"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(2, "Jig"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "PipeWrench"));
		m_YieldBank.RegisterYieldItem(new YieldItemJunk(1, "Crowbar"));
		
		// traps
		m_YieldBank.RegisterYieldItem(new YieldItemShrimp(1));
		m_YieldBank.RegisterYieldItem(new YieldItemBitterlings(1));
		m_YieldBank.RegisterYieldItem(new YieldItemDeadRabbit(1));
		m_YieldBank.RegisterYieldItem(new YieldItemDeadFox(1));
	}
}