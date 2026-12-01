#include "common/types.h"

// Functions of 0x001E0000..0x001E3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_001E0888()
{

}

void func_001E0F78()
{

}

f32 func_001E1740()
{
    return 1.0f;
}

void func_001E19D0()
{

}

void func_001E2440()
{

}

void func_001E2648()
{

}

struct UnkObj1E1700
{
    int IVP_Friction_Sys_Energy_Slot6_001E1708();                // 0x001E1708
    f32 GetField48();                   // 0x001E1A78
    f32 GetField54();                   // 0x001E1A88
    u16 GetField2();                    // 0x001E1B90
    u16 GetField2b();                   // 0x001E1C38

    char field_0x0[0x2];
    u16 mField2;              // 0x2
    char field_0x4[0x44];
    f32 mField48;             // 0x48
    char field_0x4C[0x8];
    f32 mField54;             // 0x54
};

int UnkObj1E1700::IVP_Friction_Sys_Energy_Slot6_001E1708() { return 2000; }
f32 UnkObj1E1700::GetField48() { return mField48; }
f32 UnkObj1E1700::GetField54() { return mField54; }
u16 UnkObj1E1700::GetField2() { return mField2; }
u16 UnkObj1E1700::GetField2b() { return mField2; }

struct UnkSub1E1950
{
    char pad00[0x80];
    f32 mRow80[3]; // 0x80
    char pad8C[0x04];
    f32 mRow90[3]; // 0x90
};

struct UnkObj1E1950
{
    char pad00[0x38];
    f32 mField38;         // 0x38
    f32 mField3C;         // 0x3C
    UnkSub1E1950 *mSub40; // 0x40
};

void func_001E1950(UnkObj1E1950 *arg0, const f32 *arg1)
{
    UnkSub1E1950 *sub = arg0->mSub40;
    f32 *r0 = sub->mRow80;
    f32 *r1 = sub->mRow90;
    arg0->mField38 += arg1[0] * r0[0] + arg1[1] * r0[1] + arg1[2] * r0[2];
    arg0->mField3C += arg1[0] * r1[0] + arg1[1] * r1[1] + arg1[2] * r1[2];
}

extern "C" void __builtin_delete(void *);
void func_0020A0E8(void *); // 0x0020A0E8

struct UnkObj1E22C0
{
    s16 mField00;   // 0x00
    s16 mField02;   // 0x02
    void *mPtr04;   // 0x04
    char mInline08; // 0x08
};

void func_001E22C0(UnkObj1E22C0 *arg0, int arg1)
{
    if (arg0->mPtr04 != &arg0->mInline08)
    {
        if (arg0->mPtr04 != 0)
            func_0020A0E8(arg0->mPtr04);
        arg0->mPtr04 = 0;
        arg0->mField00 = 0;
    }
    arg0->mField02 = 0;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkObj1E17A0
{
    char pad00[0x38];
    int mField38; // 0x38
    int mField3C; // 0x3C
    char pad40[0x08];
    int mField48; // 0x48

    int GetConst0();                    // 0x001E17A0
    void ClearFields3C_38();            // 0x001E1900
    void ClearField48();                // 0x001E1A80
};

int UnkObj1E17A0::GetConst0() { return 0; }
void UnkObj1E17A0::ClearFields3C_38() { mField38 = 0; mField3C = 0; }
void UnkObj1E17A0::ClearField48() { mField48 = 0; }

struct UnkSub1E17E8
{
    inline UnkSub1E17E8()
    {
        for (int i = 2; i != -1; i--) {}
    }
};

int func_001E17E8(int arg0)
{
    UnkSub1E17E8 a0, a1, a2, a3, a4;
    return arg0;
}

struct UnkObj1E2808
{
    char pad00[0x10];
    u32 mField10; // 0x10
};

int func_001E2808(UnkObj1E2808 *arg0)
{
    return *((u8 *)(arg0->mField10 & 0xFFFFFFF0) + 3) & 0x7F;
}

f32 IVP_Friction_Sys_Static_Slot2_001E17D8()
{
    return 1.0f;
}

f32 IVP_Friction_System_Slot2_001E2650()
{
    return 1.0f;
}

int IVP_Friction_System_Slot3_001E2660(int arg0)
{
    return arg0 + 0x2C;
}

void IVP_Friction_System_Slot1_001E27F8()
{

}

void IVP_Friction_Sys_Energy_Slot1_001E2800()
{

}

struct UnkElem1E1910
{
    char pad00[0x38];
    int mField38;
    int mField3C;
};

struct UnkList1E1910
{
    char pad00[0x02];
    u16 mCount02;
    UnkElem1E1910 **mData04;

    void ClearAll1E1910(); // 0x001E1910
};

void UnkList1E1910::ClearAll1E1910()
{
    for (int i = mCount02 - 1; i >= 0; i--)
    {
        UnkElem1E1910 *e = mData04[i];
        e->mField38 = 0;
        e->mField3C = 0;
    }
}

struct UnkNode1E4A68
{
    UnkNode1E4A68 *mNext00;
    char pad04[0x50];
    int mField54;
};

struct UnkList1E4A68
{
    char pad00[0x20];
    UnkNode1E4A68 *mHead20;
    char pad24[0x1A];
    s16 mCount3E;
};

void ClearListMarks1E4A68(void *self, UnkList1E4A68 *l)
{
    int i = 0;
    UnkNode1E4A68 *p = l->mHead20;
    if (l->mCount3E > 0)
    {
        do
        {
            p->mField54 = 0;
            i++;
            p = p->mNext00;
        } while (i < l->mCount3E);
    }
}

struct UnkVec { u16 mCap; u16 mCount; int *mData; };
void func_0020D0B0(void *);
void func_001E1A90(UnkVec *arg0, int arg1)
{
    if (arg0->mCount >= arg0->mCap)
        func_0020D0B0(arg0);
    arg0->mData[arg0->mCount] = arg1;
    arg0->mCount = arg0->mCount + 1;
}
void func_001E1C40(UnkVec *arg0, int arg1)
{
    if (arg0->mCount >= arg0->mCap)
        func_0020D0B0(arg0);
    arg0->mData[arg0->mCount] = arg1;
    arg0->mCount = arg0->mCount + 1;
}
struct UnkObjV34 { char pad00[0x34]; UnkVec mVec; };
void func_001E1D40(UnkObjV34 *arg0, int arg1)
{
    UnkVec *v = &arg0->mVec;
    if (v->mCount >= v->mCap)
        func_0020D0B0(v);
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}
