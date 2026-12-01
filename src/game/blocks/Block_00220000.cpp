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
    void Set2232A0(int idx, f32 v); // 0x002232A0
    void Copy2233D8(UnkFloatArray223420 *o); // 0x002233D8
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

int IVP_Attacher_To_Cores_Buoyancy_Slot6_00220CE0(void *self, char *o)
{
    return *(int *)(o + 0x84);
}

void UnkFloatArray223420::Set2232A0(int idx, f32 v)
{
    mData10[idx] = v;
}

int func_0020A060(int); // 0x0020A060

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
UnkFloatArray223420 *CreateFloatArray223140(int n)
{
    UnkFloatArray223420 *p = (UnkFloatArray223420 *)func_0020A060(n * 4 + 0x10);
    p->mCount00 = n;
    if (n > 0)
    {
        int c = n;
        int *q = (int *)p->mData10;
        do
        {
            *q = 0;
            c--;
            q++;
        } while (c != 0);
    }
    p->pad04[0] = 0;
    return p;
}

void UnkFloatArray223420::Copy2233D8(UnkFloatArray223420 *o)
{
    int n = o->mCount00;
    int i = 0;
    mCount00 = n;
    *(f32 *)&pad04[0] = *(f32 *)&o->pad04[0];
    if (n > 0)
    {
        do
        {
            mData10[i] = o->mData10[i];
            i++;
        } while (i < mCount00);
    }
}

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
void func_00220AC0(UnkDel6 *p) { delete p; }
void func_002223F8(UnkDel6 *p) { delete p; }
