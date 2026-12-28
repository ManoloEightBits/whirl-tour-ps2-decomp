#include "common/types.h"

struct UnkSub1D2058_4
{
    char pad00[0xAC];
    f32 mFieldAC; // 0xAC
};

struct UnkObj1D2058
{
    char pad00[0x04];
    UnkSub1D2058_4 *mSub04; // 0x04
    f32 mField08;            // 0x08
    f32 mField0C;            // 0x0C
    f32 mField10;            // 0x10
    f32 mField14;            // 0x14
    f32 mField18;            // 0x18
};

struct UnkCore1D2058
{
    char pad00[0x04];
    f32 mField04;  // 0x04
    char pad08[0x148];
    f32 mField150; // 0x150
    char pad154[0x04];
    f32 mField158; // 0x158
};

struct UnkObj1D2058_A
{
    char pad00[0x9C];
    UnkCore1D2058 *mCore9C; // 0x9C
};

extern "C" void __builtin_delete(void *);

void CheckWatcher1D1858(int); // 0x001D1858
void func_001D1E60(int); // 0x001D1E60

extern char data_002A9D28[];

// Default tuning values; mVtbl30 points at the table at 0x002A9D28.
struct UnkTune1D1FA0
{
    int mField00;
    int mField04;
    f32 mF08;
    f32 mF0C;
    f32 mF10;
    f32 mF14;
    f32 mF18;
    f32 mF1C;
    f32 mF20;
    f32 mF24;
    f32 mF28;
    f32 mF2C;
    void *mVtbl30;
};

extern "C" void __builtin_delete(void *);

extern char data_002A9E78[];

extern char data_002A9EB8[];

void func_0020A9A0(void *, int); // 0x0020A9A0
void func_0020A910(void *, int); // 0x0020A910
int func_001D3CF8(); // 0x001D3CF8

// NON_MATCHING 18/21: the vtable pointer is in $v1 in the game (stored in the call's delay slot) and in $v0 in ours.

struct UnkDtor1D1E60
{
    int mField0;
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual ~UnkDtor1D1E60();
};

extern "C" int InitMindist1C7010();

extern char data_002A9700[];

extern char data_002A9730[];

struct UnkSmall1D16B8 { u16 mCap; u16 mCount; int mData; };

struct UnkObj1D16B8
{
    int mField00;
    void *mVptr04;
    char pad08[0x78];
    void *mVptr80;
    char pad84[0xC];
    int mField90;
    UnkSmall1D16B8 mVec94;
    int mField9C;
};

struct UnkVirt1D17B8
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(int a);
};

struct UnkObj1D17B8 { char pad00[0x8]; UnkVirt1D17B8 *mField08; char pad0C[0x90]; int mField9C; };

extern char data_002A9D28[];

struct UnkObj1D1FA0
{
    int mField00;
    int mField04;
    f32 mField08;
    f32 mField0C;
    f32 mField10;
    f32 mField14;
    f32 mField18;
    f32 mField1C;
    f32 mField20;
    f32 mField24;
    f32 mField28;
    f32 mField2C;
    void *mVptr30;
};

void ActionFree20A0E8(void *); // 0x0020A0E8

struct IntVec1D15E0
{
    u16 mCap00;
    u16 mCount02;
    char **mElems04;
};

// Functions of 0x001D0000..0x001D3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void Nop1D08D8()
{

}

void IVP_Mindist_Recursive_Slot6_001D15D8()
{

}

// 0x001D16B8: game loads the two vtable addresses into $v1/$v0 in the opposite order and keeps -1 in $v1; local pointers, store order, asm barrier tried
UnkObj1D16B8 *func_001D16B8(UnkObj1D16B8 *arg0)
{
    InitMindist1C7010();
    arg0->mVptr80 = data_002A9700;
    UnkSmall1D16B8 *v = &arg0->mVec94;
    arg0->mVptr04 = data_002A9730;
    v->mCap = 0;
    v->mCount = 0;
    v->mData = 0;
    arg0->mField90 = -1;
    arg0->mField9C = 0;
    return arg0;
}

void func_001D17B8(UnkObj1D17B8 *arg0, int arg1)
{
    UnkVirt1D17B8 *o = arg0->mField08;
    arg0->mField9C = arg0->mField9C + arg1;
    o->Slot2(arg1);
}

void func_001D1E60(int arg0)
{
    if (arg0 != 0)
        delete (UnkDtor1D1E60 *)arg0;
}

void IVP_OO_Watcher_Slot3_001D1F50(void *self, int *o)
{
    o[0] = 0;
    o[1] = 0;
}

UnkObj1D1FA0 *func_001D1FA0(UnkObj1D1FA0 *arg0, int arg1, int arg2)
{
    arg0->mVptr30 = data_002A9D28;
    arg0->mField00 = arg2;
    arg0->mField04 = arg1;
    arg0->mField24 = 0.5f;
    arg0->mField1C = 1.0f;
    arg0->mField2C = 0.1f;
    arg0->mField20 = 5.0f;
    arg0->mField28 = 15.0f;
    arg0->mField08 = 0.5f;
    arg0->mField0C = 0.9f;
    arg0->mField10 = 0.8f;
    arg0->mField14 = 10.0f;
    arg0->mField18 = 0.1f;
    return arg0;
}

#ifdef NON_MATCHING
// 0x001D2058: 62 of 67 diffs — float reg/scheduling in c1/c2 inline getters.
void func_001D2058(UnkObj1D2058 *arg0, UnkObj1D2058_A *arg1, UnkObj1D2058_A *arg2, f32 *arg3, f32 *arg4)
{
    UnkCore1D2058 *c1 = arg1->mCore9C;
    UnkCore1D2058 *c2 = arg2->mCore9C;
    f32 a = c1->mField150 + c1->mField158 + 1e-10f;
    f32 b = c2->mField150 + c2->mField158 + 1e-10f;
    f32 sum = a + b;
    f32 minF = c2->mField04;
    if (c1->mField04 < minF)
        minF = c1->mField04;
    f32 v = sum * arg0->mField08;
    f32 lim = minF * arg0->mField0C;
    if (lim < v)
        v = lim;
    if (v < arg0->mField10)
        v = arg0->mField10;
    if (arg0->mField14 < v)
        v = arg0->mField14;
    f32 lo = arg0->mField18 * sum;
    f32 v2 = v - sum * arg0->mSub04->mFieldAC;
    if (v2 < lo)
        v2 = lo;
    f32 a2 = a + b * 0.2f;
    f32 b2 = b + a2 * 0.18f;
    f32 inv = 1.0f / (a2 + b2);
    *arg3 = v2 * a2 * inv;
    *arg4 = v2 * b2 * inv;
}
#endif

int func_001D3AE0(int arg0)
{
    return arg0 + 0x60;
}

void **func_001D3AE8(void **self)
{
    func_001D3CF8();
    *self = data_002A9E78;
    func_0020A910((char *)self + 0x60, 8);
    int i = 0xFF;
    do
    {
        i--;
    } while (i != -1);
    return self;
}

struct UnkObj1D2178
{
    int pad00;
    UnkSub1D2058_4 *mSub04; // 0x04
    char pad08[0x14];
    f32 mField1C; // 0x1C
    f32 mField20; // 0x20
    f32 mField24; // 0x24
    f32 mField28; // 0x28
    f32 mField2C; // 0x2C
};

f32 IVP_Range_Manager_Slot2_001D2178(UnkObj1D2178 *arg0, UnkObj1D2058_A *arg1)
{
    UnkCore1D2058 *c = arg1->mCore9C;
    f32 f4 = c->mField150 + c->mField158 + 1e-10f;
    f32 f5 = c->mField04;
    f32 v = f4 * arg0->mField1C;
    f32 t0 = f5 * arg0->mField20;
    if (t0 < v) v = t0;
    if (v < arg0->mField24) v = arg0->mField24;
    if (arg0->mField28 < v) v = arg0->mField28;
    f32 lo = f5 + arg0->mField2C * f4;
    v -= f4 * arg0->mSub04->mFieldAC;
    if (v < lo) v = lo;
    return v;
}

struct UnkVtbl1D17F8
{
    virtual void Virt0();
    virtual void Virt1();
    virtual void Virt2();
    virtual int Virt3();
};
struct UnkObj1D17F8
{
    char pad00[0x08];
    UnkVtbl1D17F8 *mSub08;
    char pad0C[0x90];
    int mField9C;
};
int func_001D17F8(UnkObj1D17F8 *arg0)
{
    if (arg0->mSub08->Virt3() > 0)
        return arg0->mSub08->Virt3();
    return arg0->mField9C;
}

struct PairFlags1D0A48
{
    char pad00[0x10];
    unsigned long mLow10 : 40;  // 0x10
    unsigned long mSwap10 : 2;  // bits 40 and 41
};

extern "C" void (*data_002BCAB0[4][4])();
extern "C" int UpdateTwoLedges1CFF08(PairFlags1D0A48 **);
extern "C" int UpdateBallAndLedge1D01E8(PairFlags1D0A48 **);
struct UnkBallPair1D0408;
extern "C" int UpdateTwoBalls1D0408(UnkBallPair1D0408 **);
extern "C" void func_001D0A48(PairFlags1D0A48 **);
extern "C" void func_001D0AA0(PairFlags1D0A48 **);
extern "C" void func_001D0AF8(PairFlags1D0A48 **);
extern "C" void func_001D0B50(PairFlags1D0A48 **);
extern "C" int func_001D0BA0();

void FillFuncTable4x41D0808()
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            data_002BCAB0[i][j] = (void (*)())func_001D0BA0;
        }
    }
    data_002BCAB0[0][0] = (void (*)())UpdateTwoLedges1CFF08;
    data_002BCAB0[0][1] = (void (*)())UpdateTwoLedges1CFF08;
    data_002BCAB0[0][2] = (void (*)())UpdateTwoLedges1CFF08;
    data_002BCAB0[0][3] = (void (*)())func_001D0A48;
    data_002BCAB0[1][0] = (void (*)())func_001D0B50;
    data_002BCAB0[1][1] = (void (*)())UpdateTwoLedges1CFF08;
    data_002BCAB0[1][2] = (void (*)())func_001D0BA0;
    data_002BCAB0[1][3] = (void (*)())func_001D0AA0;
    data_002BCAB0[2][0] = (void (*)())func_001D0B50;
    data_002BCAB0[2][1] = (void (*)())func_001D0BA0;
    data_002BCAB0[2][2] = (void (*)())UpdateTwoLedges1CFF08;
    data_002BCAB0[2][3] = (void (*)())func_001D0AF8;
    data_002BCAB0[3][0] = (void (*)())UpdateBallAndLedge1D01E8;
    data_002BCAB0[3][1] = (void (*)())UpdateBallAndLedge1D01E8;
    data_002BCAB0[3][2] = (void (*)())UpdateBallAndLedge1D01E8;
    data_002BCAB0[3][3] = (void (*)())UpdateTwoBalls1D0408;
}

extern "C" void RemoveBothEvents1CB310__FPvP12UnkObj1CB310(void *, void *);
extern "C" void AddClosePair1C8020__FiPv(void *, void *);

struct UnkChild1D12D0
{
    int pad00;
    virtual void D0();
    virtual void D1();
    virtual void D2();
    virtual void D3();
    virtual void Notify(int);
};

struct UnkBase1D12D0
{
    virtual void D0();
    virtual void D1();
    virtual void UpdateCount(int);
};

struct UnkVec1D12D0
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    int len() { return mCount02; }
    void *at(int i) { return mData04[i]; }
};

void func_001D12D0(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    u16 count = ((UnkVec1D12D0 *)(arg0 + 0x94))->len();
    for (int i = count - 1; i >= 0; i--)
    {
        UnkChild1D12D0 *a2 = (UnkChild1D12D0 *)((UnkVec1D12D0 *)(arg0 + 0x94))->at(i);
        if (a2 != 0)
            a2->Notify(3);
    }
    ((UnkBase1D12D0 *)(arg0 + 0x80))->UpdateCount(-(int)count);
    UnkVec1D12D0 *v = ((UnkVec1D12D0 *)(arg0 + 0x94));
    void *data = v->mData04;
    if (data != (void *)(arg0 + 0x9C))
    {
        if (data != 0)
        {
            ActionFree20A0E8(data);
            v->mData04 = 0;
        }
        ((UnkVec1D12D0 *)(arg0 + 0x94))->mCap00 = 0;
    }
    v->mCount02 = 0;
    void *s0_2 = *(void **)(*(char **)(*(char **)(arg0 + 0x28) + 0x14) + 0x10);
    RemoveBothEvents1CB310__FPvP12UnkObj1CB310(s0_2, arg0);
    AddClosePair1C8020__FiPv(s0_2, arg0);
    *(u64 *)(arg0 + 0x10) &= ~((u64)0x3000 << 32);
}

extern "C" void func_001D2F48(void *, void *);

void func_001D3190(char *arg0, char *arg1)
{
    if (arg1 != NULL)
    {
        int flags = *(int *)(**(char ***)(arg0 + 0x18) + 0x54);
        if ((flags & 1) && *(int *)(arg1 + 0x1C) != 0)
        {
            return;
        }
        if ((flags & 2) && !(*(u8 *)(arg1 + 0x78) & 0x10))
        {
            return;
        }
        if ((flags & 4) && (*(u8 *)(arg1 + 0x78) & 0x10))
        {
            return;
        }
    }
    int type = *(int *)(arg1 + 0);
    if (type != 2)
    {
        if (type == 3)
        {
            for (int i = *(int *)(arg0 + 0x14) - 1; i >= 0; i--)
            {
                func_001D2F48((*(void ***)(arg0 + 0x18))[i], arg1);
            }
        }
    }
    else
    {
        char *s1 = *(char **)(arg1 + 0x84);
        for (int i = *(int *)(arg0 + 0x14) - 1; i >= 0; i--)
        {
            char *vt = *(char **)s1;
            typedef void (*Fn)(void *, void *, void *);
            Fn fn = *(Fn *)(vt + 0x3C);
            s16 adj = *(s16 *)(vt + 0x38);
            fn(s1 + adj, (*(void ***)(arg0 + 0x18))[i], arg1);
        }
    }
}

extern int data_002A9810[];
extern int data_002A9840[];
extern int data_002ACED8[];
extern int data_002ACF58[];

void IVP_Ray_Hit_Listener_Slot2_001D3960(void **arg0, int arg1)
{
    *arg0 = data_002A9EB8;
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

void IVP_Ray_Solver_Slot2_001D3A08(void **arg0, int arg1)
{
    *arg0 = data_002A9EB8;
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

struct UnkItem1D1718
{
    char pad00[0x0C];
    int mIdxC;
    int mIdx10;
};

struct UnkVec1D1718
{
    u16 mCap;
    u16 mCount;
    UnkItem1D1718 **mData;
};

struct UnkObj1D1718
{
    char pad00[0x94];
    UnkVec1D1718 mVec94;
};

struct UnkSub1D09C8
{
    char pad00[0x1A];
    s16 mField1A;
};
struct UnkObj1D09C8
{
    char pad00[0x10];
    u64 mPad10_0 : 40;
    u64 mBits10 : 2;
    u64 mPad10_1 : 22;
    char pad18[0x38];
};
extern "C" const char *WalkToFace1D0678(const char *, void *);

#ifdef NON_MATCHING
// 0x001D09C8: 24 of 32 diffs

// 2026-12-23: the body was rewritten; 23 of 33 words differ (counts above are older).
void func_001D09C8(UnkObj1D09C8 **arg0)
{
    UnkObj1D09C8 *a2 = *arg0;
    u8 a3 = a2->mBits10;
    char *v1 = (char *)a2 + (a3 * 0x1C + 0x18);
    char *s;
    if (*(s16 *)(v1 + 0x1A) != 5)
        s = (char *)a2 + ((a3 ^ 1) * 0x1C + 0x18);
    else
        s = v1;
    *(const char **)(s + 0x14) = WalkToFace1D0678(*(const char **)(s + 0x14), arg0 + 4);
    *(s16 *)(s + 0x1A) = 2;
}
#endif

struct UnkTime1D1DC8 { f32 a, b; };
int AddSorted20AD18(void *, void *, f32); // 0x0020AD18
void func_001D1DC8(void **arg0, void *arg1, char *arg2)
{
    f32 *v0 = (f32 *)(arg2 + 0x44);
    arg0[2] = arg2;
    f32 f3 = *(f32 *)(arg2 + 0x44);
    UnkTime1D1DC8 t = *(UnkTime1D1DC8 *)(*(char **)(arg2 + 0x14) + 0x104);
    arg0[0] = (void *)AddSorted20AD18(arg2 + 0x64, arg0, v0[4] + v0[2] * (((t.a - f3) + t.b) - v0[1]) + 1e20f);
    arg0[3] = arg1;
}

extern char data_002A9EB8[];
extern "C" void __builtin_delete(void *);
void IVP_Ray_Hit_Listener_Dtor_001D3CC8(void **arg0, int arg1)
{
    *arg0 = data_002A9EB8;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkBase1D15E0
{
    void *mField00;
};

struct UnkSub1D15E0 : UnkBase1D15E0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(int);
};

struct UnkSubA1D15E0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(int);
};

struct UnkVec1D15E0
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    int len() { return mCount02; }
    void *at(int i) { return mData04[i]; }
};

struct UnkObj1D15E0
{
    char pad00[0x80];
    UnkSubA1D15E0 mSub80;
    char pad84[0x10];
    UnkVec1D15E0 mVec94;
};

void func_001D15E0(char *arg0Void)
{
    UnkObj1D15E0 *arg0 = (UnkObj1D15E0 *)arg0Void;
    u16 count = arg0->mVec94.len();
    for (int i = count - 1; i >= 0; i--)
    {
        UnkSub1D15E0 *elem = (UnkSub1D15E0 *)arg0->mVec94.at(i);
        if (elem != NULL)
            elem->Slot4(3);
    }
    UnkSubA1D15E0 *sub = &arg0->mSub80;
    sub->Slot2(-(int)count);
    UnkVec1D15E0 *v2 = &arg0->mVec94;
    void *data = v2->mData04;
    if (data != (void *)(arg0Void + 0x9C))
    {
        if (data != NULL)
        {
            ActionFree20A0E8(data);
            v2->mData04 = NULL;
        }
        arg0->mVec94.mCap00 = 0;
    }
    v2->mCount02 = 0;
}

int SphereNearPoint1D3EC0(f32 *arg0, f32 *arg1, f32 fparg0)
{
    Vec3f sp0;
    sp0.x = arg1[0] - arg0[0];
    sp0.y = arg1[1] - arg0[1];
    sp0.z = arg1[2] - arg0[2];
    f32 r = arg0[4] + fparg0;
    if (r * r <= sp0.x * sp0.x + sp0.y * sp0.y + sp0.z * sp0.z)
    {
        return 0;
    }
    return 1;
}

#include "common/vu0.h"

void AddKeyValue20A620(int, int, f32);

struct Entry1D3D98 { VuVec pos; int a, b, c; f32 key; };

void IVP_Ray_Solver_Min_Hash_Slot1_001D3D98(char *arg0, int arg1, int arg2, int arg3, const void *arg4, f32 arg5)
{
    int n = *(int *)(arg0 + 0x70);
    if (n < 0x100)
    {
        Entry1D3D98 *e = (Entry1D3D98 *)(arg0 + 0x80) + n;
        e->a = arg1;
        e->b = arg2;
        e->c = arg3;
        VuCopy(e, arg4);
        e->key = arg5;
        AddKeyValue20A620((int)(arg0 + 0x60), (int)e, arg5);
    }
}

struct Sphere1D37C8 { VuVec center; f32 radius; int count; char **items; };

Sphere1D37C8 *func_001D37C8(Sphere1D37C8 *arg0, int arg1, char **arg2)
{
    arg0->items = arg2;
    arg0->count = arg1;
    VuSetZero(arg0);
    for (int i = 0; i < arg0->count; i++)
    {
        f32 *p = (f32 *)(arg0->items[i] + 0x30);
        f32 x = arg0->center.x + p[0];
        f32 y = arg0->center.y + p[1];
        f32 z = arg0->center.z + p[2];
        arg0->center.x = x;
        arg0->center.y = y;
        arg0->center.z = z;
    }
    f32 inv = 1.0f / (f32)arg0->count;
    arg0->center.x *= inv;
    arg0->center.y *= inv;
    arg0->center.z *= inv;
    f32 best = 0.0f;
    for (int i = 0; i < arg0->count; i++)
    {
        char *o = arg0->items[i];
        f32 *a = (f32 *)(o + 0x10);
        f32 dx = a[0] - arg0->center.x;
        f32 dy = a[1] - arg0->center.y;
        f32 dz = a[2] - arg0->center.z;
        f32 d = dx * dx + dy * dy + dz * dz;
        if (d > best)
            best = d;
        f32 *b = (f32 *)(o + 0x20);
        f32 ex = b[0] - arg0->center.x;
        f32 ey = b[1] - arg0->center.y;
        f32 ez = b[2] - arg0->center.z;
        f32 e = ex * ex + ey * ey + ez * ez;
        if (e > best)
            best = e;
    }
    arg0->radius = sqrtf(best);
    return arg0;
}

#include "common/vu0.h"

extern char D_002A9E98;

char *func_001D3CF8(char *arg0, const char *arg1)
{
    *(void **)arg0 = &D_002A9E98;
    VuCopy(arg0 + 0x40, arg1 + 0x10);
    VuCopy(arg0 + 0x10, arg1);
    *(f32 *)(arg0 + 0x50) = *(f32 *)(arg1 + 0x20);
    *(int *)(arg0 + 0x54) = *(int *)(arg1 + 0x24);
    VuCopy(arg0 + 0x30, arg0 + 0x10);
    VuAddScaled(arg0 + 0x30, arg0 + 0x30, arg0 + 0x40, *(f32 *)(arg0 + 0x50) * 0.5f);
    VuAddScaled(arg0 + 0x20, arg0 + 0x10, arg0 + 0x40, *(f32 *)(arg0 + 0x50));
    return arg0;
}

int func_001D3DF0(char *arg0, const f32 *arg1, f32 arg2)
{
    f32 *mid = (f32 *)(arg0 + 0x30);
    VuVec d, c;
    d.x = arg1[0] - mid[0];
    f32 midY = mid[1];
    d.z = arg1[2] - mid[2];
    d.y = arg1[1] - midY;
    if (d.x * d.x + d.y * d.y + d.z * d.z >= (*(f32 *)(arg0 + 0x50) * 0.5f + arg2) * (*(f32 *)(arg0 + 0x50) * 0.5f + arg2))
        return 0;
    VuCross(&c, arg0 + 0x40, &d);
    if (c.x * c.x + c.y * c.y + c.z * c.z < arg2 * arg2)
        return 1;
    return 0;
}

#include "common/vu0.h"

int SphereHitsSegment1D3F30(char *arg0, const f32 *arg1, f32 arg2)
{
    f32 *start = (f32 *)(arg0 + 0x10);
    VuVec d, c;
    d.x = arg1[0] - start[0];
    f32 startY = start[1];
    d.z = arg1[2] - start[2];
    d.y = arg1[1] - startY;
    f32 dist = d.x * d.x + d.y * d.y + d.z * d.z;
    f32 r2 = arg2 * arg2;
    if (dist >= (*(f32 *)(arg0 + 0x48) * 0.5f + arg2) * (*(f32 *)(arg0 + 0x48) * 0.5f + arg2))
        return 0;
    if (dist < r2)
        return 1;
    VuCross(&c, arg0 + 0x30, &d);
    if (r2 - (c.x * c.x + c.y * c.y + c.z * c.z) >= -0.01f)
        return 1;
    return 0;
}

extern "C" int VecNormalize208288__FP5Vec3f(void *);
extern "C" void SolveQuadratic208500(f32 *, const f32 *);
extern "C" int *GetCacheEntry1FDD40__FiP12UnkObj1FDA70(int, void *);
extern "C" void UpdatePositionCache1FD848__FP14UnkCache1FDA70T0(int *, int *);

// Tests a ray against the sphere around an object and reports the point and normal of the hit.
#ifdef NON_MATCHING
// 0x001D2F48: 33 of 145 words: the game stores eq[0] and the difference before it reads the direction.
void func_001D2F48(char *arg0, char *arg1)
{
    f32 dist;
    f32 t;
    f32 y;
    f32 r;
    do {
        if (*(int **)(arg1 + 0x40) == 0)
            *(int **)(0x40 + arg1) = GetCacheEntry1FDD40__FiP12UnkObj1FDA70(*(int *)(*(char **)(0x14 + arg1) + 0x94), arg1);
    } while (0);
    if (*(u8 *)(arg1 + 0x78) < 8)
    {
        if (*(int *)(*(char **)(arg1 + 0x14) + 0x11C) > **(int **)(arg1 + 0x40))
            UpdatePositionCache1FD848__FP14UnkCache1FDA70T0(*(int **)(arg1 + 0x40), *(int **)(arg1 + 0x40));
    }
    VuVec c;
    f32 eq[3];
    VuVec d;
    f32 root[3];
    VuCopy(&c, *(char **)(arg1 + 0x40) + 0x50);
    f32 *from = (f32 *)(arg0 + 0x10);
    VuVec hit, n;
    y = from[1] - c.y;
    f32 x = from[0] - c.x;
    y *= y;
    f32 z = from[2] - c.z;
    x *= (x);
    r = *(f32 *)(0x98 + arg1);
    z *= z;
    r *= (r);
    dist = y + x + z;
    if (dist < r)
        return;
    do {
        d.x = from[0] - c.x;
        d.y = from[1] - c.y;
        d.z = from[2] - c.z;
        eq[0] = 1.0f;
    } while (0);
    f32 *dir = (f32 *)(0x40 + arg0);
    eq[1] = 2.0f * (d.x * dir[0] + d.y * dir[1] + d.z * dir[2]);
    eq[2] = dist - r;
    SolveQuadratic208500(root, eq);
    if (0.0f > root[0])
        return;
    t = root[1];
    if (t < 0.0f)
    {
        t = root[2];
        if (t < 0.0f)
            return;
    }
    VuAddScaled(&hit, from, dir, t);
    n.x = hit.x - c.x;
    n.y = hit.y - c.y;
    n.z = hit.z - c.z;
    if (VecNormalize208288__FP5Vec3f(&n) != 1)
    {
        n.x = 1.0f;
        n.z = n.y = 0.0f;
    }
    (*(void (**)(char *, char *, int, int, VuVec *, f32))((*(char **)arg0) + 0xC))(arg0 + *(s16 *)((*(char **)arg0) + 8), arg1, 0, 0, &n, t);
}
#endif

extern "C" void func_00211120__FPfPvT0T0(int, char *, f32 *, f32 *);

// 1 when the box around a sphere touches the box of a node and the two spheres touch as well.
static inline int Touches1D3590(const f32 *ball, const VuVec *box, f32 half, VuVec *d)
{
    f32 reach = half + ball[4];
    d->x = __builtin_fabsf(box->x - ball[0]);
    d->y = __builtin_fabsf(box->y - ball[1]);
    d->z = __builtin_fabsf(box->z - ball[2]);
    if (d->x > reach)
        return 0;
    if (d->y > reach)
        return 0;
    if (d->z > reach)
        return 0;
    if (d->x * d->x + d->y * d->y + d->z * d->z >= reach * reach * 3.0f)
        return 0;
    return 1;
}

static inline int Near1D3590(const f32 *mid, const char *core, VuVec *at)
{
    VuVec d;
    VuCopy(at, core + 0x130);
    f32 reach = mid[4] + *(const f32 *)(core + 4);
    d.x = at->x - mid[0];
    d.y = at->y - mid[1];
    d.z = at->z - mid[2];
    if (d.x * d.x + d.y * d.y + d.z * d.z >= reach * reach)
        return 0;
    return 1;
}

struct List1D3590
{
    u16 mCapacity;
    u16 mCount;
    char **mElems;

    int len() const { return mCount; }
    char *at(int i) const { return mElems[i]; }
};

// Walks a tree of nodes with a sphere and tests every object near it.
void SphereTreeQuery1D3590(char *arg0, char *arg1, int arg2)
{
    VuVec corner, middle, d;
    f32 size;
    func_00211120__FPfPvT0T0(arg2, arg1, &corner.x, &size);
    f32 half = size * 0.5f;
    middle.x = corner.x + half;
    middle.y = corner.y + half;
    middle.z = corner.z + half;
    if (Touches1D3590((f32 *)arg0, &middle, half, &d))
    {
        List1D3590 *kids = (List1D3590 *)(arg1 + 0x18);
        for (int i = ((List1D3590 *)(arg1 + 0x20))->len() - 1; i >= 0; i--)
        {
            char *o = ((List1D3590 *)(arg1 + 0x20))->at(i);
            if (Near1D3590((f32 *)arg0, *(char **)(*(char **)(o + 0x24) + 0x9C), &d))
                func_001D3190(arg0, *(char **)(o + 0x24));
        }
        for (int k = kids->len() - 1; k >= 0; k--)
            SphereTreeQuery1D3590(arg0, kids->at(k), arg2);
    }
}

extern "C" int func_001D2218(char *, const f32 *, const f32 *);

#ifdef NON_MATCHING
// 0x001D32C8: 18 of 178 words, all float register names in the distance to each core (the game has x, z and the reach in
// f2, f0 and f1). Tried: squares in place, sums split, order of the reach, do/while(0).
// Whether the ray passes at less than the radius of a core from its center.
static inline int Near1D32C8(const char *ray, const char *core, f32 half)
{
    VuVec at, d, c;
    VuCopy(&at, core + 0x130);
    const f32 *mid = (const f32 *)(ray + 0x30);
    f32 r = *(const f32 *)(core + 4);
    f32 x = at.x - mid[0];
    f32 y = at.y - mid[1];
    f32 z = at.z - mid[2];
    d.x = x;
    d.y = y;
    d.z = z;
    x *= x;
    y *= y;
    z *= z;
    f32 reach = *(const f32 *)(ray + 0x50) * half + r;
    if (x + y + z >= reach * reach)
        return 0;
    VuCross(&c, ray + 0x40, &d);
    if (c.x * c.x + c.y * c.y + c.z * c.z < r * r)
        return 1;
    return 0;
}

// Tests one object, unless the flags of the ray leave its kind out.
static inline void Test1D32C8(char *ray, char *o)
{
    if (o != 0)
    {
        int flags = *(int *)(ray + 0x54);
        if ((flags & 1) && *(int *)(o + 0x1C) != 0)
            return;
        if ((flags & 2) && !(*(u8 *)(o + 0x78) & 0x10))
            return;
        if ((flags & 4) && (*(u8 *)(o + 0x78) & 0x10))
            return;
    }
    switch (*(int *)o)
    {
    case 3:
        func_001D2F48(ray, o);
        break;
    case 2:
    {
        char *surface = *(char **)(o + 0x84);
        char *vt = *(char **)surface;
        (*(void (**)(char *, char *, char *))(vt + 0x3C))(surface + *(s16 *)(vt + 0x38), ray, o);
        break;
    }
    }
}

// Walks a tree of nodes with a ray and tests every object near it.
void func_001D32C8(char *arg0, char *arg1, int arg2)
{
    VuVec low, high;
    f32 size;
    func_00211120__FPfPvT0T0(arg2, arg1, &low.x, &size);
    high.x = low.x + size;
    high.y = low.y + size;
    high.z = low.z + size;
    if (func_001D2218(arg0, &low.x, &high.x))
    {
        List1D3590 *kids = (List1D3590 *)(arg1 + 0x18);
        int i = ((List1D3590 *)(arg1 + 0x20))->len() - 1;
        if (i >= 0)
        {
            f32 half = 0.5f;
            do
            {
                char *o = ((List1D3590 *)(arg1 + 0x20))->at(i);
                if (Near1D32C8(arg0, *(char **)(*(char **)(o + 0x24) + 0x9C), half))
                    Test1D32C8(arg0, *(char **)(o + 0x24));
                i--;
            } while (i >= 0);
        }
        for (int k = kids->len() - 1; k >= 0; k--)
            func_001D32C8(arg0, kids->at(k), arg2);
    }
}
#endif

extern "C" void func_001D28A0(void *, void *);

struct Ball1D2DD8
{
    int mRight;               // offset of the second child, 0 in a leaf
    int mLeaf;                // offset of the leaf
    f32 mCentre[3];           // 0x8
    f32 mRadius;              // 0x14
    int field_0x18;
};

struct Ray1D2DD8
{
    char pad00[0x10];
    f32 mMid[3];              // 0x10
    char pad1C[0x14];
    f32 mDir[4];              // 0x30
    char pad40[0x8];
    f32 mLength;              // 0x48
};

struct Vec1D2DD8 : VuVec
{
    void Set(const f32 *p) { x = p[0]; y = p[1]; z = p[2]; }
    void Sub(const Vec1D2DD8 *a, const f32 *b) { f32 i = a->x - b[0]; f32 j = a->y - b[1]; f32 k = a->z - b[2]; x = i; y = j; z = k; }
};

static inline int Hits1D2DD8(const Ray1D2DD8 *ray, const Ball1D2DD8 *ball)
{
    Vec1D2DD8 at, d, c;
    at.Set(ball->mCentre);
    d.Sub(&at, ray->mMid);
    f32 r = ball->mRadius;
    f32 reach = ray->mLength * 0.5f + r;
    f32 rr = r * r;
    reach *= reach;
    f32 dist = d.x * d.x + d.y * d.y + d.z * d.z;
    if (dist >= reach)
        return 0;
    if (dist < rr)
        return 1;
    VuCross(&c, ray->mDir, &d);
    f32 left = rr - (c.x * c.x + c.y * c.y + c.z * c.z);
    if (left >= -0.01f)
        return 1;
    return 0;
}

// Walks a tree of balls with a ray and hands every leaf it reaches on.
void RayTreeWalk1D2DD8(void *arg0, void *arg1)
{
    Ball1D2DD8 *ball = (Ball1D2DD8 *)arg1;
    if (Hits1D2DD8((Ray1D2DD8 *)arg0, ball))
    {
        if (ball->mRight == 0)
        {
            func_001D28A0(arg0, (char *)ball + ball->mLeaf);
        }
        else
        {
            RayTreeWalk1D2DD8(arg0, ball + 1);
            RayTreeWalk1D2DD8(arg0, (char *)ball + ball->mRight);
        }
    }
}

extern "C" void func_001D0A48(PairFlags1D0A48 **arg0)
{
    *(int *)0 = 0;
    (*arg0)->mSwap10 ^= 1;
    UpdateBallAndLedge1D01E8(arg0);
}

extern "C" void func_001D0AA0(PairFlags1D0A48 **arg0)
{
    *(int *)0 = 0;
    (*arg0)->mSwap10 ^= 1;
    UpdateBallAndLedge1D01E8(arg0);
}

extern "C" void func_001D0AF8(PairFlags1D0A48 **arg0)
{
    *(int *)0 = 0;
    (*arg0)->mSwap10 ^= 1;
    UpdateBallAndLedge1D01E8(arg0);
}

extern "C" void func_001D0B50(PairFlags1D0A48 **arg0)
{
    (*arg0)->mSwap10 ^= 1;
    UpdateTwoLedges1CFF08(arg0);
}

extern "C" int func_001D0BA0()
{
    *(int *)0 = 0;
    return 5;
}

extern char data_002A9700[];
extern char data_002A9730[];
void func_001C7170(void *, int); // 0x001C7170

struct UnkVec1D1020
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
    void *mInline08[1];

    int Count() { return mCount02; }
    void *At(int i) { return mData04[i]; }
    void Clear()
    {
        void **data = mData04;
        if (data != mInline08)
        {
            if (data != 0)
            {
                ActionFree20A0E8(data);
                mData04 = 0;
            }
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};

struct UnkListener1D1020
{
    int mField00;
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void Notify(int);
};

struct UnkCounter1D1020
{
    virtual void V0();
    virtual void V1();
    virtual void Add(int);
};

void func_001D1020(char *arg0, int arg1)
{
    *(void **)(arg0 + 0x80) = data_002A9700;
    *(void **)(arg0 + 4) = data_002A9730;
    int count = ((UnkVec1D1020 *)(arg0 + 0x94))->Count();
    for (int i = count - 1; i >= 0; i--)
    {
        UnkListener1D1020 *l = (UnkListener1D1020 *)((UnkVec1D1020 *)(arg0 + 0x94))->At(i);
        if (l != 0)
            l->Notify(3);
    }
    ((UnkCounter1D1020 *)(arg0 + 0x80))->Add(-count);
    ((UnkVec1D1020 *)(arg0 + 0x94))->Clear();
    ((UnkVec1D1020 *)(arg0 + 0x94))->Clear();
    *(void **)(arg0 + 0x80) = data_002ACF58;
    func_001C7170(arg0, arg1);
}

struct UnkPartBase1D1BC8
{
    int mField00;
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(int);
};

struct UnkPart1D1BC8 : UnkPartBase1D1BC8
{
    int pad08[2];
};

struct UnkOwner1D1BC8
{
    virtual void Slot1(void *);
};

void func_001D1BC8(char *arg0, int arg1)
{
    *(void **)(arg0 + 0x14) = data_002A9810;
    *(void **)(arg0 + 4) = data_002A9840;
    for (int i = ((UnkVec1D1020 *)(arg0 + 0x38))->Count() - 1; i >= 0; i--)
    {
        UnkListener1D1020 *l = (UnkListener1D1020 *)((UnkVec1D1020 *)(arg0 + 0x38))->At(i);
        if (l != 0)
            l->Notify(3);
    }
    (*(UnkOwner1D1BC8 **)(arg0 + 8))->Slot1(arg0);
    ((UnkVec1D1020 *)(arg0 + 0x38))->Clear();
    UnkPart1D1BC8 *parts = (UnkPart1D1BC8 *)(arg0 + 0x18);
    if (parts != 0)
    {
        UnkPart1D1BC8 *part = (UnkPart1D1BC8 *)(arg0 + 0x38);
        while (parts != part)
        {
            part--;
            part->Slot5(0);
        }
    }
    *(void **)(arg0 + 0x14) = data_002ACF58;
    *(void **)(arg0 + 4) = data_002ACED8;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

extern "C" void func_001C76A8(void *, void *, void *, int, int, int, int, void *, f32);
extern "C" void FindPartPairs1D1160(void *, f32);
extern "C" int UpdatePair1CF4C0__FPv(void *);
extern "C" void RemoveQueuedPair1C9B90__FPvT0(void *, void *);
extern "C" void func_001CAE70__FPcT0(void *, void *);
extern "C" void QueuePair1C9F90__FPcf(void *, f32);
extern "C" void RemoveSorted20B298__FPvi(void *, int);
extern "C" void *ActionMalloc20A060__Fi(int);
extern char data_002A9878[];
extern f32 data_0027B834;
extern int data_0027B854;

struct UnkRanger1D1858
{
    char pad00[0x30];
    virtual void Slot0(void *a, void *b, f32 *distA, f32 *distB);
};

struct UnkEnv1D1858
{
    char pad00[0x1C];
    UnkRanger1D1858 *mRanger1C;
    char pad20[0x14];
    char mStats34[0x44];
    int mCount78;
    char pad7C[0x88];
    UnkTime1D1DC8 mNow104;
};

struct UnkObj1D1858
{
    char pad00[0x14];
    UnkEnv1D1858 *mEnv14;
};

static inline void CountCheck1D1858(char *stats) { (*(int *)(stats + 0x44))++; }

// Where the hull of an object will be at a time.
static inline f32 HullAt1D1858(const f32 *h, const UnkTime1D1DC8 &t)
{
    return h[4] + h[2] * (((t.a - h[0]) + t.b) - h[1]);
}

static inline void Requeue1D1858(int *side, char *queue, const f32 *hull, const UnkTime1D1DC8 &now, const f32 &dist)
{
    UnkTime1D1DC8 t = now;
    f32 d = dist;
    RemoveSorted20B298__FPvi(queue, *side);
    *side = AddSorted20AD18(queue, side, HullAt1D1858(hull, t) + d);
}

#ifdef NON_MATCHING
// 0x001D1858: 10 lines: the order of the two arguments of the first insert and of the second copy of the time.
// Looks for close pairs between the two objects of a watcher and queues its next check on both hulls.
void CheckWatcher1D1858(int self)
{
    char *arg0 = (char *)self;
    int *a = (int *)(arg0 + 0x18);
    int *b = (int *)(arg0 + 0x28);
    char *objA = (char *)a[2];
    char *objB = (char *)b[2];
    UnkEnv1D1858 *env = ((UnkObj1D1858 *)objA)->mEnv14;
    char *queueA = objA + 0x64;
    char *queueB = objB + 0x64;
    f32 *hullA = (f32 *)(objA + 0x44);
    f32 *hullB = (f32 *)(objB + 0x44);
    f32 distA;
    f32 distB;
    CountCheck1D1858(env->mStats34);
    env->mRanger1C->Slot0(objA, objB, &distA, &distB);
    func_001C76A8(objA, objB, arg0 + 0x38, 0, 0, 0, 0, arg0 + 0x14, distA + distB);
    UnkTime1D1DC8 now = env->mNow104;
    Requeue1D1858(a, queueA, hullA, now, distA);
    Requeue1D1858(b, queueB, hullB, now, distB);
}
#endif

struct UnkSide1D1A20
{
    int mSlot00;
    void *mVt04;
    char *mObj08;
    void *mOwner0C;
};

struct UnkVec1D1A20
{
    u16 mCap00;
    u16 mCount02;
    void *mData04;
};

struct UnkWatcher1D1A20
{
    int mField00;
    void *mVt04;
    int mField08;
    int mField0C;
    int mField10;
    void *mVt14;
    UnkSide1D1A20 mSides18[2];
    UnkVec1D1A20 mPairs38;
};

static inline void Watch1D1A20(UnkSide1D1A20 *side, void *owner, char *obj)
{
    f32 *hull = (f32 *)(obj + 0x44);
    side->mObj08 = obj;
    f32 start = *(f32 *)(obj + 0x44);
    UnkTime1D1DC8 t = *(UnkTime1D1DC8 *)(*(char **)(obj + 0x14) + 0x104);
    side->mSlot00 = AddSorted20AD18(obj + 0x64, side, hull[4] + hull[2] * (((t.a - start) + t.b) - hull[1]) + 1e20f);
    side->mOwner0C = owner;
}

// Constructor of IVP_OO_Watcher: follows two objects and makes the first check.
extern "C" void *CreateWatcher1D1A20(void *self, int arg1, char *objA, char *objB)
{
    UnkWatcher1D1A20 *arg0 = (UnkWatcher1D1A20 *)self;
    arg0->mField08 = arg1;
    arg0->mField10 = -1;
    arg0->mField0C = -1;
    arg0->mVt14 = data_002A9810;
    arg0->mVt04 = data_002A9840;
    UnkSide1D1A20 *p = arg0->mSides18;
    int k = 1;
    do
    {
        p->mVt04 = data_002A9878;
        k--;
        p++;
    } while (k != -1);
    UnkVec1D1A20 *v = &arg0->mPairs38;
    v->mCap00 = 8;
    v->mCount02 = 0;
    v->mData04 = ActionMalloc20A060__Fi(0x20);
    Watch1D1A20(&arg0->mSides18[0], arg0, objA);
    Watch1D1A20(&arg0->mSides18[1], arg0, objB);
    CheckWatcher1D1858((int)arg0);
    return arg0;
}

static inline u64 State1D13E8(void *o) { return (*(u64 *)((char *)o + 0x10) >> 46) & 3; }

struct UnkMode1D13E8
{
    u64 mPad00 : 46;
    u64 mMode : 2;
    u64 mPad48 : 16;
};

// Checks a pair again: splits it when it is far enough, or queues its next check on both hulls.
void CheckPair1D13E8(char *arg0)
{
    UpdatePair1CF4C0__FPv(arg0);
    if (((*(u64 *)(arg0 + 0x10) >> 46) & 3) == 0 && *(f32 *)(arg0 + 0x54) > data_0027B834)
    {
        func_001D12D0(arg0);
        return;
    }
    int *a = (int *)(arg0 + 0x18);
    int *b = (int *)(arg0 + 0x34);
    char *objA = (char *)a[4];
    char *objB = (char *)b[4];
    UnkEnv1D1858 *env = ((UnkObj1D1858 *)objA)->mEnv14;
    char *queueA = objA + 0x64;
    char *queueB = objB + 0x64;
    f32 *hullA = (f32 *)(objA + 0x44);
    f32 *hullB = (f32 *)(objB + 0x44);
    f32 distA;
    f32 distB;
    env->mRanger1C->Slot0(objA, objB, &distA, &distB);
    CountCheck1D1858(env->mStats34);
    FindPartPairs1D1160(arg0, distA + distB);
    UnkTime1D1DC8 now = env->mNow104;
    Requeue1D1858(a, queueA, hullA, now, distA);
    Requeue1D1858(b, queueB, hullB, now, distB);
}

struct UnkCounter1D0E70
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3();
};

static inline char *LedgeOf1D0E70(const void *edge)
{
    u32 *p = (u32 *)((u32)edge & 0xFFFFFFF0);
    return (char *)p - ((*p & 0xFFF) * 0x10) - 0x10;
}

static inline f32 LedgeRadius1D0E70(char *ledge)
{
    return *(f32 *)(ledge + *(int *)(ledge + 4) + 0x14);
}

struct UnkState1D0E70
{
    u64 mPad00 : 50;
    u64 mState : 4;
    u64 mPad54 : 10;
};

// Opens a pair of ledges: picks the side to split and checks its parts, or gives up when it is too deep.
void SplitPair1D0E70(char *arg0, char *arg1)
{
    int *a = (int *)(arg0 + 0x18);
    int *b = (int *)(arg0 + 0x34);
    if (((UnkCounter1D0E70 *)(arg0 + 0x80))->Slot3() > data_0027B854)
    {
        RemoveQueuedPair1C9B90__FPvT0(arg1, arg0);
        func_001CAE70__FPcT0(arg1, arg0);
        return;
    }
    char *ledgeA = LedgeOf1D0E70((void *)a[5]);
    char *ledgeB = LedgeOf1D0E70((void *)b[5]);
    if ((*(int *)(ledgeA + 8) & 3) != 0 && ((*(int *)(ledgeB + 8) & 3) == 0 || LedgeRadius1D0E70(ledgeA) > LedgeRadius1D0E70(ledgeB)))
        *(int *)(arg0 + 0x90) = 0;
    else
        *(int *)(arg0 + 0x90) = 1;
    RemoveQueuedPair1C9B90__FPvT0(arg1, arg0);
    f32 dist[2];
    UnkObj1D1858 *objA = (UnkObj1D1858 *)a[4];
    objA->mEnv14->mRanger1C->Slot0(objA, (void *)b[4], &dist[0], &dist[1]);
    QueuePair1C9F90__FPcf(arg0, dist[0] + dist[1]);
    ((UnkState1D0E70 *)(arg0 + 0x10))->mState = 4;
    FindPartPairs1D1160(arg0, dist[0] + dist[1]);
}

struct UnkCache1D01E8
{
    int mTime00;
    int mRef04;
    char pad08[0x48];
    f32 mCentre50[4];
    f32 mPlace60[4];
};

struct UnkObj1D01E8
{
    char pad00[0x14];
    char *mEnv14;
    char pad18[0x28];
    UnkCache1D01E8 *mCache40;
    char pad44[0x34];
    u8 mState78;
};

struct UnkSide1D01E8
{
    char pad00[0x10];
    UnkObj1D01E8 *mObj10;
    const char *mEdge14;
    s16 pad18;
    s16 mKind1A;
};

struct UnkHull1D01E8
{
    char *mPoints00;
    char *mLedge04;
    UnkCache1D01E8 *mCache08;
    UnkObj1D01E8 *mObj0C;
    UnkSide1D01E8 *mSide10;
};

struct UnkBall1D01E8
{
    UnkCache1D01E8 *mCache00;
    UnkObj1D01E8 *mObj04;
    UnkSide1D01E8 *mSide08;
};

static inline UnkCache1D01E8 *HoldCache1D01E8(UnkObj1D01E8 *o)
{
    if (o->mCache40 == 0)
        o->mCache40 = (UnkCache1D01E8 *)GetCacheEntry1FDD40__FiP12UnkObj1FDA70(*(int *)(o->mEnv14 + 0x94), o);
    o->mCache40->mRef04++;
    if (o->mState78 < 8)
    {
        int limit = *(int *)(o->mEnv14 + 0x11C);
        UnkCache1D01E8 *c = o->mCache40;
        if (c->mTime00 < limit)
            UpdatePositionCache1FD848__FP14UnkCache1FDA70T0((int *)c, (int *)c);
    }
    return o->mCache40;
}

static inline void DropCache1D01E8(UnkCache1D01E8 *c)
{
    c->mRef04--;
}

extern "C" int ClosestPointToPoint215BF0__FPPcT0PcT2(void *, void *, const char *, void *);
extern "C" int func_002174B0(void *, void *, const char *, void *);
extern "C" int ClosestFaceToPoint2146D0__FPPcT0PUsPc(void *, void *, const char *, void *);

// Finds what part of a ledge is closest now to a ball: a point, an edge or a face.
extern "C" int UpdateBallAndLedge1D01E8(PairFlags1D0A48 **arg0)
{
    UnkBall1D01E8 ball;
    UnkHull1D01E8 hull;
    UnkSide1D01E8 *a = (UnkSide1D01E8 *)((char *)*arg0 + 0x18);
    UnkObj1D01E8 *objA = a->mObj10;
    ball.mObj04 = objA;
    ball.mCache00 = HoldCache1D01E8(objA);
    ball.mSide08 = a;
    UnkSide1D01E8 *b = (UnkSide1D01E8 *)((char *)*arg0 + 0x34);
    const char *edge = b->mEdge14;
    UnkObj1D01E8 *objB = b->mObj10;
    char *ledge = LedgeOf1D0E70(edge);
    hull.mLedge04 = ledge;
    UnkCache1D01E8 *cache = HoldCache1D01E8(objB);
    hull.mObj0C = objB;
    hull.mCache08 = cache;
    hull.mPoints00 = ledge + *(int *)ledge;
    hull.mSide10 = b;
    int result;
    switch (b->mKind1A)
    {
    case 0:
        result = ClosestPointToPoint215BF0__FPPcT0PcT2(arg0, &ball, edge, &hull);
        break;
    case 1:
        result = func_002174B0(arg0, &ball, edge, &hull);
        break;
    case 2:
        result = ClosestFaceToPoint2146D0__FPPcT0PUsPc(arg0, &ball, edge, &hull);
        break;
    default:
        result = 0;
        *(int *)0 = 0;
        break;
    }
    DropCache1D01E8(hull.mCache08);
    DropCache1D01E8(ball.mCache00);
    return result;
}

struct UnkBallPair1D0408
{
    char pad00[0x28];
    UnkObj1D01E8 *mObj28;
    char pad2C[0x18];
    UnkObj1D01E8 *mObj44;
    char pad48[0x8];
    f32 mRadii50;
    f32 mDist54;
    f32 mSpeed58;
    f32 pad5C;
    Vec1D2DD8 mNormal60;
};

static inline f32 Dot1D0408(const f32 *a, const f32 *b)
{
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

#ifdef NON_MATCHING
// 0x001D0408: 23 lines: $s1 and $s2 change places (the argument and the first cache) and the return value is set one
// place later. Tried: early result, holder classes, order of the releases, inline scale and dot, locals for the objects.
// The distance between two balls, the direction between their centres and how fast they come together.
extern "C" int UpdateTwoBalls1D0408(UnkBallPair1D0408 **arg0)
{
    f32 z;
    UnkCache1D01E8 *a;
    a = HoldCache1D01E8((*arg0)->mObj28);
    f32 x;
    UnkCache1D01E8 *b = HoldCache1D01E8((*arg0)->mObj44);
    (*arg0)->mNormal60.Sub((Vec1D2DD8 *)a->mCentre50, b->mCentre50);
    UnkBallPair1D0408 *pair = *arg0;
    f32 len2 = Dot1D0408((f32 *)&pair->mNormal60, (f32 *)&pair->mNormal60);
    f32 inv;
    if (__builtin_fabsf(len2) > 1e-10f)
        inv = 1.0f / sqrtf(len2);
    else
        inv = 1.0f;
    pair->mDist54 = len2 * inv - pair->mRadii50;
    f32 *n = (f32 *)&(*arg0)->mNormal60;
    x = n[0] * inv;
    z = n[2] * inv;
    __typeof__(n[1]) tmp1 = n[1];
    ((f32 *)&(*arg0)->mNormal60)[1] = (tmp1 * inv);
    ((f32 *)&(*arg0)->mNormal60)[2] = z;
    n[0] = x;
    Vec1D2DD8 d;
    d.Sub((Vec1D2DD8 *)a->mPlace60, b->mPlace60);
    (*arg0)->mSpeed58 = Dot1D0408((f32 *)&d, (f32 *)&(*arg0)->mNormal60);
    DropCache1D01E8(a);
    DropCache1D01E8(b);
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x001D1718: 5 lines: the choice of the index. The game keeps both branches (the second index is also loaded in the
// delay slot of the last test); here the copy goes to the delay slot. Tried: goto, nested ifs, helpers, long, do/while(0).
static inline void MoveItem1D1718(UnkItem1D1718 *item, int from, int to)
{
    if (item->mIdxC == from)
        item->mIdxC = to;
    else
        item->mIdx10 = to;
}

static inline void RemoveFrom1D1718(UnkVec1D1718 *vec, UnkItem1D1718 *item)
{
    int first = item->mIdxC;
    int at;
    if (first < 0 || first >= vec->mCount || vec->mData[first] != item)
        at = item->mIdx10;
    else
        at = first;
    vec->mCount--;
    if (at < vec->mCount)
    {
        UnkItem1D1718 *last = vec->mData[vec->mCount];
        vec->mData[at] = last;
        MoveItem1D1718(last, vec->mCount, at);
    }
    MoveItem1D1718(item, at, -1);
}

// Takes an item out of the list: the last one goes to its place, and each item knows its place in two lists.
void RemoveItem1D1718(UnkObj1D1718 *arg0, UnkItem1D1718 *item)
{
    RemoveFrom1D1718(&arg0->mVec94, item);
}
#endif

extern "C" void *memset(void *, int, unsigned int);
extern "C" void ProjectOnTriangle212A70(void *, const void *, const void *, f32 *);
extern "C" int data_0027C0D8[];

#ifdef NON_MATCHING
// 0x001D0678: 3 instructions short: the game works out the opposite edge again when it takes it, here it is kept from
// the test, and that swaps two registers. Tried: goto, nested ifs, switch, helpers, bit-field and shift forms.
struct UnkLedge1D0678
{
    char pad00[0xC];
    u16 mCount0C;
    char pad0E[2];
};

struct UnkEdge1D0678
{
    u32 mPoint : 16;
    int mOpposite : 15;
    u32 mLast : 1;
};

static inline int FaceOf1D0678(const char *edge)
{
    return *(int *)((u32)edge & 0xFFFFFFF0) & 0xFFF;
}

static inline const char *Opposite1D0678(const char *edge)
{
    return edge + ((UnkEdge1D0678 *)edge)->mOpposite * 4;
}

// Walks over the faces of a ledge, always to one not visited before, until the point is over the face.
extern "C" const char *WalkToFace1D0678(const char *edge, void *point)
{
    u8 visited[0x2000];
    f32 side[4];
    char *first = (char *)((u32 *)((u32)edge & 0xFFFFFFF0)) - (*((u32 *)((u32)edge & 0xFFFFFFF0)) & 0xFFF) * 0x10;
    UnkLedge1D0678 *ledge = (UnkLedge1D0678 *)(first - 0x10);
    memset(visited, 0, (s16)ledge->mCount0C);
    __typeof__((0xFFF0 & (*((u32 *)((u32)edge & 0xFFFFFFF0)) >> 8))) tmp1 = ((*((u32 *)((u32)edge & 0xFFFFFFF0)) >> 8) & 0xFFF0);
    const char *at = 4 + (tmp1 + first);
    u8 moved;
    do
    {
        visited[FaceOf1D0678(at)] = 1;
        ProjectOnTriangle212A70(ledge, at, point, side);
        moved = 0;
        const char *e = at;
        __typeof__(e) tmp2 = e;
        int i = 0;
        while (1) { break; }
        while (i < 3)
        {
            if (!(side[i] > 0.0f) && !(visited[FaceOf1D0678(Opposite1D0678(e))]))
            {
                moved = 1;
                at = Opposite1D0678(tmp2);
                break;
            }
            e = e + (*(int *)(((int)e & 0xC) + (char *)data_0027C0D8));
            i += (1);
        }
    } while (moved);
    return at;
}
#endif

struct UnkCounter1D1160
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(int found);
    virtual int Slot3();
};

#ifdef NON_MATCHING
// 0x001D1160: 22 lines of 92, all from one load: the game reads the count of the pairs after it stores the parts, ours before it,
// and five registers change. Tried about 60 forms (where the count is read, inlines, unions, groups) and the permuter.
// Looks for the pairs between the parts of the side that a pair of ledges has split and the other side, and counts them.
extern "C" void FindPartPairs1D1160(void *self, f32 dist)
{
    char *found;
    char *partsA[2];
    char *arg0 = (char *)self;
    char *partsB[2];
    void *objA = *(void **)(0x28 + arg0);
    void *objB = *(void **)(arg0 + 0x44);
    if (((UnkCounter1D0E70 *)(arg0 + 0x80))->Slot3() > data_0027B854)
        return;
    memset(partsA, 0, 8);
    memset(partsB, 0, 8);
    s32 split = *(int *)(arg0 + 0x90);
    partsA[(1 - split)] = LedgeOf1D0E70(*(void **)(arg0 + (1 - split) * 0x1C + 0x2C));
    partsB[split] = LedgeOf1D0E70(*(void **)(arg0 + split * 0x1C + 0x2C));
    found = arg0 + 0x94;
    func_001C76A8(objA, objB, found, (int)partsA[0], (int)partsA[1], (int)partsB[0], (int)partsB[1], ((UnkCounter1D0E70 *)(arg0 + 0x80)), dist);
    __typeof__(*(u16 *)(2 + found)) tmp1 = *(u16 *)(found + 2);
    s8 before = tmp1;
    ((UnkCounter1D1160 *)((UnkCounter1D0E70 *)(arg0 + 0x80)))->Slot2(*(u16 *)(found + 2) - before);
}
#endif

extern "C" void Slot8__11IVP_Mindist(void *);

struct UnkSide1D0BB0
{
    char pad00[0x10];
    UnkObj1D1858 *mObj10;
    int *mEdge14;
    s16 mOffset18;
    s16 mKind1A;
};

struct UnkPair1D0BB0
{
    char pad00[0x10];
    u64 mLow : 50;
    u64 mState : 4;
    u64 mHigh : 10;
    UnkSide1D0BB0 mSides18[2];
    char pad50[0x30];
    int mCounter80;
    char pad84[0xC];
    int mSplit90;
};

static inline int EdgeOpens1D0BB0(UnkSide1D0BB0 *side) { return *side->mEdge14 < 0; }
static inline int FaceOpens1D0BB0(UnkSide1D0BB0 *side) { return *(int *)((u32)side->mEdge14 & 0xFFFFFFF0) < 0; }

// IVP_Mindist_Recursive, slot 8: looks at the closest features of a pair of ledges: when one of them belongs to a ledge with parts, splits that side and
// checks the parts; if not, goes on as any other pair.
extern "C" void IVP_Mindist_Recursive_Slot8_001D0BB0(UnkPair1D0BB0 *arg0)
{
    UnkSide1D0BB0 *a = &arg0->mSides18[0];
    UnkSide1D0BB0 *b = &arg0->mSides18[1];
    UnkEnv1D1858 *env = a->mObj10->mEnv14;
    if (((UnkCounter1D0E70 *)&arg0->mCounter80)->Slot3() > data_0027B854)
        goto plain;
    switch (a->mKind1A)
    {
    case 3:
    case 0:
        switch (b->mKind1A)
        {
        case 3:
        case 0:
            goto plain;
        case 1:
            if (!EdgeOpens1D0BB0(b))
                goto plain;
            arg0->mSplit90 = 1;
            break;
        case 2:
            if (!FaceOpens1D0BB0(b))
                goto plain;
            arg0->mSplit90 = 1;
            break;
        default:
            *(int *)0 = 0;
            break;
        }
        break;
    case 1:
        switch (b->mKind1A)
        {
        case 3:
        case 0:
            if (!FaceOpens1D0BB0(a))
                goto plain;
            arg0->mSplit90 = 0;
            break;
        case 1:
            if (!EdgeOpens1D0BB0(b))
            {
                if (!EdgeOpens1D0BB0(a))
                    goto plain;
                arg0->mSplit90 = 0;
            }
            else if (!EdgeOpens1D0BB0(a))
            {
                arg0->mSplit90 = 1;
            }
            else
            {
                char *ledgeA = LedgeOf1D0E70(a->mEdge14);
                char *ledgeB = LedgeOf1D0E70(b->mEdge14);
                if (LedgeRadius1D0E70(ledgeB) < LedgeRadius1D0E70(ledgeA))
                    arg0->mSplit90 = 0;
                else
                    arg0->mSplit90 = 1;
            }
            break;
        default:
            *(int *)0 = 0;
            break;
        }
        break;
    case 2:
        if (!FaceOpens1D0BB0(a))
            goto plain;
        arg0->mSplit90 = 0;
        break;
    default:
        *(int *)0 = 0;
        break;
    }
    f32 dist[2];
    RemoveQueuedPair1C9B90__FPvT0(*(void **)((char *)env + 0x10), arg0);
    env->mRanger1C->Slot0(a->mObj10, b->mObj10, &dist[0], &dist[1]);
    QueuePair1C9F90__FPcf(arg0, dist[0] + dist[1]);
    arg0->mState = 4;
    FindPartPairs1D1160(arg0, dist[0] + dist[1]);
    return;
plain:
    Slot8__11IVP_Mindist(arg0);
}

struct Ray1D2218
{
    f32 pad00[4];
    f32 mStart[4];
    f32 mEnd[4];
    f32 pad30[4];
    f32 mDir[4];
    f32 mLen;

    int CheckLow(f32 *bmin, f32 *bmax, int axis, int c0, int c1)
    {
        f32 p0 = mStart[axis];
        f32 d = mEnd[axis] - p0;
        f32 face[3];
        face[0] = bmax[0];
        face[1] = bmax[1];
        face[2] = bmax[2];
        face[axis] = bmin[axis];
        f32 t = (bmin[axis] - p0) * mLen;
        s16 axes[2] = { (s16)c0, (s16)c1 };
        for (int i = 1; i >= 0; i--)
        {
            int a = axes[i];
            f32 orig = mStart[a];
            f32 val = t * mDir[a];
            if (val < (bmin[a] - orig) * d)
                return 0;
            if ((face[a] - orig) * d < val)
                return 0;
        }
        return 1;
    }

    int CheckHigh(f32 *bmin, f32 *bmax, int axis, int c0, int c1)
    {
        f32 p0 = mStart[axis];
        f32 f = bmax[axis];
        f32 d = p0 - mEnd[axis];
        f32 face[3];
        face[0] = bmin[0];
        face[1] = bmin[1];
        face[2] = bmin[2];
        face[axis] = f;
        f32 t = (p0 - f) * mLen;
        s16 axes[2] = { (s16)c0, (s16)c1 };
        for (int i = 1; i >= 0; i--)
        {
            int a = axes[i];
            f32 orig = mStart[a];
            f32 val = t * mDir[a];
            if (val < (face[a] - orig) * d)
                return 0;
            if ((bmax[a] - orig) * d < val)
                return 0;
        }
        return 1;
    }
};

#ifdef NON_MATCHING
// 0x001D2218: 337/414 diffs (exact frame -0x20 and prologue with Ray1D2218 method form; c0/c1 in $t3/$t4 vs $t4/$t5).
int func_001D2218(f32 *rayp, f32 *bmin, f32 *bmax)
{
    Ray1D2218 *self = (Ray1D2218 *)rayp;
    int c0 = 0;
    int c1 = 0;
    if (self->mStart[0] < bmin[0]) c0 = 1;
    else if (bmax[0] < self->mStart[0]) c0 = 2;
    if (self->mStart[1] < bmin[1]) c0 |= 4;
    else if (bmax[1] < self->mStart[1]) c0 |= 8;
    if (self->mStart[2] < bmin[2]) c0 |= 0x10;
    else if (bmax[2] < self->mStart[2]) c0 |= 0x20;
    if (c0 == 0)
        return 1;
    if (self->mEnd[0] < bmin[0]) c1 = 1;
    else if (bmax[0] < self->mEnd[0]) c1 = 2;
    if (self->mEnd[1] < bmin[1]) c1 |= 4;
    else if (bmax[1] < self->mEnd[1]) c1 |= 8;
    if (self->mEnd[2] < bmin[2]) c1 |= 0x10;
    else if (bmax[2] < self->mEnd[2]) c1 |= 0x20;
    if (c1 == 0)
        return 1;
    if (c0 & c1)
        return 0;
    else
    {
        if ((c0 & 0x10) && !(c1 & 0x10) && self->CheckLow(bmin, bmax, 2, 0, 1))
            return 1;
        if ((c0 & 2) && !(c1 & 2) && self->CheckHigh(bmin, bmax, 0, 1, 2))
            return 1;
        if ((c0 & 0x20) && !(c1 & 0x20) && self->CheckHigh(bmin, bmax, 2, 0, 1))
            return 1;
        if ((c0 & 1) && !(c1 & 1) && self->CheckLow(bmin, bmax, 0, 1, 2))
            return 1;
        if ((c0 & 4) && !(c1 & 4) && self->CheckLow(bmin, bmax, 1, 0, 2))
            return 1;
        return 0;
        if ((c0 & 8) && !(c1 & 8) && self->CheckHigh(bmin, bmax, 1, 0, 2))
            return 1;
    }
}

extern "C" void TriangleNormal2141E8__FPCcT0Pv(const void *, const void *, void *);
extern "C" int VecNormalize208288__FP5Vec3f(void *);
extern "C" void Vec3Lerp208120__FP5Vec3fPC5Vec3fT1f(void *, const void *, const void *, f32);
extern "C" void ProjectOnTriangle212A70(void *, const void *, const void *, f32 *);
extern "C" int data_0027C0D8[];

extern "C" void func_001D28A0(void *arg0v, void *arg1v)
{
    char *arg0 = (char *)arg0v;
    char *arg1 = (char *)arg1v;
    int count = *(s16 *)(arg1 + 0xC);
    f32 *p0 = (f32 *)arg0;
    f32 *p1 = (f32 *)(arg0 + 0x20);
    f32 *base = (f32 *)(arg1 + *(int *)arg1);
    if (count == 2)
    {
        u16 *tri = (u16 *)(arg1 + 0x14);
        f32 norm[4];
        TriangleNormal2141E8__FPCcT0Pv(tri, arg1, norm);
        f32 *v0 = (f32 *)((char *)base + tri[0] * 0x10);
        f32 d = norm[0] * v0[0] + norm[1] * v0[1] + norm[2] * v0[2];
        f32 d1 = (p1[0] * norm[0] + p1[1] * norm[1] + p1[2] * norm[2]) - d;
        f32 d0 = (p0[0] * norm[0] + p0[1] * norm[1] + p0[2] * norm[2]) - d;
        if (d0 * d1 < 0.0f)
        {
            f32 t = d0 / (d0 - d1);
            f32 hit[4];
            f32 bary[4];
            Vec3Lerp208120__FP5Vec3fPC5Vec3fT1f(hit, p0, p1, t);
            ProjectOnTriangle212A70(arg1, tri, hit, bary);
            if ((*(int *)&bary[0] | *(int *)&bary[1] | *(int *)&bary[2]) >= 0)
            {
                if (d0 < 0.0f)
                {
                    norm[0] = -norm[0];
                    norm[1] = -norm[1];
                    norm[2] = -norm[2];
                }
                VecNormalize208288__FP5Vec3f(norm);
                char *ctx = *(char **)(arg0 + 0x40);
                char *vt = *(char **)ctx;
                int off = *(s16 *)(vt + 8);
                void (*fn)(void *, int, void *, void *, void *, void *, f32) =
                    *(void (**)(void *, int, void *, void *, void *, void *, f32))(vt + 0xC);
                fn(ctx + off, *(int *)(arg0 + 0x44), arg1, arg1 + 0x10, norm, ctx, t * *(f32 *)(arg0 + 0x48));
            }
        }
        return;
    }

    f32 start[4];
    f32 dir[4];
    for (int i = 0; i < 4; i++)
    {
        start[i] = p0[i];
        dir[i] = ((f32 *)(arg0 + 0x30))[i];
    }
    char *hitTri = 0;
    char *cur = arg1 + 0x14;
    for (int i = 0; i < count; i++, cur += 0x10)
    {
        f32 norm[4];
        TriangleNormal2141E8__FPCcT0Pv(cur, arg1, norm);
        if (norm[0] * dir[0] + norm[1] * dir[1] + norm[2] * dir[2] > -0.000001f)
            continue;
        f32 *v0 = (f32 *)((char *)base + *(u16 *)cur * 0x10);
        f32 d = norm[0] * v0[0] + norm[1] * v0[1] + norm[2] * v0[2];
        if ((p0[0] * norm[0] + p0[1] * norm[1] + p0[2] * norm[2]) - d <= 0.0f)
            continue;
        hitTri = cur;
        if ((p1[0] * norm[0] + p1[1] * norm[1] + p1[2] * norm[2]) - d <= 0.0f)
            break;
    }
    if (!hitTri)
        return;

    cur = hitTri;
    for (int rem = count - 1; rem >= 0; rem--)
    {
        f32 norm[4];
        TriangleNormal2141E8__FPCcT0Pv(cur, arg1, norm);
        if (norm[0] * dir[0] + norm[1] * dir[1] + norm[2] * dir[2] > -0.000001f)
            return;
        f32 *v0 = (f32 *)((char *)base + *(u16 *)cur * 0x10);
        f32 d = norm[0] * v0[0] + norm[1] * v0[1] + norm[2] * v0[2];
        f32 d1 = (p1[0] * norm[0] + p1[1] * norm[1] + p1[2] * norm[2]) - d;
        f32 d0 = (p0[0] * norm[0] + p0[1] * norm[1] + p0[2] * norm[2]) - d;
        if (d0 * d1 >= 0.0f)
            return;
        f32 t = d0 / (d0 - d1);
        f32 hit[4];
        f32 bary[4];
        Vec3Lerp208120__FP5Vec3fPC5Vec3fT1f(hit, p0, p1, t);
        ProjectOnTriangle212A70(arg1, cur, hit, bary);
        char *edge = cur;
        int e = 0;
        while (e < 3 && bary[e] > 0.0f)
        {
            edge += data_0027C0D8[((int)edge & 0xC) >> 2];
            e++;
        }
        if (e == 3)
        {
            VecNormalize208288__FP5Vec3f(norm);
            char *ctx = *(char **)(arg0 + 0x40);
            char *vt = *(char **)ctx;
            int off = *(s16 *)(vt + 8);
            void (*fn)(void *, int, void *, void *, void *, void *, f32) =
                *(void (**)(void *, int, void *, void *, void *, void *, f32))(vt + 0xC);
            fn(ctx + off, *(int *)(arg0 + 0x44), arg1, (void *)((unsigned long)cur & 0xFFFFFFF0UL), norm, ctx, t * *(f32 *)(arg0 + 0x48));
            return;
        }
        cur = edge + (((int)*(int *)edge * 2) >> 17) * 4;
    }
}
#endif
