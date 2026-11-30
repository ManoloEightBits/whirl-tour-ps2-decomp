#include "common/types.h"

// Functions of 0x00134000..0x00137FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_001562E8();    // 0x001562E8
void Nop136FB8();    // 0x00136FB8
void func_001BDCF8(void *, f32); // 0x001BDCF8
void func_001BDE60(int); // 0x001BDE60

void Action1562E8()
{
    func_001562E8();
}

void Action1BDCF8(int arg0, f32 dt)
{
    func_001BDCF8((void *)(arg0 + 0xC), dt);
}

struct UnkObj136FD8
{
    char pad00[0x70];
    int mField70; // 0x70
};

void func_001BCAC0(int); // 0x001BCAC0

void Action1BCAC0At136FD8(int unused, UnkObj136FD8 *arg1)
{
    int p = arg1->mField70;
    if (p != 0)
        func_001BCAC0(p);
}

void Action1BDE60(int arg0)
{
    func_001BDE60(arg0 + 0xC);
}

void Nop136FB8()
{
}

void Nop136FD0()
{
}

void func_001BCAC0(int); // 0x001BCAC0

// UnkObj135A50 (0x00135A50..0x00135B48): no RTTI; its layout is the fields these methods use.
struct UnkObj135A50
{
    char field_0x0[0xC4];
    int mFlagC4;          // 0xC4
    int mFlagC8;          // 0xC8
    int mFlagCC;          // 0xCC
    char field_0xD0[0x44];
    int mFlag114;         // 0x114

    void SetFlagC4();   // 0x00135A50
    void SetFlagC8();   // 0x00135A60
    void SetFlagCC();   // 0x00135AD8
    void SetFlag114();   // 0x00135B48
};

void UnkObj135A50::SetFlagC4()
{
    mFlagC4 = 1;
}

void UnkObj135A50::SetFlagC8()
{
    mFlagC8 = 1;
}

void UnkObj135A50::SetFlagCC()
{
    mFlagCC = 1;
}

void UnkObj135A50::SetFlag114()
{
    mFlag114 = 1;
}

// UnkObj136B90 (0x00136B90): no RTTI; its layout is the fields these methods use.
struct UnkObj136B90
{
    f32 mFrom0;                                           // 0x0
    f32 mTo4;                                           // 0x4
    f32 mDuration8;                                           // 0x8
    f32 mRateC;                                           // 0xC
    f32 mElapsed10;                                          // 0x10
    f32 mCurrent14;                                          // 0x14

    void SetRamp136B90(f32 fparg0, f32 fparg1, f32 fparg2); // 0x00136B90
};

void UnkObj136B90::SetRamp136B90(f32 fparg0, f32 fparg1, f32 fparg2)
{
    mElapsed10 = 0.0f;
    mFrom0 = fparg0;
    mTo4 = fparg1;
    mDuration8 = fparg2;
    mCurrent14 = fparg0;
    if (fparg2 != mElapsed10)
    {
        mRateC = (f32) ((fparg1 - fparg0) / fparg2);
        return;
    }
    mCurrent14 = fparg1;
    mRateC = (f32) (fparg1 - fparg0);
}

// UnkObj136D78 (0x00136D78): no RTTI; its layout is the fields these methods use.
struct UnkObj136D78
{
    char field_0x0[0x6C];
    int mField6C;         // 0x6C

    void Method136D78();  // 0x00136D78
};

void UnkObj136D78::Method136D78()
{
    func_001BCAC0(mField6C);
}

struct UnkObj136FC0
{
    char pad00[0x08];
    void *mField08; // 0x08
};

void func_00136FC0(UnkObj136FC0 *arg0)
{
    arg0->mField08 = (void *)Nop136FB8;
}

struct UnkSub137818
{
    char pad00[0x28];
    u32 mField28; // 0x28
};

struct UnkObj137818
{
    char pad00[0x1C];
    UnkSub137818 *mField1C; // 0x1C
};

void func_00137818(UnkObj137818 *arg0)
{
    arg0->mField1C->mField28 &= 0xFFFFFFFE;
}

struct UnkObj136E80;
typedef void (*UnkCb136E80)(int, UnkObj136E80 *);

struct UnkSub136E80
{
    char pad00[0x18E0];
    UnkCb136E80 mCb18E0; // 0x18E0
};

struct UnkObj136E80
{
    UnkSub136E80 *mSub00; // 0x00
    char pad04[0x68];
    int mField6C;          // 0x6C
};

void func_00141470();   // 0x00141470
void func_00126138(int); // 0x00126138

void func_00136E80(UnkObj136E80 *arg0)
{
    UnkCb136E80 cb = arg0->mSub00->mCb18E0;
    if (cb != 0)
        cb(arg0->mField6C, arg0);
    func_00141470();
    func_00126138(0);
}

// Synthesized from m2c (0x00136D98)
struct UnkObj136D98
{
    char pad00[0x24];
    u32 mCount24; // 0x24
    int mItems28[1]; // 0x28
    void PushBack3_136D98(int arg1);
};

void UnkObj136D98::PushBack3_136D98(int arg1)
{
    u32 temp_v1;

    temp_v1 = this->mCount24;
    if (temp_v1 < 3U)
    {
        this->mItems28[temp_v1] = arg1;
        this->mCount24 = (u32) (temp_v1 + 1);
    }
}

void func_0012EAF8();             // 0x0012EAF8
void func_00168D28();             // 0x00168D28
void Release198F38(void *);       // 0x00198F38
void func_00143170(void *, int);  // 0x00143170
void func_0012F470(void *);       // 0x0012F470
struct UnkObj12E7D8 { void Method12E7D8(); }; // 0x0012E7D8
void func_0013C000(void *);       // 0x0013C000
void SceneRootDestroy198210(int);          // 0x00198210
void func_00101E58(void *, int);  // 0x00101E58
void func_00139730(void *, int);  // 0x00139730
void func_00139FB8(void *, int);  // 0x00139FB8
void func_0013FC20(void *, int);  // 0x0013FC20
void func_00187A00(void *, int);  // 0x00187A00

struct UnkObj134530
{
    char pad00[0xC];
    void *mField0C;           // 0x0C
    UnkObj12E7D8 *mField10;   // 0x10
    void *mField14;           // 0x14
    int mField18;             // 0x18
    int mField1C;             // 0x1C
    char pad20[0xC];
    void *mField2C;           // 0x2C
    char pad30[0x34];
    void *mField64;           // 0x64
    char pad68[0x4];
    void *mField6C;           // 0x6C
    char pad70[0x8];
    void *mField78;           // 0x78
    char pad7C[0x40];
    void *mFieldBC;           // 0xBC
    char padC0[0x48];
    void *mField108;          // 0x108
    void *mField10C;          // 0x10C
    void *mField110;          // 0x110
    char pad114[0xC];
    void *mField120;          // 0x120
};

void func_00134530(int unused, UnkObj134530 *arg1)
{
    func_0012EAF8();
    func_00168D28();
    if (arg1->mField6C != 0)
        Release198F38(arg1->mField6C);
    if (arg1->mField2C != 0)
        func_00143170(arg1->mField2C, 4);
    if (arg1->mField14 != 0)
        func_0012F470(arg1->mField14);
    if (arg1->mField10 != 0)
        arg1->mField10->Method12E7D8();
    if (arg1->mField64 != 0)
        func_0013C000(arg1->mField64);
    if (arg1->mField18 != 0)
        SceneRootDestroy198210(arg1->mField18);
    if (arg1->mField1C != 0)
        SceneRootDestroy198210(arg1->mField1C);
    if (arg1->mField0C != 0)
        func_00101E58(arg1->mField0C, 3);
    if (arg1->mField78 != 0)
        func_00139730(arg1->mField78, 3);
    if (arg1->mFieldBC != 0)
        func_00139FB8(arg1->mFieldBC, 3);
    if (arg1->mField120 != 0)
        func_0013FC20(arg1->mField120, 3);
    if (arg1->mField108 != 0)
        func_00187A00(arg1->mField108, 3);
    if (arg1->mField10C != 0)
        func_00187A00(arg1->mField10C, 3);
    if (arg1->mField110 != 0)
        func_00187A00(arg1->mField110, 3);
}

struct UnkObj135A70
{
    char pad00[0xE8];
    int mArrE8[5]; // 0xE8
};

void func_00135A70(UnkObj135A70 *arg0, int unused, int arg2)
{
    int idx = 0;
    switch (arg2)
    {
    case 14:
        idx = 0;
        break;
    case 15:
        idx = 1;
        break;
    case 16:
        idx = 2;
        break;
    case 17:
        idx = 3;
        break;
    case 18:
        idx = 4;
        break;
    }
    arg0->mArrE8[idx] = 1;
}

struct UnkObj1359D0
{
    char pad00[0xD0];
    int mArrD0[5]; // 0xD0
    int mFieldE4;  // 0xE4
};

void func_001359D0(UnkObj1359D0 *arg0, int unused, int arg2)
{
    int idx = 0;
    switch (arg2)
    {
    case 14:
        idx = 0;
        break;
    case 15:
        idx = 1;
        break;
    case 16:
        idx = 2;
        break;
    case 17:
        idx = 3;
        break;
    case 18:
        idx = 4;
        break;
    }
    if (arg0->mArrD0[idx] == 0)
    {
        arg0->mArrD0[idx] = 1;
        arg0->mFieldE4 = 1;
    }
}

struct UnkObj1BDCE8
{
    f32 Method1BDCE8(); // 0x001BDCE8
};

// NON_MATCHING 2/24: the zero for the compare is in $f12 in the game, $f1 here (temporary, swapped compare, wrapper tried).
#ifdef NON_MATCHING
void func_00135AE8(int arg0, int, int, f32 *arg3)
{
    UnkObj1BDCE8 *o = (UnkObj1BDCE8 *) (arg0 + 0x20);
    if (o->Method1BDCE8() < 0.0f)
        func_001BDE60((int) o);
    func_001BDCF8(o, *arg3);
}
#endif

#include "game/GameCtx.h"

int func_001560C0();   // 0x001560C0
int func_00156088();   // 0x00156088

struct UnkObj135CE8
{
    char pad00[0xB8];
    int mFieldB8;
    int mFieldBC;
};

int func_00135CE8(UnkObj135CE8 *arg0)
{
    int r = 0;
    if (gGameCtx262250->mField18 == 1)
    {
        if (arg0->mFieldB8 == 0)
        {
            if (func_001560C0() != 0)
            {
                if (arg0->mFieldBC != 0)
                {
                    int idx = func_00156088();
                    GameCtx *g = gGameCtx262250;
                    if (g->mArr510[idx] == 0 || (g->mLevel14 == 6 && g->mField54C == 0))
                        r = 1;
                }
            }
        }
    }
    return r;
}

#include "common/libc.h"

void *func_00143138(const char *, int, int, int); // 0x00143138
void func_001432A0(void *, f32);                  // 0x001432A0

struct UnkName135D98
{
    char pad00[0x10];
    char mName10[1];
};

struct UnkObj135D98
{
    char pad00[0x28];
    UnkName135D98 *mField28;
    void *mField2C;
    char pad30[0xC];
    char mBuf3C[1];
};

// NON_MATCHING 31/39: the game keeps arg0 in $s0 and the strcpy result in $s1 (shared with arg1), computes buf+0x3C once; ours swaps $s0/$s1 (hoisted buf, name locals, discarded return tried).
#ifdef NON_MATCHING
void func_00135D98(UnkObj135D98 *arg0, const char *arg1)
{
    if (arg0->mField2C != 0)
    {
        func_00143170(arg0->mField2C, 4);
        arg0->mField2C = 0;
    }
    char *buf = arg0->mBuf3C;
    char *name;
    if (arg1 != 0)
        name = strcpy(buf, arg1);
    else
        name = strcpy(buf, arg0->mField28->mName10);
    void *snd = func_00143138(name, 4, rand(), 1);
    arg0->mField2C = snd;
    if (snd != 0)
        func_001432A0(snd, gGameCtx262250->mMusicVolume);
}
#endif

struct UnkLink135FE8
{
    char pad00[0x14];
    int *mField14;
};

struct UnkObj135FE8
{
    char pad00[0x70];
    UnkLink135FE8 *mField70;
};

void func_00134678();
UnkLink135FE8 *func_001BC6A8(void (*)(), int);

void func_00135FE8(int arg0, UnkObj135FE8 *arg1)
{
    UnkLink135FE8 *p = func_001BC6A8(func_00134678, 0x824);
    arg1->mField70 = p;
    if (p != 0)
        p->mField14[2] = (int)arg1;
}
