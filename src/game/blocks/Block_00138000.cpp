#include "common/types.h"

// Functions of 0x00138000..0x0013BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_0013B300(); // 0x0013B300

void func_00138918()
{
}

void func_00138920()
{
}

void func_00138928()
{
}

void func_0013B2E0()
{
    func_0013B300();
}

// UnkObj13B240 (0x0013B240): no RTTI; its layout is the fields these methods use.
struct UnkObj13B240
{
    char field_0x0[0x18];
    f32 mField18;          // 0x18
    char field_0x1C[0x30];
    u8 *mField4C;          // 0x4C

    void Method13B240();   // 0x0013B240
};

void UnkObj13B240::Method13B240()
{
    u8 *tmp;

    tmp = mField4C;
    *tmp &= 0xFE;
    mField18 = (f32) (mField18 - 0.2f);
}

struct UnkObj1397E0A
{
    char pad00[0x03];
    s8 mField03; // 0x03
};

struct UnkObj1397E0B
{
    char pad00[0x4A];
    u16 mField4A; // 0x4A
};

void func_001397E0(UnkObj1397E0A *arg0, UnkObj1397E0B *arg1)
{
    arg1->mField4A |= 0x20;
    arg0->mField03 = 0;
}

struct UnkData1397F8
{
    char pad00[0x20A];
    u16 mField20A; // 0x20A
};

extern UnkData1397F8 *data_0025E5DC;
void func_00119140(UnkObj1397E0B *); // 0x00119140

void func_001397F8(u8 *arg0, UnkObj1397E0B *arg1)
{
    func_00119140(arg1);
    arg1->mField4A |= 0x20;
    *arg0 |= 0x80;
    if (data_0025E5DC != 0)
        data_0025E5DC->mField20A = 0;
}

struct UnkInner1398E0
{
    char pad00[0x18];
    int mField18; // 0x18
};

struct UnkEntry1398E0
{
    int mField00;
    UnkInner1398E0 *mInner04;
};

struct UnkObj1398E0
{
    char pad00[0x01];
    s8 mIdx01;               // 0x01
    char pad02[0x1A];
    UnkEntry1398E0 *mArr1C;  // 0x1C
};

int func_001398E0(UnkObj1398E0 *arg0)
{
    s8 idx = arg0->mIdx01;
    if (idx != -1)
        return arg0->mArr1C[idx].mInner04->mField18;
    return 0;
}

// Synthesized from m2c (0x00139720)
struct UnkObj139720
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    void Method139720();
};

void UnkObj139720::Method139720()
{
    mField00 = 0;
    mField04 = 0;
    mField08 = 0;
}

struct UnkNode;
void func_00194F90(UnkNode *); // 0x00194F90

struct UnkSub13B270
{
    char pad00[0x3C];
    u8 mCount3C; // 0x3C
};

struct UnkObj13B270
{
    char pad00[0x18];
    f32 mField18;          // 0x18
    char pad1C[0x20];
    UnkSub13B270 *mSub3C;  // 0x3C
    char pad40[0x8];
    UnkNode **mNodes48;    // 0x48
};

void func_0013B270(void *arg0, int arg1)
{
    UnkObj13B270 *obj = (UnkObj13B270 *)arg0;
    u32 idx = arg1 & 0xFF;
    if (idx < obj->mSub3C->mCount3C)
    {
        UnkNode *node = obj->mNodes48[idx];
        if (node != 0)
            func_00194F90(node);
    }
    obj->mField18 = obj->mField18 - 0.2f;
}

void func_00118B50(int); // 0x00118B50

struct UnkElem139858
{
    int mField00; // 0x00
    int mField04; // 0x04
};

struct UnkObj139858
{
    u8 mFlags00;             // 0x00
    s8 mField01;             // 0x01
    u8 mCount02;             // 0x02
    u8 mField03;             // 0x03
    char pad04[0x18];
    UnkElem139858 *mArr1C;   // 0x1C
};

void func_00139858(UnkObj139858 *arg0)
{
    arg0->mField01 = -1;
    arg0->mField03 = 0;
    arg0->mFlags00 &= 0x7F;
    for (int i = 0; i < arg0->mCount02; i++)
    {
        int p = arg0->mArr1C[i].mField04;
        if (p != 0)
            func_00118B50(p);
    }
}

struct AI_Vehicle
{
    void *func_0012CCB0(void *); // 0x0012CCB0
};

struct UnkObj13B400
{
    char pad00[0x3C];
    u8 mCount3C;      // 0x3C
    char pad3D[0x03];
    void *mField40;   // 0x40
    void *mArr44[1];  // 0x44
};

void func_0013B400(AI_Vehicle *arg0, UnkObj13B400 *arg1)
{
    for (int i = 0; i < arg1->mCount3C; i++)
    {
        arg1->mArr44[i] = arg0->func_0012CCB0(arg1->mArr44[i]);
    }
    arg1->mField40 = arg0->func_0012CCB0(arg1->mField40);
}
