#include "common/types.h"

// Functions of 0x001F4000..0x001F7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_001F73F8(int *arg0)
{
    return *arg0;
}

extern "C" void QueueCoreToWake1F7B18(void *, void *); // 0x001F7B18
extern "C" void ResetRestTimes1D9AD8(void *);         // 0x001D9AD8
extern "C" void func_001D8D40(void *, void *, void *); // 0x001D8D40
extern "C" void MatRowsMulPoint209AA8(void *, void *, void *); // 0x00209AA8
extern "C" void MatTransposeMulVec209B60(void *, void *, void *); // 0x00209B60
extern "C" void func_001D8FF0(void *, void *, void *, void *); // 0x001D8FF0
extern "C" void QuatToMatrix20B428(const void *, void *); // 0x0020B428
extern "C" void MatTransformPoint209AD8(void *, void *, void *); // 0x00209AD8
extern "C" void func_0020C418(void *, const void *, void *); // 0x0020C418
extern "C" void func_00223DC8(void *, void *, void *, int); // 0x00223DC8

struct UnkIVPTime1F4
{
    u64 mVal;
} __attribute__((packed));

struct UnkIVPEnv1F4
{
    char pad00[0x104];
    UnkIVPTime1F4 mTime104; // 0x104
};

struct UnkIVPPoint1F4
{
    f32 x, y, z, w;
    inline UnkIVPPoint1F4() {}
};

struct UnkIVPMat1F4
{
    UnkIVPPoint1F4 rows[3];
    UnkIVPPoint1F4 mVec30;
};

struct UnkIVPObj1F48A0
{
    char pad00[0x14];
    UnkIVPEnv1F4 *mEnv14; // 0x14
    char pad18[0x14];
    void *mField2C;       // 0x2C
    f32 mField30;         // 0x30
    f32 mField34;         // 0x34
    f32 mField38;         // 0x38
    char pad3C[0x3C];
    union
    {
        u8 mType78;       // 0x78
        u64 mFlags78;     // 0x78
    };
    char pad80[0x1C];
    void *mCore9C;        // 0x9C
    void *mFieldA0;       // 0xA0
};

void KeepObjectAwake1F48A0(int objInt)
{
    UnkIVPObj1F48A0 *obj = (UnkIVPObj1F48A0 *)objInt;
    if (obj->mType78 != 8)
    {
        ResetRestTimes1D9AD8(obj->mCore9C);
    }
    else
    {
        QueueCoreToWake1F7B18(obj->mEnv14, obj->mFieldA0);
    }
}

extern "C" void func_001F47D0(UnkIVPObj1F48A0 *obj, void *arg1, void *arg2)
{
    KeepObjectAwake1F48A0((int)obj);
    void *core = obj->mCore9C;
    UnkIVPMat1F4 m;
    UnkIVPTime1F4 t = obj->mEnv14->mTime104;
    func_001D8D40(core, &t, &m);
    UnkIVPPoint1F4 sp50;
    UnkIVPPoint1F4 sp60;
    MatRowsMulPoint209AA8(&m, arg1, &sp60);
    MatTransposeMulVec209B60(&m, arg2, &sp50);
    func_001D8FF0(core, &sp60, &sp50, arg2);
}

struct UnkIVPPoint16
{
    f32 x, y, z, w;
} __attribute__((aligned(16)));

#include "common/vu0.h"

extern "C" void func_001F45C0(UnkIVPObj1F48A0 *obj, const UnkIVPPoint16 *arg1, const UnkIVPPoint16 *arg2, int arg3)
{
    void *core = obj->mCore9C;
    UnkIVPPoint16 sp0 = *arg1;
    UnkIVPPoint16 sp10 = *arg2;
    if (((int)(obj->mFlags78 >> 10) & 3) == 0)
    {
        VuMat m;
        QuatToMatrix20B428(arg1, &m);
        VuCopy(&m.pos, arg2);
        VuVec neg;
        const f32 *shift = &obj->mField30;
        neg.x = -shift[0];
        neg.y = -shift[1];
        neg.z = -shift[2];
        MatTransformPoint209AD8(&m, &neg, &sp10);
    }
    if (obj->mField2C != 0)
    {
        func_0020C418(&sp0, arg1, obj->mField2C);
    }
    void *sp70 = core;
    func_00223DC8(&sp70, &sp0, &sp10, arg3);
}

#ifdef NON_MATCHING
// Uses VU0 inline asm (lqc2/qmtc2.ni/vmulx.xyz/vadd.xyz/sqc2) and IVP_Time unaligned copy.
extern "C" void WakeObjectUnit1F37A0(void *, void *, int, int);          // 0x001F37A0
extern "C" void *GetCacheEntry1FDD40(void *, void *);                  // 0x001FDD40
extern "C" void UpdatePositionCache1FD848(void *, void *);                    // 0x001FD848
extern "C" void func_001D9968(void *, void *, f32);               // 0x001D9968
extern "C" void func_001D9900(void *, void *);                    // 0x001D9900
extern "C" int PlaceObject1F4EB0(void *, void *, const void *, const void *); // 0x001F4EB0
extern "C" void RefreshCore1D6C90(void *);                            // 0x001D6C90

extern "C" void func_001F48E0(UnkIVPObj1F48A0 *arg0, UnkIVPObj1F48A0 *arg1, int arg2, int arg4, f32 dt)
{
    void *cache;
    void *sp0[4];
    f32 sp10[4];
    UnkIVPPoint16 sp30;
    if (dt < 0.0f)
    {
        // Advances arg1's position/orientation by dt using VU0 vector math.
        arg1 = (UnkIVPObj1F48A0 *)&sp30;
    }
    if ((s8)arg0->mType78 < 8)
    {
        if ((s8)arg1->mType78 > 7)
            WakeObjectUnit1F37A0(arg1, arg1, arg2, arg4);
    }
    else if ((s8)arg1->mType78 < 8)
    {
        WakeObjectUnit1F37A0(arg0, arg1, arg2, arg4);
    }
    void *core1 = arg1->mCore9C;
    if (*(void **)((u8 *)arg1 + 0x40) == 0)
    {
        *(void **)((u8 *)arg1 + 0x40) = GetCacheEntry1FDD40(*(void **)((u8 *)arg1->mEnv14 + 0x94), arg1);
    }
    cache = *(void **)((u8 *)arg1 + 0x40);
    if (arg1->mType78 < 8)
    {
        if (*(f32 *)cache < *(f32 *)((u8 *)arg1->mEnv14 + 0x11C))
            UpdatePositionCache1FD848(cache, cache);
        for (s8 gone = 0; gone; gone = 0) ;
    }
    void *core0 = arg0->mCore9C;
    f32 t1;
    do {
        if (*(f32 *)((u8 *)core0 + 0x4) < (dt + *(f32 *)((u8 *)core1 + 0x4)))
            do { *(f32 *)((u8 *)core0 + 0x4) = (dt + *(f32 *)((u8 *)core1 + 0x4)); } while (0);
    } while (0);
    t1 = dt + *(f32 *)((u8 *)core1 + 0x8);
    if (*(f32 *)((u8 *)core0 + 0x8) < t1)
        *(f32 *)((u8 *)core0 + 0x8) = t1;
    func_001D9968(core1, arg1, t1);
    *(void **)((u8 *)arg1 + 0xA0) = arg1->mCore9C = core0;
    *(void **)((u8 *)arg1 + 0xA4) = core0;
    func_001D9900(core0, arg1);
    arg1->mFlags78 = arg0->mFlags78;
    PlaceObject1F4EB0(0, arg1, sp0, sp10);
    do { RefreshCore1D6C90(core0); } while (0);
}
#endif

extern "C" void __builtin_delete(void *);
void ActionFree20A0E8(void *); // 0x0020A0E8

struct UnkSub1F7540
{
    s16 mField00;   // 0x00 (0x04 in outer)
    s16 mField02;   // 0x02 (0x06 in outer)
    void *mPtr04;   // 0x04 (0x08 in outer)

    void init()
    {
        mField00 = 0;
        mField02 = 0;
        mPtr04 = 0;
    }
    int len() { return (u16)mField02; }
    void *at(int i) { return ((void **)mPtr04)[i]; }
};

struct UnkObj1F7540
{
    int mField00;       // 0x00
    UnkSub1F7540 mSub04;// 0x04
    char mInline0C;     // 0x0C
};

void Destroy1F7540(UnkObj1F7540 *arg0, int arg1)
{
    UnkSub1F7540 *sub = &arg0->mSub04;
    if (sub->mPtr04 != &arg0->mInline0C)
    {
        if (sub->mPtr04 != 0)
            ActionFree20A0E8(sub->mPtr04);
        sub->mPtr04 = 0;
        sub->mField00 = 0;
    }
    sub->mField02 = 0;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void Destroy1F74D0(UnkObj1F7540 *arg0, int arg1)
{
    UnkSub1F7540 *sub = &arg0->mSub04;
    if (sub->mPtr04 != &arg0->mInline0C)
    {
        if (sub->mPtr04 != 0)
            ActionFree20A0E8(sub->mPtr04);
        sub->mPtr04 = 0;
        sub->mField00 = 0;
    }
    sub->mField02 = 0;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

extern "C" void *__builtin_new(unsigned int);
void DeleteRanges1D5878(int, int);             // 0x001D5878
int InitListenerObject1D6028(void *, void *, int);   // 0x001D6028

struct UnkObj1F4560
{
    char pad00[0x1C];
    int mField1C; // 0x1C
};

void func_001F4560(UnkObj1F4560 *arg0, int arg1)
{
    if (arg0->mField1C != 0)
        DeleteRanges1D5878(arg0->mField1C, 3);
    arg0->mField1C = 0;
    arg0->mField1C = InitListenerObject1D6028(__builtin_new(0x40), arg0, arg1);
}

struct UnkNode1F4110
{
    char pad00[0x04];
    UnkNode1F4110 *mNext04; // 0x04
    UnkNode1F4110 *mPrev08; // 0x08
};

struct UnkObj1F4110
{
    char pad00[0x1C];
    UnkNode1F4110 *mHead1C; // 0x1C
};

void UnlinkNode1F4110(UnkObj1F4110 *arg0, UnkNode1F4110 *arg1)
{
    if (arg1->mPrev08 == 0)
        arg0->mHead1C = arg1->mNext04;
    else
        arg1->mPrev08->mNext04 = arg1->mNext04;
    if (arg1->mNext04 != 0)
        arg1->mNext04->mPrev08 = arg1->mPrev08;
}

struct PhysVec3
{
    f32 x, y, z;
    f32 Length208178(); // 0x00208178
};

struct UnkSub1F4490
{
    char pad00[0xB0];
    PhysVec3 mVecB0; // 0xB0
};

struct UnkObj1F4490
{
    char pad00[0x9C];
    UnkSub1F4490 *mSub9C; // 0x9C
};

f32 GetSpeed1F4490(UnkObj1F4490 *arg0)
{
    return arg0->mSub9C->mVecB0.Length208178();
}

struct UnkObj1F6FA8
{
    f32 mField00; // 0x00
    f32 mField04; // 0x04
    void *mPtr08; // 0x08
};

struct UnkArg1F6FA8
{
    char pad00[0xAC];
    f32 mFieldAC; // 0xAC
    f32 mFieldB0; // 0xB0
};

UnkObj1F6FA8 *func_001F6FA8(UnkObj1F6FA8 *arg0, UnkArg1F6FA8 *arg1)
{
    arg0->mPtr08 = arg1;
    arg0->mField00 = arg1->mFieldAC;
    arg0->mField04 = arg1->mFieldB0;
    return arg0;
}

void func_001F2610(); // 0x001F2610

struct UnkDeref1F7368
{
    int Get1F7368(int *p); // 0x001F7368
};

int UnkDeref1F7368::Get1F7368(int *p)
{
    return *p;
}

struct UnkObj1F52D0
{
    char pad00[0x0C];
    int mField0C;
    int mField10;
    int mField14;
    int mField18;
    int mField1C;
    int mField20;
    int mField24;
    int mField28;
    int mField2C;
    int mField30;
    char pad34[0x04];
    int mField38;
    int mField3C;
    int mField40;
    int mField44;
    int mField48;
    int mField4C;

    void Clear1F52D0(); // 0x001F52D0
};

struct UnkObj1F74A8
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
};

UnkObj1F74A8 *func_001F74A8(UnkObj1F74A8 *self)
{
    self->mField08 = 0xF4240;
    self->mField00 = 1;
    self->mField04 = 1;
    self->mField0C = 0xA;
    return self;
}

int IVP_Controller_VHash_Slot1_001F4550(void *self, int a, int b)
{
    return a == b;
}

int func_001F7370(void *self, char *o)
{
    return *(int *)(o + 4);
}

void UnkObj1F52D0::Clear1F52D0()
{
    mField0C = 0;
    mField10 = 0;
    mField14 = 0;
    mField18 = 0;
    mField1C = 0;
    mField20 = 0;
    mField24 = 0;
    mField28 = 0;
    mField2C = 0;
    mField40 = 0;
    mField3C = 0;
    mField4C = 0;
    mField44 = 0;
    mField48 = 0;
    mField30 = 0;
}

struct UnkObj1F4480
{
    char pad00[0x9C];
    f32 *mField9C; // 0x9C
};

f32 func_001F4480(UnkObj1F4480 *arg0)
{
    return arg0->mField9C[1];
}

struct UnkObj1F7358
{
    char pad00[0x14];
    int mField14; // 0x14
    char pad18[0x8];
    int mField20; // 0x20
    char pad24[0x1A];
    short mField3E; // 0x3E
};

short GetField3E1F7358(UnkObj1F7358 *arg0)
{
    return arg0->mField3E;
}

int GetField201F7360(UnkObj1F7358 *arg0)
{
    return arg0->mField20;
}

void IncrementField141F7658(UnkObj1F7358 *arg0)
{
    arg0->mField14 = arg0->mField14 + 1;
}

extern char data_002AB888[];

void **func_001F73C0(void **arg0)
{
    *arg0 = data_002AB888;
    return arg0;
}

extern "C" int printf(const char *fmt, ...);

void PrintStatistics1F5260(UnkObj1F52D0 *arg0)
{
    printf("nr_impacts %d  hard_resc %d  resc_after %d  delayed %d  sys_strt %d sys_imps %d unmov %d  coll_check %d  mindists %d  gen_mindists %d ov %d\n",
           arg0->mField18, arg0->mField20, arg0->mField24, arg0->mField28, arg0->mField14, arg0->mField1C, arg0->mField30, arg0->mField2C, arg0->mField38, arg0->mField3C, arg0->mField48);
    arg0->Clear1F52D0();
}

void IVP_VHash_Slot2_0020D930(void *); // 0x0020D930
extern char data_002AB548[];

struct UnkObj1F44C8
{
    char pad00[0xC];
    void *mVtbl0C; // 0x0C
};

void IVP_Controller_VHash_Slot2_001F44C8(UnkObj1F44C8 *arg0)
{
    arg0->mVtbl0C = data_002AB548;
    IVP_VHash_Slot2_0020D930(arg0);
}

struct UnkObj1F6F58
{
    f32 mField00; // 0x00
    f32 mField04; // 0x04
    int mField08; // 0x08
};

UnkObj1F6F58 *func_001F6F58(UnkObj1F6F58 *arg0, int arg1, f32 arg2)
{
    arg0->mField08 = arg1;
    arg0->mField00 = arg2;
    if (arg2 > 1e-10f)
    {
        arg0->mField04 = 1.0f / arg2;
    }
    else
    {
        arg0->mField04 = 1e10f;
    }
    return arg0;
}

int HashKeyCRC32_224B88(int, int);
int func_0020DB00(int, UnkObj1F7540 *, int);

struct UnkObj1F5378A
{
    int mField00;
    int mField04;
    int mField08;
};

struct UnkObj1F5378B
{
    int mField00;
    int mField04;
};

struct UnkListener1F5378
{
    virtual void Slot0(void *);
    virtual void Slot1(void *);
    virtual void Slot2(void *);
    virtual void Slot3(void *);
};

void func_001F5378(UnkObj1F5378A *arg0, UnkObj1F5378B *arg1)
{
    int key = arg1->mField04;
    UnkObj1F7540 *res;
    {
        UnkObj1F7540 tmp;
        UnkSub1F7540 *sub = &tmp.mSub04;
        tmp.mSub04.mField00 = 0;
        tmp.mSub04.mField02 = 0;
        sub->mPtr04 = 0;
        tmp.mField00 = key;
        int tbl = arg0->mField08;
        res = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_224B88(tbl, key));
        Destroy1F74D0(&tmp, 2);
    }
    if (res != 0)
    {
        for (int i = res->mSub04.len() - 1; i >= 0; i--)
        {
            ((UnkListener1F5378 *)res->mSub04.at(i))->Slot0(arg1);
            if (i > 0)
            {
                UnkObj1F7540 *r2;
                UnkObj1F7540 tmp;
                UnkSub1F7540 *sub = &tmp.mSub04;
                tmp.mSub04.mField00 = 0;
                tmp.mSub04.mField02 = 0;
                sub->mPtr04 = 0;
                tmp.mField00 = key;
                int tbl = arg0->mField08;
                r2 = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_224B88(tbl, key));
                Destroy1F74D0(&tmp, 2);
                if (r2 == 0)
                    break;
            }
        }
    }
}

#include "common/libc.h"
extern "C" void *__builtin_new(unsigned int);
void *func_001F3FE8(void *, int); // 0x001F3FE8
void *func_0020D790(void *, int); // 0x0020D790
extern char data_002AD038[];
extern char data_002ADE38[];

struct UnkHash1F7400
{
    char pad_00[0xC];
    void *mVptr0C;
    int mSize10;
};

struct UnkObj1F7400
{
    void *mField00;
    int mField04;
    UnkHash1F7400 *mHash08;
    UnkHash1F7400 *mHash0C;
    int mField10;
    int mField14;
};

UnkObj1F7400 *func_001F7400(UnkObj1F7400 *arg0, int arg1)
{
    memset(arg0, 0, 0x18);
    arg0->mField04 = arg1;
    arg0->mField00 = func_001F3FE8(__builtin_new(0x20), arg1);
    UnkHash1F7400 *h1 = (UnkHash1F7400 *)__builtin_new(0x10);
    func_0020D790(h1, 0x10);
    h1->mVptr0C = data_002ADE38;
    arg0->mHash08 = h1;
    UnkHash1F7400 *h2 = (UnkHash1F7400 *)__builtin_new(0x10);
    func_0020D790(h2, 0x10);
    h2->mVptr0C = data_002AD038;
    arg0->mHash0C = h2;
    return arg0;
}

extern char data_002AB5C0[];
extern char data_002AB5D8[];

void IVP_Cluster_Slot1_001F4038(char *arg0, int arg1)
{
    *(void **)(arg0 + 0x18) = data_002AB5C0;
    while (*(char **)(arg0 + 0x1C) != 0)
    {
        char *c = *(char **)(arg0 + 0x1C);
        char *vt = *(char **)(c + 0x18);
        ((void (*)(char *, int))(*(int *)(vt + 0xC)))(c + *(s16 *)(vt + 8), 3);
    }
    UnkObj1F4110 *pC = *(UnkObj1F4110 **)(arg0 + 0xC);
    *(void **)(arg0 + 0x18) = data_002AB5D8;
    if (pC != 0)
        UnlinkNode1F4110(pC, (UnkNode1F4110 *)arg0);
    void *p10 = *(void **)(arg0 + 0x10);
    if (p10 != 0)
    {
        ActionFree20A0E8(p10);
        *(void **)(arg0 + 0x10) = 0;
    }
    *(void **)(arg0 + 0x14) = 0;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkVec;
struct UnkObjV34;
void PushBack1E1C40(UnkVec *, int);
void PushBack1E1D40(UnkObjV34 *, int);
void *FindPairEntry1E1E40(int, int, int);
void *func_001E2328(void *);

void func_001F7990(int arg0, char *arg1)
{
    int s2 = *(int *)(*(char **)(arg1 + 0x10) + 0x9C);
    int s3 = *(int *)(*(char **)(arg1 + 0x24) + 0x9C);
    char *v = (char *)FindPairEntry1E1E40(arg0, s2, s3);
    if (v == 0)
    {
        v = (char *)func_001E2328(__builtin_new(0x40));
        *(int *)(v + 0x30) = s2;
        *(int *)(v + 0x34) = s3;
        PushBack1E1D40((UnkObjV34 *)arg0, (int)v);
    }
    PushBack1E1C40((UnkVec *)v, (int)arg1);
}

struct UnkObj1E1700 { int GetField2b(); };
struct Obj1E1DA8;
struct UnkObj1E22C0;
void RemoveElem1E1CA8(int *, char *);
void RemoveElem1E1DA8(Obj1E1DA8 *, int);
void func_001E22C0(UnkObj1E22C0 *, int);

int func_001F78C8(int arg0, char *arg1)
{
    int *v0 = (int *)FindPairEntry1E1E40(arg0, *(int *)(*(char **)(arg1 + 0x10) + 0x9C), *(int *)(*(char **)(arg1 + 0x24) + 0x9C));
    if (v0 == 0)
        *v0 = 0;
    RemoveElem1E1CA8(v0, arg1);
    if (((UnkObj1E1700 *)v0)->GetField2b() == 0)
    {
        RemoveElem1E1DA8((Obj1E1DA8 *)arg0, (int)v0);
        if (v0 != 0)
            func_001E22C0((UnkObj1E22C0 *)v0, 3);
        return 1;
    }
    return 0;
}

void func_001F75B0(char *arg0, int arg1)
{
    char *p0 = *(char **)arg0;
    if (p0 != 0)
    {
        char *vt = *(char **)(p0 + 0x18);
        int delta = *(short *)(vt + 8);
        void (*dtor)(char *, int) = *(void (**)(char *, int))(vt + 0xC);
        dtor(p0 + delta, 3);
    }
    *(void **)arg0 = 0;
    char *p8 = *(char **)(arg0 + 8);
    if (p8 != 0)
    {
        char *vt = *(char **)(p8 + 0xC);
        int delta = *(short *)(vt + 0x10);
        void (*dtor)(char *, int) = *(void (**)(char *, int))(vt + 0x14);
        dtor(p8 + delta, 3);
    }
    *(void **)(arg0 + 8) = 0;
    char *pc = *(char **)(arg0 + 0xC);
    if (pc != 0)
    {
        char *vt = *(char **)(pc + 0xC);
        int delta = *(short *)(vt + 0x10);
        void (*dtor)(char *, int) = *(void (**)(char *, int))(vt + 0x14);
        dtor(pc + delta, 3);
    }
    *(void **)(arg0 + 0xC) = 0;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkVec1F6AE8
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    ~UnkVec1F6AE8()
    {
        if (mData04 != (void **)(this + 1))
        {
            if (mData04 != 0)
            {
                ActionFree20A0E8(mData04);
            }
            mData04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};

struct UnkObj1F6AE8
{
    void *mVt00; // 0x00
    int pad04;
    void *mVt08; // 0x08
    int pad0C;
    void *mVt10; // 0x10
    char pad14[0x10];
    UnkVec1F6AE8 mVec24; // 0x24
    UnkVec1F6AE8 mVec2C; // 0x2C
    UnkVec1F6AE8 mVec34; // 0x34
    char pad3C[0x04];
};

extern char data_002AB8B8[];
extern char data_002AB9D8[];
extern "C" void __builtin_delete(void *);

void func_001F6AE8(UnkObj1F6AE8 *arg0, int arg1)
{
    char unused[8]; // the game keeps room for it in the frame
    arg0->mVt00 = data_002AB8B8;
    arg0->mVec34.~UnkVec1F6AE8();
    arg0->mVec2C.~UnkVec1F6AE8();
    arg0->mVec24.~UnkVec1F6AE8();
    arg0->mVt10 = data_002AB9D8;
    arg0->mVt08 = data_002AB9D8;
    arg0->mVt00 = data_002AB9D8;
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

extern "C" void *NextObject1F5D88(void *, void *); // 0x001F5D88
extern "C" int GetField2A1F4448(void *); // 0x001F4448

void func_001F5E48(char *arg0, char **arg1)
{
    char *vt = *(char **)arg1;
    typedef int *(*GetFn)(void *);
    int *v = ((GetFn)(*(void **)(vt + 0x24)))((char *)arg1 + *(short *)(vt + 0x20));
    if (*(int *)(arg0 + 0x14) < v[0])
        return;
    int cnt = (int)((f32)v[1] * *(f32 *)(*(char **)(arg0 + 0x4) + 0xAC));
    while (cnt >= 0)
    {
        void *node = *(void **)(arg0 + 0x10);
        *(void **)(arg0 + 0x10) = NextObject1F5D88(arg0, node);
        if (node == 0)
            return;
        if (GetField2A1F4448(node) == 0)
        {
            char *vt2 = *(char **)arg1;
            typedef void (*DoFn)(void *, void *);
            ((DoFn)(*(void **)(vt2 + 0x14)))((char *)arg1 + *(short *)(vt2 + 0x10), node);
            if (*(int *)(arg0 + 0x14) < v[0])
                return;
        }
        cnt--;
    }
    if (*(int *)(arg0 + 0x14) >= v[2])
    {
        int cnt2 = (int)((f32)v[3] * *(f32 *)(*(char **)(arg0 + 0x4) + 0xAC));
        while (cnt2 >= 0)
        {
            void *node = *(void **)(arg0 + 0x10);
            if (node == 0)
                return;
            *(void **)(arg0 + 0x10) = NextObject1F5D88(arg0, node);
            if (GetField2A1F4448(node) == 1)
            {
                char *vt2 = *(char **)arg1;
                typedef void (*DoFn)(void *, void *);
                ((DoFn)(*(void **)(vt2 + 0x14)))((char *)arg1 + *(short *)(vt2 + 0x10), node);
                if (*(int *)(arg0 + 0x14) < v[2])
                    return;
            }
            cnt2--;
        }
    }
}

extern char data_002AB778[];

void PrintCoreState1F7708(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    printf(data_002AB778, (int)arg0 & 0xFFFF,
           (double)*(f32 *)(arg0 + 0xB0), (double)*(f32 *)(arg0 + 0xB4), (double)*(f32 *)(arg0 + 0xB8),
           (double)*(f32 *)(arg0 + 0xA0), (double)*(f32 *)(arg0 + 0xA4), (double)*(f32 *)(arg0 + 0xA8));
}

int *func_001F5340(int *arg0)
{
    memset(arg0, 0, 0x30);
    *arg0 = 0x100;
    return arg0;
}

int ClearStruct1F5310(int arg0)
{
    memset((void *)arg0, 0, 0x54);
    return arg0;
}

extern char data_002AA668;
extern char data_002AA6B0;

struct UnkObj1F6A68
{
    void *mVptr00;          // 0x00
    int mField04;           // 0x04
    void *mVptr08;          // 0x08
    void *mSelf0C;          // 0x0C
    void *mVptr10;          // 0x10
    void *mSelf14;          // 0x14
    char pad18[0x08];
    int mField20;           // 0x20
    UnkSub1F7540 mSub24;    // 0x24
    UnkSub1F7540 mSub2C;    // 0x2C
    UnkSub1F7540 mSub34;    // 0x34
    s16 mField3C;           // 0x3C
    s16 mField3E;           // 0x3E
    s16 mField40;           // 0x40
    s8 mField42;            // 0x42
};

UnkObj1F6A68 *func_001F6A68(UnkObj1F6A68 *arg0, int arg1)
{
    UnkSub1F7540 *sub;
    char unused[16]; // the game keeps room for it in the frame
    arg0->mVptr00 = data_002AB8B8;
    arg0->mVptr08 = &data_002AA668;
    arg0->mVptr10 = &data_002AA6B0;
    {
        sub = &arg0->mSub24;
        sub->mField00 = 0;
        sub->mField02 = 0;
        sub->mPtr04 = 0;
    }
    {
        UnkSub1F7540 *sub;
        sub = &arg0->mSub2C;
        sub->mField00 = 0;
        sub->mField02 = 0;
        sub->mPtr04 = 0;
    }
    {
        UnkSub1F7540 *sub = &arg0->mSub34;
        sub->mField00 = 0;
        sub->mField02 = 0;
        sub->mPtr04 = 0;
    }
    arg0->mField04 = arg1;
    arg0->mField42 = 0;
    arg0->mField20 = 0;
    arg0->mField3C = 0;
    arg0->mField3E = 0;
    arg0->mSelf14 = arg0->mSelf0C = arg0;
    return arg0;
}

void AddToCoreVec901F4700(UnkIVPObj1F48A0 *arg0, Vec3f *arg1)
{
    KeepObjectAwake1F48A0((int)arg0);
    Vec3f *v = (Vec3f *)((char *)arg0->mCore9C + 0x90);
    f32 x = v->x + arg1->x;
    f32 y = v->y + arg1->y;
    f32 z = v->z + arg1->z;
    v->x = x;
    v->y = y;
    v->z = z;
}

void AddToCoreVec901F4768(int arg0Int, f32 *arg1)
{
    UnkIVPObj1F48A0 *arg0 = (UnkIVPObj1F48A0 *)arg0Int;
    KeepObjectAwake1F48A0((int)arg0);
    Vec3f *v = (Vec3f *)((char *)arg0->mCore9C + 0x80);
    f32 x = v->x + arg1[0];
    f32 y = v->y + arg1[1];
    f32 z = v->z + arg1[2];
    v->x = x;
    v->y = y;
    v->z = z;
}

extern "C" void func_001F54B8(void *, void *);
struct UnkObjV130;
void NotifyList130Slot3_1DCB50(UnkObjV130 *, int);

struct UnkPair1F7668
{
    void *a;
    int b;
};

struct UnkObj1F7668
{
    char pad00[0x0C];
    void *mObj0C;
    char pad10[0x4C];
    UnkVec1F6AE8 mVec5C;
};

int *func_001F72A0(int *arg0, int arg1)
{
    *arg0 = arg1;
    return arg0;
}

int HashKeyCRC32_214658(int, int);
extern "C" void *func_0020DB00__Fiii(int, void *, int);
extern "C" void HashRemove20D328__Fiii(int, void *, int);
extern "C" void Destroy1F74D0__FP12UnkObj1F7540i(void *, int);
extern "C" void Destroy1F7540__FP12UnkObj1F7540i(void *, int);
extern "C" void __builtin_delete(void *);

struct UnkTmp1F6610
{
    int mKey00;
    UnkVec1F6AE8 mVec04;
};

struct UnkEntry1F6610
{
    int mKey00;
    UnkVec1F6AE8 mVec04;
    void *mInline0C[1];
};

struct UnkListener1F6610
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(int);
};

struct UnkSub1F6610
{
    char pad00[0x2C];
    UnkListener1F6610 *mListener2C;
};

struct UnkObj1F6610
{
    int pad00;
    UnkSub1F6610 *mSub04;
    int mTbl08;
    int mTbl0C;
    int mField10;
    int mField14;
};

void ActionFree20A0E8(void *); // 0x0020A0E8
void WakeOrResetCore1DA308(void *); // 0x001DA308
struct UnkVec1F7BB0
{
    s16 mCap00;
    u16 mCount02;
    u64 **mElems04;

    int len() { return (u16)mCount02; }
    u64 *at(int i) { return mElems04[i]; }
    void release(void *inlineBuf)
    {
        if (mElems04 != (u64 **)inlineBuf)
        {
            if (mElems04 != 0)
                ActionFree20A0E8(mElems04);
            mElems04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};
void WakeListedCores1F7BB0(char *arg0)
{
    for (int i = ((UnkVec1F7BB0 *)(arg0 + 0xE4))->len() - 1; i >= 0; i--)
    {
        u64 *s0 = ((UnkVec1F7BB0 *)(arg0 + 0xE4))->at(i);
        WakeOrResetCore1DA308(s0);
        *s0 &= ~0x30ULL;
    }
    ((UnkVec1F7BB0 *)(arg0 + 0xE4))->release(arg0 + 0xEC);
}

extern char data_002AB9D8[];
void IVP_Controller_Dtor_001F7110(void **arg0, int arg1)
{
    *arg0 = data_002AB9D8;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

extern u32 data_0027B890[];

int HashIntKey1F44F0(int arg0, int arg1)
{
    unsigned char *p = (unsigned char *)&arg1;
    u32 crc = 0xFFFFFFFFU;
    for (int i = 3; i >= 0; i--)
    {
        crc = data_0027B890[(crc ^ *p++) & 0xFF] ^ (crc >> 8);
    }
    return crc | 0x80000000U;
}

void GrowPtrVec20D0B0(void *); // 0x0020D0B0

struct Vec1F7B18
{
    u16 cap;
    u16 len;
    void **elems;

    void add(void *x)
    {
        if (len >= cap)
            GrowPtrVec20D0B0(this);
        elems[len] = x;
        len++;
    }
    void addRef(void *const &x)
    {
        if (len >= cap)
            GrowPtrVec20D0B0(this);
        elems[len] = x;
        len++;
    }
    int addN(void *x)
    {
        if (len >= cap)
            GrowPtrVec20D0B0(this);
        elems[len] = x;
        return len++;
    }
};

struct UnkBits1F7B18
{
    s64 pad00 : 34;
    s64 b34 : 2;
    s64 rest : 28;
};

extern "C" void PushBack1FA248(void *, int); // 0x001FA248

extern "C" void QueueCoreToWake1F7B18(void *arg0, void *arg1Void)
{
    u64 *arg1 = (u64 *)arg1Void;
    if (((int)(*arg1 >> 4) & 3) != 1)
    {
        ((Vec1F7B18 *)((char *)arg0 + 0xE4))->add(arg1);
        *arg1 = (*arg1 & ~0x30ULL) | 0x10;
    }
}

struct UnkBits1F6BE0
{
    s64 pad00 : 32;
    s64 b32 : 2;
    s64 rest : 30;
};

void func_001F6BE0(void *arg0, int arg1Int)
{
    int unused[2];
    UnkBits1F6BE0 *arg1 = (UnkBits1F6BE0 *)arg1Int;
    Vec1F7B18 *v1 = (Vec1F7B18 *)((char *)arg0 + 0x24);
    if (v1->len >= v1->cap)
        GrowPtrVec20D0B0(v1);
    v1->elems[v1->len] = arg1;
    v1->len++;
    if (((int)(*(u64 *)arg1 >> 2) & 3) == 0)
    {
        Vec1F7B18 *v2 = (Vec1F7B18 *)((char *)arg0 + 0x2C);
        if (v2->len >= v2->cap)
            GrowPtrVec20D0B0(v2);
        v2->elems[v2->len] = arg1;
        v2->len++;
        PushBack1FA248(arg1, (int)((char *)arg0 + 8));
        PushBack1FA248(arg1, (int)arg0);
        PushBack1FA248(arg1, (int)((char *)arg0 + 0x10));
    }
    *(u16 *)((char *)arg0 + 0x3C) = *(u16 *)((char *)arg0 + 0x3C) + 1;
}

struct UnkNode1F40E8
{
    int pad00;
    UnkNode1F40E8 *mNext04;
    UnkNode1F40E8 *mPrev08;
    void *mOwner0C;
};

struct UnkList1F40E8
{
    char pad00[0x1C];
    UnkNode1F40E8 *mHead1C;
};

void LinkNode1F40E8(void *arg0Void, void *arg1Void)
{
    UnkList1F40E8 *arg0 = (UnkList1F40E8 *)arg0Void;
    UnkNode1F40E8 *arg1 = (UnkNode1F40E8 *)arg1Void;
    arg1->mNext04 = arg0->mHead1C;
    arg1->mPrev08 = NULL;
    if (arg0->mHead1C != NULL)
        arg0->mHead1C->mPrev08 = arg1;
    arg0->mHead1C = arg1;
    arg1->mOwner0C = arg0;
}

// 0x001F55F8: 72 of 77 words differ
struct UnkListener1F55F8
{
    virtual void Slot0(void *);
    virtual void Slot1(void *);
    virtual void Slot2(void *);
    virtual void Slot3(void *);
};

void func_001F55F8(char *arg0, int *arg1)
{
    int key = arg1[1];
    UnkObj1F7540 *res;
    {
        UnkObj1F7540 tmp;
        UnkSub1F7540 *sub = &tmp.mSub04;
        tmp.mSub04.mField00 = 0;
        tmp.mSub04.mField02 = 0;
        sub->mPtr04 = 0;
        tmp.mField00 = key;
        int tbl = *(int *)(arg0 + 8);
        res = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_224B88(tbl, key));
        Destroy1F74D0(&tmp, 2);
    }
    if (res != 0)
    {
        for (int i = res->mSub04.len() - 1; i >= 0; i--)
        {
            ((UnkListener1F55F8 *)res->mSub04.at(i))->Slot1(arg1);
            if (i > 0)
            {
                UnkObj1F7540 *r2;
                UnkObj1F7540 tmp;
                UnkSub1F7540 *sub = &tmp.mSub04;
                tmp.mSub04.mField00 = 0;
                tmp.mSub04.mField02 = 0;
                sub->mPtr04 = 0;
                tmp.mField00 = key;
                int tbl = *(int *)(arg0 + 8);
                r2 = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_224B88(tbl, key));
                Destroy1F74D0(&tmp, 2);
                if (r2 == 0)
                    break;
            }
        }
    }
}

void func_001F5738(char *arg0, int *arg1)
{
    int key = arg1[1];
    UnkObj1F7540 *res;
    {
        UnkObj1F7540 tmp;
        UnkSub1F7540 *sub = &tmp.mSub04;
        tmp.mSub04.mField00 = 0;
        tmp.mSub04.mField02 = 0;
        sub->mPtr04 = 0;
        tmp.mField00 = key;
        int tbl = *(int *)(arg0 + 8);
        res = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_224B88(tbl, key));
        Destroy1F74D0(&tmp, 2);
    }
    if (res != 0)
    {
        for (int i = res->mSub04.len() - 1; i >= 0; i--)
        {
            ((UnkListener1F55F8 *)res->mSub04.at(i))->Slot2(arg1);
            if (i > 0)
            {
                UnkObj1F7540 *r2;
                UnkObj1F7540 tmp;
                UnkSub1F7540 *sub = &tmp.mSub04;
                tmp.mSub04.mField00 = 0;
                tmp.mSub04.mField02 = 0;
                sub->mPtr04 = 0;
                tmp.mField00 = key;
                int tbl = *(int *)(arg0 + 8);
                r2 = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_224B88(tbl, key));
                Destroy1F74D0(&tmp, 2);
                if (r2 == 0)
                    break;
            }
        }
    }
}

#include "common/vu0.h"

void GetVec1F4468(const char *arg0, void *d)
{
    VuCopy(d, *(char **)(arg0 + 0x9C) + 0x130);
}

void GetVec1F44B0(const char *arg0, void *d)
{
    VuCopy(d, *(char **)(arg0 + 0x9C) + 0xB0);
}

#include "common/vu0.h"

extern "C" void QuatToMatrix20B428__FPCfPf(const void *, void *);
extern "C" void func_0020B8F0__FiPvT1f(void *, void *, void *, f32);

struct Time1F4148 { f32 base, frac; };

inline f32 Since1F4148(Time1F4148 now, const Time1F4148 *then)
{
    return now.base - then->base + now.frac - then->frac;
}

void GetObjectMatrixAt1F4148(char *arg0, const Time1F4148 *arg1, char *arg2)
{
    char *core = *(char **)(arg0 + 0x9C);
    VuVec q;
    func_0020B8F0__FiPvT1f(&q, core + 0xE0, core + 0xF0, Since1F4148(*arg1, (Time1F4148 *)(core + 0x74)) * *(f32 *)(core + 0x7C));
    VuAddScaled(arg2 + 0x30, core + 0xC0, core + 0xD0, Since1F4148(*arg1, (Time1F4148 *)(core + 0x74)));
    QuatToMatrix20B428__FPCfPf(&q, arg2);
    if (!((int)(*(u64 *)(arg0 + 0x78) >> 10) & 3))
        MatTransformPoint209AD8(arg2, arg0 + 0x30, arg2 + 0x30);
    if (*(void **)(arg0 + 0x2C) != 0)
    {
        VuQuatMul(&q, &q, *(void **)(arg0 + 0x2C));
        QuatToMatrix20B428__FPCfPf(&q, arg2);
    }
}

void GetObjectTransformAt1F42B8(char *arg0, const Time1F4148 *arg1, void *arg2, void *arg3)
{
    char *core = *(char **)(arg0 + 0x9C);
    func_0020B8F0__FiPvT1f(arg2, core + 0xE0, core + 0xF0, Since1F4148(*arg1, (Time1F4148 *)(core + 0x74)) * *(f32 *)(core + 0x7C));
    VuAddScaled(arg3, core + 0xC0, core + 0xD0, Since1F4148(*arg1, (Time1F4148 *)(core + 0x74)));
    if (!((int)(*(u64 *)(arg0 + 0x78) >> 10) & 3))
    {
        VuMat m;
        QuatToMatrix20B428__FPCfPf(arg2, &m);
        VuCopy(&m.pos, arg3);
        MatTransformPoint209AD8(&m, arg0 + 0x30, arg3);
    }
    if (*(void **)(arg0 + 0x2C) != 0)
        VuQuatMul(arg2, arg2, *(void **)(arg0 + 0x2C));
}

extern "C" void *GetCacheEntry1FDD40__FiP12UnkObj1FDA70(int, void *);
extern "C" void UpdatePositionCache1FD848__FPc(void *, void *);
extern "C" void SurfaceVelocityAt1D8690__FPcPCfPf(void *, const void *, void *);
extern "C" f32 Length208178__8PhysVec3(const void *);
extern "C" char *strncpy(char *, const char *, unsigned int);
extern "C" void func_001D9968__FPci(void *, void *);
extern "C" void RefreshCore1D6C90(void *);
extern "C" void func_001F2768(void *, int);
extern "C" void *InitFixedCore1D7950(void *, void *, void *, void *, int, int);
extern "C" void InitCoreFromTemplate1F2820__FP9Obj1F2820PcT1(void *, void *, void *);
extern "C" void WakeAllCores1F7668__FP12UnkObj1F7668(void *);
extern "C" void WakeObjectIfAsleep1F3570__FP12UnkObj1F37A0(void *);
extern "C" void StepCore223670__FPPcP10Step223670P9Vec223670(void *, void *, void *);
extern "C" void RunAllDueEvents2243F0(void *, void *);
extern "C" void RecheckObjectPairs1F3B48__FPc(void *);
extern "C" void func_001F3708__FPv(void *);

struct Quad1F4B80 { f32 x, y, z, w; } __attribute__((aligned(16)));

// Brings the position cache of an object up to date and returns it.
static inline char *GetCache1F4B80(char *o)
{
    if (*(void **)(o + 0x40) == 0)
        *(void **)(o + 0x40) = GetCacheEntry1FDD40__FiP12UnkObj1FDA70(*(int *)(*(char **)(o + 0x14) + 0x94), o);
    if (*(u8 *)(o + 0x78) < 8)
    {
        if (*(int *)(*(char **)(o + 0x14) + 0x11C) > **(int **)(o + 0x40))
            UpdatePositionCache1FD848__FPc(*(void **)(o + 0x40), *(void **)(o + 0x40));
    }
    return *(char **)(o + 0x40);
}

// A time step with its inverse (the constructor out of line is func_001F6F58).
struct Step1F4B80
{
    f32 mDt00;
    f32 mInv04;
    void *mEnv08;

    Step1F4B80(void *env, f32 dt)
    {
        mEnv08 = env;
        mDt00 = dt;
        if (dt > 1e-10f)
            mInv04 = 1.0f / dt;
        else
            mInv04 = 1e10f;
    }
};

// A list with room for 128 pointers inside it.
struct List1F4B80
{
    u16 mCap00;
    u16 mCount02;
    void **mElems04;
    void *mInline08[0x80];

    List1F4B80()
    {
        mElems04 = mInline08;
        mCap00 = 0x80;
        mCount02 = 0;
    }
    ~List1F4B80()
    {
        if (mElems04 != mInline08)
        {
            if (mElems04 != 0)
                ActionFree20A0E8(mElems04);
            mElems04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};

struct Hull1F4B80
{
    char pad00[8];
    int mField08;
    int mField0C;
    f32 mField10;
    f32 mField14;
    f32 mField18;

    void Advance(f32 by)
    {
        f32 t = mField18 + by;
        mField0C = 0;
        mField08 = 0;
        mField10 = mField18 = t;
    }
};




inline f32 Between1F4B80(const Time1F4148 *now, const Time1F4148 *then)
{
    Time1F4148 a = *now;
    Time1F4148 b = *then;
    f32 aFrac = a.frac;
    f32 bFrac = b.frac;
    bFrac = a.base - b.base + aFrac - bFrac;
    return bFrac;
}

// Gives an object a new core of its own, built from the template arg1, with the place and speed of the one it leaves.
void GiveObjectOwnCore1F4B80(int objInt, void *arg1Ptr)
{
    char *arg0 = (char *)objInt;
    char *arg1 = (char *)arg1Ptr;
    func_001F2768(arg0, 1);
    char *env = *(char **)(arg0 + 0x14);
    char *core = *(char **)(arg0 + 0x9C);
    char *cache = GetCache1F4B80(arg0);
    Quad1F4B80 quat = *(Quad1F4B80 *)(cache + 0x10);
    VuVec pos;
    VuCopy(&pos, cache + 0x50);
    VuVec speed;
    SurfaceVelocityAt1D8690__FPcPCfPf(core, &pos, &speed);
    VuVec spin;
    VuCopy(&spin, core + 0xA0);
    f32 len = Length208178__8PhysVec3(arg0 + 0x30);
    char *name = arg1 + 4;
    if (*(signed char *)name != 0)
        strncpy(arg0 + 0x88, name, 8);
    int count = *(u16 *)(core + 0x5E);
    func_001D9968__FPci(core, arg0);
    core = count > 1 ? core : 0;
    if (core != 0)
        RefreshCore1D6C90(core);
    *(u8 *)(arg0 + 0x78) = 8;
    void *made = InitFixedCore1D7950(__builtin_new(0x1D0), arg0, &quat, &pos, 0, *(int *)(arg1 + 0x10));
    *(void **)(arg0 + 0xA4) = *(void **)(arg0 + 0xA0) = *(void **)(arg0 + 0x9C) = made;
    if (*(int *)(arg1 + 0x14) != 0)
        *(int *)(arg0 + 0x90) = *(int *)(arg1 + 0x14);
    if (*(int *)(arg1 + 0x58) != 0)
        *(int *)(arg0 + 0xA8) = *(int *)(arg1 + 0x58);
    *(f32 *)(arg0 + 0x98) = *(f32 *)(arg1 + 0x50);
    InitCoreFromTemplate1F2820__FP9Obj1F2820PcT1(arg0, env, arg1);
    if (*(u8 *)(core + 0x70) < 8)
    {
        WakeAllCores1F7668__FP12UnkObj1F7668(*(void **)(arg0 + 0x9C));
        WakeObjectIfAsleep1F3570__FP12UnkObj1F37A0(arg0);
        VuCopy(*(char **)(arg0 + 0x9C) + 0xB0, &speed);
        VuCopy(*(char **)(arg0 + 0x9C) + 0xA0, &spin);
        char *own = *(char **)(arg0 + 0x9C);
        f32 dt = Between1F4B80((Time1F4148 *)(env + 0x10C), (Time1F4148 *)(env + 0x104));
        List1F4B80 list;
        if (!((int)(*(u64 *)own >> 2) & 3))
        {
            ((Hull1F4B80 *)(arg0 + 0x44))->Advance(len);
            Step1F4B80 step(env, dt);
            void *cores = own;
            StepCore223670__FPPcP10Step223670P9Vec223670(&cores, &step, &list);
            *(int *)(own + 0x1C4) = 0;
            RunAllDueEvents2243F0(env, &list);
            RecheckObjectPairs1F3B48__FPc(arg0);
            func_001F3708__FPv(arg0);
        }
    }
}

struct UnkVec1F7A68
{
    u16 mCap00;
    u16 mCount02;
    int *mData04;
};

// Takes `arg1` out of the list at +0xE4 and clears bits 0x30 of its first word.
void RemoveFromListE41F7A68(char *arg0, u64 *arg1)
{
    UnkVec1F7A68 *v = (UnkVec1F7A68 *)(arg0 + 0xE4);
    int i = v->mCount02 - 1;
    while (i >= 0 && v->mData04[i] != (int)arg1)
        i--;
    if (i >= 0)
    {
        UnkVec1F7A68 *w = (UnkVec1F7A68 *)(arg0 + 0xE4);
        for (; i < w->mCount02 - 1; i++)
            w->mData04[i] = w->mData04[i + 1];
        w->mCount02--;
        *arg1 &= ~0x30;
    }
}

void func_001F54B8(char *arg0, int *arg1)
{
    int key = arg1[1];
    UnkObj1F7540 *res;
    {
        UnkObj1F7540 tmp;
        UnkSub1F7540 *sub = &tmp.mSub04;
        tmp.mSub04.mField00 = 0;
        tmp.mSub04.mField02 = 0;
        sub->mPtr04 = 0;
        tmp.mField00 = key;
        int tbl = *(int *)(arg0 + 8);
        res = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_224B88(tbl, key));
        Destroy1F74D0(&tmp, 2);
    }
    if (res != 0)
    {
        for (int i = res->mSub04.len() - 1; i >= 0; i--)
        {
            ((UnkListener1F55F8 *)res->mSub04.at(i))->Slot3(arg1);
            if (i > 0)
            {
                UnkObj1F7540 *r2;
                UnkObj1F7540 tmp;
                UnkSub1F7540 *sub = &tmp.mSub04;
                tmp.mSub04.mField00 = 0;
                tmp.mSub04.mField02 = 0;
                sub->mPtr04 = 0;
                tmp.mField00 = key;
                int tbl = *(int *)(arg0 + 8);
                r2 = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_224B88(tbl, key));
                Destroy1F74D0(&tmp, 2);
                if (r2 == 0)
                    break;
            }
        }
    }
}

// Listeners of one object: a word of flags that says which events it wants, and then its virtual functions.
struct UnkListener1F5878
{
    int mFlags00;
    virtual void Slot0(void *);
    virtual void Slot1(int);
    virtual void Slot2(void *);
    virtual void Slot3(void *);
};

void func_001F5878(char *arg0, int key, void *event)
{
    UnkObj1F7540 *res;
    {
        UnkObj1F7540 tmp;
        UnkSub1F7540 *sub = &tmp.mSub04;
        tmp.mSub04.mField00 = 0;
        tmp.mSub04.mField02 = 0;
        sub->mPtr04 = 0;
        tmp.mField00 = key;
        int tbl = *(int *)(arg0 + 0xC);
        res = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_214658(tbl, key));
        Destroy1F7540(&tmp, 2);
    }
    if (res != 0)
    {
        for (int i = res->mSub04.len() - 1; i >= 0; i--)
        {
            UnkListener1F5878 *listener = (UnkListener1F5878 *)res->mSub04.at(i);
            if (!(listener->mFlags00 & 1))
                continue;
            listener->Slot0(event);
            if (i > 0)
            {
                UnkObj1F7540 *r2;
                UnkObj1F7540 tmp;
                UnkSub1F7540 *sub = &tmp.mSub04;
                tmp.mSub04.mField00 = 0;
                tmp.mSub04.mField02 = 0;
                sub->mPtr04 = 0;
                tmp.mField00 = key;
                int tbl = *(int *)(arg0 + 0xC);
                r2 = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_214658(tbl, key));
                Destroy1F7540(&tmp, 2);
                if (r2 == 0)
                    break;
            }
        }
    }
}

void func_001F59C0(char *arg0, int key)
{
    UnkObj1F7540 *res;
    {
        UnkObj1F7540 tmp;
        UnkSub1F7540 *sub = &tmp.mSub04;
        tmp.mSub04.mField00 = 0;
        tmp.mSub04.mField02 = 0;
        sub->mPtr04 = 0;
        tmp.mField00 = key;
        int tbl = *(int *)(arg0 + 0xC);
        res = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_214658(tbl, key));
        Destroy1F7540(&tmp, 2);
    }
    if (res != 0)
    {
        for (int i = res->mSub04.len() - 1; i >= 0; i--)
        {
            UnkListener1F5878 *listener = (UnkListener1F5878 *)res->mSub04.at(i);
            if (!(listener->mFlags00 & 2))
                continue;
            listener->Slot1(key);
            if (i > 0)
            {
                UnkObj1F7540 *r2;
                UnkObj1F7540 tmp;
                UnkSub1F7540 *sub = &tmp.mSub04;
                tmp.mSub04.mField00 = 0;
                tmp.mSub04.mField02 = 0;
                sub->mPtr04 = 0;
                tmp.mField00 = key;
                int tbl = *(int *)(arg0 + 0xC);
                r2 = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_214658(tbl, key));
                Destroy1F7540(&tmp, 2);
                if (r2 == 0)
                    break;
            }
        }
    }
}

void func_001F5AF8(char *arg0, int key, void *event)
{
    UnkObj1F7540 *res;
    {
        UnkObj1F7540 tmp;
        UnkSub1F7540 *sub = &tmp.mSub04;
        tmp.mSub04.mField00 = 0;
        tmp.mSub04.mField02 = 0;
        sub->mPtr04 = 0;
        tmp.mField00 = key;
        int tbl = *(int *)(arg0 + 0xC);
        res = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_214658(tbl, key));
        Destroy1F7540(&tmp, 2);
    }
    if (res != 0)
    {
        for (int i = res->mSub04.len() - 1; i >= 0; i--)
        {
            UnkListener1F5878 *listener = (UnkListener1F5878 *)res->mSub04.at(i);
            if (!(listener->mFlags00 & 4))
                continue;
            listener->Slot2(event);
            if (i > 0)
            {
                UnkObj1F7540 *r2;
                UnkObj1F7540 tmp;
                UnkSub1F7540 *sub = &tmp.mSub04;
                tmp.mSub04.mField00 = 0;
                tmp.mSub04.mField02 = 0;
                sub->mPtr04 = 0;
                tmp.mField00 = key;
                int tbl = *(int *)(arg0 + 0xC);
                r2 = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_214658(tbl, key));
                Destroy1F7540(&tmp, 2);
                if (r2 == 0)
                    break;
            }
        }
    }
}

void func_001F5C40(char *arg0, int key, void *event)
{
    UnkObj1F7540 *res;
    {
        UnkObj1F7540 tmp;
        UnkSub1F7540 *sub = &tmp.mSub04;
        tmp.mSub04.mField00 = 0;
        tmp.mSub04.mField02 = 0;
        sub->mPtr04 = 0;
        tmp.mField00 = key;
        int tbl = *(int *)(arg0 + 0xC);
        res = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_214658(tbl, key));
        Destroy1F7540(&tmp, 2);
    }
    if (res != 0)
    {
        for (int i = res->mSub04.len() - 1; i >= 0; i--)
        {
            UnkListener1F5878 *listener = (UnkListener1F5878 *)res->mSub04.at(i);
            if (!(listener->mFlags00 & 4))
                continue;
            listener->Slot3(event);
            if (i > 0)
            {
                UnkObj1F7540 *r2;
                UnkObj1F7540 tmp;
                UnkSub1F7540 *sub = &tmp.mSub04;
                tmp.mSub04.mField00 = 0;
                tmp.mSub04.mField02 = 0;
                sub->mPtr04 = 0;
                tmp.mField00 = key;
                int tbl = *(int *)(arg0 + 0xC);
                r2 = (UnkObj1F7540 *)func_0020DB00(tbl, &tmp, HashKeyCRC32_214658(tbl, key));
                Destroy1F7540(&tmp, 2);
                if (r2 == 0)
                    break;
            }
        }
    }
}

void HashInsert20D160(int, int, int); // 0x0020D160

struct UnkVec1F5FE0
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    void init() { mCap00 = 0; mCount02 = 0; mData04 = 0; }
    int len() { return mCount02; }
    void push(void *x)
    {
        if (mCount02 >= mCap00)
            GrowPtrVec20D0B0(this);
        mData04[mCount02] = x;
        mCount02++;
    }
    int find(void *x)
    {
        int i;
        for (i = mCount02 - 1; i >= 0; i--)
        {
            if (mData04[i] == x)
                break;
        }
        return i;
    }
    void removeAt(int i)
    {
        mCount02--;
        for (; i < mCount02; i++)
        {
            mData04[i] = mData04[i + 1];
        }
    }
    void release(void **inlineBuf)
    {
        if (mData04 != inlineBuf)
        {
            if (mData04 != 0)
                ActionFree20A0E8(mData04);
            mData04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};

struct UnkListeners1F5FE0 // the listeners of one object, an element of the hash tables at 0x08 and 0x0C
{
    int mKey00;
    UnkVec1F5FE0 mVec04;
};

inline UnkListeners1F5FE0 *KeyFind224B88(int tbl, UnkObj1F7540 *k)
{
    return (UnkListeners1F5FE0 *)func_0020DB00(tbl, k, HashKeyCRC32_224B88(tbl, k->mField00));
}

inline void KeyRemove224B88(int tbl, UnkObj1F7540 *k)
{
    HashRemove20D328__Fiii(tbl, k, HashKeyCRC32_224B88(tbl, k->mField00));
}

inline UnkListeners1F5FE0 *KeyFind214658(int tbl, UnkObj1F7540 *k)
{
    return (UnkListeners1F5FE0 *)func_0020DB00(tbl, k, HashKeyCRC32_214658(tbl, k->mField00));
}

inline void KeyRemove214658(int tbl, UnkObj1F7540 *k)
{
    HashRemove20D328__Fiii(tbl, k, HashKeyCRC32_214658(tbl, k->mField00));
}

#ifdef NON_MATCHING
// 0x001F5FE0: two sh of the prologue come after three sq (6 lines of 89).
void func_001F5FE0(int arg0, int key, int listener)
{
    UnkListeners1F5FE0 *res;
    {
        UnkObj1F7540 tmp;
        UnkSub1F7540 *sub = &tmp.mSub04;
        tmp.mSub04.mField00 = 0;
        tmp.mSub04.mField02 = 0;
        int tbl = *(int *)(arg0 + 8);
        sub->mPtr04 = 0;
        tmp.mField00 = key;
        res = KeyFind224B88(tbl, &tmp);
        Destroy1F74D0(&tmp, 2);
    }
    if (res != 0)
    {
        res->mVec04.push((void *)listener);
    }
    else
    {
        UnkListeners1F5FE0 *el = (UnkListeners1F5FE0 *)__builtin_new(0xC);
        el->mVec04.init();
        el->mKey00 = key;
        UnkVec1F5FE0 *v = &el->mVec04;
        if (v->mCount02 >= v->mCap00)
            GrowPtrVec20D0B0(v);
        v->mData04[v->mCount02] = (void *)listener;
        int tbl = *(int *)(arg0 + 8);
        v->mCount02++;
        HashInsert20D160(tbl, (int)el, HashKeyCRC32_224B88(tbl, el->mKey00));
        *(u64 *)(key + 0x78) |= 0x1000;
    }
}
#endif

void RemoveListenerForKey1F62B0(int arg0, int key, int listener)
{
    UnkListeners1F5FE0 *res;
    {
        UnkObj1F7540 tmp;
        UnkSub1F7540 *sub = &tmp.mSub04;
        tmp.mSub04.mField00 = 0;
        tmp.mSub04.mField02 = 0;
        int tbl = *(int *)(arg0 + 8);
        sub->mPtr04 = 0;
        tmp.mField00 = key;
        res = KeyFind224B88(tbl, &tmp);
        Destroy1F74D0(&tmp, 2);
    }
    if (res != 0)
    {
        UnkVec1F5FE0 *v = &res->mVec04;
        v->removeAt(v->find((void *)listener));
        if (res->mVec04.len() == 0)
        {
            {
                int tbl = *(int *)(arg0 + 8);
                UnkObj1F7540 tmp;
                UnkSub1F7540 *sub = &tmp.mSub04;
                tmp.mSub04.mField00 = 0;
                tmp.mSub04.mField02 = 0;
                sub->mPtr04 = 0;
                tmp.mField00 = key;
                KeyRemove224B88(tbl, &tmp);
                Destroy1F74D0(&tmp, 2);
            }
            if (res != 0)
            {
                res->mVec04.release((void **)(res + 1));
                __builtin_delete(res);
            }
            *(u64 *)(key + 0x78) &= ~(u64)0x1000;
        }
    }
}

#ifdef NON_MATCHING
// 0x001F6148: two sh of the prologue come after three sq, like its twin 0x001F5FE0 (6 lines of 89).
void func_001F6148(int arg0, int key, int listener)
{
    UnkListeners1F5FE0 *res;
    {
        UnkObj1F7540 tmp;
        UnkSub1F7540 *sub = &tmp.mSub04;
        tmp.mSub04.mField00 = 0;
        tmp.mSub04.mField02 = 0;
        int tbl = *(int *)(arg0 + 0xC);
        sub->mPtr04 = 0;
        tmp.mField00 = key;
        res = KeyFind214658(tbl, &tmp);
        Destroy1F7540(&tmp, 2);
    }
    if (res != 0)
    {
        res->mVec04.push((void *)listener);
    }
    else
    {
        UnkListeners1F5FE0 *el = (UnkListeners1F5FE0 *)__builtin_new(0xC);
        el->mVec04.init();
        el->mKey00 = key;
        UnkVec1F5FE0 *v = &el->mVec04;
        if (v->mCount02 >= v->mCap00)
            GrowPtrVec20D0B0(v);
        v->mData04[v->mCount02] = (void *)listener;
        int tbl = *(int *)(arg0 + 0xC);
        v->mCount02++;
        HashInsert20D160(tbl, (int)el, HashKeyCRC32_214658(tbl, el->mKey00));
        *(u64 *)(key + 0x78) |= 0x2000;
    }
}
#endif

void RemoveListenerForKey1F6460(int arg0, int key, int listener)
{
    UnkListeners1F5FE0 *res;
    {
        UnkObj1F7540 tmp;
        UnkSub1F7540 *sub = &tmp.mSub04;
        tmp.mSub04.mField00 = 0;
        tmp.mSub04.mField02 = 0;
        int tbl = *(int *)(arg0 + 0xC);
        sub->mPtr04 = 0;
        tmp.mField00 = key;
        res = KeyFind214658(tbl, &tmp);
        Destroy1F7540(&tmp, 2);
    }
    if (res != 0)
    {
        UnkVec1F5FE0 *v = &res->mVec04;
        v->removeAt(v->find((void *)listener));
        if (res->mVec04.len() == 0)
        {
            {
                int tbl = *(int *)(arg0 + 0xC);
                UnkObj1F7540 tmp;
                UnkSub1F7540 *sub = &tmp.mSub04;
                tmp.mSub04.mField00 = 0;
                tmp.mSub04.mField02 = 0;
                sub->mPtr04 = 0;
                tmp.mField00 = key;
                KeyRemove214658(tbl, &tmp);
                Destroy1F7540(&tmp, 2);
            }
            if (res != 0)
            {
                res->mVec04.release((void **)(res + 1));
                __builtin_delete(res);
            }
            *(u64 *)(key + 0x78) &= ~(u64)0x2000;
        }
    }
}

extern "C" void func_001F1220(void *);

// The small vector with the accessors that these loops need.
struct UnkVec1F7668
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    int len() { return mCount02; }
    void *at(int i) { return mData04[i]; }
};

void func_001F77D8(char *arg0)
{
    for (int i = ((UnkVec1F7668 *)(arg0 + 0x34))->len() - 1; i >= 0; i--)
    {
        char *sys = (char *)((UnkVec1F7668 *)(arg0 + 0x34))->at(i);
        f32 sum = 0.0f;
        for (int j = *(u16 *)(sys + 2) - 1; j >= 0; j--)
        {
            char *e = (*(char ***)(sys + 4))[j];
            f32 old = *(f32 *)(e + 0x58);
            func_001F1220(e);
            sum += *(f32 *)(e + 0x54) * (old - *(f32 *)(e + 0x58));
        }
        if (sum > 0.0f)
            *(f32 *)(sys + 0x2C) += sum;
    }
}

struct UnkPairA1F7668
{
    char *a;
    void *b;
};

static inline void WakeAll1F7668(char *arg0)
{
    UnkPairA1F7668 p;
    for (int i = ((UnkVec1F7668 *)(arg0 + 0x5C))->len() - 1; i >= 0; i--)
    {
        void *e = ((UnkVec1F7668 *)(arg0 + 0x5C))->at(i);
        p.a = *(char **)(arg0 + 0xC);
        p.b = e;
        func_001F54B8(*(void **)(p.a + 0xC), &p);
        p.a = *(char **)(arg0 + 0xC);
        p.b = e;
        NotifyList130Slot3_1DCB50((UnkObjV130 *)p.a, (int)&p);
    }
}

void WakeAllCores1F7668(char *arg0)
{
    WakeAll1F7668(arg0);
}

void PutCoreToSleep1D71F8(char *); // 0x001D71F8

void PutCoreObjectsToSleep1F69B8(char *arg0)
{
    PutCoreToSleep1D71F8(arg0);
    UnkPairA1F7668 p;
    UnkPairA1F7668 u, v; // not used, but the game keeps room for them in the frame
    for (int i = ((UnkVec1F7668 *)(arg0 + 0x5C))->len() - 1; i >= 0; i--)
    {
        void *e = ((UnkVec1F7668 *)(arg0 + 0x5C))->at(i);
        p.a = *(char **)(arg0 + 0xC);
        p.b = e;
        func_001F54B8(*(void **)(p.a + 0xC), &p);
        p.a = *(char **)(arg0 + 0xC);
        p.b = e;
        NotifyList130Slot3_1DCB50((UnkObjV130 *)p.a, (int)&p);
    }

}

extern char data_002ABB78[];
char *func_001F37D8(char *, int, int, int, void *, int); // 0x001F37D8
void NotifyList130Slot1_1DCA60(char *, int); // 0x001DCA60

// Constructor of an object of kind 2: the core's radius and the event of its creation.
char *func_001F7D00(char *arg0, char *arg1, int arg2, char *arg3, void *arg4, int arg5)
{
    func_001F37D8(arg0, (int)arg1, arg2, (int)arg3, arg4, arg5);
    *(int *)arg0 = 2;
    *(void **)(arg0 + 0x18) = data_002ABB78;
    *(f32 *)(arg0 + 0x98) = *(f32 *)(arg3 + 0x50);
    InitCoreFromTemplate1F2820__FP9Obj1F2820PcT1(arg0, *(void **)(arg1 + 0x14), arg3);
    UnkPairA1F7668 p;
    p.b = arg0;
    p.a = *(char **)(*(char **)(arg0 + 0x9C) + 0xC);
    NotifyList130Slot1_1DCA60(*(char **)(*(char **)(arg0 + 0x9C) + 0xC), (int)&p);
    return arg0;
}

extern "C" void func_001FA198__FPci(void *, void *);

struct UnkVec1F6CD8
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    int Count() { return mCount02; }
    void *At(int i) { return mData04[i]; }
    int IndexOf(void *val)
    {
        int i;
        for (i = mCount02 - 1; i >= 0; i--)
        {
            if (mData04[i] == val)
                break;
        }
        return i;
    }
    void RemoveAt(int i)
    {
        mCount02--;
        for (; i < mCount02; i++)
            mData04[i] = mData04[i + 1];
    }
    void Remove(void *val)
    {
        int i = IndexOf(val);
        RemoveAt(i);
    }
};

struct UnkOwner1F6CD8
{
    char mCtrl00[0x8];
    char mCtrl08[0x8];
    char mCtrl10[0x14];
    UnkVec1F6CD8 mAll24;
    UnkVec1F6CD8 mMoving2C;
    char pad34[0x8];
    u16 mCount3C;
};

// Takes a core out of the two lists of its owner; one that can move also leaves the three controllers.
void RemoveCore1F6CD8(void *owner, void *core)
{
    UnkOwner1F6CD8 *arg0 = (UnkOwner1F6CD8 *)owner;
    if (((int)(*(s64 *)core << 30 >> 32) & 3) == 0)
    {
        arg0->mMoving2C.Remove(core);
        func_001FA198__FPci(core, arg0->mCtrl10);
        func_001FA198__FPci(core, arg0->mCtrl00);
        func_001FA198__FPci(core, arg0->mCtrl08);
    }
    char unused[8];
    arg0->mAll24.Remove(core);
    arg0->mCount3C--;
}

extern "C" char *GetLastInChain1E1EC0__FPv(void *);

struct UnkController1F7FC8
{
    virtual void Slot0();
    virtual void Slot1();
    virtual UnkVec1F6CD8 *Slot2();
};

struct UnkUnit1F7FC8
{
    char pad00[0xC];
    UnkVec1F6CD8 mCores0C;
    char pad14[0x8];
    UnkVec1F6CD8 mControllers1C;
};

// Chains the cores that share a controller (field 0x1C0) and returns the end of a chain that is not the first
// core's, or 0 when all the cores are in one chain.
int FindSeparateChain1F7FC8(void *self)
{
    UnkUnit1F7FC8 *arg0 = (UnkUnit1F7FC8 *)self;
    for (int i = arg0->mCores0C.Count() - 1; i >= 0; i--)
        *(int *)((char *)arg0->mCores0C.At(i) + 0x1C0) = 0;
    for (int i = arg0->mControllers1C.Count() - 1; i >= 0; i--)
    {
        UnkVec1F6CD8 *v = (*(UnkController1F7FC8 **)arg0->mControllers1C.At(i))->Slot2();
        int j = v->mCount02 - 1;
        if (j >= 0)
        {
            char *first = GetLastInChain1E1EC0__FPv(v->mData04[0]);
            for (; j >= 0; j--)
            {
                char *last = GetLastInChain1E1EC0__FPv(v->mData04[j]);
                if (first != last)
                    *(char **)(last + 0x1C0) = first;
            }
        }
    }
    char *first = GetLastInChain1E1EC0__FPv(arg0->mCores0C.At(0));
    for (int k = 0; k < arg0->mCores0C.Count(); k++)
    {
        char *last = GetLastInChain1E1EC0__FPv(arg0->mCores0C.At(k));
        if (last != first)
            return (int)last;
    }
    return 0;
}

int HashRemove20D328(int, UnkObj1F7540 *, int); // 0x0020D328

static inline int RemoveKeyA1F6610(int tbl, UnkObj1F7540 *k)
{
    return HashRemove20D328(tbl, k, HashKeyCRC32_224B88(tbl, k->mField00));
}

static inline int RemoveKeyB1F6610(int tbl, UnkObj1F7540 *k)
{
    return HashRemove20D328(tbl, k, HashKeyCRC32_214658(tbl, k->mField00));
}

// Forgets the listeners of an object in both tables and tells the environment's listener that it is gone.
extern "C" void RemoveObjectListeners1F6610(int arg0, void *obj)
{
    UnkObj1F6610 *self = (UnkObj1F6610 *)arg0;
    int key = (int)obj;
    UnkListeners1F5FE0 *res;
    int left = self->mField14;
    {
        UnkObj1F7540 tmp;
        UnkSub1F7540 *sub = &tmp.mSub04;
        tmp.mSub04.mField00 = 0;
        tmp.mSub04.mField02 = 0;
        int tbl = self->mTbl08;
        sub->mPtr04 = 0;
        self->mField14 = left - 1;
        tmp.mField00 = key;
        res = KeyFind224B88(tbl, &tmp);
        Destroy1F74D0(&tmp, 2);
    }
    if (res != 0)
    {
        {
            int tbl = self->mTbl08;
            UnkObj1F7540 tmp;
            UnkSub1F7540 *sub = &tmp.mSub04;
            tmp.mSub04.mField00 = 0;
            tmp.mSub04.mField02 = 0;
            sub->mPtr04 = 0;
            tmp.mField00 = key;
            RemoveKeyA1F6610(tbl, &tmp);
            Destroy1F74D0(&tmp, 2);
        }
        if (res != 0)
        {
            res->mVec04.release((void **)(res + 1));
            __builtin_delete(res);
        }
    }
    {
        int tbl = self->mTbl0C;
        UnkObj1F7540 tmp;
        UnkSub1F7540 *sub = &tmp.mSub04;
        tmp.mSub04.mField00 = 0;
        tmp.mSub04.mField02 = 0;
        sub->mPtr04 = 0;
        tmp.mField00 = key;
        res = KeyFind214658(tbl, &tmp);
        Destroy1F7540(&tmp, 2);
    }
    if (res != 0)
    {
        {
            int tbl = self->mTbl0C;
            UnkObj1F7540 tmp;
            UnkSub1F7540 *sub = &tmp.mSub04;
            tmp.mSub04.mField00 = 0;
            tmp.mSub04.mField02 = 0;
            sub->mPtr04 = 0;
            tmp.mField00 = key;
            RemoveKeyB1F6610(tbl, &tmp);
            Destroy1F7540(&tmp, 2);
        }
        if (res != 0)
        {
            res->mVec04.release((void **)(res + 1));
            __builtin_delete(res);
        }
    }
    if (key == self->mField10)
    {
        self->mField10 = (int)NextObject1F5D88(self, obj);
        if (key == self->mField10)
            self->mField10 = 0;
    }
    UnkListener1F6610 *l = self->mSub04->mListener2C;
    if (l != 0)
        l->Slot2(key);
}

struct UnkContact1F7A30
{
    UnkContact1F7A30 *mNext00;
    UnkContact1F7A30 *mPrev04;
    char pad08[0x64];
    void *mSystem6C;
};

struct UnkSystem1F7A30
{
    char pad00[0x20];
    UnkContact1F7A30 *mFirst20;
    char pad24[0x1A];
    u16 mCount3E;
};

// Puts a contact at the front of the list of its system.
void PushContact1F7A30(void *self, void *obj)
{
    UnkSystem1F7A30 *arg0 = (UnkSystem1F7A30 *)self;
    UnkContact1F7A30 *c = (UnkContact1F7A30 *)obj;
    char unused[8];
    c->mSystem6C = arg0;
    UnkContact1F7A30 *first = arg0->mFirst20;
    c->mPrev04 = 0;
    c->mNext00 = first;
    arg0->mFirst20 = c;
    if (first != 0)
        first->mPrev04 = c;
    arg0->mCount3E++;
}

struct UnkNode1F5D88
{
    int mKind00;
    UnkNode1F5D88 *mNext04;
    int pad08;
    UnkNode1F5D88 *mParent0C;
    int pad10[3];
    UnkNode1F5D88 *mFirst1C;
};

struct UnkTree1F5D88
{
    UnkNode1F5D88 *mRoot00;
    int pad04[4];
    int mCount14;
};

#ifdef NON_MATCHING
// 0x001F5D88: 29 lines of 48: the loop that goes down the groups is rotated in ours, and three registers.
// Tried 367 forms of the two loops (shared kind variable, goto instead of break, outer loop instead of the call) and
// 333 of the permuter.
// The object after another one in the tree of groups (kind 1 is a group), or the first one.
extern "C" void *NextObject1F5D88(void *self, void *node)
{
    UnkTree1F5D88 *arg0 = (UnkTree1F5D88 *)self;
    UnkNode1F5D88 *next;
    UnkNode1F5D88 *cur = (UnkNode1F5D88 *)node;
    if (arg0->mCount14 == 0)
        return 0;
    if (cur != 0)
        next = cur->mNext04;
    else
    {
        next = cur;
        cur = arg0->mRoot00->mFirst1C;
        if (cur == 0)
            return 0;
    }
    if (cur->mKind00 == 1)
    {
        for (;;)
        {
            cur = cur->mFirst1C;
            cur = cur;
            if (cur == 0)
                break;
            if (1 == cur->mKind00)
                continue;
            return cur;
        }
    }
    while (next == 0)
    {
        UnkNode1F5D88 *before = cur;
        cur = cur->mParent0C;
        if (cur == 0)
        {
            cur = arg0->mRoot00;
            if (cur == before)
                return 0;
            cur = cur->mFirst1C;
            if (0 == cur)
                return 0;
        }
        next = cur->mNext04;
    }
    if (next->mKind00 == 1)
        return NextObject1F5D88(arg0, next);
    return next;
}
#endif

struct UnkTime1F4EB0
{
    f32 mWhole00;
    f32 mFraction04;
};

struct UnkCore1F4EB0
{
    char pad00[0x74];
    UnkTime1F4EB0 mTime74;
    f32 mInvStep7C;
    char pad80[0x40];
    VuVec mPlaceC0;
    VuVec mSpeedD0;
    f32 mTurnE0[4];
    f32 mTurnF0[4];
};

struct UnkCache1F4EB0
{
    int mStep00;
    char pad04[0x1C];
    VuMat mMatrix20;
};

struct UnkListener1F4EB0
{
    int pad00;
    virtual void V0();
    virtual void V1(void *, f32);
};

struct UnkEntry1F4EB0
{
    char pad00[0xC];
    UnkListener1F4EB0 *mOwner0C;
};

struct UnkHeap1F4EB0
{
    int pad00;
    UnkEntry1F4EB0 *mEntries04;
    f32 mLeast08;
    char pad0C[2];
    u16 mFirst0E;
};

struct UnkHull1F4EB0
{
    f32 mNow00;
    int pad04;
    f32 mField08;
    f32 mField0C;
    f32 mField10;
    int pad14;
    f32 mField18;
    int mNext1C;
    UnkHeap1F4EB0 mHeap20;
};

struct UnkObjBase1F4EB0
{
    char pad00[0x14];
    char *mEnv14;
    virtual void V0();
    virtual void V1();
    virtual void V2(VuMat *);
};

struct UnkObj1F4EB0 : UnkObjBase1F4EB0
{
    char pad1C[0x24];
    UnkCache1F4EB0 *mCache40;
    UnkHull1F4EB0 mHull44;
    char pad74[4];
    u8 mState78;
    char pad79[0x23];
    UnkCore1F4EB0 *mCore9C;
};

extern "C" void *GetCacheEntry1FDD40__FiP12UnkObj1FDA70(int, void *);
extern "C" void MatSetIdentity2090B0__FPv(void *);
extern "C" void QuatToMatrix20B428__FPCfPf(const void *, void *);
extern "C" void MatMul209708__FPvN20(void *, void *, void *);
extern "C" void func_0020B8F0__FiPvT1f(void *, void *, void *, f32);
extern "C" void func_00206660__FPvN20(void *, void *, void *);
extern "C" void DetachCacheEntry1FDD20__FP14UnkObj1FDD20_B(void *);
extern "C" void RecheckObjectPairs1F3B48__FPc(void *);
extern "C" void func_001F3AA8__FPc(void *);
extern "C" void RebaseHull1EB3B8(void *);

static inline f32 Since1F4EB0(const UnkTime1F4EB0 &t, const UnkTime1F4EB0 &from)
{
    return t.mWhole00 - from.mWhole00 + t.mFraction04 - from.mFraction04;
}

static inline void TurnAt1F4EB0(UnkCore1F4EB0 *core, UnkTime1F4EB0 t, void *out)
{
    func_0020B8F0__FiPvT1f(out, core->mTurnE0, core->mTurnF0, Since1F4EB0(t, core->mTime74) * core->mInvStep7C);
}

static inline void PlaceAt1F4EB0(UnkCore1F4EB0 *core, UnkTime1F4EB0 t, VuVec *out)
{
    VuAddScaled(out, &core->mPlaceC0, &core->mSpeedD0, Since1F4EB0(t, core->mTime74));
}

// Moves an object of a core to a turn and a place that are given from another object, or from the world when there is none.
extern "C" int PlaceObject1F4EB0(void *from, void *self, const void *turn, const void *place)
{
    UnkObj1F4EB0 *base = (UnkObj1F4EB0 *)from;
    UnkObj1F4EB0 *arg0 = (UnkObj1F4EB0 *)self;
    VuMat world;
    if (base != 0)
    {
        if (base->mCache40 == 0)
            base->mCache40 = (UnkCache1F4EB0 *)GetCacheEntry1FDD40__FiP12UnkObj1FDA70(*(int *)(base->mEnv14 + 0x94), base);
        if (base->mState78 < 8)
        {
            if (*(int *)(base->mEnv14 + 0x11C) > base->mCache40->mStep00)
                UpdatePositionCache1FD848__FPc(base->mCache40, base->mCache40);
        }
        world = base->mCache40->mMatrix20;
    }
    else
        MatSetIdentity2090B0__FPv(&world);
    VuMat wanted;
    UnkHull1F4EB0 *hull = &arg0->mHull44;
    QuatToMatrix20B428__FPCfPf(turn, &wanted);
    VuCopy(&wanted.pos, place);
    VuMat target;
    MatMul209708__FPvN20(&world, &wanted, &target);
    VuMat now;
    UnkTime1F4EB0 time = *(UnkTime1F4EB0 *)(arg0->mEnv14 + 0x104);
    VuVec quat;
    TurnAt1F4EB0(arg0->mCore9C, time, &quat);
    QuatToMatrix20B428__FPCfPf(&quat, &now);
    PlaceAt1F4EB0(arg0->mCore9C, time, &now.pos);
    VuMat change;
    func_00206660__FPvN20(&target, &now, &change);
    arg0->V2(&change);
    f32 next = hull->mField18 + 0.01f;
    hull->mField0C = hull->mField08 = 0.0f;
    hull->mField10 = hull->mField18 = next;
    DetachCacheEntry1FDD20__FP14UnkObj1FDD20_B(arg0);
    RecheckObjectPairs1F3B48__FPc(arg0);
    func_001F3AA8__FPc(arg0);
    int tries = 100;
    UnkHeap1F4EB0 *heap = &arg0->mHull44.mHeap20;
    f32 left;
    while ((left = heap->mLeast08 - hull->mField18) < 0.0f)
    {
        heap = &hull->mHeap20;
        heap->mEntries04[heap->mFirst0E].mOwner0C->V1(hull, left);
        if (tries-- < 0)
            break;
    }
    if (hull->mNext1C < hull->mNow00)
    {
        RebaseHull1EB3B8(hull);
        hull->mNext1C = (int)(hull->mNow00 + 10.0f);
    }
    return 1;
}

struct UnkContact1F7958
{
    UnkContact1F7958 *mPrev00;
    UnkContact1F7958 *mNext04;
};

struct UnkContacts1F7958
{
    char pad00[0x20];
    UnkContact1F7958 *mFirst20;
    char pad24[0x1A];
    u16 mCount3E;
};

// Takes a contact out of the list of its system.
extern "C" void UnlinkContact1F7958(UnkContacts1F7958 *arg0, UnkContact1F7958 *contact)
{
    char unused[8];
    UnkContact1F7958 *next = contact->mNext04;
    UnkContact1F7958 *prev = contact->mPrev00;
    if (prev != 0)
        prev->mNext04 = next;
    if (next != 0)
        next->mPrev00 = prev;
    else
        arg0->mFirst20 = prev;
    arg0->mCount3E--;
}

extern "C" char data_002AB9D8[]; // vtable of IVP_Controller

// The destructor of IVP_Standard_Gravity_Controller.
extern "C" void DestroyGravity1F7268(void *self, int flags)
{
    int t = flags & 1;
    *(void **)self = data_002AB9D8;
    if (t != 0)
        __builtin_delete(self);
}

struct UnkInner1F4448
{
    char pad00[0x2A];
    u16 mField2A;
};

struct UnkOuter1F4448
{
    char pad00[0x94];
    UnkInner1F4448 *mInner94;
};

int GetField2A1F4448(void *self)
{
    UnkOuter1F4448 *arg0 = (UnkOuter1F4448 *)self;
    if (arg0->mInner94 == 0)
        return -1;
    return arg0->mInner94->mField2A;
}

extern "C" void ActivateCore1D73A8__FPc(void *);
extern "C" void func_001D9788__FPcPCf(void *, const void *);
extern "C" int MakeContacts1E10D8__FPv(void *);
extern "C" void func_001F5738__FPcPi(void *, void *);
extern "C" void func_001DCBC8__FPci(void *, void *);

struct UnkTime1F6828
{
    f32 a, b;
};

struct UnkEnv1F6828
{
    char pad00[0xC];
    void *mField0C;
    char pad10[0xF4];
    UnkTime1F6828 mNow104;
    UnkTime1F6828 mNext10C;
};

struct UnkObjects1F6828
{
    u16 mCap00;
    u16 mCount02;
    char **mData04;

    int Count() { return mCount02; }
    char *At(int i) { return mData04[i]; }
};

struct UnkCore1F6828
{
    char pad00[0xC];
    UnkEnv1F6828 *mEnv0C;
    char pad10[0x4C];
    UnkObjects1F6828 mObjects5C;
};

struct UnkStep1F6828
{
    f32 mTime00;
    f32 mInv04;
    UnkEnv1F6828 *mEnv08;

    UnkStep1F6828(UnkEnv1F6828 *env, f32 time)
    {
        mEnv08 = env;
        mTime00 = time;
        if (time > 1e-10f)
            mInv04 = 1.0f / time;
        else
            mInv04 = 1e10f;
    }
};

struct UnkEvent1F6828
{
    UnkEnv1F6828 *mEnv00;
    char *mObj04;
};

static inline f32 Since1F6828(UnkTime1F6828 a, UnkTime1F6828 b) { return ((a.a - b.a) + a.b) - b.b; }

static inline void TellEnv1F6828(UnkEnv1F6828 *env, char *obj)
{
    UnkEvent1F6828 event;
    event.mEnv00 = env;
    event.mObj04 = obj;
    func_001F5738__FPcPi(env->mField0C, &event);
}

static inline void TellListeners1F6828(UnkEnv1F6828 *env, char *obj)
{
    UnkEvent1F6828 event;
    event.mEnv00 = env;
    event.mObj04 = obj;
    func_001DCBC8__FPci(env, &event);
}

// Wakes a sleeping core: marks its objects, makes it active for the step in course, finds its contacts and tells the listeners.
extern "C" int WakeCore1F6828(void *self)
{
    UnkCore1F6828 *arg0 = (UnkCore1F6828 *)self;
    for (int i = arg0->mObjects5C.Count() - 1; i >= 0; i--)
        *(u8 *)(arg0->mObjects5C.At(i) + 0x78) = 1;
    ActivateCore1D73A8__FPc(arg0);
    UnkEnv1F6828 *env = arg0->mEnv0C;
    UnkStep1F6828 step(env, Since1F6828(env->mNext10C, env->mNow104));
    func_001D9788__FPcPCf(arg0, &step);
    int res = MakeContacts1E10D8__FPv(arg0);
    for (int i = arg0->mObjects5C.Count() - 1; i >= 0; i--)
    {
        char *obj = arg0->mObjects5C.At(i);
        UnkEvent1F6828 event;
        f32 unused[8];
        event.mEnv00 = arg0->mEnv0C;
        event.mObj04 = obj;
        func_001F5738__FPcPi(event.mEnv00->mField0C, &event);
        event.mEnv00 = arg0->mEnv0C;
        event.mObj04 = obj;
        func_001DCBC8__FPci(event.mEnv00, &event);
    }
    return res;
}

void func_001F6A58()
{
    char buf[0x20];
    (void)buf;
}
