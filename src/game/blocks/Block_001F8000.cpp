#include "common/types.h"

#include "common/libc.h"

#include "game/Controllers.h"

extern "C" void QueueCoreToWake1F7B18(void *);         // 0x001F7B18
extern "C" void func_001FA198(void *, void *); // 0x001FA198
extern "C" void PushBack1FA248(void *, void *); // 0x001FA248

struct UnkIVP1F9FC8
{
    char pad00[0xC];
    void *mField0C; // 0x0C
};

extern "C" void QueueOwnerToWake1F9FC8(void *, UnkIVP1F9FC8 *arg1)
{
    QueueCoreToWake1F7B18(arg1->mField0C);
}

extern char data_002ABFC8[];

struct UnkNode1FA370
{
    char pad00[0x04];
    UnkNode1FA370 *mPrev04;
    UnkNode1FA370 *mNext08;
};

struct UnkVec20D0B0
{
    unsigned short mCap; // 0x00
    unsigned short mCount; // 0x02
    int *mData; // 0x04
};

void GrowPtrVec20D0B0(void *); // 0x0020D0B0

struct UnkObj1F9E80
{
    char pad00[0xC];
    UnkVec20D0B0 mVecC; // 0x0C
};

struct UnkObj1FA248
{
    char pad00[0x160];
    UnkVec20D0B0 mVec160; // 0x160
    char pad168[0x4];
    int mField16C; // 0x16C
};

struct UnkArr1FA2C8
{
    char pad00[0x4];
    int *mData; // 0x04
};

struct UnkObj1FA2C8
{
    char pad00[0x1C];
    UnkArr1FA2C8 mArr1C; // 0x1C
};

struct UnkNode1FA390
{
    unsigned char mKind00; // 0x00
    char pad01[3];
    UnkNode1FA390 *mPrev04; // 0x04
    UnkNode1FA390 *mNext08; // 0x08
};

struct UnkObj1FA390
{
    char pad00[0x14];
    UnkNode1FA390 *mHead14; // 0x14
    char pad18[0x18C];
    UnkNode1FA390 *mHead1A4; // 0x1A4
};

struct UnkPtrVec1F99A8
{
    unsigned short mCap; // 0x00
    unsigned short mCount; // 0x02
    int **mData; // 0x04
};

struct UnkObj1F99A8
{
    char pad00[0x1C];
    UnkPtrVec1F99A8 mVec1C; // 0x1C
};

void Mat3Invert205D80(void *, f32); // 0x00205D80

struct UnkObj1FB3A0
{
    char pad00[0xE0];
    f32 mFieldE0; // 0xE0
    f32 mFieldE4; // 0xE4
    f32 mFieldE8; // 0xE8
    char padEC[0x4];
    f32 mFieldF0; // 0xF0
    char padF4[0x4];
    f32 mFieldF8; // 0xF8
    char padFC[0x4];
    f32 mField100; // 0x100
    f32 mField104; // 0x104
};

void ResetRestTimes1D9AD8(void *); // 0x001D9AD8

void WakeUnit1FA430(int, int); // 0x001FA430
struct UnkObj1F9E80;

void ResetUnitRestTimes1FA538(UnkObj1F9E80 *); // 0x001FA538

struct UnkSub1FA0D0_10
{
    char pad_00[0xC];
    int mField0C;
};

struct UnkSub1FA0D0_A0
{
    u8 mField00;
    char pad_01[0xF];
    UnkSub1FA0D0_10 **mSub10;
};

struct UnkSub1FA0D0_4
{
    char pad_00[0x16C];
    UnkSub1FA0D0_A0 *mSub16C;
};

struct UnkSub1FA0D0_V
{
    char pad_00[0x2];
    u16 mCount02;
    UnkSub1FA0D0_4 **mArr04;
};

struct UnkObj1FA0D0
{
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual UnkSub1FA0D0_V *GetVec() = 0;
};

void UnlinkUnit1FA3F0(int, int);

void ActionFree20A0E8(void *); // 0x0020A0E8
void __builtin_delete(void *);

struct IntVec1F9C60
{
    s16 mCap00;
    s16 mCount02;
    void **mElems04;

    int len() { return (u16)mCount02; }
    void *at(int i) { return mElems04[i]; }
    void release(void **inlineBuf)
    {
        if (mElems04 != inlineBuf)
        {
            if (mElems04 != 0)
                ActionFree20A0E8(mElems04);
            mElems04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};

struct Elem1F9C60
{
    int mField00;
    IntVec1F9C60 mVec04;
};

// Functions of 0x001F8000..0x001FBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

u8 func_001F9860(u8 *arg0)
{
    return *arg0;
}

void func_001F9868(s8 *arg0, s8 arg1)
{
    *arg0 = arg1;
}

void Nop1F98B0()
{

}

int ContainsElemValue1F99A8(UnkObj1F99A8 *arg0, int arg1)
{
    UnkPtrVec1F99A8 *v = &arg0->mVec1C;
    int i = v->mCount - 1;
    while (i >= 0)
    {
        if (*v->mData[i] == arg1)
            return 1;
        i--;
    }
    return 0;
}

void func_001F9C60(char *arg0)
{
    for (int i = ((IntVec1F9C60 *)(arg0 + 0x1C))->len() - 1; i >= 0; i--)
    {
        Elem1F9C60 *elem = (Elem1F9C60 *)((IntVec1F9C60 *)(arg0 + 0x1C))->at(i);
        if (elem != 0)
        {
            IntVec1F9C60 *ev = &elem->mVec04;
            if (ev->mElems04 != (void **)((char *)elem + 0xC))
            {
                if (ev->mElems04 != 0)
                    ActionFree20A0E8(ev->mElems04);
                ev->mElems04 = 0;
                ev->mCap00 = 0;
            }
            ev->mCount02 = 0;
            __builtin_delete(elem);
        }
    }
    IntVec1F9C60 *v2 = (IntVec1F9C60 *)(arg0 + 0x1C);
    if (v2->mElems04 != (void **)(arg0 + 0x24))
    {
        if (v2->mElems04 != 0)
            ActionFree20A0E8(v2->mElems04);
        v2->mElems04 = 0;
        v2->mCap00 = 0;
    }
    v2->mCount02 = 0;
}

void PushBack1F9E80(UnkObj1F9E80 *, int); // 0x001F9E80
void func_001F9D48(int arg0, char *arg1)
{
    char *v1 = 0;
    for (int i = 0; i < ((IntVec1F9C60 *)(arg1 + 0xC))->len(); i++)
    {
        char *item = (char *)((IntVec1F9C60 *)(arg1 + 0xC))->at(i);
        PushBack1F9E80((UnkObj1F9E80 *)arg0, (int)item);
        *(int *)(item + 0x16C) = arg0;
        v1 = *(char **)(item + 0xC);
    }
    UnlinkUnit1FA3F0(*(int *)(v1 + 8), (int)arg1);
}

void PushBack1F9E80(UnkObj1F9E80 *arg0, int arg1)
{
    UnkVec20D0B0 *v = &arg0->mVecC;
    if (v->mCount >= v->mCap)
    {
        GrowPtrVec20D0B0(v);
    }
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

int ContainsElem1F9F80(UnkObj1F9E80 *arg0, int arg1)
{
    UnkVec20D0B0 *v = &arg0->mVecC;
    int i = v->mCount - 1;
    while (i >= 0)
    {
        if (v->mData[i] == arg1)
            return 1;
        i--;
    }
    return 0;
}

void WakeFirstCoreUnit1FA0D0(int unused, UnkObj1FA0D0 *arg1)
{
    UnkSub1FA0D0_V *v = arg1->GetVec();
    int n = v->mCount02;
    if (n > 0)
    {
        UnkSub1FA0D0_A0 *a0 = v->mArr04[0]->mSub16C;
        if (a0->mField00 >= 8)
        {
            WakeUnit1FA430((int)a0, (*a0->mSub10)->mField0C);
        }
        else
        {
            ResetUnitRestTimes1FA538((UnkObj1F9E80 *)a0);
        }
    }
}

void AddControllerToCore1FA148(IVP_Controller *controller, void *core)
{
    PushBack1FA248(core, controller);
}

void RemoveControllerFromCore1FA170(IVP_Controller *controller, void *core)
{
    func_001FA198(core, controller);
}

void AddObjectToKey1F89E8(int, void *, int); // 0x001F89E8

void PushBack1FA248(UnkObj1FA248 *arg0, int arg1)
{
    UnkVec20D0B0 *v = &arg0->mVec160;
    if (v->mCount >= v->mCap)
    {
        GrowPtrVec20D0B0(v);
    }
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
    AddObjectToKey1F89E8(arg0->mField16C, arg0, arg1);
}

void SwapElems1FA2C8(UnkObj1FA2C8 *arg0, int arg1, int arg2)
{
    UnkArr1FA2C8 *s = &arg0->mArr1C;
    int *p = s->mData;
    int a = p[arg2];
    int b = p[arg1];
    p[arg1] = a;
    s->mData[arg2] = b;
}

void ListPushFront1FA370(void *self, UnkNode1FA370 *n, UnkNode1FA370 **head)
{
    UnkNode1FA370 *h = *head;
    n->mNext08 = h;
    if (h != 0)
        h->mPrev04 = n;
    n->mPrev04 = 0;
    *head = n;
}

void PushNodeByKind1FA390(UnkObj1FA390 *arg0, UnkNode1FA390 *arg1)
{
    int k = arg1->mKind00;
    UnkNode1FA390 **slot = (k < 8) ? &arg0->mHead14 : &arg0->mHead1A4;
    UnkNode1FA390 *h = *slot;
    arg1->mNext08 = h;
    if (h != 0)
    {
        h->mPrev04 = arg1;
    }
    arg1->mPrev04 = 0;
    *slot = arg1;
}

void ListUnlink1FA3C8(void *self, UnkNode1FA370 *n, UnkNode1FA370 **head)
{
    UnkNode1FA370 *prev = n->mPrev04;
    UnkNode1FA370 *next = n->mNext08;
    if (prev != 0)
        prev->mNext08 = next;
    else
        *head = next;
    if (next != 0)
        next->mPrev04 = prev;
}

void ResetUnitRestTimes1FA538(UnkObj1F9E80 *arg0)
{
    int new_var;
    int vec = (int)arg0 + 0xC;
    new_var = *(unsigned short *)(vec + 2) - 1;
    for (int i = new_var; i >= 0; i--)
    {
        new_var = vec;
        ResetRestTimes1D9AD8((void *)*(int *)(*(int *)(new_var + 4) + i * 4));
    }
}

void InitStaticVec1F97E0(int, int); // 0x001F97E0

void func_001FA918()
{
    InitStaticVec1F97E0(1, 0xFFFF);
}

void func_001FA938()
{
    InitStaticVec1F97E0(0, 0xFFFF);
}

void func_001FB3A0(UnkObj1FB3A0 *arg0)
{
    arg0->mFieldF0 = arg0->mFieldE4;
    arg0->mField100 = arg0->mFieldE8;
    arg0->mField104 = arg0->mFieldF8;
    Mat3Invert205D80(&arg0->mFieldE0, 1e-10f);
}

int func_001FBB68(int arg0)
{
    return arg0;
}

void **InitZeroed1FE7F0(void **self)
{
    *self = data_002ABFC8;
    memset((char *)self + 4, 0, 0xA0);
    return self;
}

struct UnkSub1F9FE8
{
    int mFlags00; // 0x00
    char pad04[0x0C];
    struct {
        char pad00[0x0C];
        int mField0C;
    } **mSub10; // 0x10
};

struct UnkVtbl1F9FE8
{
    char pad00[0x18];
    short mOff18; // 0x18
    short pad1A;
    UnkVec20D0B0 *(*mGetVec1C)(void *); // 0x1C
};

void func_001F9FE8(UnkVtbl1F9FE8 **arg0, int arg1)
{
    UnkVtbl1F9FE8 *vt = *arg0;
    UnkVec20D0B0 *vec = vt->mGetVec1C((char *)arg0 + vt->mOff18);
    UnkSub1F9FE8 *last = 0;
    for (int i = vec->mCount - 1; i >= 0; i--)
    {
        UnkObj1FA248 *item = (UnkObj1FA248 *)vec->mData[i];
        func_001FA198(item, arg0);
        last = (UnkSub1F9FE8 *)item->mField16C;
    }
    if (last != 0)
    {
        last->mFlags00 = (last->mFlags00 & ~0x300) | 0x100;
        if (arg1 == 0)
        {
            if ((u8)last->mFlags00 >= 8)
            {
                WakeUnit1FA430((int)last, (*last->mSub10)->mField0C);
            }
            else
            {
                ResetUnitRestTimes1FA538((UnkObj1F9E80 *)last);
            }
        }
    }
}

extern "C" void func_001F9260(void *, void *, int);

struct UnkNode1F9700
{
    char pad00[0x08];
    UnkNode1F9700 *mNext08; // 0x08
};

struct UnkArg1F9700_1
{
    char pad00[0xAC];
    f32 mFieldAC; // 0xAC
    f32 mFieldB0; // 0xB0
};

struct UnkObj1F9700
{
    char pad00[0x14];
    UnkNode1F9700 *mHead14; // 0x14
};

struct UnkSp1F9700
{
    f32 f0;
    f32 f4;
    UnkArg1F9700_1 *p8;
};

void func_001F9700(UnkObj1F9700 *arg0, UnkArg1F9700_1 *arg1, int arg2)
{
    UnkSp1F9700 sp;
    sp.p8 = arg1;
    sp.f0 = arg1->mFieldAC;
    sp.f4 = arg1->mFieldB0;
    UnkNode1F9700 *a = arg0->mHead14;
    if (a)
    {
        UnkNode1F9700 *b = a->mNext08;
        if (b)
        {
            UnkNode1F9700 *c = b->mNext08;
            if (c)
            {
                UnkNode1F9700 *d = c->mNext08;
                while (d)
                {
                    func_001F9260(a, &sp, arg2);
                    a = b;
                    b = c;
                    c = d;
                    d = c->mNext08;
                }
                func_001F9260(c, &sp, arg2);
            }
            func_001F9260(b, &sp, arg2);
        }
        func_001F9260(a, &sp, arg2);
    }
}

void func_001F84D8(char *arg0, int arg1)
{
    for (int i = ((IntVec1F9C60 *)(arg0 + 0x1C))->len() - 1; i >= 0; i--)
    {
        Elem1F9C60 *elem = (Elem1F9C60 *)((IntVec1F9C60 *)(arg0 + 0x1C))->at(i);
        if (elem != 0)
        {
            IntVec1F9C60 *ev = &elem->mVec04;
            if (ev->mElems04 != (void **)((char *)elem + 0xC))
            {
                if (ev->mElems04 != 0)
                    ActionFree20A0E8(ev->mElems04);
                ev->mElems04 = 0;
                ev->mCap00 = 0;
            }
            ev->mCount02 = 0;
            __builtin_delete(elem);
        }
    }
    ((IntVec1F9C60 *)(arg0 + 0x1C))->release((void **)(arg0 + 0x24));
    ((IntVec1F9C60 *)(arg0 + 0x1C))->release((void **)(arg0 + 0x24));
    ((IntVec1F9C60 *)(arg0 + 0xC))->release((void **)(arg0 + 0x14));
    if (arg1 & 1)
        __builtin_delete(arg0);
}

extern "C" {
void AddKeyEntry1F9AA0(void *, int);
void PushObjectForKey1F99F0(void *, int, void *);
void SortControllers1F8D40(void *);
}

void func_001F8138(void *arg0Void, char *arg1)
{
    char *arg0 = (char *)arg0Void;
    for (int i = ((IntVec1F9C60 *)(arg0 + 0x1C))->len() - 1; i >= 0; i--)
    {
        Elem1F9C60 *el = (Elem1F9C60 *)((IntVec1F9C60 *)(arg0 + 0x1C))->at(i);
        if (el != 0)
        {
            el->mVec04.release((void **)((char *)el + 0xC));
            __builtin_delete(el);
        }
    }
    ((IntVec1F9C60 *)(arg0 + 0x1C))->release((void **)(arg0 + 0x24));
    char *v1 = 0;
    for (int i = 0; i < ((IntVec1F9C60 *)(arg1 + 0xC))->len(); i++)
    {
        char *s0 = (char *)((IntVec1F9C60 *)(arg1 + 0xC))->at(i);
        PushBack1F9E80((UnkObj1F9E80 *)arg0, (int)s0);
        *(void **)(s0 + 0x16C) = arg0;
        v1 = *(char **)(s0 + 0xC);
    }
    UnlinkUnit1FA3F0(*(int *)(v1 + 8), (int)arg1);
    for (int i = ((IntVec1F9C60 *)(arg0 + 0xC))->len() - 1; i >= 0; i--)
    {
        char *s2 = (char *)((IntVec1F9C60 *)(arg0 + 0xC))->at(i);
        for (int j = ((IntVec1F9C60 *)(s2 + 0x160))->len() - 1; j >= 0; j--)
        {
            int s0 = (int)((IntVec1F9C60 *)(s2 + 0x160))->at(j);
            if (ContainsElemValue1F99A8((UnkObj1F99A8 *)arg0, s0) == 0)
            {
                AddKeyEntry1F9AA0(arg0, s0);
            }
            PushObjectForKey1F99F0(arg0, s0, s2);
        }
    }
    SortControllers1F8D40(arg0);
}

void *__builtin_new(u32);
void GrowPtrVec20D0B0(void *);

// The elements of the table at 0x1C: a key and the vector of what is listed under it.
struct UnkVec1F9AA0
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    void Init(void **buf, int cap)
    {
        mData04 = buf;
        mCap00 = cap;
        mCount02 = 0;
    }
    int len() { return mCount02; }
    void *at(int i) { return mData04[i]; }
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
            mData04[i] = mData04[i + 1];
    }
    void removeAtShift(int i) // the same with the count changed last
    {
        while (i < mCount02 - 1)
        {
            mData04[i] = mData04[i + 1];
            i++;
        }
        mCount02--;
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

struct UnkElem1F9AA0
{
    int mKey00;
    UnkVec1F9AA0 mVec04;
    void *mInline0C[2];
};

static inline UnkElem1F9AA0 *NewElem1F9AA0(int key)
{
    UnkElem1F9AA0 *el = (UnkElem1F9AA0 *)__builtin_new(0x14);
    el->mVec04.Init(el->mInline0C, 2);
    el->mKey00 = key;
    return el;
}

// Adds an empty element with that key.
void AddKeyEntry1F9AA0(void *arg0, int arg1)
{
    ((UnkVec1F9AA0 *)((char *)arg0 + 0x1C))->push(NewElem1F9AA0(arg1));
}

void ResetRestTimes1D9AD8(void *);

void ResetAllRestTimes1FA648(int arg0)
{
    int new_var;
    int vec = (int)arg0 + 0xC;
    new_var = *(unsigned short *)(vec + 2) - 1;
    for (int i = new_var; i >= 0; i--)
    {
        new_var = vec;
        ResetRestTimes1D9AD8((void *)*(int *)(*(int *)(new_var + 4) + i * 4));
    }
}

struct UnkVec1F9EE8 { u16 mCap00; u16 mCount02; int *mData04; };
struct UnkObj1F9EE8
{
    char pad00[0x0C];
    UnkVec1F9EE8 mVec0C;
};

void RemoveElem1F9EE8(UnkObj1F9EE8 *arg0, int arg1)
{
    UnkVec1F9EE8 *v = &arg0->mVec0C;
    int i = v->mCount02 - 1;
    while (i >= 0 && v->mData04[i] != arg1)
        i--;
    int j = i;
    v->mCount02 = v->mCount02 - 1;
    for (; j < v->mCount02; j++)
        v->mData04[j] = v->mData04[j + 1];
}

void WakeOrResetUnit1F9870(UnkSub1FA0D0_A0 *arg0)
{
    if (arg0->mField00 >= 8)
    {
        WakeUnit1FA430((int)arg0, (*arg0->mSub10)->mField0C);
        return;
    }
    ResetUnitRestTimes1FA538((UnkObj1F9E80 *)arg0);
}

void func_001F98B8(char *arg0)
{
    for (int i = ((IntVec1F9C60 *)(arg0 + 0x0C))->len() - 1; i >= 0; i--)
    {
        char *s3 = (char *)((IntVec1F9C60 *)(arg0 + 0x0C))->at(i);
        for (int j = ((IntVec1F9C60 *)(s3 + 0x160))->len() - 1; j >= 0; j--)
        {
            int s0 = (int)((IntVec1F9C60 *)(s3 + 0x160))->at(j);
            if (ContainsElemValue1F99A8((UnkObj1F99A8 *)arg0, s0) == 0)
            {
                AddKeyEntry1F9AA0(arg0, s0);
            }
            PushObjectForKey1F99F0(arg0, s0, s3);
        }
    }
    SortControllers1F8D40(arg0);
}

extern "C" void *memset(void *, int, u32);
void AddCoreToConstraint1FADF0(void *, int, void *, void *, f32);

void func_001FB4A8(char *arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
{
    *(int *)(arg0 + 0) = arg3;
    *(int *)(arg0 + 4) = arg4;
    *(int *)(arg0 + 8) = arg5;
    memset(arg0 + 0xE0, 0, 0x30);
    memset(arg0 + 0x110, 0, 0x10);
    if (arg1 != 0)
    {
        AddCoreToConstraint1FADF0(arg0, arg1, arg0 + 0x10, arg0 + 0x80, 1.0f);
    }
    if (arg2 != 0)
    {
        AddCoreToConstraint1FADF0(arg0, arg2, arg0 + 0x40, arg0 + 0xB0, -1.0f);
    }
}

struct Pair1FA300 {
    f32 a;
    f32 b;
};

struct UnkP1FA300 {
    f32 a, b;
    inline UnkP1FA300(f32 x, f32 y) { a = x; b = y; }
};

void *func_001FA300(char *arg0, int arg1)
{
    *(int *)(arg0 + 0x14) = 0;
    *(int *)(arg0 + 0x1A4) = 0;
    *(int *)arg0 = arg1;
    *(UnkP1FA300 *)(arg0 + 4) = UnkP1FA300(9.0f, 0.72999954f);
    *(UnkP1FA300 *)(arg0 + 0xC) = UnkP1FA300(0.0f, 0.3f);
    return arg0;
}

struct UnkVec1F9DE8
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    int len() { return mCount02; }
    void *at(int i) { return mData04[i]; }
};

// Index of the entry whose first word is arg1, or -1.
int FindKeyIndex1F9DE8(char *arg0, int arg1)
{
    int i;
    for (i = ((UnkVec1F9DE8 *)(arg0 + 0x1C))->len() - 1; i >= 0; i--)
    {
        if (*(int *)((UnkVec1F9DE8 *)(arg0 + 0x1C))->at(i) == arg1)
            break;
    }
    return i;
}


void func_001F9C60(char *);
int FindSeparateChain1F7FC8(void *);
void SplitUnit1F7D88(char *, int);

void func_001F9B48(char *arg0)
{
    int v0 = FindSeparateChain1F7FC8(arg0);
    if (v0 != 0)
    {
        func_001F9C60(arg0);
        SplitUnit1F7D88(arg0, v0);
        for (int a0 = ((IntVec1F9C60 *)(arg0 + 0xC))->len() - 1; a0 >= 0; a0--)
        {
            char *s3 = (char *)((IntVec1F9C60 *)(arg0 + 0xC))->at(a0);
            for (int s1 = ((IntVec1F9C60 *)(s3 + 0x160))->len() - 1; s1 >= 0; s1--)
            {
                int s0 = (int)((IntVec1F9C60 *)(s3 + 0x160))->at(s1);
                if (ContainsElemValue1F99A8((UnkObj1F99A8 *)arg0, s0) == 0)
                {
                    AddKeyEntry1F9AA0(arg0, s0);
                }
                PushObjectForKey1F99F0(arg0, s0, s3);
            }
        }
        SortControllers1F8D40(arg0);
    }
}

#include "common/vu0.h"

void SetVec1FA590(char *arg0, const void *v)
{
    VuCopy(arg0 + 0x10, v);
}

#include "common/vu0.h"

extern "C" void AddCoreToConstraint1FA958(char *, const f32 *, char *, f32 *, f32 *, f32);

void func_001FB3E8(char *arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
    *(int *)arg0 = arg4;
    *(int *)(arg0 + 8) = arg6;
    *(int *)(arg0 + 4) = arg5;
    if (arg5 != 0)
    {
        memset(arg0 + 0xE0, 0, 0x30);
        VuSetZero(arg0 + 0x110);
    }
    else
    {
        *(int *)(arg0 + 0xE0) = 0;
        *(int *)(arg0 + 0x110) = 0;
    }
    if (arg1 != 0)
        AddCoreToConstraint1FA958(arg0, (const f32 *)arg3, (char *)arg1, (f32 *)(arg0 + 0x10), (f32 *)(arg0 + 0x80), 1.0f);
    if (arg2 != 0)
        AddCoreToConstraint1FA958(arg0, (const f32 *)arg3, (char *)arg2, (f32 *)(arg0 + 0x40), (f32 *)(arg0 + 0xB0), -1.0f);
}

void DampCore1D8E40(int, f32);
void AddVecs80And901D9708(int);

void IVP_Standard_Gravity_Controller_Slot5_001FA5A0(char *arg0, f32 *arg1, char *arg2)
{
    for (int i = *(u16 *)(arg2 + 2) - 1; i >= 0; i--)
    {
        int obj = *(int *)(i * 4 + *(int *)(arg2 + 4));
        DampCore1D8E40(obj, *arg1);
        AddVecs80And901D9708(obj);
        VuAddScaled((char *)obj + 0xB0, (char *)obj + 0xB0, arg0 + 0x10, *arg1);
    }
}

#include "common/vu0.h"

extern "C" void QuatToMatrix20B428__FPCfPf(const void *, void *);

void UpdateCoreMatrixAt1FA6A0(char *arg0, const f32 *arg1)
{
    f32 dt = arg1[0] - *(f32 *)(arg0 + 0x74) + arg1[1] - *(f32 *)(arg0 + 0x78);
    QuatToMatrix20B428__FPCfPf(arg0 + 0xF0, arg0 + 0x100);
    VuAddScaled(arg0 + 0x130, arg0 + 0xC0, arg0 + 0xD0, dt);
}

void ApplyImpulsePair1FB948(char *arg0, char *arg1, char *arg2, const f32 *arg3)
{
    if (arg1 != 0)
        VuAddScaled(arg1 + 0xA0, arg1 + 0xA0, arg0 + 0x80, *arg3);
    if (arg2 != 0)
        VuAddScaled(arg2 + 0xA0, arg2 + 0xA0, arg0 + 0xB0, -*arg3);
}

#include "common/vu0.h"

void func_001FB890(char *arg0, char *arg1, char *arg2, const f32 *arg3)
{
    if (arg1 != 0)
    {
        VuAddScaled(arg1 + 0xA0, arg1 + 0xA0, arg0 + 0x80, arg3[0]);
        VuAddScaled(arg1 + 0xA0, arg1 + 0xA0, arg0 + 0x90, arg3[1]);
    }
    if (arg2 != 0)
    {
        VuAddScaled(arg2 + 0xA0, arg2 + 0xA0, arg0 + 0xB0, -arg3[0]);
        VuAddScaled(arg2 + 0xA0, arg2 + 0xA0, arg0 + 0xC0, -arg3[1]);
    }
}

void func_001FB6C0(char *arg0, char *arg1, char *arg2, const f32 *arg3)
{
    if (arg1 != 0)
    {
        f32 mass = *(f32 *)(arg1 + 0x4C);
        VuAddScaled(arg1 + 0xB0, arg1 + 0xB0, *(char **)arg0, arg3[0] * mass);
        VuAddScaled(arg1 + 0xA0, arg1 + 0xA0, arg0 + 0x80, arg3[0]);
    }
    if (arg2 != 0)
    {
        VuAddScaled(arg2 + 0xB0, arg2 + 0xB0, *(char **)arg0, -arg3[0] * *(f32 *)(arg2 + 0x4C));
        VuAddScaled(arg2 + 0xA0, arg2 + 0xA0, arg0 + 0xB0, -arg3[0]);
    }
}

#include "common/vu0.h"

void func_001FB790(char *arg0, char *arg1, char *arg2, const f32 *arg3)
{
    if (arg1 != 0)
    {
        VuAddScaled(arg1 + 0xA0, arg1 + 0xA0, arg0 + 0x80, arg3[0]);
        VuAddScaled(arg1 + 0xA0, arg1 + 0xA0, arg0 + 0x90, arg3[1]);
        VuAddScaled(arg1 + 0xA0, arg1 + 0xA0, arg0 + 0xA0, arg3[2]);
    }
    if (arg2 != 0)
    {
        VuAddScaled(arg2 + 0xA0, arg2 + 0xA0, arg0 + 0xB0, -arg3[0]);
        VuAddScaled(arg2 + 0xA0, arg2 + 0xA0, arg0 + 0xC0, -arg3[1]);
        VuAddScaled(arg2 + 0xA0, arg2 + 0xA0, arg0 + 0xD0, -arg3[2]);
    }
}

void func_001FB550(char *arg0, char *arg1, char *arg2, const f32 *arg3)
{
    if (arg1 != 0)
    {
        f32 mass = *(f32 *)(arg1 + 0x4C);
        VuAddScaled(arg1 + 0xB0, arg1 + 0xB0, *(char **)arg0, arg3[0] * mass);
        VuAddScaled(arg1 + 0xB0, arg1 + 0xB0, *(char **)(arg0 + 4), arg3[1] * mass);
        VuAddScaled(arg1 + 0xA0, arg1 + 0xA0, arg0 + 0x80, arg3[0]);
        VuAddScaled(arg1 + 0xA0, arg1 + 0xA0, arg0 + 0x90, arg3[1]);
    }
    if (arg2 != 0)
    {
        f32 mass = *(f32 *)(arg2 + 0x4C);
        VuAddScaled(arg2 + 0xB0, arg2 + 0xB0, *(char **)arg0, -arg3[0] * mass);
        VuAddScaled(arg2 + 0xB0, arg2 + 0xB0, *(char **)(arg0 + 4), -arg3[1] * mass);
        VuAddScaled(arg2 + 0xA0, arg2 + 0xA0, arg0 + 0xB0, -arg3[0]);
        VuAddScaled(arg2 + 0xA0, arg2 + 0xA0, arg0 + 0xC0, -arg3[1]);
    }
}

// Applies the three impulses arg3 of a constraint to its two bodies, with opposite signs.
void ApplyConstraintImpulses1FB190(char *arg0, char *arg1, char *arg2, const f32 *arg3)
{
    if (arg1 != 0)
    {
        f32 mass = *(f32 *)(arg1 + 0x4C);
        char *vel = arg1 + 0xB0;
        VuAddScaled(vel, vel, ((char **)arg0)[0], arg3[0] * mass);
        VuAddScaled(vel, vel, ((char **)arg0)[1], arg3[1] * mass);
        VuAddScaled(vel, vel, ((char **)arg0)[2], arg3[2] * mass);
        char *rot = arg1 + 0xA0;
        VuAddScaled(rot, rot, arg0 + 0x80, arg3[0]);
        VuAddScaled(rot, rot, arg0 + 0x90, arg3[1]);
        VuAddScaled(rot, rot, arg0 + 0xA0, arg3[2]);
    }
    if (arg2 != 0)
    {
        f32 mass = *(f32 *)(arg2 + 0x4C);
        char *vel = arg2 + 0xB0;
        VuAddScaled(vel, vel, ((char **)arg0)[0], -arg3[0] * mass);
        VuAddScaled(vel, vel, ((char **)arg0)[1], -arg3[1] * mass);
        VuAddScaled(vel, vel, ((char **)arg0)[2], -arg3[2] * mass);
        char *rot = arg2 + 0xA0;
        VuAddScaled(rot, rot, arg0 + 0xB0, -arg3[0]);
        VuAddScaled(rot, rot, arg0 + 0xC0, -arg3[1]);
        VuAddScaled(rot, rot, arg0 + 0xD0, -arg3[2]);
    }
}

extern "C" void MatTransposeMulVec209B60(const void *m, const void *v, void *d);

static inline f32 Dot1FADF0(const f32 *a, const f32 *b)
{
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

static inline void Times1FADF0(f32 *d, const f32 *a, const f32 *b)
{
    f32 x = a[0] * b[0];
    f32 y = a[1] * b[1];
    f32 z = a[2] * b[2];
    f32 w = a[3] * b[3];
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}

// Adds what one core brings to the equations of up to three directions: the matrix and the speeds.
void AddCoreToConstraint1FADF0(char *arg0, char *arg1, f32 *arg2, f32 *arg3, f32 arg4)
{
    char *m = arg1 + 0x100;
    f32 *inv = (f32 *)(arg1 + 0x40);
    *(char **)(arg0 + 0x70) = m;
    VuRowsMulVec(m, *(char **)arg0, arg2);
    arg2[3] = 0.0f;
    f32 *spin = (f32 *)(arg1 + 0xA0);
    Times1FADF0(arg3, arg2, inv);
    *(f32 *)(arg0 + 0xE0) += Dot1FADF0(arg3, arg2);
    *(f32 *)(arg0 + 0x110) += Dot1FADF0(spin, arg2) * arg4;
    if (*(char **)(arg0 + 4) != 0)
    {
        f32 *v = arg2 + 4;
        VuRowsMulVec(m, *(char **)(arg0 + 4), v);
        arg2[7] = 0.0f;
        f32 *w = arg3 + 4;
        Times1FADF0(w, v, inv);
        *(f32 *)(arg0 + 0xF4) += Dot1FADF0(w, v);
        *(f32 *)(arg0 + 0xE4) += Dot1FADF0(w, arg2);
        *(f32 *)(arg0 + 0x114) += Dot1FADF0(spin, v) * arg4;
    }
    if (*(char **)(arg0 + 8) != 0)
    {
        f32 *v = arg2 + 8;
        MatTransposeMulVec209B60(m, *(char **)(arg0 + 8), v);
        arg2[11] = 0.0f;
        f32 *w = arg3 + 8;
        Times1FADF0(w, v, inv);
        *(f32 *)(arg0 + 0x108) += Dot1FADF0(w, v);
        *(f32 *)(arg0 + 0xE8) += Dot1FADF0(w, arg2);
        *(f32 *)(arg0 + 0xF8) += Dot1FADF0(w, arg2 + 4);
        *(f32 *)(arg0 + 0x118) += Dot1FADF0(spin, v) * arg4;
    }
}

static inline f32 Dot4x1FA958(const f32 *a, const f32 *b)
{
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2] + a[3] * b[3];
}

// Adds what one core brings to the equations of up to three directions at a point: the matrix and the speeds.
extern "C" void AddCoreToConstraint1FA958(char *arg0, const f32 *arg1, char *arg2, f32 *arg3, f32 *arg4, f32 arg5)
{
    char *world = arg2 + 0x100;
    char *m = world;
    f32 *inv = (f32 *)(arg2 + 0x40);
    *(char **)(arg0 + 0x70) = m;
    f32 *centre = (f32 *)(arg2 + 0x130);
    VuVec arm, turn;
    arm.x = arg1[0] - centre[0];
    arm.y = arg1[1] - centre[1];
    arm.z = arg1[2] - centre[2];
    VuCross(&turn, &arm, *(char **)arg0);
    VuRowsMulVec(m, &turn, arg3);
    f32 *spin = (f32 *)(arg2 + 0xA0);
    f32 *vel = (f32 *)(arg2 + 0xB0);
    arg3[3] = 1.0f;
    Times1FADF0(arg4, arg3, inv);
    *(f32 *)(arg0 + 0xE0) += Dot4x1FA958(arg4, arg3);
    *(f32 *)(arg0 + 0x110) += (Dot1FADF0(spin, arg3) + Dot1FADF0(vel, *(f32 **)arg0)) * arg5;
    if (*(char **)(arg0 + 4) != 0)
    {
        VuCross(&turn, &arm, *(char **)(arg0 + 4));
        f32 *v = arg3 + 4;
        VuRowsMulVec(m, &turn, v);
        arg3[7] = 1.0f;
        f32 *w = arg4 + 4;
        Times1FADF0(w, v, inv);
        *(f32 *)(arg0 + 0xF4) += Dot4x1FA958(w, v);
        *(f32 *)(arg0 + 0xE4) += Dot1FADF0(w, arg3);
        *(f32 *)(arg0 + 0x114) += (Dot1FADF0(spin, v) + Dot1FADF0(vel, *(f32 **)(arg0 + 4))) * arg5;
        if (*(char **)(arg0 + 8) != 0)
        {
            VuCross(&turn, &arm, *(char **)(arg0 + 8));
            f32 *v2 = arg3 + 8;
            VuRowsMulVec(m, &turn, v2);
            arg3[11] = 1.0f;
            f32 *w2 = arg4 + 8;
            Times1FADF0(w2, v2, inv);
            *(f32 *)(arg0 + 0x108) += Dot4x1FA958(w2, v2);
            *(f32 *)(arg0 + 0xE8) += Dot1FADF0(w2, arg3);
            *(f32 *)(arg0 + 0xF8) += Dot1FADF0(w2, v);
            *(f32 *)(arg0 + 0x118) += (Dot1FADF0(spin, v2) + Dot1FADF0(vel, *(f32 **)(arg0 + 8))) * arg5;
        }
    }
}

#ifdef NON_MATCHING
// 0x001F9260: 293 instructions against 295; aligned, 18 differ (`i--` before the call in two loops, $v0/$v1 of the bits of a
// float, a few `nop`). Tried: do-while(0) around the calls, other loop forms and returns of the inline functions.
extern "C" f32 RandomFloat20B3D8__Fv();
extern "C" void func_001F3AA8__FPc(void *);
extern "C" void func_001F8E98(char *);
extern "C" int TrySleepUnit1F9100(char *, char *);
extern "C" void Free20A250__FP12UnkObj209EB8(void *);

struct Time1F9260 { f32 base, frac; };

struct List1F9260
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    int len() { return mCount02; }
    void *at(int i) { return mData04[i]; }
    void add(void *p)
    {
        if (mCount02 >= mCap00)
            GrowPtrVec20D0B0(this);
        mData04[mCount02] = p;
        mCount02++;
    }
};

struct Core1F9260
{
    char pad00[0x5C];
    List1F9260 mObjects5C;
};

struct Unit1F9260
{
    u32 mFlags00;
    char pad04[8];
    List1F9260 mCores0C;
    char pad14[8];
    List1F9260 mControllers1C;
};

struct Vt1F9260 { short delta; short pad; void (*fn)(void *, void *, void *); };

// Moves a core to the time given; returns a number that is negative when it is faster than 1.
static inline int Step1F9260(char *core, const Time1F9260 *now)
{
    f32 dt = now->base - *(f32 *)(core + 0x74) + now->frac - *(f32 *)(core + 0x78);
    QuatToMatrix20B428__FPCfPf(core + 0xF0, core + 0x100);
    VuAddScaled(core + 0x130, core + 0xC0, core + 0xD0, dt);
    AddVecs80And901D9708((int)core);
    f32 *v = (f32 *)(core + 0xB0);
    union { f32 f; int i; } left;
    left.f = 1.0f - (v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
    *(s8 *)(core + 0x71) = 0;
    *(s16 *)(core + 0x72) = 0;
    return left.i;
}

// Counts down to the next check of the world; returns 1 when it is due, and picks a random number of steps until the next.
static inline int Due1F9260(char *arg1)
{
    char *env = *(char **)(arg1 + 8);
    (*(u16 *)(env + 0x124))--;
    while (*(s16 *)(env + 0x124) == 0)
    {
        *(s16 *)(env + 0x124) = (int)(RandomFloat20B3D8__Fv() * 5.0f) + 0xF;
        return 1;
    }
    return 0;
}

// Advances a group of cores that move together by one step, runs its controllers and adds its cores to the list arg2.
extern "C" void func_001F9260(void *arg0, void *arg1, int arg2)
{
    Unit1F9260 *unit = (Unit1F9260 *)arg0;
    char *event = (char *)arg1;
    *(Unit1F9260 **)(event + 0xC) = unit;
    (*(u16 *)(*(char **)(*(char **)(event + 8) + 0xA4) + 0x10))++;
    int count = unit->mControllers1C.len();
    Time1F9260 now = *(Time1F9260 *)(*(char **)(event + 8) + 0x104);
    int fast = 0;
    for (int i = unit->mCores0C.len() - 1; i > 0; i--)
        fast |= Step1F9260((char *)unit->mCores0C.at(i), &now);
    int due;
    fast |= Step1F9260((char *)unit->mCores0C.at(0), &now);
    if (fast < 0)
    {
        unit->mFlags00 = (int)(*(int *)&unit->mFlags00 & ~0xC00) | 0x400;
        due = Due1F9260(event);
    }
    else
    {
        unit->mFlags00 = (*(int *)&unit->mFlags00 & ~0x3000) | ((unit->mFlags00 << 2) & 0x3000);
        if ((unit->mFlags00 >> 12) & 3)
        {
            for (int i = unit->mCores0C.len() - 1; i >= 0; i--)
                ResetRestTimes1D9AD8(unit->mCores0C.at(i));
        }
        *(int *)&unit->mFlags00 &= ~0xC00;
        due = Due1F9260(event);
    }
    for (int i = count - 1; i >= 0; i--)
    {
        char **entry = (char **)unit->mControllers1C.at(i);
        (*(Vt1F9260 **)(*entry))[5].fn((*entry) + (*(Vt1F9260 **)(*entry))[5].delta, event, entry + 1);
        { int gone = 0; while (gone) gone = 0; }
    }
    for (int i = unit->mCores0C.len() - 1; i >= 0; i--)
        ((List1F9260 *)arg2)->add(unit->mCores0C.at(i));
    if (due == 1)
        TrySleepUnit1F9100((char *)unit, *(char **)(event + 8));
    for (int i = unit->mCores0C.len() - 1; i >= 0; i--)
    {
        Core1F9260 *core = (Core1F9260 *)unit->mCores0C.at(i);
        for (s32 j = core->mObjects5C.len() - 1; j >= 0; j--)
            func_001F3AA8__FPc(core->mObjects5C.at(j));
    }
    if ((unit->mFlags00 >> 8) & 3)
        func_001F8E98((char *)unit);
    char *memory = *(char **)(*(char **)(event + 8) + 0xA4);
    (*(u16 *)(memory + 0x10))--;
    Free20A250__FP12UnkObj209EB8(memory);
}
#endif

struct UnkEvent1FA720
{
    int mField00;
    int mField04;
};

struct UnkListener1FA720
{
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(UnkEvent1FA720 *);
};

struct UnkOwner1FA720
{
    UnkListener1FA720 *mObj00;
};

struct UnkVec1FA720
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    int Count() { return mCount02; }
    void *At(int i) { return mData04[i]; }
};

extern "C" void func_001D97D0(void *, UnkEvent1FA720 *);

void func_001FA720(char *arg0, UnkEvent1FA720 *arg1)
{
    for (int i = ((UnkVec1FA720 *)(arg0 + 0x1C))->Count() - 1; i >= 0; i--)
    {
        UnkListener1FA720 *obj = ((UnkOwner1FA720 *)((UnkVec1FA720 *)(arg0 + 0x1C))->At(i))->mObj00;
        UnkEvent1FA720 ev = *arg1;
        obj->Slot4(&ev);
    }
    for (int i = ((UnkVec1FA720 *)(arg0 + 0xC))->Count() - 1; i >= 0; i--)
    {
        void *obj = ((UnkVec1FA720 *)(arg0 + 0xC))->At(i);
        UnkEvent1FA720 ev = *arg1;
        func_001D97D0(obj, &ev);
    }
}

void func_001F8E98(char *arg0)
{
    for (int i = ((IntVec1F9C60 *)(arg0 + 0x1C))->len() - 1; i >= 0; i--)
    {
        Elem1F9C60 *el = (Elem1F9C60 *)((IntVec1F9C60 *)(arg0 + 0x1C))->at(i);
        if (el != 0)
        {
            el->mVec04.release((void **)((char *)el + 0xC));
            __builtin_delete(el);
        }
    }
    ((IntVec1F9C60 *)(arg0 + 0x1C))->release((void **)(arg0 + 0x24));
    for (int i = ((IntVec1F9C60 *)(arg0 + 0xC))->len() - 1; i >= 0; i--)
    {
        char *s2 = (char *)((IntVec1F9C60 *)(arg0 + 0xC))->at(i);
        for (int j = ((IntVec1F9C60 *)(s2 + 0x160))->len() - 1; j >= 0; j--)
        {
            int s0 = (int)((IntVec1F9C60 *)(s2 + 0x160))->at(j);
            if (ContainsElemValue1F99A8((UnkObj1F99A8 *)arg0, s0) == 0)
            {
                AddKeyEntry1F9AA0(arg0, s0);
            }
            PushObjectForKey1F99F0(arg0, s0, s2);
        }
    }
    SortControllers1F8D40(arg0);
    int v0 = FindSeparateChain1F7FC8(arg0);
    if (v0 != 0)
    {
        func_001F9C60(arg0);
        SplitUnit1F7D88(arg0, v0);
        for (int a0 = ((IntVec1F9C60 *)(arg0 + 0xC))->len() - 1; a0 >= 0; a0--)
        {
            char *s3 = (char *)((IntVec1F9C60 *)(arg0 + 0xC))->at(a0);
            for (int s1 = ((IntVec1F9C60 *)(s3 + 0x160))->len() - 1; s1 >= 0; s1--)
            {
                int s0 = (int)((IntVec1F9C60 *)(s3 + 0x160))->at(s1);
                if (ContainsElemValue1F99A8((UnkObj1F99A8 *)arg0, s0) == 0)
                {
                    AddKeyEntry1F9AA0(arg0, s0);
                }
                PushObjectForKey1F99F0(arg0, s0, s3);
            }
        }
        SortControllers1F8D40(arg0);
    }
    *(int *)arg0 &= ~0x300;
}

struct UnkNode1FA808
{
    int mField00;
    int mField04;
    UnkNode1FA808 *mNext08;
};

void func_001FA808(char *arg0, UnkEvent1FA720 *arg1)
{
    for (UnkNode1FA808 *node = *(UnkNode1FA808 **)(arg0 + 0x14); node != 0; node = node->mNext08)
    {
        UnkEvent1FA720 now = *arg1;
        for (int i = ((UnkVec1FA720 *)((char *)node + 0x1C))->Count() - 1; i >= 0; i--)
        {
            UnkListener1FA720 *obj = ((UnkOwner1FA720 *)((UnkVec1FA720 *)((char *)node + 0x1C))->At(i))->mObj00;
            UnkEvent1FA720 ev = now;
            obj->Slot4(&ev);
        }
        for (int i = ((UnkVec1FA720 *)((char *)node + 0xC))->Count() - 1; i >= 0; i--)
        {
            void *obj = ((UnkVec1FA720 *)((char *)node + 0xC))->At(i);
            UnkEvent1FA720 ev = now;
            func_001D97D0(obj, &ev);
        }
    }
}

struct UnkVec1FA198
{
    u16 mCap00;
    u16 mCount02;
    int *mData04;
};

void RemoveObjectFromKey1F8B88(int, void *, int); // 0x001F8B88

void func_001FA198(char *arg0, int arg1)
{
    UnkVec1FA198 *v = (UnkVec1FA198 *)(arg0 + 0x160);
    int i = v->mCount02 - 1;
    while (i >= 0 && v->mData04[i] != arg1)
        i--;
    int j = i;
    v->mCount02 = v->mCount02 - 1;
    for (; j < v->mCount02; j++)
        v->mData04[j] = v->mData04[j + 1];
    RemoveObjectFromKey1F8B88(*(int *)(arg0 + 0x16C), arg0, arg1);
}

static inline int FindKey1F89E8(char *arg0, int key)
{
    int i;
    for (i = ((UnkVec1F9AA0 *)(arg0 + 0x1C))->len() - 1; i >= 0; i--)
    {
        if (((UnkElem1F9AA0 *)((UnkVec1F9AA0 *)(arg0 + 0x1C))->at(i))->mKey00 == key)
            break;
    }
    return i;
}

void PushObjectForKey1F99F0(char *arg0, int arg1, int arg2)
{
    int i = FindKey1F89E8(arg0, arg1);
    ((UnkElem1F9AA0 *)((UnkVec1F9AA0 *)(arg0 + 0x1C))->at(i))->mVec04.push((void *)arg2);
}

static inline int HasKey1F89E8(char *arg0, int key)
{
    for (int i = ((UnkVec1F9AA0 *)(arg0 + 0x1C))->len() - 1; i >= 0; i--)
    {
        if (((UnkElem1F9AA0 *)((UnkVec1F9AA0 *)(arg0 + 0x1C))->at(i))->mKey00 == key)
            return 1;
    }
    return 0;
}

// Lists arg1 under the key, adding the element when it is new.
void AddObjectToKey1F89E8(int arg0, void *arg1, int key)
{
    if (!HasKey1F89E8((char *)arg0, key))
        ((UnkVec1F9AA0 *)((char *)arg0 + 0x1C))->push(NewElem1F9AA0(key));
    int i = FindKey1F89E8((char *)arg0, key);
    ((UnkElem1F9AA0 *)((UnkVec1F9AA0 *)((char *)arg0 + 0x1C))->at(i))->mVec04.push(arg1);
    SortControllers1F8D40((void *)arg0);
}

// Takes arg1 out of the element with that key, and the element too when it is left empty.
void RemoveObjectFromKey1F8B88(int arg0, void *arg1, int key)
{
    int i = FindKey1F89E8((char *)arg0, key);
    UnkElem1F9AA0 *el = (UnkElem1F9AA0 *)((UnkVec1F9AA0 *)((char *)arg0 + 0x1C))->at(i);
    UnkVec1F9AA0 *v = &el->mVec04;
    v->removeAt(v->find(arg1));
    if (el->mVec04.len() <= 0)
    {
        if (el != 0)
        {
            el->mVec04.release(el->mInline0C);
            __builtin_delete(el);
        }
        ((UnkVec1F9AA0 *)((char *)arg0 + 0x1C))->removeAtShift(i);
    }
}

void DeleteKeyEntry1F8628(char *, int); // 0x001F8628

// Takes arg1 out of the object and out of every element whose key it lists; the object goes when it is left empty.
extern "C" void RemoveCoreFromUnit1F8328(int arg0, char *arg1)
{
    RemoveElem1F9EE8((UnkObj1F9EE8 *)arg0, (int)arg1);
    for (int i = ((UnkVec1F9AA0 *)(arg1 + 0x160))->len() - 1; i >= 0; i--)
    {
        int key = (int)((UnkVec1F9AA0 *)(arg1 + 0x160))->at(i);
        UnkElem1F9AA0 *el = (UnkElem1F9AA0 *)((UnkVec1F9AA0 *)((char *)arg0 + 0x1C))->at(FindKey1F89E8((char *)arg0, key));
        UnkVec1F9AA0 *v = &el->mVec04;
        v->removeAt(v->find(arg1));
        if (el->mVec04.len() == 0)
            DeleteKeyEntry1F8628((char *)arg0, key);
    }
    if (((UnkVec1F9AA0 *)((char *)arg0 + 0xC))->len() == 0)
    {
        UnlinkUnit1FA3F0(*(int *)(*(char **)(arg1 + 0xC) + 8), arg0);
        if (arg0 != 0)
            func_001F84D8((char *)arg0, 3);
    }
}

// Takes the element with that key out of the table and deletes it.
void DeleteKeyEntry1F8628(char *arg0, int key)
{
    int i = FindKey1F89E8(arg0, key);
    UnkElem1F9AA0 *el = (UnkElem1F9AA0 *)((UnkVec1F9AA0 *)(arg0 + 0x1C))->at(i);
    if (el != 0)
    {
        el->mVec04.release(el->mInline0C);
        __builtin_delete(el);
    }
    ((UnkVec1F9AA0 *)(arg0 + 0x1C))->removeAtShift(i);
}

struct UnkObj228260;

struct UnkController1F8720
{
    virtual void Slot1();
    virtual void Slot2();
    virtual IntVec1F9C60 *Slot3();
};

// Puts the cores of a controller in one unit: the first unit takes the cores of the others, then lists its controllers again.
void MergeUnits1F8720(int env, UnkObj228260 *ctrl)
{
    char *unit = 0;
    int merged = 0;
    int state = 8;
    IntVec1F9C60 *cores = ((UnkController1F8720 *)ctrl)->Slot3();
    for (int i = cores->len() - 1; i >= 0; i--)
    {
        char *core = (char *)cores->at(i);
        if (((int)(*(s64 *)core >> 2) & 3) == 0)
        {
            char *other = *(char **)(core + 0x16C);
            state &= *(u8 *)(core + 0x70);
            if (unit != 0)
            {
                if (other != unit)
                {
                    char *last = 0;
                    for (int j = 0; j < ((IntVec1F9C60 *)(other + 0xC))->len(); j++)
                    {
                        char *c = (char *)((IntVec1F9C60 *)(other + 0xC))->at(j);
                        PushBack1F9E80((UnkObj1F9E80 *)unit, (int)c);
                        *(char **)(c + 0x16C) = unit;
                        last = *(char **)(c + 0xC);
                    }
                    UnlinkUnit1FA3F0(*(int *)(last + 8), (int)other);
                    if (other != 0)
                        func_001F84D8(other, 3);
                    merged = 1;
                }
            }
            else
                unit = other;
            PushBack1FA248((UnkObj1FA248 *)core, (int)ctrl);
        }
    }
    bool awake = state < 8;
    if (merged == 1)
    {
        for (int i = ((IntVec1F9C60 *)(unit + 0x1C))->len() - 1; i >= 0; i--)
        {
            Elem1F9C60 *el = (Elem1F9C60 *)((IntVec1F9C60 *)(unit + 0x1C))->at(i);
            if (el != 0)
            {
                el->mVec04.release((void **)((char *)el + 0xC));
                __builtin_delete(el);
            }
        }
        ((IntVec1F9C60 *)(unit + 0x1C))->release((void **)(unit + 0x24));
        for (int i = ((IntVec1F9C60 *)(unit + 0xC))->len() - 1; i >= 0; i--)
        {
            char *c = (char *)((IntVec1F9C60 *)(unit + 0xC))->at(i);
            for (int j = ((IntVec1F9C60 *)(c + 0x160))->len() - 1; j >= 0; j--)
            {
                int key = (int)((IntVec1F9C60 *)(c + 0x160))->at(j);
                if (ContainsElemValue1F99A8((UnkObj1F99A8 *)unit, key) == 0)
                    AddKeyEntry1F9AA0(unit, key);
                PushObjectForKey1F99F0(unit, key, c);
            }
        }
        SortControllers1F8D40(unit);
    }
    if (awake)
        WakeUnit1FA430((int)unit, *(int *)env);
}

extern "C" int WakeCore1F6828(void *); // 0x001F6828

static inline void Unlink1FA430(UnkObj1FA390 *lists, UnkNode1FA390 *n)
{
    int k = n->mKind00;
    UnkNode1FA390 **head = (k < 8) ? &lists->mHead14 : &lists->mHead1A4;
    UnkNode1FA390 *prev = n->mPrev04;
    UnkNode1FA390 *next = n->mNext08;
    if (prev != 0)
        prev->mNext08 = next;
    else
        *head = next;
    if (next != 0)
        next->mPrev04 = prev;
}

static inline void PushFront1FA430(UnkNode1FA390 *n, UnkNode1FA390 **head)
{
    UnkNode1FA390 *h = *head;
    n->mNext08 = h;
    if (h != 0)
        h->mPrev04 = n;
    n->mPrev04 = 0;
    *head = n;
}

struct UnkCores1FA430
{
    u16 mCap00;
    u16 mCount02;
    char **mElems04;
    int len() { return mCount02; }
    char *at(int i) { return mElems04[i]; }
};

// Wakes the sleeping cores of a unit and moves the unit back to the list of the active ones.
void WakeUnit1FA430(int arg0, int arg1)
{
    char *unit = (char *)arg0;
again:
    for (int i = ((UnkCores1FA430 *)(unit + 0xC))->len() - 1; i >= 0; i--)
    {
        char *core = ((UnkCores1FA430 *)(unit + 0xC))->at(i);
        if (*(u8 *)(core + 0x70) >= 8)
        {
            if (WakeCore1F6828(core) == 1)
                goto again;
        }
    }
    UnkNode1FA390 *n = (UnkNode1FA390 *)unit;
    if (n->mKind00 == 8)
    {
        Unlink1FA430(*(UnkObj1FA390 **)(arg1 + 8), n);
        n->mKind00 = 1;
        PushFront1FA430(n, &(*(UnkObj1FA390 **)(arg1 + 8))->mHead14);
    }
}

struct UnkStaticVec1F97E0
{
    s16 mCap00;
    u16 mCount02;
    void **mElems04;
    void *mInline08[1];

    void init()
    {
        mCap00 = 0;
        mCount02 = 0;
        mElems04 = 0;
    }
    void release()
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
extern UnkStaticVec1F97E0 data_0027B878;

// Creates (arg0 not 0) or destroys the static list at 0x0027B878.
void InitStaticVec1F97E0(int arg0, int arg1)
{
    if (arg1 == 0xFFFF)
    {
        if (arg0 != 0)
            data_0027B878.init();
        else
            data_0027B878.release();
    }
}

extern "C" int CheckCoreAtRest1D7D10__FPcPC10Time1D7520(char *, void *);
extern "C" void PutCoreObjectsToSleep1F69B8__FPc(char *);

struct Time1F9100 { f32 whole, part; };

// Puts a unit to sleep if all its cores have rested long enough. Returns 1 if it did.
extern "C" int TrySleepUnit1F9100(char *unit, char *env)
{
    Time1F9100 now = *(Time1F9100 *)(env + 0x104);
    int state = 3;
    for (int i = ((UnkCores1FA430 *)(unit + 0xC))->len() - 1; i >= 0; i--)
    {
        char *core = ((UnkCores1FA430 *)(unit + 0xC))->at(i);
        Time1F9100 t = now;
        *(u8 *)(core + 0x70) = CheckCoreAtRest1D7D10__FPcPC10Time1D7520(core, &t);
        state &= *(u8 *)(core + 0x70);
    }
    if (state != 3)
        return 0;
    for (int i = ((UnkCores1FA430 *)(unit + 0xC))->len() - 1; i >= 0; i--)
        PutCoreObjectsToSleep1F69B8__FPc(((UnkCores1FA430 *)(unit + 0xC))->at(i));
    UnkNode1FA390 *n = (UnkNode1FA390 *)unit;
    Unlink1FA430(*(UnkObj1FA390 **)(env + 8), n);
    n->mKind00 = 8;
    PushFront1FA430(n, &(*(UnkObj1FA390 **)(env + 8))->mHead1A4);
    return 1;
}

extern "C" char *InitUnit1F9E20(void *);
extern "C" char *GetLastInChain1E1EC0__FPv(void *);

// Takes an entry out keeping the order, and returns the index to go on from.
static inline int RemovePrev1F7D88(UnkVec1F9AA0 *v, int i)
{
    int prev = i - 1;
    while (i < v->mCount02 - 1)
    {
        v->mData04[i] = v->mData04[i + 1];
        i++;
    }
    v->mCount02--;
    return prev;
}

// Moves the cores of one chain from a unit to a new one, with their controllers; if two more chains are left, goes on.
void SplitUnit1F7D88(char *arg0, int chain)
{
    char *other = (char *)chain;
    int more = 0;
    char *left = 0;
    char *unit = InitUnit1F9E20(__builtin_new(0x24));
    *unit = 1;
    PushNodeByKind1FA390(*(UnkObj1FA390 **)(*(char **)(other + 0xC) + 8), (UnkNode1FA390 *)unit);
    for (int i = 0; i < ((UnkVec1F9AA0 *)(arg0 + 0xC))->len(); i++)
    {
        char *core = (char *)((UnkVec1F9AA0 *)(arg0 + 0xC))->at(i);
        char *last = GetLastInChain1E1EC0__FPv(core);
        if (last != other)
        {
            if (left != 0)
            {
                if (last != left)
                    more = 1;
            }
            else
                left = last;
        }
        else
        {
            i = RemovePrev1F7D88(((UnkVec1F9AA0 *)(arg0 + 0xC)), i);
            ((UnkVec1F9AA0 *)(unit + 0xC))->push(core);
            *(char **)(core + 0x16C) = unit;
        }
    }
    for (int i = ((UnkVec1F9AA0 *)(unit + 0xC))->len() - 1; i >= 0; i--)
    {
        char *core = (char *)((UnkVec1F9AA0 *)(unit + 0xC))->at(i);
        for (int j = ((UnkVec1F9AA0 *)(core + 0x160))->len() - 1; j >= 0; j--)
        {
            int key = (int)((UnkVec1F9AA0 *)(core + 0x160))->at(j);
            if (ContainsElemValue1F99A8((UnkObj1F99A8 *)unit, key) == 0)
                AddKeyEntry1F9AA0(unit, key);
            PushObjectForKey1F99F0(unit, key, core);
        }
    }
    SortControllers1F8D40(unit);
    if (more == 1)
        SplitUnit1F7D88(arg0, (int)left);
}

struct UnkController1F8D40
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual int V5();
};

struct UnkElem1F8D40
{
    UnkController1F8D40 *mKey00;
};

struct UnkVec1F8D40
{
    u16 mCap00;
    u16 mCount02;
    UnkElem1F8D40 **mData04;

    int Priority(int i) { return mData04[i]->mKey00->V5(); }
};

struct UnkUnit1F8D40
{
    char pad00[0x1C];
    UnkVec1F8D40 mVec1C;
};

extern "C" void SwapElems1FA2C8__FP12UnkObj1FA2C8ii(void *, int, int);

// Sorts the controllers of a unit by the number each one gives, the least first.
extern "C" void SortControllers1F8D40(void *self)
{
    UnkUnit1F8D40 *arg0 = (UnkUnit1F8D40 *)self;
    UnkVec1F8D40 *v = &arg0->mVec1C;
    int count = v->mCount02;
    int i = 0;
    int j = 1;
    while (j < count)
    {
        int p = arg0->mVec1C.Priority(j);
        if (p < arg0->mVec1C.Priority(i))
        {
            SwapElems1FA2C8__FP12UnkObj1FA2C8ii(arg0, i, j);
            for (int k = i; k > 0 && p < arg0->mVec1C.Priority(k - 1); k--)
                SwapElems1FA2C8__FP12UnkObj1FA2C8ii(arg0, k - 1, k);
        }
        i = j;
        j++;
    }
}

struct UnkVec1F9E20
{
    u16 mCap00;
    u16 mCount02;
    void *mData04;
};

struct UnkUnit1F9E20
{
    u32 mKind00 : 8;
    u32 mBits8 : 2;
    u32 mBits10 : 2;
    u32 mBits12 : 2;
    int pad04[2];
    UnkVec1F9E20 mCores0C;
    int mRoom14[2];
    UnkVec1F9E20 mControllers1C;
};

// Starts a unit with room for two cores and without controllers.
extern "C" char *InitUnit1F9E20(void *self)
{
    UnkUnit1F9E20 *arg0 = (UnkUnit1F9E20 *)self;
    UnkVec1F9E20 *cores = &arg0->mCores0C;
    cores->mData04 = arg0->mRoom14;
    cores->mCap00 = 2;
    cores->mCount02 = 0;
    UnkVec1F9E20 *controllers = &arg0->mControllers1C;
    controllers->mCap00 = 0;
    controllers->mCount02 = 0;
    controllers->mData04 = 0;
    arg0->mBits8 = 0;
    arg0->mKind00 = 8;
    arg0->mBits12 = 0;
    arg0->mBits10 = 0;
    return (char *)arg0;
}

void UnlinkUnit1FA3F0(int lists, int unit)
{
    Unlink1FA430((UnkObj1FA390 *)lists, (UnkNode1FA390 *)unit);
}
