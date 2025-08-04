modded class Backpack_Base: Clothing
{
    override bool CanDisplayCargo()
    {
        EntityAI owner = GetHierarchyRoot();

        if (owner && owner.IsInherited(PlayerBase))
        {
            PlayerBase player = PlayerBase.Cast(owner);
            if (player && player.GetItemInHands() == this)
            {
                return true;
            }
        }

        if (!GetHierarchyParent())
        {
            return true;
        }

        return false;
    }
}
modded class DuffelBagSmall_ColorBase: Clothing
{
    override bool CanDisplayCargo()
    {
        return true;
    }
}
modded class CanvasBag_ColorBase: Clothing
{
    override bool CanDisplayCargo()
    {
        return true;
    }
}
modded class ArmyPouch_ColorBase: Clothing
{
    override bool CanDisplayCargo()
    {
        return true;
    }
}
modded class DrysackBag_ColorBase: Clothing
{
    override bool CanDisplayCargo()
    {
        return true;
    }
}
