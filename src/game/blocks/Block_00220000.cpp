#include "common/types.h"
#include "game/IVP_Common.h"

// Functions of 0x00220000..0x00223FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_002221C0(int arg0)
{
    return arg0 + 0x40;
}

int func_002221C8(int arg0)
{
    return arg0 + 0x30;
}

int func_002221F0(int arg0)
{
    return arg0 + 0x10;
}

int func_002221F8(int arg0)
{
    return arg0 + 0x20;
}

struct UnkObj2221B8
{
    int IVP_Controller_Motion_Slot6_002221B8();                // 0x002221B8
    f32 GetField50();                   // 0x002221D0
    f32 GetField54();                   // 0x002221D8
    f32 GetField58();                   // 0x002221E0
    f32 GetField5C();                   // 0x002221E8
    void SetField50(f32 v);             // 0x00222200
    void SetField54(f32 v);             // 0x00222208
    void SetField58(f32 v);             // 0x00222210
    void SetField5C(f32 v);             // 0x00222218

    char field_0x0[0x50];
    f32 mField50;             // 0x50
    f32 mField54;             // 0x54
    f32 mField58;             // 0x58
    f32 mField5C;             // 0x5C
};

int UnkObj2221B8::IVP_Controller_Motion_Slot6_002221B8() { return 500; }
f32 UnkObj2221B8::GetField50() { return mField50; }
f32 UnkObj2221B8::GetField54() { return mField54; }
f32 UnkObj2221B8::GetField58() { return mField58; }
f32 UnkObj2221B8::GetField5C() { return mField5C; }
void UnkObj2221B8::SetField50(f32 v) { mField50 = v; }
void UnkObj2221B8::SetField54(f32 v) { mField54 = v; }
void UnkObj2221B8::SetField58(f32 v) { mField58 = v; }
void UnkObj2221B8::SetField5C(f32 v) { mField5C = v; }

extern "C" void func_001F45C0(int, void *, void *, int); // 0x001F45C0

struct UnkObj2226B8
{
    char pad00[0x10];
    char mField10[0x10]; // 0x10
    char mField20[0x44]; // 0x20
    int mField64;        // 0x64
};

void func_002226B8(UnkObj2226B8 *arg0)
{
    func_001F45C0(arg0->mField64, arg0->mField20, arg0->mField10, 1);
}

struct UnkObj223198
{
    int mCount00;   // 0x00
    int mRef04;     // 0x04
    char pad08[0x08];
    f32 mArr10[1];  // 0x10
};

UnkObj223198 *func_00223198(int arg0, f32 *arg1)
{
    UnkObj223198 *obj = (UnkObj223198 *)func_0020A060(arg0 * 4 + 0x10);
    obj->mCount00 = arg0;
    for (int i = 0; i < arg0; i++)
        obj->mArr10[i] = arg1[i];
    obj->mRef04 = 0;
    return obj;
}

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

// Float array with a count at +0 and the elements from +0x10 (0x00223420..0x00223500).
struct UnkFloatArray223420
{
    int mCount00;
    int pad04[3];
    f32 mData10[1];

    void Sub223420(UnkFloatArray223420 *o); // 0x00223420
    void Add223468(UnkFloatArray223420 *o); // 0x00223468
    void AddScaled2234B0(UnkFloatArray223420 *o, f32 s); // 0x002234B0
    void Scale223500(f32 s); // 0x00223500
};

void UnkFloatArray223420::Sub223420(UnkFloatArray223420 *o)
{
    for (int i = 0; i < mCount00; i++)
        mData10[i] -= o->mData10[i];
}

void UnkFloatArray223420::Add223468(UnkFloatArray223420 *o)
{
    for (int i = 0; i < mCount00; i++)
        mData10[i] += o->mData10[i];
}

void UnkFloatArray223420::AddScaled2234B0(UnkFloatArray223420 *o, f32 s)
{
    for (int i = 0; i < mCount00; i++)
        mData10[i] += o->mData10[i] * s;
}

void UnkFloatArray223420::Scale223500(f32 s)
{
    for (int i = 0; i < mCount00; i++)
        mData10[i] *= s;
}

f32 IVP_Controller_Buoyancy_Slot2_00220AF8()
{
    return 0.0f;
}

int IVP_Controller_Buoyancy_Slot6_00220B08()
{
    return 0x640;
}

int IVP_Attacher_To_Cores_Buoyancy_Slot5_00220CD8(int arg0)
{
    return arg0 + 0x1C;
}

extern char data_002ADD70[];
extern char data_002AB9D8[];
extern "C" void __builtin_delete(void *);
void func_001FA170(void *, void *); // 0x001FA170

struct UnkCtrl222430
{
    void *mVtbl00;
    char pad04[0x64];
    void *mCore68;

    void Destroy222430(int flags); // 0x00222430
    void Destroy222658(int flags); // 0x00222658
};

void UnkCtrl222430::Destroy222430(int flags)
{
    mVtbl00 = data_002ADD70;
    func_001FA170(this, mCore68);
    mVtbl00 = data_002AB9D8;
    if (flags & 1)
        __builtin_delete(this);
}

void UnkCtrl222430::Destroy222658(int flags)
{
    mVtbl00 = data_002ADD70;
    func_001FA170(this, mCore68);
    mVtbl00 = data_002AB9D8;
    if (flags & 1)
        __builtin_delete(this);
}
