#include "common/types.h"

// Functions of 0x0010C000..0x0010FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

f32 func_0010E228()
{
    return 0.0f;
}

void func_0010E238()
{
}

void func_0010E240()
{
}

void func_0010E440()
{
}

void func_001B38D0(void *); // 0x001B38D0

struct UnkObj10C020
{
    char pad00[0x48];
    s8 mField48;
    s8 mField49;
    s8 mField4A;
    char pad4B[0x01];
    int mField4C;
    int mField50;

    void Init10C020(); // 0x0010C020
};

void UnkObj10C020::Init10C020()
{
    func_001B38D0(this);
    mField50 = 0;
    do
    {
        mField48 = 0;
        mField49 = 0;
        mField4A = 0;
    } while (0);
    mField4C = 0;
}

struct UnkObj10BC90
{
    f32 mField0;
    int mField4;
    f32 mField8;
    int mFieldC;
    int mField10;
    f32 mField14;
    int mField18;
    int mField1C;
    f32 mField20;
    int mField24;
    f32 mField28;
    int mField2C;
    int mField30;
    int mField34;
    int mField38;
    f32 mField3C;
};

void func_0010BC90(UnkObj10BC90 *arg0, f32 fparg0, f32 fparg1)
{
    arg0->mField0 = fparg0;
    arg0->mField4 = 0;
    arg0->mField8 = fparg1;
    arg0->mFieldC = 0;
    arg0->mField10 = 0;
    arg0->mField14 = 1.0f;
    arg0->mField18 = 0;
    arg0->mField1C = 0;
    arg0->mField20 = -fparg1;
    arg0->mField24 = 0;
    arg0->mField28 = fparg0;
    arg0->mField2C = 0;
    arg0->mField30 = 0;
    arg0->mField34 = 0;
    arg0->mField38 = 0;
    arg0->mField3C = 1.0f;
}

struct UnkObj10BFA0
{
    int mField0;
    f32 mField4;
    f32 mField8;
    f32 mFieldC;
    f32 mField10;
    f32 mField14;
    f32 mField18;
    f32 mField1C;
    f32 mField20;
    f32 mField24;
};

// NON_MATCHING 5/21: the game stores 0x24 after 0x20, ours first (ascending order is closest; moving that store, wrappers and asm barrier tried).
#ifdef NON_MATCHING
void func_0010BFA0(UnkObj10BFA0 *arg0)
{
    arg0->mField0 = 0;
    arg0->mField4 = 1.0f;
    arg0->mField8 = 1.5f;
    arg0->mFieldC = 1.0f;
    arg0->mField10 = 0.75f;
    arg0->mField14 = 1.0f;
    arg0->mField18 = 1.0f;
    arg0->mField1C = 400.0f;
    arg0->mField20 = 10.0f;
    arg0->mField24 = 1.0f;
}
#endif

int func_00126540(int, int, int); // 0x00126540

struct UnkObj10BE20
{
    char pad00[0x50];
    int mField50;
};

void func_0010BE20()
{
    UnkObj10BE20 *buf[0x400];
    u32 n = func_00126540(0xF, (int) buf, 0x400);
    u32 i;
    for (i = 0; i < n; i++)
        buf[i]->mField50 = (int) buf[i] + 0x60;
}

void func_001B3BE8(void *, int, int); // 0x001B3BE8

struct UnkMsg10BD68
{
    char pad00[4];
    int mField4;
    int mField8;
    char padC[4];
    int mField10;
};

struct UnkTgt10BD68
{
    char pad00[0x44];
    int mField44;
};

int func_0010BD68(UnkMsg10BD68 *arg0)
{
    UnkTgt10BD68 *buf[0x400];
    u32 n = func_00126540(0xF, (int) buf, 0x400);
    if (arg0->mField4 == 4)
    {
        if (arg0->mField8 == 0x84D74EF6)
        {
            int id = arg0->mField10;
            u32 i;
            for (i = 0; i < n; i++)
            {
                UnkTgt10BD68 *o = buf[i];
                if (id == o->mField44)
                    func_001B3BE8(o, (int) arg0 + 0x24, (int) arg0 + 0x18);
            }
        }
    }
    return 1;
}
