#include "common/types.h"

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

