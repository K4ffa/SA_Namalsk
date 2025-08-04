modded class YieldItemSteelheadTrout
{
	override void Init()
	{
		super.Init();
		
		m_HourlyCycleLengthCoefs = {1,1,1,1,1,1,1,1,1,0.5,0.2,0,0/*12h*/,0,0,0.2,0.5,0.7,1,1,1,1,1,1};
		m_Type = "SteelheadTrout";
		m_EnviroMask = AnimalCatchingConstants.MASK_ENVIRO_POND|AnimalCatchingConstants.MASK_ENVIRO_SEA;
		m_MethodMask = AnimalCatchingConstants.MASK_METHOD_ROD|AnimalCatchingConstants.MASK_METHOD_FISHTRAP_LARGE;
	}
}