#include "game/CollFilt.h"

struct IVP_Real_Object_Layout
{
    char pad[0x88];
    CollGroup group;  // 0x88
};

CollFilt::CollFilt()
{
}

int CollFilt::Slot1(IVP_Real_Object *a, IVP_Real_Object *b)
{
    return CollGroupsCollide(&((IVP_Real_Object_Layout *)a)->group, &((IVP_Real_Object_Layout *)b)->group);
}

void CollFilt::Slot2(IVP_Collision_Filter_Arg2 *)
{
    delete this;
}

int CollGroupsCollide(const CollGroup *a, const CollGroup *b)
{
    if (a->test & b->mask)
    {
        return 1;
    }
    return (a->mask & b->test) != 0;
}
