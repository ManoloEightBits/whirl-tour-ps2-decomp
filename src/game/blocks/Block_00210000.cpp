#include "common/types.h"
#include "common/libc.h"

// Functions of 0x00210000..0x00213FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00212060(int *arg0)
{
    return *arg0 & 0xFFF;
}

int func_00212070(u32 *arg0)
{
    return ((u32) *arg0 >> 0xC) & 0xFFF;
}

u32 func_00212090(u32 *arg0)
{
    return (u32) *arg0 >> 0x1F;
}

int func_002120A0(int arg0)
{
    return arg0 + 4;
}

int func_002120A8(int arg0)
{
    return arg0 + 4;
}

int func_002120C0(int arg0)
{
    return arg0 + 0x10;
}

int func_002120C8(int arg0)
{
    return arg0 + 0x10;
}

void func_002120D0(int *arg0, int arg1)
{
    *arg0 = arg1;
}

int func_00212130(int arg0)
{
    return arg0 + 0x10;
}

int func_00212138(int arg0)
{
    return arg0 + 0x10;
}

int func_002121B8(int arg0)
{
    return arg0 + 0x1C;
}

int func_002121D0(int *arg0)
{
    return *arg0 == 0;
}

int func_00212200(int arg0)
{
    return arg0 & 0xFFFFFFF0;
}

int func_00212270(int arg0)
{
    return ((int) (arg0 & 0xC) >> 2) - 1;
}

struct UnkObj211F48
{
    void SetFieldC(int v);              // 0x00211F48
    int GetFieldC();                    // 0x00211F50
    void SetField0(u16 v);              // 0x00211F58
    u16 GetField0();                    // 0x00211FA8
    s16 GetFieldCb();                   // 0x00212160
    int GetField4();                    // 0x00212188

    u16 mField0;              // 0x0
    char field_0x2[0x2];
    int mField4;              // 0x4
    char field_0x8[0x4];
    int mFieldC;              // 0xC
};

void UnkObj211F48::SetFieldC(int v) { mFieldC = v; }
int UnkObj211F48::GetFieldC() { return mFieldC; }
void UnkObj211F48::SetField0(u16 v) { mField0 = v; }
u16 UnkObj211F48::GetField0() { return mField0; }
s16 UnkObj211F48::GetFieldCb() { return mFieldC; }
int UnkObj211F48::GetField4() { return mField4; }

void func_00209FD8(int *); // 0x00209FD8

void func_00212448(int *arg0)
{
    func_00209FD8(arg0);
    func_00209FD8(arg0 + 1);
    func_00209FD8(arg0 + 2);
    func_00209FD8(arg0 + 3);
    func_00209FD8(arg0 + 4);
    func_00209FD8(arg0 + 5);
}

int func_002113D0();                // 0x002113D0
void func_0020D160(int, int, int);  // 0x0020D160
void func_0020D328(int, int, int);  // 0x0020D328
void func_0020DB00(int, int, int);  // 0x0020DB00

void func_002112B0(int arg0, int arg1)
{
    func_0020D160(arg0, arg1, func_002113D0());
}

void func_002112F0(int arg0, int arg1)
{
    func_0020D328(arg0, arg1, func_002113D0());
}

void func_00211330(int arg0, int arg1)
{
    func_0020DB00(arg0, arg1, func_002113D0());
}

void func_00211F60(int *arg0, int arg1)
{
    *arg0 = (*arg0 & 0x8000FFFF) | ((arg1 & 0x7FFF) << 0x10);
}

void func_00211F88(int *arg0, int arg1)
{
    *arg0 = (*arg0 & 0x7FFFFFFF) | (arg1 << 0x1F);
}

int func_00211FB0(int *arg0)
{
    return (int) (*arg0 * 2) >> 0x11;
}

u32 func_00211FC0(u32 *arg0)
{
    return (u32) *arg0 >> 0x1F;
}

void func_00211FD0(int *arg0, int arg1)
{
    *arg0 = (*arg0 & ~0xFFF) | (arg1 & 0xFFF);
}

void func_00211FF0(int *arg0, int arg1)
{
    *arg0 = (*arg0 & 0xFF000FFF) | ((arg1 & 0xFFF) << 0xC);
}

void func_00212018(int *arg0, int arg1)
{
    *arg0 = (*arg0 & 0x80FFFFFF) | ((arg1 & 0x7F) << 0x18);
}

void func_00212040(int *arg0, int arg1)
{
    *arg0 = (*arg0 & 0x7FFFFFFF) | (arg1 << 0x1F);
}

struct UnkObj1F3BF8;
void func_001C82E0(int, UnkObj1F3BF8 *); // 0x001C82E0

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

struct UnkObj210B30
{
    char pad00[0x24];
    UnkSub210B30 *mPtr24; // 0x24
};

void IVP_OV_Element_Slot2_00210B30(UnkObj210B30 *arg0)
{
    UnkSub210B30 *sub = arg0->mPtr24;
    func_001C82E0(sub->mPtr14->mField10, (UnkObj1F3BF8 *)sub);
}

struct UnkObj211750
{
    char pad00[0xC];
    s32 mField0C; // 0x0C
    s32 mField10; // 0x10
};

void func_00211750(UnkObj211750 *arg0, s32 oldVal, s32 newVal)
{
    if (arg0->mField0C == oldVal)
    {
        arg0->mField0C = newVal;
        return;
    }
    arg0->mField10 = newVal;
}

struct UnkObj2120F0
{
    char pad00[8];
    s32 mFlags; // 0x08
};

void func_002120F0(UnkObj2120F0 *arg0, s32 val)
{
    arg0->mFlags = (arg0->mFlags & ~0xC) | ((val & 3) * 4);
}

struct UnkObj2121E0
{
    char pad00[4];
    s32 mOffset; // 0x04
};

void *func_002121E0(UnkObj2121E0 *arg0)
{
    s32 off = arg0->mOffset;
    if (off != 0)
        return (char *)arg0 + off;
    return 0;
}

extern int data_0027C0D0;

void func_00210858()
{
    int var_s0;

    var_s0 = 0;
    if (data_0027C0D0 > 0)
    {
        do
        {
            var_s0 += 1;
            printf(" ");
        } while (var_s0 < data_0027C0D0);
    }
}

int func_00212310(int *p)
{
    return (int)p - ((*p & 0xFFF) * 0x10) - 0x10;
}

void Clear16Bytes212428(void *p)
{
    memset(p, 0, 0x10);
}

int IVP_OV_Element_Slot1_00210AF0()
{
    return 3;
}

void IVP_Collision_Delegator_Slot3_00211638()
{

}

int IVP_Collision_Delegator_Slot4_00211640()
{
    return -1;
}

extern char data_002A98B0[];

void **InitZeroed211950(void **self)
{
    *self = data_002A98B0;
    memset((char *)self + 4, 0, 0);
    return self;
}

void *func_002122E0(int *p)
{
    return (char *)p + (((*p * 2) >> 0x11) * 4);
}

void *func_002122F8(int *p)
{
    return (char *)p + (((*p * 2) >> 0x11) * 4);
}

struct UnkArr211740
{
    char pad00[0x0C];
    int mData0C[1];

    int Get211740(int idx); // 0x00211740
};

int UnkArr211740::Get211740(int idx)
{
    return mData0C[idx];
}
