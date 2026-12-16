#include "common/types.h"

#include "game/IVP_Collision.h"

// IVP library TU (0x00210808..0x0021189F): IVP_OV_Element, IVP_ov_tree_hash, IVP_Collision and the delegators.

struct UnkObj1F3BF8;

void func_001C82E0(int, UnkObj1F3BF8 *); // 0x001C82E0

extern char data_002ACE98[]; // vtable of IVP_ov_tree_hash
extern char data_002ACED8[]; // vtable of IVP_Collision

struct UnkSub210B30_14
{
    char pad00[0x10];
    int mField10; // 0x10
};

struct UnkSub210B30
{
    char pad00[0x14];
    UnkSub210B30_14 *mPtr14; // 0x14
};

int IVP_OV_Element::Slot1()
{
    return 3;
}

void IVP_OV_Element::Slot3()
{
    delete this;
}

void IVP_OV_Element::Slot2()
{
    UnkSub210B30 *sub = (UnkSub210B30 *)mField24;
    func_001C82E0(sub->mPtr14->mField10, (UnkObj1F3BF8 *)sub);
}

IVP_ov_tree_hash *IVP_ov_tree_hash::Init211370(int size)
{
    Init20D790(size);
    VptrAt(this, 0xC) = data_002ACE98;
    return this;
}

int IVP_ov_tree_hash::KeysEqual(int *a, int *b)
{
    if (a[3] != b[3])
        return 0;
    if (a[0] != b[0])
        return 0;
    if (a[1] != b[1])
        return 0;
    return a[2] == b[2];
}

void IVP_Collision_Delegator::Slot3()
{
}

int IVP_Collision_Delegator::Slot4()
{
    return -1;
}

void IVP_Collision::DeleteThis()
{
    delete this;
}

void IVP_Collision::Dtor2117A8(int flags)
{
    int t = flags & 1;
    VptrAt(this, 4) = data_002ACED8;
    if (t != 0)
        __builtin_delete(this);
}

IVP_Collision *IVP_Collision::Init2117D8(int b)
{
    VptrAt(this, 4) = data_002ACED8;
    mField08 = b;
    mField10 = -1;
    mField0C = -1;
    return this;
}

IVP_Collision_Delegator::~IVP_Collision_Delegator()
{
}

#ifdef NON_MATCHING
// 10/10 diffs: base ~IVP_Collision_Delegator is inlined in game
IVP_Collision_Delegator_Root::~IVP_Collision_Delegator_Root()
{
}

struct UnkObj211800
{
    char pad00[0x94];
    void *mSub94; // 0x94
};

// 25/31 diffs: vector ptr + virtual call register allocation
void func_00211800(int arg0, UnkObj211800 *arg1)
{
    struct Elem {
        int m0;
        virtual void Slot1() = 0;
        virtual void Slot2() = 0;
        virtual void Slot3() = 0;
        virtual void Slot4() = 0;
        virtual void Slot5(int, Elem *) = 0;
    };
    struct Vec {
        u16 mCap00;
        u16 mCount02;
        Elem **mArr04;
    };
    int i = ((Vec *)((char *)arg1->mSub94 + 0x28))->mCount02 - 1;
    if (i >= 0)
    {
        Vec *v = (Vec *)((char *)arg1->mSub94 + 0x28);
        do
        {
            Elem *e = v->mArr04[i];
            e->Slot5(arg0, e);
            i--;
        } while (i >= 0);
    }
}
#endif
