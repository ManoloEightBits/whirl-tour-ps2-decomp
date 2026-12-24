#include "common/types.h"

#include "common/libc.h"

#include "game/IVP_Constraint.h"

// IVP library TU (0x00228168..0x0022856F): IVP_Constraint.

extern char data_002AE268[]; // vtable of IVP_Constraint

struct UnkObj228260;

void MergeUnits1F8720(int, UnkObj228260 *); // 0x001F8720

struct UnkSub228260_C_C
{
    char pad00[0x90];
    int mField90; // 0x90
};

struct UnkSub228260_C
{
    char pad00[0x0C];
    UnkSub228260_C_C *mSub0C; // 0x0C
};

struct UnkInner228250
{
    char pad00[0xC];
    int mField0C;
};

int IVP_Constraint::Slot6()
{
    return 0x195;
}

void *IVP_Constraint::Slot3()
{
    return (char *)this + 8;
}

void IVP_Constraint::Slot1(void *)
{
    delete this;
}

IVP_Constraint *IVP_Constraint::Init228200()
{
    SmallVec *v = &mVec08;
    VptrAt(this, 0) = data_002AE268;
    v->mData = &v->mInline;
    v->mCap = 2;
    v->mSize = 0;
    mFlags04 = (mFlags04 & ~3) | 1;
    return this;
}

f32 IVP_Constraint::Slot2()
{
    return 1.0f;
}

int IVP_Constraint::Method228250()
{
    return (*(UnkInner228250 **)mVec08.mData)->mField0C;
}

void IVP_Constraint::Method228260()
{
    int flags = mFlags04;
    if (!(flags & 3))
    {
        mFlags04 = (flags & ~3) | 1;
        MergeUnits1F8720((*(UnkSub228260_C **)mVec08.mData)->mSub0C->mField90, (UnkObj228260 *)this);
    }
}

void IVP_Constraint::ChangeFixingPoint_Slot8(const void *)
{
    printf("You are changing the fixing point of a constraint which does not exist.\n");
}

void IVP_Constraint::ChangeFixingPoint_Slot9(const void *)
{
    printf("You are changing the fixing point of a constraint which does not exist.\n");
}

void IVP_Constraint::ChangeTranslationAxes_Slot10(int)
{
    printf("You are changing the translation axes of a constraint which does not exist.\n");
}

void IVP_Constraint::ChangeTranslationAxes_Slot11(int)
{
    printf("You are changing the translation axes of a constraint which does not exist.\n");
}

void IVP_Constraint::FixTranslationAxis(int)
{
    printf("You are fixing a translation axis of a constraint which does not exist.\n");
}

void IVP_Constraint::FreeTranslationAxis(int)
{
    printf("You are freeing a translation axis of a constraint which does not exist.\n");
}

void IVP_Constraint::LimitTranslationAxis(int, f32, f32)
{
    printf("You are limiting a translation axis of a constraint which does not exist.\n");
}

void IVP_Constraint::ChangeMaxForce(int, f32)
{
    printf("You are changing a maxforce define of a constraint which does not exist.\n");
}

void IVP_Constraint::ChangeRotationAxes_Slot16(int)
{
    printf("You are changing the rotation axes of a constraint which does not exist.\n");
}

void IVP_Constraint::ChangeRotationAxes_Slot17(int)
{
    printf("You are changing the rotation axes of a constraint which does not exist.\n");
}

void IVP_Constraint::FixRotationAxis(int)
{
    printf("You are fixing a rotation axis of a constraint which does not exist.\n");
}

void IVP_Constraint::FreeRotationAxis(int)
{
    printf("You are freeing a rotation axis of a constraint which does not exist.\n");
}

void IVP_Constraint::LimitRotationAxis(int, f32, f32)
{
    printf("You are limiting a rotation axis of a constraint which does not exist.\n");
}

void IVP_Constraint::ChangeMaxTorque(int, f32)
{
    printf("You are changing a maxtorque define of a constraint which does not exist.\n");
}

void IVP_Constraint::Reposition_Slot22()
{
    printf("You are repositioning a constraint which does not exist.\n");
}

void IVP_Constraint::Reposition_Slot23()
{
    printf("You are repositioning a constraint which does not exist.\n");
}
