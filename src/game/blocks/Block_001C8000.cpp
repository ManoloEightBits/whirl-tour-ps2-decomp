#include "common/types.h"

struct ListOwner1CA900
{
    char pad00[0x20];
    void *mListHead20; // 0x20
    void *mListHead24; // 0x24
};

struct ListLink1CA900
{
    char pad00[8];
    ListLink1CA900 *mNext; // 0x08
    ListLink1CA900 *mPrev; // 0x0C
    ListOwner1CA900 *mParent; // 0x10
};

struct UnkObj1D8258
{
    s16 mField00; // 0x00
    char pad02[0x2];
    int mField04; // 0x04
};

struct UnkObj1DBE20
{
    char pad00[0xAC];
    f32 mFieldAC; // 0xAC
    f32 mFieldB0; // 0xB0
};

extern "C" void func_001C8B90(void *, int, int);

struct UnkNode1CB140 { char pad00[0x74]; UnkNode1CB140 *mNext74; };

struct UnkObj1CB140 { char pad00[0x8]; UnkNode1CB140 *mField08; };

extern char data_0027B728[];

void InitTolerances1C6EE8(char *);

extern "C" void __builtin_delete(void *);

void ActionFree20A0E8(void *); // 0x0020A0E8

struct UnkNodeBase1CB5D0
{
    int mField00;
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual ~UnkNodeBase1CB5D0() = 0;
};

struct UnkNode1CB5D0 : public UnkNodeBase1CB5D0
{
    char pad_08[0x6C];
    UnkNode1CB5D0 *mNext74;
};

struct UnkVec1CB5D0
{
    s16 mCap00;
    s16 mCount02;
    void *mData04;
};

struct UnkObj1CB5D0
{
    int mField00;
    int mField04;
    UnkNode1CB5D0 *mList08;
    UnkVec1CB5D0 mVec0C;
    UnkNode1CB5D0 *mList14;
};

void func_001CA270(int arg0, int arg1)
{
    if (arg1 == 0xFFFF && arg0 != 0)
        InitTolerances1C6EE8(data_0027B728);
}

// Functions of 0x001C8000..0x001CBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_001CA2A0(int arg0)
{
    return arg0;
}

int func_001CA800(void *arg0)
{
    return *(int *)(*(char **)((char *)arg0 + 0x28) + 0x14);
}

void ListLinkPushFront20_1CA900(ListLink1CA900 *arg0)
{
    ListLink1CA900 *head = (ListLink1CA900 *)arg0->mParent->mListHead20;
    arg0->mNext = head;
    if (head != 0)
        head->mPrev = arg0;
    arg0->mPrev = 0;
    arg0->mParent->mListHead20 = arg0;
}

void ListLinkPushFront24_1CA960(ListLink1CA900 *arg0)
{
    ListLink1CA900 *head = (ListLink1CA900 *)arg0->mParent->mListHead24;
    arg0->mNext = head;
    if (head != 0)
        head->mPrev = arg0;
    arg0->mPrev = 0;
    arg0->mParent->mListHead24 = arg0;
}

void Nop1CADE0()
{

}

void DropPairList1CB140(UnkObj1CB140 *arg0)
{
    UnkNode1CB140 *p = arg0->mField08;
    while (p != 0)
    {
        UnkNode1CB140 *next = p->mNext74;
        func_001C8B90(p, 1, 1);
        p = next;
    }
}

void Nop1CB250()
{

}

void AddDifference5C_1CB258(void *arg0, f32 arg1, f32 arg2)
{
    *(f32 *)((char *)arg0 + 0x5C) += (arg1 - arg2);
}

void func_001CB5D0(UnkObj1CB5D0 *arg0, int flags)
{
    UnkNode1CB5D0 *p = arg0->mList08;
    while (p != 0)
    {
        UnkNode1CB5D0 *next = p->mNext74;
        if (p != 0)
            delete p;
        p = next;
    }
    p = arg0->mList14;
    UnkVec1CB5D0 *v = &arg0->mVec0C;
    while (p != 0)
    {
        UnkNode1CB5D0 *next = p->mNext74;
        if (p != 0)
            delete p;
        p = next;
    }
    if (v->mData04 != &arg0->mList14)
    {
        if (v->mData04 != 0)
            ActionFree20A0E8(v->mData04);
        v->mData04 = 0;
        arg0->mVec0C.mCap00 = 0;
    }
    v->mCount02 = 0;
    if (flags & 1)
    {
        __builtin_delete(arg0);
    }
}

void AddDifference5C_1CB258(void *); // 0x001CB258
void func_001C93E8(void *); // 0x001C93E8
void func_001CA270(int, int); // 0x001CA270

void func_001CB6C0()
{
    func_001CA270(1, 0xFFFF);
}

void SetInlinePtr1D8258(UnkObj1D8258 *arg0)
{
    arg0->mField00 = 1;
    arg0->mField04 = (int)arg0 + 8;
}

void SetValueAndInverse1DBE20(UnkObj1DBE20 *arg0, f32 fparg0)
{
    arg0->mFieldAC = fparg0;
    arg0->mFieldB0 = 1.0f / fparg0;
}

void RemoveSorted20B298(void *, int); // 0x0020B298
struct UnkSub1CB310
{
    int mField00;  // 0x00 (0x34)
    char pad04[0x0C];
    u8 *mSub10;    // 0x10 (0x44)
};
struct UnkObj1CB310
{
    char pad00[0x18];
    int mField18;  // 0x18
    char pad1C[0x0C];
    u8 *mSub28;    // 0x28
    char pad2C[0x08];
    UnkSub1CB310 mSub34; // 0x34
};
void RemoveBothEvents1CB310(void *, UnkObj1CB310 *arg1)
{
    UnkSub1CB310 *s1 = &arg1->mSub34;
    RemoveSorted20B298(arg1->mSub28 + 0x64, arg1->mField18);
    RemoveSorted20B298(s1->mSub10 + 0x64, s1->mField00);
}

extern "C" void RemoveEvent1FC4A0__FP12UnkObj1FC4A0Pi(void *);

struct UnkVec1C9B90
{
    u16 mCap00;
    u16 mCount02;
    void **mElems04;

    int find(void *x)
    {
        int i;
        for (i = mCount02 - 1; i >= 0; i--)
        {
            if (mElems04[i] == x)
                break;
        }
        return i;
    }
    void removeSwap(int i)
    {
        mCount02--;
        mElems04[i] = mElems04[mCount02];
    }
};

struct UnkOwner1C9B90
{
    char pad00[0x20];
    void *mHead20;
};

struct UnkSide1C9B90
{
    char pad00[8];
    UnkSide1C9B90 *mNext08;
    UnkSide1C9B90 *mPrev0C;
    UnkOwner1C9B90 *mOwner10;

    void SetHead(void *head)
    {
        UnkOwner1C9B90 *owner = mOwner10;
        owner->mHead20 = head;
    }
    void Unlink()
    {
        if (mNext08 != 0)
            mNext08->mPrev0C = mPrev0C;
        if (mPrev0C != 0)
            mPrev0C->mNext08 = mNext08;
        else
            SetHead(mNext08);
    }
};

// Takes a pair out of the list of queued pairs, out of the lists of its two objects and out of the vector.
void RemoveQueuedPair1C9B90(void *arg0Void, void *arg1Void)
{
    char *arg0 = (char *)arg0Void;
    char *arg1 = (char *)arg1Void;
    if (*(int *)arg1 != 0xFFFF)
    {
        RemoveEvent1FC4A0__FP12UnkObj1FC4A0Pi(*(void **)(*(char **)(arg0 + 4) + 4));
        *(int *)arg1 = 0xFFFF;
    }
    char *p74 = *(char **)(arg1 + 0x74);
    if (p74 != 0)
    {
        *(void **)(p74 + 0x78) = *(void **)(arg1 + 0x78);
    }
    char *p78 = *(char **)(arg1 + 0x78);
    if (p78 != 0)
    {
        *(void **)(p78 + 0x74) = *(void **)(arg1 + 0x74);
    }
    else
    {
        *(void **)(arg0 + 8) = *(void **)(arg1 + 0x74);
    }
    ((UnkSide1C9B90 *)(arg1 + 0x18))->Unlink();
    ((UnkSide1C9B90 *)(arg1 + 0x34))->Unlink();
    int idx = ((UnkVec1C9B90 *)(arg0 + 0xC))->find(arg1);
    if (idx >= 0)
        ((UnkVec1C9B90 *)(arg0 + 0xC))->removeSwap(idx);
}

void func_001CB270(void *arg0Void, void *arg1Void)
{
    char *arg0 = (char *)arg0Void;
    char *arg1 = (char *)arg1Void;
    char *p74 = *(char **)(arg1 + 0x74);
    if (p74 != 0)
    {
        *(void **)(p74 + 0x78) = *(void **)(arg1 + 0x78);
    }
    char *p78 = *(char **)(arg1 + 0x78);
    if (p78 != 0)
    {
        *(void **)(p78 + 0x74) = *(void **)(arg1 + 0x74);
    }
    else
    {
        *(void **)(arg0 + 0x14) = *(void **)(arg1 + 0x74);
    }
    char *a0 = arg1 + 0x18;
    char *v1 = *(char **)(a0 + 8);
    if (v1 != 0)
    {
        *(void **)(v1 + 0xC) = *(void **)(a0 + 0xC);
    }
    char *v1_4 = *(char **)(a0 + 0xC);
    if (v1_4 != 0)
    {
        *(void **)(v1_4 + 8) = *(void **)(a0 + 8);
    }
    else
    {
        void *next = *(void **)(a0 + 8);
        *(void **)(*(char **)(a0 + 0x10) + 0x24) = next;
    }
    char *a1 = arg1 + 0x34;
    char *v1_5 = *(char **)(a1 + 8);
    if (v1_5 != 0)
    {
        *(void **)(v1_5 + 0xC) = *(void **)(a1 + 0xC);
    }
    char *v1_6 = *(char **)(a1 + 0xC);
    if (v1_6 != 0)
    {
        *(void **)(v1_6 + 8) = *(void **)(a1 + 8);
    }
    else
    {
        void *next = *(void **)(a1 + 8);
        *(void **)(*(char **)(a1 + 0x10) + 0x24) = next;
    }
}

extern "C" void QueueMovingHulls1C9CF8(void *, f32, f32);

void func_001CB360(void *arg0Void, f32 fparg0)
{
    char *arg0 = (char *)arg0Void;
    char *v1 = *(char **)(arg0 + 0x28);
    char *a1 = *(char **)(arg0 + 0x44);
    if ((*(u8 *)(v1 + 0x78) & 7) == 0)
    {
        QueueMovingHulls1C9CF8(arg0, 0.0f, fparg0);
    }
    else if ((*(u8 *)(a1 + 0x78) & 7) == 0)
    {
        QueueMovingHulls1C9CF8(arg0, fparg0, 0.0f);
    }
    else
    {
        char *v1_2 = *(char **)(v1 + 0x9C);
        char *v0 = *(char **)(a1 + 0x9C);
        f32 f12 = *(f32 *)(v1_2 + 0x158) + *(f32 *)(v1_2 + 0x150) + 1e-10f;
        f32 f13 = *(f32 *)(v0 + 0x158) + *(f32 *)(v0 + 0x150) + 1e-10f;
        f32 f13_2 = f13 + (f12 * 0.1f);
        f32 f12_2 = f12 + (f13 * 0.1f);
        f32 f0 = fparg0 / (f12_2 + f13_2);
        QueueMovingHulls1C9CF8(arg0, f0 * f12_2, f0 * f13_2);
    }
}

extern "C" void RecheckPair1CA068(void *, void *);

void RecheckListPairs1CB188(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    char *s0 = *(char **)(arg0 + 8);
    while (s0 != 0)
    {
        char *a1 = s0;
        s0 = *(char **)(s0 + 0x74);
        RecheckPair1CA068(arg0, a1);
    }
}

struct UnkParent1CA8C8
{
    char pad00[0x20];
    struct UnkNode1CA8C8 *mHead20;
    struct UnkNode1CA8C8 *mHead24;
};

struct UnkNode1CA8C8
{
    char pad00[0x08];
    UnkNode1CA8C8 *mNext08;
    UnkNode1CA8C8 *mPrev0C;
    UnkParent1CA8C8 *mParent10;
};

void UnlinkFromList1CA8C8(UnkNode1CA8C8 *arg0)
{
    if (arg0->mNext08 != 0)
        arg0->mNext08->mPrev0C = arg0->mPrev0C;
    if (arg0->mPrev0C != 0)
        arg0->mPrev0C->mNext08 = arg0->mNext08;
    else
    {
        UnkNode1CA8C8 *n = arg0->mNext08;
        arg0->mParent10->mHead20 = n;
    }
}

void UnlinkFromList1CA928(UnkNode1CA8C8 *arg0)
{
    if (arg0->mNext08 != 0)
        arg0->mNext08->mPrev0C = arg0->mPrev0C;
    if (arg0->mPrev0C != 0)
        arg0->mPrev0C->mNext08 = arg0->mNext08;
    else
    {
        UnkNode1CA8C8 *n = arg0->mNext08;
        arg0->mParent10->mHead24 = n;
    }
}

extern "C" void *memset(void *, int, u32);

void *GetElem1C1CA3C8(char *arg0, int arg1)
{
    return arg0 + (arg1 * 0x1C + 0x18);
}

void *GetElem1C1CA3E0(char *arg0, int arg1)
{
    return arg0 + (arg1 * 0x1C + 0x18);
}

void *GetElem1C1CA798(char *arg0, int arg1)
{
    return arg0 + (arg1 * 0x1C + 0x18);
}

extern "C" void QueueBothHulls1C9EA8(void *, float, float);

void QueuePair1C9F90(char *arg0, float fparg0)
{
    char *v1 = *(char **)(arg0 + 0x28);
    char *a1 = *(char **)(arg0 + 0x44);
    if ((*(u8 *)(v1 + 0x78) & 7) == 0)
    {
        QueueBothHulls1C9EA8(arg0, 1e-10f, fparg0);
        return;
    }
    if ((*(u8 *)(a1 + 0x78) & 7) == 0)
    {
        QueueBothHulls1C9EA8(arg0, fparg0, 1e-10f);
        return;
    }
    char *p1 = *(char **)(v1 + 0x9C);
    char *p2 = *(char **)(a1 + 0x9C);
    float m1 = *(float *)(p1 + 0x158) + *(float *)(p1 + 0x150) + 1e-10f;
    float m2 = *(float *)(p2 + 0x158) + *(float *)(p2 + 0x150) + 1e-10f;
    float b = m2 + m1 * 0.1f;
    float a = m1 + m2 * 0.1f;
    float s = fparg0 / (a + b);
    QueueBothHulls1C9EA8(arg0, s * a, s * b);
}

void *func_001CB580(char *arg0, int arg1)
{
    char *v0 = arg0 + 0xC;
    *(s16 *)(arg0 + 0xC) = 0;
    *(s16 *)(v0 + 2) = 0;
    *(int *)(v0 + 4) = 0;
    memset(arg0, 0, 0x18);
    *(int *)(arg0 + 4) = arg1;
    return arg0;
}

int GetElem101CA5C8(int arg0, int arg1)
{
    int a = (arg1 << 4) + 0x18;
    return arg0 + a;
}

extern void *data_002A9930;
extern "C" void __builtin_delete(void *);

void IVP_Synapse_Real_Slot5_001CA660(void **arg0, int arg1)
{
    arg0[1] = &data_002A9930;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_001CA690(u8 *arg0, int arg1, s16 arg2)
{
    do { *(s16 *)(arg0 + 0x1A) = arg2; } while (0);
    *(int *)(arg0 + 0x14) = arg1;
}

struct UnkTime1CA988 { f32 a, b; };
int AddSorted20AD18(void *, void *, f32); // 0x0020AD18

f32 func_001CA988(void *arg0, f32 fparg0)
{
    char *v0 = *(char **)((char *)arg0 + 0x10);
    f32 *s0 = (f32 *)(v0 + 0x44);
    UnkTime1CA988 t = *(UnkTime1CA988 *)(*(char **)(v0 + 0x14) + 0x104);
    UnkTime1CA988 u = t;
    f32 dt = (u.a - s0[0]) + u.b - s0[1];
    *(int *)arg0 = AddSorted20AD18(v0 + 0x64, arg0, s0[4] + s0[2] * dt + fparg0);
    return (s0[4] - s0[5]) + (s0[2] - s0[3]) * dt;
}

// 0x001CAA48: like func_001CA988 without the time terms; the game still copies the time at +0x104 twice to the stack
// and never reads the copies.
f32 func_001CAA48(void *arg0, f32 fparg0)
{
    char *v0 = *(char **)((char *)arg0 + 0x10);
    f32 *s0 = (f32 *)(v0 + 0x44);
    UnkTime1CA988 t = *(UnkTime1CA988 *)(*(char **)(v0 + 0x14) + 0x104);
    UnkTime1CA988 t2 = t;
    *(int *)arg0 = AddSorted20AD18(v0 + 0x64, arg0, s0[6] + fparg0);
    return s0[5];
}

// Fills the distances the contacts work with from one of them: a table of 64 steps, the limits above it and a falling speed.
void InitDistances1CAAB8(f32 *arg0, f32 fparg0)
{
    f32 a = fparg0 * 0.1f;
    arg0[0] = a;
    arg0[1] = a + fparg0 * 0.9f;
    arg0[0x108 / 4] = arg0[1];
    for (int i = 0x3F; i >= 0; i--)
    {
        f32 step = (arg0[0x108 / 4] - arg0[1]) * 0.015625f;
        arg0[2 + i] = arg0[1] + (f32)i * step;
    }
    f32 c = arg0[0x108 / 4] + fparg0;
    f32 e = c + fparg0 * 0.3f;
    arg0[0x128 / 4] = 2.0f * fparg0;
    arg0[0x110 / 4] = e;
    arg0[0x120 / 4] = c + fparg0 * 20.0f;
    arg0[0x118 / 4] = 0.01f * fparg0;
    arg0[0x11C / 4] = c + fparg0 * 2.5f;
    arg0[0x10C / 4] = c;
    arg0[0x114 / 4] = sqrtf(2.0f * (e - arg0[1]) * 9.81f);
    arg0[0x124 / 4] = arg0[1] * 0.1f;
}

extern "C" void *__builtin_new(u32);
void *func_002108B8(void *, void *); // 0x002108B8
void func_001C82E0(int, void *);     // 0x001C82E0

struct UnkVtbl1CB0C8
{
    char pad00[0x28];
    s16 mOff28;
    s16 mPad2A;
    void (*mFn2C)(void *, int);
};

struct UnkSub1CB0C8
{
    int pad00;
    UnkVtbl1CB0C8 *mVtbl04;
};

void func_001CB0C8(int arg0, char *arg1)
{
    UnkSub1CB0C8 *s = *(UnkSub1CB0C8 **)(arg1 + 0x94);
    if (s != 0)
    {
        UnkVtbl1CB0C8 *vt = s->mVtbl04;
        vt->mFn2C((char *)s + vt->mOff28, 3);
    }
    *(void **)(arg1 + 0x94) = 0;
    *(void **)(arg1 + 0x94) = func_002108B8(__builtin_new(0x30), arg1);
    func_001C82E0(arg0, arg1);
}

f32 func_001CA7D8(char *arg0)
{
    struct Table1CA7D8 { int pad[2]; f32 mVal08[256]; };
    return ((Table1CA7D8 *)data_0027B728)->mVal08[(u8)(*(u64 *)(arg0 + 0x10) >> 0x36)];
}

struct Bit64_1CAE70 {
    u64 pad : 50;
    u64 mode : 4;
};

void func_001CAE70(char *arg0, char *arg1)
{
    ((Bit64_1CAE70 *)(arg1 + 0x10))->mode = 2;
    char *temp_v0 = *(char **)(arg0 + 0x14);
    *(int *)(arg1 + 0x78) = 0;
    *(char **)(arg1 + 0x74) = temp_v0;
    if (temp_v0 != 0)
    {
        *(char **)(temp_v0 + 0x78) = arg1;
    }
    *(char **)(arg0 + 0x14) = arg1;
    char *temp_a0 = arg1 + 0x18;
    char *temp_v0_2 = *(char **)(*(char **)(temp_a0 + 0x10) + 0x24);
    *(char **)(temp_a0 + 8) = temp_v0_2;
    if (temp_v0_2 != 0)
    {
        *(char **)(temp_v0_2 + 0xC) = temp_a0;
    }
    char *temp_a1 = arg1 + 0x34;
    *(int *)(temp_a0 + 0xC) = 0;
    *(char **)(*(char **)(temp_a0 + 0x10) + 0x24) = temp_a0;
    char *temp_v0_3 = *(char **)(*(char **)(temp_a1 + 0x10) + 0x24);
    *(char **)(temp_a1 + 8) = temp_v0_3;
    if (temp_v0_3 != 0)
    {
        *(char **)(temp_v0_3 + 0xC) = temp_a1;
    }
    *(int *)(temp_a1 + 0xC) = 0;
    *(char **)(*(char **)(temp_a1 + 0x10) + 0x24) = temp_a1;
}

extern "C" void RemoveObjectPair1D5D50__FPci(int, void *);

void UnlinkObjects1CB4E0(void *arg0)
{
    u64 v = *(u64 *)((char *)arg0 + 0x10);
    if ((v >> 0x2A) & 3)
    {
        *(u64 *)((char *)arg0 + 0x10) &= ~((u64)3 << 0x30);
        *(u64 *)((char *)arg0 + 0x10) &= ~((u64)3 << 0x2A);
        int a = *(int *)(*(char **)((char *)arg0 + 0x28) + 0x1C);
        if (a != 0)
            RemoveObjectPair1D5D50__FPci(a, arg0);
        int b = *(int *)(*(char **)((char *)arg0 + 0x44) + 0x1C);
        if (b != 0)
            RemoveObjectPair1D5D50__FPci(b, arg0);
    }
}

#include "common/vu0.h"

extern "C" void MatTransformPoint209AD8(const void *, const void *, void *);
extern "C" void MatMulVec209B20__FPvN20(const void *, const void *, void *);

f32 IVP_3D_Solver_PK_KK_Slot1_001CB6E0(const char *arg0, const void *arg1, const void *arg2)
{
    VuVec p, u, q, v, d, n;
    MatTransformPoint209AD8(arg1, arg0 + 0x20, &p);
    MatMulVec209B20__FPvN20(arg1, arg0 + 0x30, &u);
    MatTransformPoint209AD8(arg2, arg0 + 0x40, &q);
    MatMulVec209B20__FPvN20(arg2, arg0 + 0x50, &v);
    d.x = p.x - q.x;
    d.y = p.y - q.y;
    d.z = p.z - q.z;
    VuCross(&n, &v, &d);
    VuCrossNormal(&n, &n, &v);
    return n.x * u.x + n.y * u.y + n.z * u.z;
}

struct Time1C98C8 { f32 whole, part; };
extern "C" char *MakeContact1EB550(int, int *, int *, int, int);
extern "C" void func_001F1220__FPv(void *);
extern "C" void Free20A250__FP12UnkObj209EB8(void *);

// Starts a second contact at the place of the first one and hands its push over to it.
void AddSecondContact1C98C8(int arg0, char *arg1, f32 arg2)
{
    char *link = *(char **)(arg1 + 0x28);
    if (link == 0)
        return;
    (*(u16 *)(*(char **)(*(char **)(arg1 + 0x14) + 0xA4) + 0x10))++;
    int handle, made;
    int one = 1;
    char *next = MakeContact1EB550(arg0, &handle, &made, 0, 1);
    if (made == one)
    {
        char *old = link + *(s16 *)(link + 0xC);
        Time1C98C8 since = *(Time1C98C8 *)(old + 0x64);
        Time1C98C8 now = *(Time1C98C8 *)(*(char **)(arg1 + 0x14) + 0x104);
        *(Time1C98C8 *)(old + 0x64) = now;
        func_001F1220__FPv(old);
        *(f32 *)(next + 0x54) = *(f32 *)(old + 0x54);
        *(f32 *)(old + 0x54) = 0.0f;
        *(f32 *)(next + 0x58) = arg2;
        *(Time1C98C8 *)(next + 0x64) = since;
        *(Time1C98C8 *)(old + 0x64) = since;
        VuVec slide;
        VuScale(&slide, *(char **)(old + 0x40) + 0x80, *(f32 *)(old + 0x38));
        VuAddScaled(&slide, &slide, *(char **)(old + 0x40) + 0x90, *(f32 *)(old + 0x3C));
        char *c = *(char **)(next + 0x40);
        f32 *u = (f32 *)(c + 0x80);
        f32 *w = (f32 *)(c + 0x90);
        f32 a = u[0] * slide.x + u[1] * slide.y + u[2] * slide.z;
        f32 b = w[0] * slide.x + w[1] * slide.y + w[2] * slide.z;
        *(f32 *)(next + 0x38) = a;
        *(f32 *)(next + 0x3C) = b;
    }
    char *arena = *(char **)(*(char **)(arg1 + 0x14) + 0xA4);
    (*(u16 *)(arena + 0x10))--;
    Free20A250__FP12UnkObj209EB8(arena);
}

extern "C" char data_002A9B20[];
extern "C" void TriangleNormal2141E8__FPCcT0Pv(const void *, const void *, void *);
extern "C" int func_00208218(void *);

struct Limits27B728
{
    f32 mStep;
    f32 field_0x4;
    f32 mGap[256];            // 0x8
};

struct Time1CBED0 { f32 whole, part; };

struct Pair1CBED0
{
    char pad00[0x10];
    u64 mFlags;               // 0x10
    char pad18[0x38];
    f32 mGap;                 // 0x50
    f32 field_0x54;
};

struct Contact1CBED0
{
    char pad00[0x8];
    f32 mSpeed;               // 0x08
    f32 field_0xC;
    Pair1CBED0 *mPair;        // 0x10
    char pad14[0x4];
    Time1CBED0 mFrom;         // 0x18
    Time1CBED0 mTo;           // 0x20
    int mFound;               // 0x28
    Time1CBED0 mAt;           // 0x2C
};

struct Hull1CBED0
{
    char *mPoints;
    char *field_0x4;
    char *mCache;             // 0x8
    char *mObj;               // 0xC
};

// One of the two bodies of a search: its matrix at up to 21 times.
struct Side1CBED0
{
    char *mObj;
    char *mCore;
    int field_0x8;
    int field_0xC;
    int mTime10;
    const char *mAt[21];      // 0x14
    VuMat mMat[21];           // 0x70

    Side1CBED0(const char *cache)
    {
        char *obj = *(char **)(cache + 8);
        mObj = obj;
        mCore = *(char **)(obj + 0x9C);
        int kind = *(u8 *)(obj + 0x78);
        if (kind >= 8)
        {
            for (int i = 20; i >= 0; i--)
                mAt[i] = cache + 0x20;
        }
        else
        {
            for (int i = 20; i > 0; i--)
                mAt[i] = 0;
            mAt[0] = cache + 0x20;
        }
        mTime10 = *(int *)cache;
    }
};

struct Search1CBED0
{
    f32 mSpeed;
    f32 mInvSpeed;
    int field_0x8;
    int field_0xC;
    char *mVt;                // 0x10

    void SetSpeed(f32 v)
    {
        mSpeed = v;
        mInvSpeed = 1.0f / v;
    }
};

struct Face1CBED0 : Search1CBED0
{
    VuVec mPoint;             // 0x20
    VuVec mNormal;            // 0x30
    VuVec mCorner;            // 0x40

    Face1CBED0() { mVt = data_002A9B20; }
};

extern "C" int SearchTimeBelow20EBB8(Search1CBED0 *, Time1CBED0 *, Time1CBED0 *, Side1CBED0 *, Side1CBED0 *, f32 *, Time1CBED0 *, f32, f32);

// Finds the time at which the centre of a body comes close enough to a face of another one, and stores 0x20 when
// there is one.
void FindTimeOfPointFace1CBED0(Contact1CBED0 *arg0, const u16 *arg1, const char *arg2, const Hull1CBED0 *arg3)
{
    Side1CBED0 a(arg2);
    Side1CBED0 b(arg3->mCache);
    Face1CBED0 s;
    VuSetZero(&s.mPoint);
    int off = *arg1 * 0x10;
    VuCopy(&s.mCorner, arg3->mPoints + off);
    TriangleNormal2141E8__FPCcT0Pv(arg1, arg3->field_0x4, &s.mNormal);
    func_00208218(&s.mNormal);
    s.SetSpeed(arg0->mSpeed);
    Pair1CBED0 *pair = arg0->mPair;
    Limits27B728 *data = (Limits27B728 *)data_0027B728;
    f32 gap = pair->mGap;
    f32 limit = data->mGap[(u8)(pair->mFlags >> 0x36)];
    f32 low = data->mStep + gap * 0.5f;
    f32 most = pair->field_0x54;
    most += gap;
    Time1CBED0 from = arg0->mFrom;
    Time1CBED0 to = arg0->mTo;
    if (SearchTimeBelow20EBB8(&s, &from, &to, &a, &b, &most, &arg0->mAt, limit + gap, low))
        arg0->mFound = 0x20;
}

extern "C" char data_002A9A90[];
extern "C" int data_0027C0D8[];
extern "C" int data_0027C0E8[];
extern "C" f32 InvSqrt208100(f32);
extern "C" void MatMulVec209B20__FPvN20(const void *, const void *, void *);
extern "C" void MatTransposeMulVec209B60(const void *, const void *, void *);
extern "C" int FindTimeBelow20E7F8__FPvT0(Search1CBED0 *, Time1CBED0 *, f32, Time1CBED0 *, f32 *, Side1CBED0 *, Side1CBED0 *, f32 *, Time1CBED0 *);

struct Limits1CB910
{
    f32 mStep;
    f32 field_0x4;
    f32 mGap[71];             // 0x8
    f32 field_0x124;
};

struct Edge1CB910 : Search1CBED0
{
    VuVec mDir;               // 0x20
    VuVec mNormal;            // 0x30

    Edge1CB910() { mVt = data_002A9A90; }
};

// The next edge around the start point of an edge.
static inline const char *NextAround1CB910(const char *e, const int *table)
{
    e += table[((int)e & 0xC) >> 2];
    e += ((*(int *)e << 1) >> 17) * 4;
    return e;
}

static inline const u16 *EdgeEnd1CB910(const char *e)
{
    return (const u16 *)(e + data_0027C0D8[((int)e & 0xC) >> 2]);
}

static inline f32 Since1CB910(const Time1CBED0 *a, const Time1CBED0 *b)
{
    return (a->whole - b->whole) + a->part - b->part;
}

static inline void Sub1CB910(VuVec *d, const VuVec *a, const VuVec *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline const char *Point1CB910(const Hull1CBED0 *hull, const u16 *at)
{
    return hull->mPoints + *at * 0x10;
}

// Finds the time at which a point of one hull touches a face of another one (0x20), then the time at which one of the
// edges around the point goes through the face (0x21).
void FindTimeOfPointAndFace1CB910(Contact1CBED0 *arg0, const char *arg1, const u16 *arg2, const Hull1CBED0 *arg3, const Hull1CBED0 *arg4)
{
    Side1CBED0 a(arg3->mCache);
    Side1CBED0 b(arg4->mCache);
    f32 turn = *(f32 *)(a.mCore + 0x154) + *(f32 *)(b.mCore + 0x154);
    arg0->mAt = arg0->mTo;
    Face1CBED0 s;
    VuCopy(&s.mPoint, Point1CB910(arg3, (const u16 *)arg1));
    VuCopy(&s.mCorner, Point1CB910(arg4, arg2));
    TriangleNormal2141E8__FPCcT0Pv(arg2, arg4->field_0x4, &s.mNormal);
    func_00208218(&s.mNormal);
    s.SetSpeed(arg0->mSpeed);
    f32 most;
    {
        Pair1CBED0 *pair = arg0->mPair;
        f32 gap = pair->mGap;
        f32 limit = ((Limits1CB910 *)data_0027B728)->mGap[(u8)(pair->mFlags >> 0x36)];
        f32 low = ((Limits1CB910 *)data_0027B728)->mStep + gap * 0.5f;
        most = pair->field_0x54;
        most += gap;
        f32 wide = limit;
        wide += gap;
        Time1CBED0 from = arg0->mFrom;
        Time1CBED0 to = arg0->mAt;
        if (SearchTimeBelow20EBB8(&s, &from, &to, &a, &b, &most, &arg0->mAt, wide, low))
            arg0->mFound = 0x20;
    }
    Edge1CB910 t;
    t.mNormal = s.mNormal;
    Pair1CBED0 *pair = arg0->mPair;
    f32 way = pair->field_0x54;
    f32 limit = ((Limits1CB910 *)data_0027B728)->mGap[(u8)(pair->mFlags >> 0x36)];
    f32 reach;
    if (limit < way)
        reach = limit;
    else
        reach = way;
    reach += pair->mGap * 0.1f;
    f32 least = -((Limits1CB910 *)data_0027B728)->field_0x124 * *(f32 *)(*(char **)(arg4->mObj + 0x9C) + 0x54);
    least *= reach;
    least /= limit;
    VuVec world, axis;
    MatMulVec209B20__FPvN20(arg4->mCache + 0x20, &t.mNormal, &world);
    MatTransposeMulVec209B60(arg3->mCache + 0x20, &world, &axis);
    f32 speed = turn;
    speed += 1e-10f;
    t.SetSpeed(speed);
    f32 since = Since1CB910(&arg0->mAt, &arg0->mFrom);
    f32 angle = speed;
    angle *= since;
    const VuVec *point = (const VuVec *)Point1CB910(arg3, (const u16 *)arg1);
    const char *e = NextAround1CB910(arg1, data_0027C0E8);
    while (1)
    {
        const VuVec *end = (const VuVec *)arg3->mPoints + *EdgeEnd1CB910(e);
        VuVec d;
        Sub1CB910(&d, end, point);
        f32 dot = axis.x * d.x;
        dot += axis.y * d.y;
        dot += axis.z * d.z;
        f32 inv = InvSqrt208100(d.x * d.x + d.y * d.y + d.z * d.z);
        dot *= inv;
        if (dot < angle)
        {
            VuScale(&t.mDir, &d, inv);
            Time1CBED0 from = arg0->mFrom;
            Time1CBED0 to = arg0->mAt;
            if (FindTimeBelow20E7F8__FPvT0(&t, &from, least, &to, 0, &a, &b, &dot, &arg0->mAt))
            {
                int kind = 0x21;
                arg0->mFound = kind;
            }
        }
        if (e == arg1)
            break;
        e = NextAround1CB910(e, data_0027C0E8);
    }
}

struct UnkObj1CA358
{
    char pad00[0x10];
    int mField10;
    int mField14;
    s16 mOffset18; // to the object that holds this one
    s16 mField1A;
};

void SetOffset181CA358(UnkObj1CA358 *arg0, char *arg1)
{
    arg0->mOffset18 = arg1 - (char *)arg0;
}

void func_001CA368(UnkObj1CA358 *arg0, char *arg1, int arg2)
{
    arg0->mOffset18 = arg1 - (char *)arg0;
    arg0->mField10 = arg2;
}

void func_001CA6B8(UnkObj1CA358 *arg0, char *arg1, int arg2, int arg3, s16 arg4)
{
    arg0->mOffset18 = arg1 - (char *)arg0;
    arg0->mField10 = arg2;
    arg0->mField14 = arg3;
    arg0->mField1A = arg4;
}

// The ledge an edge belongs to: its triangle is the 16 byte block it is in, and the first 12 bits count the blocks
// back to the ledge.
extern "C" char *func_001CADE8(void *arg0)
{
    int *tri = (int *)(*(int *)((char *)arg0 + 0x14) & 0xFFFFFFF0);
    return (char *)tri - (*tri & 0xFFF) * 0x10 - 0x10;
}

struct UnkSide1CA7B0
{
    char pad00[0x1C];
};

struct UnkPair1CA7B0
{
    char pad00[0x10];
    unsigned long mLow10 : 40;  // 0x10
    unsigned long mSwap10 : 2;  // bits 40 and 41
    unsigned long mHigh10 : 22;
    UnkSide1CA7B0 mSides18[2];
};

UnkSide1CA7B0 *GetSide1CA7B0(UnkPair1CA7B0 *arg0, int arg1)
{
    return &arg0->mSides18[((int)(*(unsigned long *)((char *)arg0 + 0x10) >> 40) & 3) ^ arg1];
}

extern "C" void VecCross208410(void *, void *, void *);
extern "C" f32 Length208178__8PhysVec3(void *);

f32 IVP_3D_Solver_PK_COLL_Slot1_001CB800(const char *arg0, const void *arg1, const void *arg2)
{
    VuVec p, q, u, v, d, n;
    MatTransformPoint209AD8(arg1, arg0 + 0x20, &p);
    MatTransformPoint209AD8(arg2, arg0 + 0x30, &q);
    MatMulVec209B20__FPvN20(arg2, arg0 + 0x40, &u);
    MatMulVec209B20__FPvN20(arg2, arg0 + 0x50, &v);
    d.x = q.x - p.x;
    d.y = q.y - p.y;
    d.z = q.z - p.z;
    VecCross208410(&n, &d, &u);
    f32 len = Length208178__8PhysVec3(&n);
    f32 val = n.x * v.x + n.y * v.y + n.z * v.z + *(const f32 *)(arg0 + 0x14);
    if (val < len)
        return val;
    return len;
}

extern "C" void AddObjectPair1D5A78(int, void *); // 0x001D5A78

void LinkObjects1CB428(void *arg0)
{
    u64 v = *(u64 *)((char *)arg0 + 0x10);
    if (((v >> 0x2A) & 3) == 0)
    {
        *(u64 *)((char *)arg0 + 0x10) = (*(u64 *)((char *)arg0 + 0x10) & ~((u64)3 << 0x2A)) | ((u64)1 << 0x2A);
        *(u64 *)((char *)arg0 + 0x10) = (*(u64 *)((char *)arg0 + 0x10) & ~((u64)3 << 0x30)) | ((u64)1 << 0x30);
        int a = *(int *)(*(char **)((char *)arg0 + 0x28) + 0x1C);
        if (a != 0)
            AddObjectPair1D5A78(a, arg0);
        int b = *(int *)(*(char **)((char *)arg0 + 0x44) + 0x1C);
        if (b != 0)
            AddObjectPair1D5A78(b, arg0);
    }
}

void GrowPtrVec20D0B0(void *);

struct UnkSide1C8020
{
    char pad00[0x8];
    UnkSide1C8020 *mNext08;
    UnkSide1C8020 *mPrev0C;
    char *mObj10;
    char pad14[0x8];

    void Link()
    {
        mNext08 = *(UnkSide1C8020 **)(mObj10 + 0x20);
        if (mNext08 != 0)
            mNext08->mPrev0C = this;
        mPrev0C = 0;
        *(UnkSide1C8020 **)(mObj10 + 0x20) = this;
    }
};

struct UnkPair1C8020
{
    char pad00[0x10];
    u64 mPad10 : 50;
    u64 mState10 : 4;
    UnkSide1C8020 mSides18[2];
    char pad50[0x24];
    UnkPair1C8020 *mNext74;
    UnkPair1C8020 *mPrev78;
};

struct UnkPairVec1C8020
{
    u16 mCap00;
    u16 mCount02;
    UnkPair1C8020 **mData04;
};

struct UnkPairs1C8020
{
    char pad00[0x8];
    UnkPair1C8020 *mFirst08;
    UnkPairVec1C8020 mVec0C;
};

// Puts a pair of objects in the list of close pairs and in the lists of both objects, and queues it if either can move.
void AddClosePair1C8020(int list, void *item)
{
    UnkPairs1C8020 *arg0 = (UnkPairs1C8020 *)list;
    UnkPair1C8020 *arg1 = (UnkPair1C8020 *)item;
    arg1->mState10 = 3;
    arg1->mNext74 = arg0->mFirst08;
    arg1->mPrev78 = 0;
    if (arg1->mNext74 != 0)
        arg1->mNext74->mPrev78 = arg1;
    arg0->mFirst08 = arg1;
    UnkSide1C8020 *a = &arg1->mSides18[0];
    UnkSide1C8020 *b = &arg1->mSides18[1];
    a->Link();
    b->Link();
    if (*(int *)(*(char **)(a->mObj10 + 0x9C) + 0x10) != 0 || *(int *)(*(char **)(b->mObj10 + 0x9C) + 0x10) != 0)
    {
        UnkPairVec1C8020 *v = &arg0->mVec0C;
        if (v->mCount02 >= v->mCap00)
            GrowPtrVec20D0B0(v);
        v->mData04[v->mCount02] = arg1;
        v->mCount02++;
    }
}

static inline void QueueSide1C9EA8(void *side, f32 dist)
{
    char *obj = *(char **)((char *)side + 0x10);
    f32 *hull = (f32 *)(obj + 0x44);
    UnkTime1CA988 t = *(UnkTime1CA988 *)(*(char **)(obj + 0x14) + 0x104);
    UnkTime1CA988 t2 = t;
    *(int *)side = AddSorted20AD18(obj + 0x64, side, hull[6] + dist);
}

// Puts both sides of a pair in the hull queues of their objects, each at its own distance.
extern "C" void QueueBothHulls1C9EA8(void *arg0, float distA, float distB)
{
    char *self = (char *)arg0;
    *(u64 *)(self + 0x10) = (*(u64 *)(self + 0x10) & 0xFFC3FFFFFFFFFFFFULL) | (0xA000ULL << 37);
    QueueSide1C9EA8(self + 0x18, distA);
    QueueSide1C9EA8(self + 0x34, distB);
}

static inline f32 QueueMovingSide1C9CF8(void *side, f32 dist)
{
    char *obj = *(char **)((char *)side + 0x10);
    f32 *hull = (f32 *)(obj + 0x44);
    UnkTime1CA988 t = *(UnkTime1CA988 *)(*(char **)(obj + 0x14) + 0x104);
    UnkTime1CA988 u = t;
    f32 dt = (u.a - hull[0]) + u.b - hull[1];
    *(int *)side = AddSorted20AD18(obj + 0x64, side, hull[4] + hull[2] * dt + dist);
    return (hull[4] - hull[5]) + (hull[2] - hull[3]) * dt;
}

// Puts both sides of a pair in the hull queues, at where the hulls are now, and keeps how much both have left.
extern "C" void QueueMovingHulls1C9CF8(void *arg0, f32 distA, f32 distB)
{
    char *self = (char *)arg0;
    char *a = self + 0x18;
    char *b = self + 0x34;
    *(u64 *)(self + 0x10) = (*(u64 *)(self + 0x10) & 0xFFC3FFFFFFFFFFFFULL) | (0xA000ULL << 37);
    f32 left = QueueMovingSide1C9CF8(a, distA);
    left += QueueMovingSide1C9CF8(b, distB);
    *(f32 *)(self + 0x5C) = left;
}

extern "C" int UpdatePairBounded1CF698__FPvT0(void *);

struct UnkClosePair1C8140
{
    int pad00;
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void *);
};

// The same as AddClosePair1C8020, and then tells the pair at once or works out when its objects can touch.
static inline UnkSide1C8020 *Side1C8140(UnkPair1C8020 *p, int i)
{
    return &p->mSides18[i];
}

extern "C" void AddClosePairAndUpdate1C8140(void *list, void *item)
{
    UnkPairs1C8020 *arg0 = (UnkPairs1C8020 *)list;
    UnkPair1C8020 *arg1 = (UnkPair1C8020 *)item;
    arg1->mState10 = 3;
    arg1->mNext74 = arg0->mFirst08;
    arg1->mPrev78 = 0;
    if (arg1->mNext74 != 0)
        arg1->mNext74->mPrev78 = arg1;
    UnkSide1C8020 *b = Side1C8140(arg1, 1);
    Side1C8140(arg1, 0)->Link();
    b->Link();
    arg0->mFirst08 = arg1;
    UpdatePairBounded1CF698__FPvT0(arg1);
    if (*(int *)(*(char **)(Side1C8140(arg1, 0)->mObj10 + 0x9C) + 0x10) != 0 || *(int *)(*(char **)(b->mObj10 + 0x9C) + 0x10) != 0)
    {
        UnkPairVec1C8020 *v = &arg0->mVec0C;
        if (v->mCount02 >= v->mCap00)
            GrowPtrVec20D0B0(v);
        v->mData04[v->mCount02] = arg1;
        v->mCount02++;
    }
    if (!((*(u64 *)((char *)arg1 + 0x10) >> 46) & 3))
    {
        u8 *coreA = *(u8 **)(Side1C8140(arg1, 0)->mObj10 + 0x9C);
        u8 *coreB = *(u8 **)(b->mObj10 + 0x9C);
        int both = coreA[0x70];
        both |= coreB[0x70];
        func_001C8B90(arg1, both < 0x21, 0);
    }
    else
    {
        ((UnkClosePair1C8140 *)arg1)->Slot6(arg0);
    }
}

struct UnkSide1C8A20
{
    char pad00[0x10];
    char *mObj10;
    int mEdge14;
    s16 pad18;
    s16 mKind1A;
};

struct UnkBallPair1C8A20
{
    char pad00[0x10];
    unsigned long mLow10 : 40;
    unsigned long mSwap10 : 2;
    UnkSide1C8A20 mSides18[2];
    int pad50;
    f32 mDist54;
    char pad58[0x24];
    int mFace7C;
};

struct UnkVec1C8A20
{
    u16 mCap00;
    u16 mCount02;
    UnkBallPair1C8A20 **mData04;

    int len() { return mCount02; }
    UnkBallPair1C8A20 *at(int i) { return mData04[i]; }
};

static inline char *LedgeOf1C8A20(int edge)
{
    u32 *p = (u32 *)((u32)edge & 0xFFFFFFF0);
    return (char *)p - ((*p & 0xFFF) * 0x10) - 0x10;
}

// Works out the queued pairs again; a ball that is close to a new face of the other object starts a second contact.
struct Limits1C8A20 { char pad00[0x11C]; f32 mGap11C; };
struct UnkLedge1C8A20 { char pad00[8]; u32 mFlags08 : 2; u32 pad08 : 30; };
static inline f32 Gap1C8A20(char *p) { return *(f32 *)(p + 0x11C); }
static inline int LedgeFlags1C8A20(UnkSide1C8A20 *s) { return *(int *)(LedgeOf1C8A20(s->mEdge14) + 8) & 3; }
extern "C" void RefreshBallFacePairs1C8A20(char *arg0)
{
    for (int i = ((UnkVec1C8A20 *)(arg0 + 0xC))->len() - 1; i >= 0; i--)
    {
        UnkBallPair1C8A20 *pair = ((UnkVec1C8A20 *)(arg0 + 0xC))->at(i);
        RecheckPair1CA068(arg0, pair);
        int side = (int)(*(u64 *)((char *)pair + 0x10) >> 40) & 3;
        UnkSide1C8A20 *ball = &pair->mSides18[side];
        UnkSide1C8A20 *face = &pair->mSides18[side ^ 1];
        UnkSide1C8A20 *t = ball;
        if (ball->mKind1A != 3)
        {
            ball = face;
            face = t;
        }
        if (face->mEdge14 != pair->mFace7C && face->mKind1A == 2 && ball->mKind1A == 3)
        {
            f32 dist = pair->mDist54;
            if (dist < Gap1C8A20(data_0027B728) && (*(int *)(LedgeOf1C8A20(face->mEdge14) + 8) & 3) == 0)
            {
                AddSecondContact1C98C8((int)pair, ball->mObj10, dist);
                pair->mFace7C = face->mEdge14;
            }
        }
    }
}

extern "C" void UpdatePair1CF4C0__FPv(void *);

struct UnkObj1CAFD0
{
    char pad00[0x1C];
    f32 *mExtra1C;
};

struct UnkSide1CAFD0
{
    char pad00[0x10];
    UnkObj1CAFD0 *mObj10;
    char pad14[8];
};

struct UnkPairBase1CAFD0
{
    int pad00;
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void *);
};

struct UnkPair1CAFD0 : UnkPairBase1CAFD0
{
    int pad08[2];
    u64 mState10;
    UnkSide1CAFD0 mSides18[2];
    f32 mLeft50;
    f32 mGap54;

    UnkSide1CAFD0 *Side(int i) { return &mSides18[i]; }
    f32 *Extra()
    {
        f32 *extra = Side(0)->mObj10->mExtra1C;
        if (extra == 0)
            extra = Side(1)->mObj10->mExtra1C;
        return extra;
    }
    void Link()
    {
        if (((int)(mState10 >> 0x2A) & 3) == 0)
        {
            mState10 = (mState10 & ~((u64)3 << 0x2A)) | ((u64)1 << 0x2A);
            mState10 = (mState10 & ~((u64)3 << 0x30)) | ((u64)1 << 0x30);
            void *a = Side(0)->mObj10->mExtra1C;
            if (a != 0)
                AddObjectPair1D5A78((int)a, this);
            void *b = Side(1)->mObj10->mExtra1C;
            if (b != 0)
                AddObjectPair1D5A78((int)b, this);
        }
    }
    void Unlink()
    {
        if ((int)(mState10 >> 0x2A) & 3)
        {
            mState10 &= ~((u64)3 << 0x30);
            mState10 &= ~((u64)3 << 0x2A);
            void *a = Side(0)->mObj10->mExtra1C;
            if (a != 0)
                RemoveObjectPair1D5D50__FPci((int)a, this);
            void *b = Side(1)->mObj10->mExtra1C;
            if (b != 0)
                RemoveObjectPair1D5D50__FPci((int)b, this);
        }
    }
};

// Updates a new pair and either puts it in the list of the close ones or queues it for when it can be close.
extern "C" void PlacePair1CAFD0(void *list, UnkPair1CAFD0 *pair)
{
    UpdatePair1CF4C0__FPv(pair);
    f32 left;
    if (!((int)(pair->mState10 >> 0x2E) & 3))
    {
        if (pair->mGap54 > 0.0f)
        {
            if ((int)(int)(pair->mState10 >> 0x2A) & 3)
                UnlinkObjects1CB4E0(pair);
            AddClosePair1C8020((int)list, pair);
            func_001C8B90(pair, 1, 2);
            return;
        }
        left = -pair->mGap54;
    }
    else
    {
        left = pair->mLeft50;
    }
    if (((int)(pair->mState10 >> 0x2A) & 3) == 0)
        LinkObjects1CB428(pair);
    f32 *extra = pair->Extra();
    if (extra != 0)
        left += extra[1];
    QueuePair1C9F90((char *)pair, left);
}

// Updates a pair that is already close: it stays, or goes back to the queues when there is room between the two.
extern "C" void RecheckPair1CA068(void *list, void *item)
{
    UnkPair1CAFD0 *pair = (UnkPair1CAFD0 *)item;
    UpdatePairBounded1CF698__FPvT0(pair);
    if (((int)(pair->mState10 >> 0x2C) & 3) == 0)
    {
        if ((int)(int)(pair->mState10 >> 0x2E) & 3)
            pair->Slot6(list);
        return;
    }
    f32 left;
    if (!((int)(int)(pair->mState10 >> 0x2E) & 3))
    {
        if (pair->mGap54 > 0.0f)
        {
            pair->Unlink();
            return;
        }
        left = -pair->mGap54;
    }
    else
    {
        left = pair->mLeft50;
    }
    pair->Link();
    f32 *extra = pair->Extra();
    if (extra != 0)
        left += extra[1];
    RemoveQueuedPair1C9B90(list, pair);
    QueuePair1C9F90((char *)pair, left);
}

extern "C" char D_002A98F8[]; // vtable of IVP_Mindist_Base
extern "C" char D_002A9930[]; // vtable of IVP_Synapse

struct UnkSynapse1CABD8
{
    int pad00;
    void *mVt04;
    char pad08[0x14];
};

struct UnkMindist1CABD8
{
    int mField00;
    void *mVt04;
    int mField08;
    int mField0C;
    union
    {
        struct
        {
            int mField10;
            u8 mField14;
        } s;
        struct
        {
            u64 mLow : 40;
            u64 mBits40 : 2;
            u64 mBits42 : 2;
            u64 mBits44 : 2;
            u64 mBits46 : 2;
            u64 mBits48 : 2;
            u64 mBits50 : 4;
            u64 mBits54 : 8;
            u64 mBits62 : 2;
        } b;
    } mAt10;
    UnkSynapse1CABD8 mSynapses18[2];
    char pad50[0xC];
    int mField5C;
};

// Starts the base part of an IVP_Mindist with its two synapses.
extern "C" void *InitMindistBase1CABD8(UnkMindist1CABD8 *arg0, int arg1)
{
    arg0->mField08 = arg1;
    arg0->mAt10.s.mField10 = -1;
    arg0->mField0C = -1;
    arg0->mVt04 = D_002A98F8;
    UnkSynapse1CABD8 *synapse = arg0->mSynapses18;
    for (int i = 1; i != -1; i--)
    {
        synapse->mVt04 = D_002A9930;
        synapse++;
    }
    arg0->mAt10.s.mField14 = 0;
    arg0->mAt10.b.mBits40 = 0;
    arg0->mAt10.b.mBits46 = 0;
    arg0->mAt10.b.mBits42 = 0;
    arg0->mAt10.b.mBits50 = 0;
    arg0->mAt10.b.mBits44 = 0;
    arg0->mAt10.b.mBits54 = 63;
    arg0->mAt10.b.mBits48 = 0;
    arg0->mField00 = 0xFFFF;
    arg0->mField5C = 0;
    return arg0;
}

#include "common/vu0.h"

void func_001C8020(int, void *); // 0x001C8020
void func_001C8140(int, void *); // 0x001C8140
void func_001C9F90(char *, f32); // 0x001C9F90
void func_001CB428(void *); // 0x001CB428
void func_001CB4E0(void *, f32); // 0x001CB4E0
void func_001CF4C0(void *); // 0x001CF4C0
void func_001D13E8(void *, void *); // 0x001D13E8
int func_0020AD18(void *, void *, f32); // 0x0020AD18
void func_0020B298(void *, int); // 0x0020B298

struct UnkTime1C93E8 { f32 a, b; };

static inline void PosAtTime1C93E8(VuVec *out, char *c, UnkTime1C93E8 t)
{
    VuAddScaled(out, c + 0xC0, c + 0xD0, (t.a - *(f32 *)(c + 0x74)) + t.b - *(f32 *)(c + 0x78));
}

static inline f32 ShiftAtTime1C93E8(f32 *r, UnkTime1C93E8 t)
{
    f32 dt = (t.a - r[0]) + t.b - r[1];
    return dt * (r[2] - r[3]) + (r[4] - r[5]);
}

static inline void AdvanceAt1C93E8(char *s, UnkTime1C93E8 t, f32 add)
{
    char *p = *(char **)(s + 0x10);
    f32 *r = (f32 *)(p + 0x44);
    func_0020B298(p + 0x64, *(int *)s);
    f32 dt = (t.a - r[0]) + t.b - r[1];
    *(int *)s = func_0020AD18(p + 0x64, s, r[4] + r[2] * dt + add);
}

#ifdef NON_MATCHING
// 0x001C93E8: 186 aligned diffs (312/311 insns): mindist update / event dispatch (1248 B).
// Uses PosAtTime1C93E8, ShiftAtTime1C93E8, AdvanceAt1C93E8 with UnkTime1C93E8 by value;
// remaining diffs: stack layout (-0xE0 vs -0xD0), $f22 for v1, and signed s16 mask at 0x16.
void func_001C93E8(char *arg0, f32 fparg0, f32 fparg1)
{
    f32 d = fparg1;
    u64 flags = *(u64 *)(arg0 + 0x10);
    if (((flags >> 0x32) & 0xF) == 4)
    {
        VuVec tmp;
        func_001D13E8(arg0, &tmp);
        return;
    }
    u32 idx = (u32)(flags >> 0x28) & 3;
    u32 otherIdx = idx ^ 1;
    char *s0 = (char *)((idx * 0x1C + 0x18) + (int)arg0);
    char *s1 = (char *)((otherIdx * 0x1C + 0x18) + (int)arg0);
    char *p0 = *(char **)(s0 + 0x10);
    char *p1 = *(char **)(s1 + 0x10);
    f32 *r0 = (f32 *)(p0 + 0x44);
    f32 *r1 = (f32 *)(p1 + 0x44);
    char *c0 = *(char **)(p0 + 0x9C);
    char *c1 = *(char **)(p1 + 0x9C);
    UnkTime1C93E8 t = *(UnkTime1C93E8 *)(*(char **)(p0 + 0x14) + 0x104);
    VuVec pos0, pos1, diff;
    PosAtTime1C93E8(&pos0, c0, t);
    PosAtTime1C93E8(&pos1, c1, t);
    diff.x = pos0.x - pos1.x;
    diff.y = pos0.y - pos1.y;
    diff.z = pos0.z - pos1.z;
    f32 v0 = *(f32 *)(c0 + 0x150) + *(f32 *)(c0 + 0x158) + 1e-10f;
    f32 v1 = *(f32 *)(c1 + 0x150) + *(f32 *)(c1 + 0x158) + 1e-10f;
    f32 vsum = v0 + v1;
    if ((*(s16 *)(arg0 + 0x16) & 3) == 0)
    {
        f32 *n = (f32 *)(arg0 + 0x60);
        d = diff.x * n[0] + diff.y * n[1] + diff.z * n[2];
        f32 shift = ShiftAtTime1C93E8(r0, t) + ShiftAtTime1C93E8(r1, t);
        f32 gap = (*(f32 *)(arg0 + 0x54) - (shift - *(f32 *)(arg0 + 0x5C))) - (*(f32 *)(arg0 + 0x58) - d) + fparg0;
        if (vsum * *(f32 *)(*(char **)(p0 + 0x14) + 0xAC) * 6.0f < gap)
        {
            *(f32 *)(arg0 + 0x58) = d;
            f32 inv = gap / vsum;
            *(f32 *)(arg0 + 0x5C) = shift;
            *(f32 *)(arg0 + 0x54) = gap - fparg0;
            AdvanceAt1C93E8(s0, t, inv * v0);
            AdvanceAt1C93E8(s1, t, inv * v1);
            return;
        }
    }
    int env = *(int *)(*(char **)(p0 + 0x14) + 0x10);
    RemoveBothEvents1CB310((void *)env, (UnkObj1CB310 *)arg0);
    if (((*(u64 *)(arg0 + 0x10) >> 0x2C) & 3) != 1)
    {
        func_001C8140(env, arg0);
        return;
    }
    func_001CF4C0(arg0);
    flags = *(u64 *)(arg0 + 0x10);
    f32 nextD;
    if (!((flags >> 0x2E) & 3))
    {
        f32 dist = *(f32 *)(arg0 + 0x54);
        if (dist > 0.0f)
        {
            if ((flags >> 0x2A) & 3)
                func_001CB4E0(arg0, dist);
            func_001C8020(env, arg0);
            func_001C8B90(arg0, 1, 2);
            return;
        }
        nextD = -dist;
    }
    else
    {
        nextD = *(f32 *)(arg0 + 0x50);
    }
    if (!((*(u64 *)(arg0 + 0x10) >> 0x2A) & 3))
        func_001CB428(arg0);
    void *ext = *(void **)(*(char **)(arg0 + 0x28) + 0x1C);
    if (ext != 0 || (ext = *(void **)(*(char **)(arg0 + 0x44) + 0x1C)) != 0)
        nextD += *(f32 *)((char *)ext + 4);
    func_001C9F90(arg0, nextD);
}

extern "C" void *ActionMalloc20A060__Fi(int);
extern "C" f32 func_002102D0(void *, void *, void *, f32, f32);
extern "C" void func_002106D8__FP14UnkArg2106D8_0P14UnkArg2106D8_1(void *, void *);
extern "C" void func_002109F0__FPcT0f(void *, void *, f32);
extern "C" void func_001C9B90__FPvT0(void *, void *);
extern "C" void func_001FC4A0__FP12UnkObj1FC4A0Pi(void *, void *, int, int);
extern "C" int func_0020AD18__Fif(void *, void *, f32);
extern "C" void (*data_002BC9F0[4][4])(void *, void *, void *);
extern "C" int data_0027B85C;
extern "C" f32 sqrtf(f32);

extern "C" void func_001C82E0(char *arg0, char *arg1)
{
    char *node = *(char **)(arg1 + 0x94);
    if (node == 0)
        return;

    struct { u16 cap, count; char **data; char *inl[0x80]; } hits;
    hits.cap = 0x80; hits.count = 0; hits.data = hits.inl;

    char *core = *(char **)(arg1 + 0x9C);
    char *mgr = *(char **)(arg0 + 4);
    func_002106D8__FP14UnkArg2106D8_0P14UnkArg2106D8_1(*(void **)(mgr + 0x14), node);
    *(int *)(mgr + 0x7C) += 1;
    f32 *dst = (f32 *)(node + 0x10);
    f32 *src = (f32 *)(core + 0x130);
    dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3];

    if (*(int *)arg0 != 0)
    {
        f32 r = *(f32 *)(core + 4);
        func_002102D0(*(void **)(mgr + 0x14), node, 0, r, r);
        func_002109F0__FPcT0f(node, arg1 + 0x44, 1e-10f);
        if (hits.data != hits.inl && hits.data)
            ActionFree20A0E8(hits.data);
        return;
    }

    char *filtObj = *(char **)(mgr + 0x1C);
    char *fvt = *(char **)(filtObj + 0x30);
    f32 (*getRad)(void *, void *) = *(f32 (**)(void *, void *))(fvt + 0x14);
    f32 rad = getRad(filtObj + *(s16 *)(fvt + 0x10), arg1) + *(f32 *)(core + 4);
    char **hook = *(char ***)(mgr + 0x2C);
    if (hook && (*(u8 *)(arg1 + 0x78) & 7))
    {
        *(int *)arg0 = 1;
        char *hvt = *hook;
        void (*cb)(void *, void *, void *, f32) = *(void (**)(void *, void *, void *, f32))(hvt + 0xC);
        cb((char *)hook + *(s16 *)(hvt + 8), arg1, dst, rad);
        *(int *)arg0 = 0;
    }
    f32 dist = func_002102D0(*(void **)(mgr + 0x14), node, &hits, rad, rad);
    func_002109F0__FPcT0f(node, arg1 + 0x44, dist - *(f32 *)(core + 4));

    struct Vec1C82E0 { u16 cap, count; char **data; };
    Vec1C82E0 *existing = (Vec1C82E0 *)(node + 0x28);
    char **collFilter = *(char ***)(mgr + 0x18);

    int cap = 0x400;
    int need = (existing->count + hits.count + 1) * 4;
    while (cap > 1 && need < cap)
        cap >>= 1;
    s16 inlHash[0x400];
    s16 *hash;
    int mask, heapHash = 0;
    if ((int)existing->count >= cap)
    {
        int hcap = cap;
        while (existing->count * 2 >= hcap)
            hcap *= 2;
        mask = hcap - 1;
        hash = (s16 *)ActionMalloc20A060__Fi(hcap * 2);
        heapHash = 1;
    }
    else
    {
        hash = inlHash;
        mask = cap - 1;
    }
    for (int i = mask >> 1; i >= 0; i--)
        ((int *)hash)[i] = -1;

    for (int i = (int)existing->count - 1; i >= 0; i--)
    {
        char *p = existing->data[i];
        char *vt = *(char **)(p + 4);
        int key[2];
        void (*gk)(void *, int *) = *(void (**)(void *, int *))(vt + 0x14);
        gk(p + *(s16 *)(vt + 0x10), key);
        int h = key[0] ^ key[1] ^ (int)arg1;
        int idx = (h + (h >> 8) * 0x3FF) & mask;
        while (hash[idx] != -1)
            idx = (idx + 1) & mask;
        hash[idx] = (s16)i;
    }

    struct { u16 cap, count; char **data; char *inl[0x80]; } added;
    added.cap = 0x80; added.count = 0; added.data = added.inl;
    int kept = 0;
    for (int i = (int)hits.count - 1; i >= 0; i--)
    {
        char *other = *(char **)(hits.data[i] + 0x24);
        if (!((*(u8 *)(arg1 + 0x78) & 7) || (*(u8 *)(other + 0x78) & 7)))
            continue;
        if (*(int *)(arg1 + 0xA0) == *(int *)(other + 0xA0))
            continue;
        char *cvt = *collFilter;
        int (*check)(void *, void *, void *) = *(int (**)(void *, void *, void *))(cvt + 0xC);
        if (!check((char *)collFilter + *(s16 *)(cvt + 8), arg1, other))
            continue;
        int h = (int)other + ((int)other >> 8) * 0x3FF;
        char *found = 0;
        for (;;)
        {
            int idx = h & mask;
            s16 slot = hash[idx];
            if (slot == -1)
                break;
            char *p = existing->data[slot];
            char *vt = *(char **)(p + 4);
            int key[2];
            void (*gk)(void *, int *) = *(void (**)(void *, int *))(vt + 0x14);
            gk(p + *(s16 *)(vt + 0x10), key);
            if (key[0] == (int)other || key[1] == (int)other)
            {
                if (kept < slot)
                {
                    char *sw = existing->data[kept];
                    char *svt = *(char **)(sw + 4);
                    int skey[2];
                    void (*sg)(void *, int *) = *(void (**)(void *, int *))(svt + 0x14);
                    sg(sw + *(s16 *)(svt + 0x10), skey);
                    int sh = skey[0] ^ skey[1] ^ (int)arg1;
                    int sidx = sh + (sh >> 8) * 0x3FF;
                    while (hash[sidx & mask] != kept)
                        sidx = (sidx & mask) + 1;
                    hash[sidx & mask] = slot;
                    hash[idx] = (s16)kept;
                    existing->data[kept] = p;
                    existing->data[slot] = sw;
                    if (*(int *)(sw + 0xC) == kept) *(int *)(sw + 0xC) = slot;
                    else *(int *)(sw + 0x10) = slot;
                    if (*(int *)(p + 0xC) == slot) *(int *)(p + 0xC) = kept;
                    else *(int *)(p + 0x10) = kept;
                }
                found = p;
                kept++;
                break;
            }
            h = idx + 1;
        }
        if (!found)
        {
            if (added.count >= added.cap)
                GrowPtrVec20D0B0(&added);
            added.data[added.count++] = other;
        }
    }

    for (int i = (int)existing->count - 1; i >= kept; i--)
    {
        char *p = existing->data[i];
        if (p)
        {
            char *vt = *(char **)(p + 4);
            void (*dtor)(void *, int) = *(void (**)(void *, int))(vt + 0x2C);
            dtor(p + *(s16 *)(vt + 0x28), 3);
        }
    }
    for (int i = (int)added.count - 1; i >= 0; i--)
    {
        char *other = added.data[i];
        for (int j = (int)*(u16 *)(mgr + 0x13A) - 1; j >= 0; j--)
        {
            char **lst = *(char ***)(*(char **)(mgr + 0x13C) + j * 4);
            char *vt = *lst;
            int (*cb)(void *, void *, void *) = *(int (**)(void *, void *, void *))(vt + 0x34);
            if (cb((char *)lst + *(s16 *)(vt + 0x30), arg1, other))
                break;
        }
    }
    if (added.data != added.inl && added.data)
        ActionFree20A0E8(added.data);
    if (heapHash && hash)
        ActionFree20A0E8(hash);
    if (hits.data != hits.inl && hits.data)
        ActionFree20A0E8(hits.data);
}

static inline void AdvanceTime1C8B90(f32 *t, f32 whole, f32 part, f32 add)
{
    part += add;
    while (part > 1.0f)
    {
        part -= 1.0f;
        whole += 1.0f;
    }
    t[0] = whole;
    t[1] = part;
}

extern "C" void func_001C8B90(void *arg0v, int arg1, int arg2)
{
    char *arg0 = (char *)arg0v;
    int slot = *(int *)arg0;
    char *env = *(char **)(*(char **)(arg0 + 0x28) + 0x14);
    int side = (int)(*(u64 *)(arg0 + 0x10) >> 0x28) & 3;
    char *c0 = *(char **)(*(char **)(arg0 + side * 0x1C + 0x28) + 0x9C);
    char *c1 = *(char **)(*(char **)(arg0 + (side ^ 1) * 0x1C + 0x28) + 0x9C);
    f32 rotSum = *(f32 *)(c0 + 0x158) + *(f32 *)(c1 + 0x158);
    f32 speedSum = rotSum + *(f32 *)(c0 + 0x150) + *(f32 *)(c1 + 0x150);

    if (slot != 0xFFFF)
    {
        func_001FC4A0__FP12UnkObj1FC4A0Pi(*(void **)(env + 4), arg0, slot, 0x1C);
        *(int *)arg0 = 0xFFFF;
    }
    u64 flags = *(u64 *)(arg0 + 0x10);
    int gapIdx = (int)(flags >> 0x36) & 0xFF;
    f32 dist = *(f32 *)(arg0 + 0x54);
    f32 gap = *(f32 *)(data_0027B728 + 8 + gapIdx * 4);
    if (gap + *(f32 *)(env + 0xAC) * speedSum * 2.1f < dist)
    {
        if (arg1 != 0)
        {
            func_001C9B90__FPvT0(*(void **)(env + 0x10), arg0);
            func_001CB360(arg0, dist - gap);
        }
        return;
    }

    f32 *n = (f32 *)(arg0 + 0x60);
    f32 *v0 = (f32 *)(c0 + 0xB0);
    f32 *v1 = (f32 *)(c1 + 0xB0);
    f32 rel = (v1[0] * n[0] + v1[1] * n[1] + v1[2] * n[2]) -
              (v0[0] * n[0] + v0[1] * n[1] + v0[2] * n[2]);
    f32 *a0 = (f32 *)(c0 + 0x140);
    f32 *a1 = (f32 *)(c1 + 0x140);
    f32 d0 = n[0] * a0[0] + n[1] * a0[1] + n[2] * a0[2];
    f32 d1 = n[0] * a1[0] + n[1] * a1[1] + n[2] * a1[2];
    f32 maxSpd = sqrtf(1.001f - d0 * d0) * *(f32 *)(c0 + 0x158) +
                 sqrtf(1.001f - d1 * d1) * *(f32 *)(c1 + 0x158) + rel;
    f32 tNow[2], tEnd[2];
    *(u64 *)tNow = *(u64 *)(env + 0x104);
    *(u64 *)tEnd = *(u64 *)(env + 0x10C);
    f32 minSpd = *(f32 *)(data_0027B728 + 0x114);
    if (maxSpd < minSpd && maxSpd < 1e-10f)
        return;
    if (gap + ((tEnd[0] - tNow[0]) + (tEnd[1] - tNow[1])) * maxSpd <= dist)
        return;
    if (((int)(flags >> 0x2C) & 3) == 1)
        return;

    if (flags & (0xFF00ULL << 0x2E))
    {
        data_0027B85C++;
        if (data_0027B85C >= 3)
        {
            *(u64 *)(arg0 + 0x10) = (flags & ~(0xFFULL << 0x36)) | ((u64)((gapIdx - 1) & 0xFF) << 0x36);
            data_0027B85C = 0;
        }
    }

    struct { f32 sp10, sp14, sp18, sp1C; void *p; void *e; f32 t0[2]; f32 t1[2]; int hit; f32 tf[2]; } st;
    st.sp10 = rotSum; st.sp1C = speedSum; st.p = arg0; st.e = env;
    *(u64 *)st.t0 = *(u64 *)tNow;
    *(u64 *)st.t1 = *(u64 *)tEnd;
    st.hit = 0;
    int s = (int)(*(u64 *)(arg0 + 0x10) >> 0x28) & 3;
    char *sideA = arg0 + s * 0x1C;
    char *sideB = arg0 + (s ^ 1) * 0x1C;
    data_002BC9F0[*(s16 *)(sideA + 0x32)][*(s16 *)(sideB + 0x32)](&st.sp10, sideB, sideA);
    if (st.hit == 0)
        return;

    if ((st.tf[0] - tNow[0]) + (st.tf[1] - tNow[1]) < 0.000001f)
    {
        if (arg2 == 0)
        {
            st.tf[0] = tNow[0];
            st.tf[1] = tNow[1];
        }
        else
        {
            f32 drem = dist - *(f32 *)data_0027B728;
            f32 stepMul = *(f32 *)(data_0027B728 + 0x130) * *(f32 *)(env + 0xAC);
            if (arg2 == 2 || (st.hit & 0xF))
            {
                if (drem >= 0.000001f)
                {
                    AdvanceTime1C8B90(st.tf, tNow[0], tNow[1], drem / speedSum);
                    AdvanceTime1C8B90(st.tf, st.tf[0], st.tf[1], stepMul * 0.0001f);
                }
                else
                    AdvanceTime1C8B90(st.tf, tNow[0], tNow[1], stepMul * 0.001f);
            }
            else
            {
                if (drem >= 0.000001f)
                {
                    AdvanceTime1C8B90(st.tf, tNow[0], tNow[1], drem * 0.1f / speedSum);
                    AdvanceTime1C8B90(st.tf, st.tf[0], st.tf[1], stepMul * 1e-7f);
                }
                else
                    AdvanceTime1C8B90(st.tf, tNow[0], tNow[1], stepMul * 0.00001f);
            }
            if ((st.tf[0] - tEnd[0]) + (st.tf[1] - tEnd[1]) >= 0.0f)
                return;
        }
    }
    char *q = *(char **)(env + 4);
    *(int *)arg0 = func_0020AD18__Fif(q + 8, arg0, (st.tf[0] - *(f32 *)(q + 0x14)) + (st.tf[1] - *(f32 *)(q + 0x18)));
    *(u8 *)(arg0 + 0x14) = (u8)st.hit;
}
#endif
