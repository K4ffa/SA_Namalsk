modded class Frostbite
{
	override void OnTick( PlayerBase player, float deltaT )
	{	
		float currHeatComf = player.GetStatHeatComfort().Get();
		bool isFrostiteApplicable = false;
		if ( ( currHeatComf < PlayerConstants.THRESHOLD_HEAT_COMFORT_MINUS_WARNING ) && !( player.IsWearingLEHS() ) )
		{
			isFrostiteApplicable = true;
		}
		float frostbite_timer = ( 0.01675 * currHeatComf );

		for ( int i = 0; i < m_SlotCount; i++ )
		{
			// check if the slot of interest does not have frostbite already
			if ( m_FrostbiteTimers[i] > -1.0 )
			{
				// lets check if all is good for this slot and the player character is in lower heat comfort
				if ( !CheckSlotOfInterest( player, m_SlotsOfInterest[i] ) && isFrostiteApplicable )
				{
					m_FrostbiteTimers[i] = m_FrostbiteTimers[i] + ( frostbite_timer * ( ( m_SlotImportance[i] ) / 100.0 ) );
					if ( m_FrostbiteTimers[i] <= -1.0 )
					{
						// timer has reached target value of -1, apply frostbite
						ApplyFrostbite( player, m_SlotsOfInterest[i] );
					}
				} else {
					// does it have timer != 0.0?
					if ( m_FrostbiteTimers[i] < 0.0 )
					{
						// lower it slowly to 0 again
						m_FrostbiteTimers[i] = m_FrostbiteTimers[i] - ( frostbite_timer * ( ( m_SlotImportance[i] ) / 100.0 ) );
					}
					else
					{
						// frostbite risk is gone
					}
				}
			}
			else
			{
				// slot can be ignored, frostbite has been already applied
			}
		}

		if ( m_LastFrostbiteValue != player.GetStatFrostbiteZones().Get() )
		{
			player.ForceUpdateFrostbiteZones();
			//player.IncreaseDiseaseCount();
			m_LastFrostbiteValue = player.GetStatFrostbiteZones().Get();
		}
	}
};