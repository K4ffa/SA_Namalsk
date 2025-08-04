modded class HealthRegenMdfr
{
    float m_LastFrostbiteCap = 100.0;

    override void OnTick(PlayerBase player, float deltaT)
    {
        if (player.IsAlive())
        {
            float frostbite_cap = 100.0 - player.GetStatFrostbiteEffect().Get();

            float regen_speed = player.GetHealthRegenSpeed() * deltaT;

            float currentGlobalHealth = player.GetHealth("GlobalHealth", "Health");
            if (currentGlobalHealth < frostbite_cap)
            {
                player.AddHealth("GlobalHealth", "Health", regen_speed);
            }
            else if (currentGlobalHealth > frostbite_cap)
            {
                player.SetHealth("GlobalHealth", "Health", frostbite_cap);
            }
            m_LastFrostbiteCap = frostbite_cap;

            float zoneRegen = regen_speed * PlayerConstants.DAMAGE_ZONE_BLOOD_REGEN_MODIFIER;
            player.AddHealth("RightArm", "Health", zoneRegen);
            player.AddHealth("RightHand", "Health", zoneRegen);
            player.AddHealth("LeftArm", "Health", zoneRegen);
            player.AddHealth("LeftHand", "Health", zoneRegen);

            if (player.m_BrokenLegState == eBrokenLegs.NO_BROKEN_LEGS)
            {
                player.AddHealth("RightLeg", "Health", PlayerConstants.LEG_HEALTH_REGEN);
                player.AddHealth("RightFoot", "Health", PlayerConstants.LEG_HEALTH_REGEN);
                player.AddHealth("LeftLeg", "Health", PlayerConstants.LEG_HEALTH_REGEN);
                player.AddHealth("LeftFoot", "Health", PlayerConstants.LEG_HEALTH_REGEN);
            }
            else
            {
                player.AddHealth("RightLeg", "Health", PlayerConstants.LEG_HEALTH_REGEN_BROKEN);
                player.AddHealth("RightFoot", "Health", PlayerConstants.LEG_HEALTH_REGEN_BROKEN);
                player.AddHealth("LeftLeg", "Health", PlayerConstants.LEG_HEALTH_REGEN_BROKEN);
                player.AddHealth("LeftFoot", "Health", PlayerConstants.LEG_HEALTH_REGEN_BROKEN);
            }

			player.AddHealth("Torso","Health",regen_speed * PlayerConstants.DAMAGE_ZONE_BLOOD_REGEN_MODIFIER);
			player.AddHealth("Head","Health",( regen_speed * PlayerConstants.DAMAGE_ZONE_BLOOD_REGEN_MODIFIER ) * 2 );
        }
    }
};
