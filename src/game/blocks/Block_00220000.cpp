#include "common/types.h"
#include "game/IVP_Common.h"

// Functions of 0x00220000..0x00223FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.




struct UnkObj2209E8
{
    s32 mField00; // 0x00
    s32 mField04; // 0x04
    char pad08[0x24];
    s32 mField2C; // 0x2C
    char pad30[0xC];
    s32 mField3C; // 0x3C
};

UnkObj2209E8 *func_002209E8(UnkObj2209E8 *arg0)
{
    arg0->mField04 = 0;
    arg0->mField00 = 0xC;
    arg0->mField2C = 0;
    arg0->mField3C = 0;
    return arg0;
}



int IVP_Attacher_To_Cores_Buoyancy_Slot5_00220CD8(int arg0)
{
    return arg0 + 0x1C;
}




int IVP_Attacher_To_Cores_Buoyancy_Slot6_00220CE0(void *self, char *o)
{
    return *(int *)(o + 0x84);
}

struct UnkBlk220A08
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
};

struct UnkObj220A08
{
    int mKind00;
    int mField04;
    char pad08[0x08];
    UnkBlk220A08 mBlk10;
    UnkBlk220A08 mBlk20;
    UnkBlk220A08 mBlk30;
    UnkBlk220A08 mBlk40;
    int mField50;
    int mField54;
};

UnkObj220A08 *func_00220A08(UnkObj220A08 *self)
{
    self->mField04 = 0;
    self->mKind00 = 0x12;
    UnkBlk220A08 *b1 = &self->mBlk10;
    self->mField50 = 0;
    UnkBlk220A08 *b2 = &self->mBlk20;
    self->mField54 = 0;
    UnkBlk220A08 *b3 = &self->mBlk30;
    b1->mField00 = 0;
    UnkBlk220A08 *b4 = &self->mBlk40;
    b1->mField04 = 0;
    b1->mField08 = 0;
    b2->mField00 = 0;
    b2->mField04 = 0;
    b2->mField08 = 0;
    b3->mField00 = 0;
    b3->mField04 = 0;
    b3->mField08 = 0;
    b4->mField00 = 0;
    b4->mField04 = 0;
    b4->mField08 = 0;
    return self;
}

// Allocates a float array of `n` entries (count at +0, data from +0x10) and clears it.

void func_0022D010(int *, int);                       // 0x0022D010
extern int __tit23IVP_Listener_Set_Active1Z8IVP_Core;

int *func_002215D8()
{
    if (__tit23IVP_Listener_Set_Active1Z8IVP_Core == 0)
    {
        func_0022D010(&__tit23IVP_Listener_Set_Active1Z8IVP_Core, (int)"t23IVP_Listener_Set_Active1Z8IVP_Core");
    }
    return &__tit23IVP_Listener_Set_Active1Z8IVP_Core;
}

struct UnkObj2233C8 { char pad[8]; signed char mField08; };
signed char func_002233C8(UnkObj2233C8 *a) { return a->mField08; }
struct UnkObj2233D0 { char pad[0x14]; int mField14; };
int func_002233D0(UnkObj2233D0 *a) { return a->mField14; }

