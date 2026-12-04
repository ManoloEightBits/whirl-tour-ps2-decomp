#include "common/types.h"

// Functions of 0x00158000..0x0015BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

f32 func_00158F70()
{
    return 0.0f;
}

void func_00158F80()
{
}

void func_00158F88()
{
}

// UnkObj158860 (0x00158860..0x00158888): no RTTI; its layout is the fields these methods use.
struct UnkObj158860
{
    char field_0x0[0x18];
    int mField18;                // 0x18
    int mField1C;                // 0x1C
    int mField20;                // 0x20
    char field_0x24[0x8];
    int mField2C;                // 0x2C
    char field_0x30[0xC];
    int mField3C;                // 0x3C
    int mField40;                // 0x40
    int mField44;                // 0x44

    int Method158860();          // 0x00158860
    void Method158870(int arg1); // 0x00158870
    void Method158888();         // 0x00158888
};

int UnkObj158860::Method158860()
{
    return mField40 == 0;
}

void UnkObj158860::Method158870(int arg1)
{
    mField40 = arg1;
    mField44 = 1;
    mField3C = 0;
}

void UnkObj158860::Method158888()
{
    mField3C += 1;
}

struct UnkDialog1588D0
{
    char pad00[0x8];
    int mField08;
};

struct UnkObj1588D0
{
    char pad00[0x8];
    UnkDialog1588D0 *mDialog08;
};

UnkDialog1588D0 *CreateDialog130960(int, int, int, void *, int); // 0x00130960
void CleanupDialog1309E0(void *); // 0x001309E0

void func_001588D0(UnkObj1588D0 *arg0, int arg1, int arg2, int arg3, void *arg4, int arg5, int arg6)
{
    if (arg0->mDialog08 != 0)
    {
        CleanupDialog1309E0(arg0->mDialog08);
        arg0->mDialog08 = 0;
    }
    UnkDialog1588D0 *d = CreateDialog130960(arg1, arg2, arg3, arg4, arg5);
    arg0->mDialog08 = d;
    if (d != 0)
        d->mField08 = arg6;
}

void func_00158898(UnkObj1588D0 *arg0)
{
    if (arg0->mDialog08 != 0)
    {
        CleanupDialog1309E0(arg0->mDialog08);
        arg0->mDialog08 = 0;
    }
}

void func_0018BA58();              // 0x0018BA58
void Release198F38(void *);        // 0x00198F38
extern "C" void __builtin_delete(void *);

struct UnkObj158678
{
    void *mField00; // 0x00
    int mField04;   // 0x04
};

void func_00158678(void *arg0, int arg1)
{
    UnkObj158678 *obj = (UnkObj158678 *)arg0;
    func_00158898((UnkObj1588D0 *)obj);
    ((void (*)(int))func_0018BA58)(obj->mField04);
    Release198F38(obj->mField00);
    if (arg1 & 1)
        __builtin_delete(obj);
}

int func_00158810(UnkObj158860 *arg0, int arg1)
{
    if (arg0->Method158860() != 0)
    {
        arg0->mField2C = arg1;
        arg0->Method158870(5);
        return 1;
    }
    return 0;
}

extern int data_002A3098; // 0x002A3098

struct UnkEntry158D88
{
    int mField00;  // 0x00
    int mField04;  // 0x04
    int mField08;  // 0x08
    int mField0C;  // 0x0C
    int mField10;  // 0x10
    int mField14;  // 0x14
    s8 mField18;   // 0x18
    s8 mField19;   // 0x19
    s8 mField1A;   // 0x1A
    char pad1B;
};

struct UnkObj158D88
{
    char pad00[0x18];
    s8 mField18;               // 0x18
    s8 mField19;               // 0x19
    s8 mField1A;               // 0x1A
    s8 mField1B;               // 0x1B
    char pad1C;
    s8 mField1D;               // 0x1D
    s8 mField1E;               // 0x1E
    char pad1F;
    int mField20;              // 0x20
    int mField24;              // 0x24
    UnkEntry158D88 mArr28[4];  // 0x28
    int mField98;              // 0x98
    void *mVtbl9C;             // 0x9C
};

UnkObj158D88 *AIAgentInit158D88(UnkObj158D88 *arg0, int arg1, s8 arg2)
{
    arg0->mField1E = arg2;
    arg0->mField98 = arg1;
    arg0->mVtbl9C = &data_002A3098;
    arg0->mField18 = 0;
    arg0->mField19 = 0;
    arg0->mField1A = 0;
    arg0->mField1B = 0;
    int i = 3;
    UnkEntry158D88 *e = arg0->mArr28;
    do
    {
        e->mField0C = 0;
        e->mField10 = 0;
        e->mField14 = 0;
        e->mField18 = 0;
        e->mField19 = 0;
        e->mField1A = 0;
        e->mField00 = 0;
        e->mField04 = 0;
        e->mField08 = 0;
        e++;
        i--;
    } while (i >= 0);
    arg0->mField1D = -1;
    arg0->mField24 = 0;
    arg0->mField20 = 0;
    return arg0;
}

int func_00158790(void *arg0, int arg1, int arg2, int arg3, int arg4)
{
    UnkObj158860 *o = (UnkObj158860 *)arg0;
    if (o->Method158860() != 0)
    {
        o->mField1C = arg3;
        o->mField18 = arg2;
        o->mField20 = arg4;
        o->mField2C = arg1;
        o->Method158870(6);
        return 1;
    }
    return 0;
}

#include "game/AI_Vehicle.h"

struct UnkObj159458
{
    char pad_00[2];
    u8 mCount02;
    char pad_03[0x41];
    void *mArr44[1];
};

void func_00159458(AI_Vehicle *arg0, UnkObj159458 *arg1)
{
    int i;
    for (i = 0; i < (int)arg1->mCount02; i++)
    {
        arg1->mArr44[i] = arg0->func_0012CCB0(arg1->mArr44[i]);
    }
}
