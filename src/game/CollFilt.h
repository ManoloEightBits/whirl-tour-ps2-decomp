#ifndef GAME_COLLFILT_H
#define GAME_COLLFILT_H
// Whirl Tour: CollFilt, the game's collision filter on top of IVP_Collision_Filter (both RTTI class names).
// The base's methods are named by vtable slot (Slot1, Slot2); CollFilt's other names are ours.
class IVP_Collision_Filter_Arg2;
class IVP_Real_Object;

struct CollGroup
{
    unsigned int mask;   // 0x00
    unsigned int test;   // 0x04
};

int CollGroupsCollide(const CollGroup *a, const CollGroup *b);  // 0x16F058

class IVP_Collision_Filter
{
public:
    virtual int Slot1(IVP_Real_Object *a, IVP_Real_Object *b) = 0;
    virtual void Slot2(IVP_Collision_Filter_Arg2 *arg) = 0;
#ifdef IVP_COLLISION_FILTER_INLINE_DTOR
    // the IVP translation unit of the filters sees the destructor inline (its subclasses store the vptr)
    inline virtual ~IVP_Collision_Filter() {}
#else
    virtual ~IVP_Collision_Filter();  // out of line: lives in its own translation unit (0x1C6478)
#endif
};

class CollFilt : public IVP_Collision_Filter
{
public:
    CollFilt();
    virtual int Slot1(IVP_Real_Object *a, IVP_Real_Object *b);
    virtual void Slot2(IVP_Collision_Filter_Arg2 *arg);
    // no destructor declared: the game's slot 3 is the implicit one, a thunk to the base's
};

#endif
