#include "common/types.h"
#include "common/libc.h"

// Functions of 0x00228000..0x0022BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

struct UnkObj228260;
void func_001F8720(int, UnkObj228260 *); // 0x001F8720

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

struct UnkObj228260
{
    char pad00[0x04];
    int mFlags04;            // 0x04
    char pad08[0x04];
    UnkSub228260_C **mSub0C; // 0x0C
};

void func_00228260(UnkObj228260 *arg0)
{
    int flags = arg0->mFlags04;
    if (!(flags & 3))
    {
        arg0->mFlags04 = (flags & ~3) | 1;
        func_001F8720((*arg0->mSub0C)->mSub0C->mField90, arg0);
    }
}

struct UnkObj2280D0
{
    char pad00[0x0C];
    s16 mCount0C;   // 0x0C
    char pad0E[0x02];
    u8 mArr10[1];   // 0x10
};

void func_00227000(int, int, void *, int, void *, UnkObj2280D0 *); // 0x00227000

void func_002280D0(int arg0, int arg1, UnkObj2280D0 *arg2, int arg3, void *arg4)
{
    u8 *p = arg2->mArr10;
    int i = arg2->mCount0C;
    while (--i >= 0)
    {
        func_00227000(arg0, arg1, p, arg3, arg4, arg2);
        p += 0x10;
    }
}
// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int IVP_Constraint_Slot6_002281B8()
{
    return 0x195;
}

int IVP_Constraint_Slot3_002281C0(int arg0)
{
    return arg0 + 8;
}

f32 IVP_Constraint_Slot2_00228240()
{
    return 1.0f;
}

void IVP_Constraint_ChangeFixingPoint_Slot8_00228388()
{
    printf("You are changing the fixing point of a constraint which does not exist.\n");
}

void IVP_Constraint_ChangeFixingPoint_Slot9_002283A8()
{
    printf("You are changing the fixing point of a constraint which does not exist.\n");
}

void IVP_Constraint_ChangeTranslationAxes_Slot10_002283C8()
{
    printf("You are changing the translation axes of a constraint which does not exist.\n");
}

void IVP_Constraint_ChangeTranslationAxes_Slot11_002283E8()
{
    printf("You are changing the translation axes of a constraint which does not exist.\n");
}

void IVP_Constraint_FixTranslationAxis_Slot12_00228408()
{
    printf("You are fixing a translation axis of a constraint which does not exist.\n");
}

void IVP_Constraint_FreeTranslationAxis_Slot13_00228428()
{
    printf("You are freeing a translation axis of a constraint which does not exist.\n");
}

void IVP_Constraint_LimitTranslationAxis_Slot14_00228448()
{
    printf("You are limiting a translation axis of a constraint which does not exist.\n");
}

void IVP_Constraint_ChangeMaxForce_Slot15_00228468()
{
    printf("You are changing a maxforce define of a constraint which does not exist.\n");
}

void IVP_Constraint_ChangeRotationAxes_Slot16_00228488()
{
    printf("You are changing the rotation axes of a constraint which does not exist.\n");
}

void IVP_Constraint_ChangeRotationAxes_Slot17_002284A8()
{
    printf("You are changing the rotation axes of a constraint which does not exist.\n");
}

void IVP_Constraint_FixRotationAxis_Slot18_002284C8()
{
    printf("You are fixing a rotation axis of a constraint which does not exist.\n");
}

void IVP_Constraint_FreeRotationAxis_Slot19_002284E8()
{
    printf("You are freeing a rotation axis of a constraint which does not exist.\n");
}

void IVP_Constraint_LimitRotationAxis_Slot20_00228508()
{
    printf("You are limiting a rotation axis of a constraint which does not exist.\n");
}

void IVP_Constraint_ChangeMaxTorque_Slot21_00228528()
{
    printf("You are changing a maxtorque define of a constraint which does not exist.\n");
}

void IVP_Constraint_Reposition_Slot22_00228548()
{
    printf("You are repositioning a constraint which does not exist.\n");
}

void IVP_Constraint_Reposition_Slot23_00228568()
{
    printf("You are repositioning a constraint which does not exist.\n");
}

struct UnkInner228250 { char pad00[0xC]; int mField0C; };
struct UnkObj228250 { char pad00[0xC]; UnkInner228250 **mField0C; };
int func_00228250(UnkObj228250 *a) { return (*a->mField0C)->mField0C; }

struct UnkSmallVec228 { short mCap; short mSize; void *mData; int mInline; };
struct UnkObj228200 { void *mVptr00; int mFlags04; UnkSmallVec228 mVec08; };
extern char data_002AE268;
UnkObj228200 *func_00228200(UnkObj228200 *a)
{
    UnkSmallVec228 *v = &a->mVec08;
    a->mVptr00 = &data_002AE268;
    v->mData = &v->mInline;
    v->mCap = 2;
    v->mSize = 0;
    a->mFlags04 = (a->mFlags04 & ~3) | 1;
    return a;
}

struct UnkDel6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual ~UnkDel6();
};
void func_002281C8(UnkDel6 *p) { delete p; }
