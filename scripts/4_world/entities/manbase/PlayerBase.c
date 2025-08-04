modded class PlayerBase
{
    override bool CanEatAndDrink()
    {
        ItemBase faceGear = ItemBase.Cast(GetInventory().FindAttachment(InventorySlots.MASK));
        if (faceGear && (faceGear.IsInherited(Shemag_ColorBase) || faceGear.IsInherited(Bandana_ColorBase) || !faceGear.AllowFoodConsumption()))
            return false;

        ItemBase headgear = ItemBase.Cast(GetInventory().FindAttachment(InventorySlots.HEADGEAR));
        if (headgear && !headgear.AllowFoodConsumption())
            return false;

        return true;
    }
}
