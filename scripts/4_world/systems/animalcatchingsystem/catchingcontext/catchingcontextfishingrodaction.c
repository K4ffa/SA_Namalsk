modded class CatchingContextFishingRodAction
{
	override float GetHookLossChanceModifierClamped()
	{
		return Math.Clamp(m_HookLossChanceMod, 0.004, 1);
	}
	override float GetBaitLossChanceModifierClamped()
	{
		return Math.Clamp(m_BaitLossChanceMod, 0.002, 1);
	}
}