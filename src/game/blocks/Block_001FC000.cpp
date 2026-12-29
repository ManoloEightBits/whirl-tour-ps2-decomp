#include "common/types.h"

#include "game/IVP_Common.h"

struct UnkObj1FE830
{
    int GetField4();                    // 0x001FE9D0

    char field_0x0[0x4];
    int mField4;              // 0x4
};

void RemoveSorted20B298(void *, int); // 0x0020B298

struct UnkSubElem1FC588
{
    char pad00[0x0C];
    int *mPtr0C; // 0x0C
};

struct UnkSub1FC588
{
    char pad00[0x04];
    UnkSubElem1FC588 *mArr04; // 0x04
    f32 mField08;             // 0x08
    char pad0C[0x02];
    u16 mIdx0E;               // 0x0E
    u16 mCount10;             // 0x10
};

struct UnkObj1FC588
{
    char pad00[0x08];
    UnkSub1FC588 *mSub08; // 0x08
    char pad0C[0x08];
    f32 mField14;         // 0x14
    f32 mField18;         // 0x18
};

extern "C" void __builtin_delete(void *);

struct UnkObj1FD330
{
    char pad00[0x30];
    void *mPtr30; // 0x30
};

void func_00253CC0(u32, int, int); // 0x00253CC0

struct UnkVec1FF038
{
    f32 x, y, z;
};

void RemoveSorted20B298(void *, int); // 0x0020B298
void CollectTreeLeaves213F08(void *); // 0x00213F08

struct UnkObj1FC4A0
{
    char pad00[8];
    void *mPtr08; // 0x08
};

struct UnkSub1FDD20
{
    char pad00[8];
    int mField08; // 0x08
};

struct UnkObj1FDD20_B
{
    char pad00[0x40];
    UnkSub1FDD20 *mPtr40; // 0x40
};

struct UnkVec1FE8F8
{
    int mCap; // 0x00
    int mLen; // 0x04
    void **mPtr; // 0x08
    void *mInline[1]; // 0x0C
};

struct UnkFC320
{
    char pad00[0x38];
    int mField38;
    int mField3C;

    void Set1FD320(int a, int b); // 0x001FD320
};

struct UnkCore1FD010
{
    char pad00[0xAC];
    f32 mFieldAC;
    char padB0[0x10];
    PhysVec3 mVecC0;
};

void func_001D41A8(void *); // 0x001D41A8
void func_001D4188(void *, char *); // 0x001D4188

struct UnkObj1FC600
{
    char pad00[0x8];
    unsigned short *mField08; // 0x08
};

struct UnkObj1FCDC8
{
    int mField00; // 0x00
    f32 mField04; // 0x04
    int mField08; // 0x08
    f32 mField0C; // 0x0C
    f32 mField10; // 0x10
    f32 mField14; // 0x14
    f32 mField18; // 0x18
    f32 mField1C; // 0x1C
};

struct UnkObj1FD168
{
    char pad00[0x8];
    f32 mField08; // 0x08
};

struct UnkObj1FDA48
{
    char pad00[0x4];
    int mField04; // 0x04
    int mField08; // 0x08
    int *mField0C; // 0x0C
};

void GrowPtrVec20D0B0(void *); // 0x0020D0B0

struct UnkVec20D0B0
{
    unsigned short mCap; // 0x00
    unsigned short mCount; // 0x02
    int *mData; // 0x04
};

struct UnkObj1FD4A8
{
    char pad00[0xC];
    UnkVec20D0B0 mVecC; // 0x0C
};

struct UnkObj1FD5F8
{
    char pad00[0x4];
    UnkVec20D0B0 mVec4; // 0x04
};

extern char data_002ABC58[];

extern char data_002ABC40[];

extern char data_002ABEB8[];

extern char data_002ABE78[];

extern char data_002ABDA8[];

extern char data_002AC008[];

extern char data_002AC118[];

struct UnkObj1FBBB0
{
    char pad00[0x4];
    void *mVtbl04; // 0x04
};

struct UnkObj1FCE20
{
    int mField00; // 0x00
    f32 mField04; // 0x04
    int mField08; // 0x08
    f32 mField0C; // 0x0C
    void *mVtbl10; // 0x10
};

struct UnkObj1FDC48Inner
{
    char pad00[0x4];
    int mField04; // 0x04
};

struct UnkObj1FDC48
{
    char pad00[0x8];
    UnkObj1FDC48Inner *mField08; // 0x08
};

struct UnkObj1FE0B0
{
    char pad00[0x4];
    int mField04; // 0x04
    void *mVtbl08; // 0x08
    int mField0C; // 0x0C
    char pad10[0x4];
    f32 mField14; // 0x14
    int mField18; // 0x18
};

void *AllocZeroed20A080(int, int); // 0x0020A080

struct UnkObj1FDE10
{
    int mField00; // 0x00
    int mField04; // 0x04
    void *mField08; // 0x08
};

void ActionFree20A0E8(void *); // 0x0020A0E8

struct UnkObj1FD2C8
{
    char pad00[0x30];
    void *mField30; // 0x30
};

struct UnkObj1FD248
{
    char pad00[0x8];
    int mField08; // 0x08
    f32 *mField0C; // 0x0C
};

struct UnkObj1FD1E0
{
    char pad00[0x8];
    int mField08; // 0x08
    int *mField0C; // 0x0C
};

int AddSorted20AD18(int, f32);

int AddSorted20AD18_3(int, int *, f32) __asm__("AddSorted20AD18__Fif");

void RemoveSorted20B298(int, int) __asm__("RemoveSorted20B298__FPvi");

extern "C" void __builtin_delete(void *);

struct UnkVec1FD7A8
{
    s16 mCap00;
    s16 mCount02;
    void **mData04;

    int len() { return (u16)mCount02; }
    void *at(int i) { return mData04[i]; }
};

struct UnkObj1FD7A8
{
    int mField00;
    UnkVec1FD7A8 mVec04;
    UnkVec1FD7A8 mVec0C;
    char mInline14[8];
};

struct UnkElem1FD388_4
{
    virtual void Slot1(int *) = 0;
};

struct UnkObj1FD388
{
    int mField00;
    UnkVec1FD7A8 mVec04;
    UnkVec1FD7A8 mVec0C;
    char mInline14[4];
    int mField18;
};

struct UnkSub1FDE50_40
{
    int mField00;
    int mField04;
    void *mField08;
};

struct UnkSub1FDE50_8
{
    char pad_00[0x40];
    UnkSub1FDE50_40 *mSub40;
};

struct UnkElem1FDE50
{
    char pad_00[0x8];
    UnkSub1FDE50_8 *mSub08;
    char pad_0C[0x64];
};

struct UnkObj1FDE50
{
    int mCount00;
    int mField04;
    UnkElem1FDE50 *mArr08;
};

extern "C" void *memset(void *, int, unsigned int);

extern "C" void *__builtin_new(unsigned int);

int InitSortedList20B198(void *, int);

extern char _vt$26IVP_Event_Manager_Standard[];

UnkObj1FBBB0 *func_001FBBB0(UnkObj1FBBB0 *arg0)
{
    arg0->mVtbl04 = data_002ABC58;
    return arg0;
}

UnkObj1FBBB0 *func_001FBC50(UnkObj1FBBB0 *arg0)
{
    arg0->mVtbl04 = data_002ABC40;
    return arg0;
}

void func_001FC458(void *arg0, int *arg1, void *arg2);

void *func_001FC338(char *arg0)
{
    int sp0[2];
    memset(arg0, 0, 0x1C);
    char *v0 = (char *)__builtin_new(8);
    *(void **)(v0 + 4) = _vt$26IVP_Event_Manager_Standard;
    *(void **)(arg0 + 4) = v0;
    *(int *)(v0 + 0) = 0;
    *(int *)(arg0 + 8) = InitSortedList20B198(__builtin_new(0x14), 0x10);
    int *v1 = (int *)__builtin_new(8);
    *(void **)(v1 + 1) = data_002ABC40;
    *(void **)(arg0 + 0xC) = v1;
    sp0[0] = 0;
    sp0[1] = 0;
    func_001FC458(arg0, v1, sp0);
    return arg0;
}

void func_001FC458(void *arg0, int *arg1, void *arg2)
{
    *arg1 = AddSorted20AD18(*(int *)((char *)arg0 + 8),
        ((*(f32 *)arg2 - *(f32 *)((char *)arg0 + 0x14)) + *(f32 *)((char *)arg2 + 4)) - *(f32 *)((char *)arg0 + 0x18));
}

void RemoveEvent1FC4A0(UnkObj1FC4A0 *arg0, int *arg1)
{
    RemoveSorted20B298(arg0->mPtr08, *arg1);
}

void func_001FC4C0(void *arg0, int *arg1, void *arg2)
{
    f32 v = ((*(f32 *)arg2 - *(f32 *)((char *)arg0 + 0x14)) + *(f32 *)((char *)arg2 + 4)) - *(f32 *)((char *)arg0 + 0x18);
    int a = *(int *)((char *)arg0 + 8);
    RemoveSorted20B298(a, *arg1);
    *arg1 = AddSorted20AD18_3(*(int *)((char *)arg0 + 8), arg1, v);
}

void ActionFree20A0E8(void *);    // 0x0020A0E8
void *func_0020CD70(int);      // 0x0020CD70

int *TakeFirstEvent1FC530(UnkObj1FC588 *arg0)
{
    UnkSub1FC588 *sub = arg0->mSub08;
    if (sub->mCount10 != 0)
    {
        int *ret = sub->mArr04[sub->mIdx0E].mPtr0C;
        RemoveSorted20B298(sub, *ret);
        return ret;
    }
    return 0;
}

int *TakeEventBefore1FC588(UnkObj1FC588 *arg0, const f32 *arg1)
{
    UnkSub1FC588 *sub = arg0->mSub08;
    if (sub->mField08 < ((arg1[0] - arg0->mField14) + arg1[1]) - arg0->mField18)
    {
        int *ret = sub->mArr04[sub->mIdx0E].mPtr0C;
        RemoveSorted20B298(sub, *ret);
        return ret;
    }
    return 0;
}

unsigned short func_001FC600(UnkObj1FC600 *arg0)
{
    return arg0->mField08[8];
}

UnkObj1FCE20 *func_001FCE20(UnkObj1FCE20 *arg0, int arg1)
{
    arg0->mVtbl10 = data_002ABDA8;
    arg0->mField00 = arg1;
    arg0->mField04 = 2000.0f;
    arg0->mField0C = 1.5707964f;
    arg0->mField08 = 0x11170;
    return arg0;
}

void SetField081FD168(UnkObj1FD168 *arg0, f32 arg1)
{
    arg0->mField08 = arg1;
}

void ShiftInInt1FD1E0(UnkObj1FD1E0 *arg0, int arg1)
{
    if (arg0->mField0C != 0)
    {
        int i;
        for (i = 0; i < arg0->mField08 - 1; i++)
        {
            arg0->mField0C[i] = arg0->mField0C[i + 1];
        }
        arg0->mField0C[i] = arg1;
    }
}

void ShiftInFloat1FD248(UnkObj1FD248 *arg0, f32 arg1)
{
    if (arg0->mField0C != 0)
    {
        int i;
        for (i = 0; i < arg0->mField08 - 1; i++)
        {
            arg0->mField0C[i] = arg0->mField0C[i + 1];
        }
        arg0->mField0C[i] = arg1;
    }
}

// Functions of 0x001FC000..0x001FFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_001FD2A8(int *arg0)
{
    *arg0 = 1;
}

void func_001FD2B8(int *arg0)
{
    *arg0 = 0;
}

int func_001FD2C0(int *arg0)
{
    return *arg0;
}

void ReplaceString30_1FD2C8(UnkObj1FD2C8 *arg0, int arg1)
{
    void *p = func_0020CD70(arg1);
    if (p != 0)
    {
        if (arg0->mField30 != 0)
        {
            ActionFree20A0E8(arg0->mField30);
            arg0->mField30 = 0;
        }
        arg0->mField30 = p;
    }
}

void UnkFC320::Set1FD320(int a, int b)
{
    mField38 = a;
    mField3C = b;
}

void Destroy1FD330(UnkObj1FD330 *arg0, int arg1)
{
    if (arg0->mPtr30 != 0)
    {
        ActionFree20A0E8(arg0->mPtr30);
        arg0->mPtr30 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_001FD388(UnkObj1FD388 *arg0)
{
    if (arg0->mField00 != 0 && arg0->mField18 == 0)
    {
        int i;
        for (i = 0; i < arg0->mVec04.len(); i++)
        {
            UnkElem1FD388_4 *s1 = (UnkElem1FD388_4 *)arg0->mVec04.at(i);
            int j;
            for (j = 0; j < arg0->mVec0C.len(); j++)
            {
                int *a1 = (int *)arg0->mVec0C.at(j);
                if (*a1 != 0)
                {
                    s1->Slot1(a1);
                }
            }
        }
    }
}

void PushBack1FD4A8(UnkObj1FD4A8 *arg0, int arg1)
{
    UnkVec20D0B0 *v = &arg0->mVecC;
    if (v->mCount >= v->mCap)
    {
        GrowPtrVec20D0B0(v);
    }
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

void PushBack1FD5F8(UnkObj1FD5F8 *arg0, int arg1)
{
    UnkVec20D0B0 *v = &arg0->mVec4;
    if (v->mCount >= v->mCap)
    {
        GrowPtrVec20D0B0(v);
    }
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

void func_001FD748(int *arg0)
{
    *arg0 = 1;
}

void func_001FD758(int *arg0)
{
    *arg0 = 0;
}

int func_001FD760(int *arg0)
{
    return *arg0;
}

static inline void FreeVec1FD7A8(UnkVec1FD7A8 *v, void *inlineBuf)
{
    if (v->mData04 != inlineBuf)
    {
        if (v->mData04 != 0)
            ActionFree20A0E8(v->mData04);
        v->mData04 = 0;
        v->mCap00 = 0;
    }
    v->mCount02 = 0;
}

void Destroy1FD7A8(UnkObj1FD7A8 *arg0, int flags)
{
    FreeVec1FD7A8(&arg0->mVec0C, arg0->mInline14);
    FreeVec1FD7A8(&arg0->mVec04, &arg0->mVec0C);
    if (flags & 1)
    {
        __builtin_delete(arg0);
    }
}

void DecrementRef1FDA48(UnkObj1FDA48 *arg0)
{
    arg0->mField04 = arg0->mField04 - 1;
}

int GetEntry701FDA58(UnkObj1FDA48 *arg0, int arg1)
{
    return arg0->mField08 + arg1 * 0x70;
}

void func_00253CC0(u32, int, int); // 0x00253CC0

UnkCache1FDA70 *func_001FDA70(UnkObj1FDA70 *arg0)
{
    if (arg0->mCache40 == 0)
        arg0->mCache40 = GetCacheEntry1FDD40(arg0->mSub14->mField94, arg0);
    arg0->mCache40->mRef04++;
    if (arg0->mFlags78 < 8)
    {
        int limit = arg0->mSub14->mField11C;
        UnkCache1FDA70 *c = arg0->mCache40;
        if (c->mField00 < limit)
            UpdatePositionCache1FD848(c, c);
    }
    return arg0->mCache40;
}

UnkCache1FDA70 *func_001FDAF8(UnkObj1FDA70 *arg0)
{
    if (arg0->mCache40 == 0)
        arg0->mCache40 = GetCacheEntry1FDD40(arg0->mSub14->mField94, arg0);
    if (arg0->mFlags78 < 8)
    {
        int limit = arg0->mSub14->mField11C;
        UnkCache1FDA70 *c = arg0->mCache40;
        if (c->mField00 < limit)
            UpdatePositionCache1FD848(c, c);
    }
    return arg0->mCache40;
}

int func_001FDB70(UnkObj1FDA48 *arg0)
{
    return arg0->mField04;
}

int func_001FDB78(UnkObj1FDA48 *arg0)
{
    return arg0->mField08;
}

int func_001FDB80(UnkObj1FDA48 *arg0)
{
    return arg0->mField0C[0x27];
}

void DecrementRef1FDC48(UnkObj1FDC48 *arg0)
{
    UnkObj1FDC48Inner *p = arg0->mField08;
    p->mField04 = p->mField04 - 1;
}

int func_001FDD18(int arg0)
{
    return arg0;
}

void DetachCacheEntry1FDD20(UnkObj1FDD20_B *arg0)
{
    UnkSub1FDD20 *sub = arg0->mPtr40;
    if (sub != 0)
    {
        sub->mField08 = 0;
        arg0->mPtr40 = 0;
    }
}

UnkObj1FDE10 *func_001FDE10(UnkObj1FDE10 *arg0, int arg1)
{
    arg0->mField00 = arg1;
    arg0->mField08 = AllocZeroed20A080(0x70, arg1);
    arg0->mField04 = 0;
    return arg0;
}

// 0x001FDE50: deleting destructor: clears the back pointer of each element's sub-object, frees the array and deletes
// the object when bit 0 of flags is set. The pointer to the element (e) gives the game's base + offset order.
void Destroy1FDE50(UnkObj1FDE50 *arg0, int flags)
{
    int i;
    for (i = 0; i < arg0->mCount00; i++)
    {
        UnkElem1FDE50 *e = &arg0->mArr08[i];
        UnkSub1FDE50_8 *p = e->mSub08;
        if (p != 0 && p->mSub40 != 0)
        {
            p->mSub40->mField08 = 0;
            p->mSub40 = 0;
        }
    }
    if (arg0->mArr08 != 0)
    {
        ActionFree20A0E8(arg0->mArr08);
        arg0->mArr08 = 0;
    }
    if (flags & 1)
    {
        __builtin_delete(arg0);
    }
}

UnkObj1FE0B0 *func_001FE0B0(UnkObj1FE0B0 *arg0)
{
    arg0->mField04 = 0;
    arg0->mVtbl08 = data_002ABEB8;
    return arg0;
}

UnkObj1FE0B0 *func_001FE430(UnkObj1FE0B0 *arg0)
{
    arg0->mField04 = 0;
    arg0->mVtbl08 = data_002ABE78;
    arg0->mField14 = 0.5f;
    arg0->mField0C = 0;
    arg0->mField18 = 0;
    return arg0;
}

void **func_001FE6C8(void **arg0)
{
    *arg0 = data_002AC008;
    return arg0;
}

UnkVec1FE8F8 *InitInlineVec1FE8F8(UnkVec1FE8F8 *arg0)
{
    arg0->mCap = 0x10;
    arg0->mPtr = arg0->mInline;
    arg0->mLen = 0;
    return arg0;
}

UnkVec1FE8F8 *InitInlineVec1FE918(UnkVec1FE8F8 *arg0)
{
    arg0->mCap = 0x100;
    arg0->mPtr = arg0->mInline;
    arg0->mLen = 0;
    return arg0;
}

void func_001FE9B8(UnkObj1FDA48 *arg0, int arg1)
{
    if (!(arg0->mField08 & 3))
    {
        arg0->mField04 = arg1;
    }
}

int UnkObj1FE830::GetField4() { return mField4; }

void Destroy1FEA10(void **arg0, int arg1)
{
    if (*arg0 != 0)
    {
        ActionFree20A0E8(*arg0);
        *arg0 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_001FEA68(void **arg0, int arg1)
{
    if (*arg0 != 0)
    {
        ActionFree20A0E8(*arg0);
        *arg0 = 0;
    }
    *arg0 = func_0020CD70(arg1);
}

void Destroy1FEB50(void **arg0, int arg1)
{
    if (*arg0 != 0)
    {
        ActionFree20A0E8(*arg0);
        *arg0 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

int func_001FEEB0(UnkObj1FDA48 *arg0)
{
    return arg0->mField04;
}

void **func_001FF170(void **arg0)
{
    *arg0 = data_002AC118;
    return arg0;
}

f32 GetValue1C201CC8(UnkObj1FCDC8 *arg0)
{
    return arg0->mField1C;
}

f32 GetValue1C201CD0(UnkObj1FCDC8 *arg0)
{
    return arg0->mField1C;
}

int GetIntValue1C201D50(UnkObj1FCDC8 *arg0)
{
    return *(int *)&arg0->mField1C;
}

struct UnkVt1FC6D8_A
{
    char pad00[0x08];
    short mOff08; // 0x08
    short pad0A;
    void (*mFn0C)(void *); // 0x0C
    char pad10[0x08];
    short mOff18; // 0x18
    short pad1A;
    void (*mFn1C)(void *); // 0x1C
};

struct UnkArg1_1FC6D8
{
    char pad00[0x28];
    UnkVt1FC6D8_A **mObj28; // 0x28
};

struct UnkVt1FC6D8_B
{
    char pad00[0x10];
    short mOff10; // 0x10
    short pad12;
    void (*mFn14)(void *, void *, UnkArg1_1FC6D8 *, int, void *, f32); // 0x14
};

struct UnkSub1FC6D8
{
    int pad00;
    UnkVt1FC6D8_B *mVt04; // 0x04
};

struct UnkArg0_1FC6D8
{
    int pad00;
    UnkSub1FC6D8 *mSub04; // 0x04
    int pad08;
    int mField0C; // 0x0C
};

void func_001FC6D8(UnkArg0_1FC6D8 *arg0, UnkArg1_1FC6D8 *arg1, f32 f0)
{
    if (f0 < 0.005f)
    {
        f0 = 0.005f;
    }
    if (f0 > 0.1f)
    {
        f0 = 0.1f;
    }
    UnkVt1FC6D8_A **o = arg1->mObj28;
    (*o)->mFn0C((char *)o + (*o)->mOff08);
    UnkSub1FC6D8 *s = arg0->mSub04;
    ((void (*)(void *, void *, UnkArg1_1FC6D8 *, int, f32))s->mVt04->mFn14)((char *)s + s->mVt04->mOff10, arg0, arg1, arg0->mField0C, f0);
    o = arg1->mObj28;
    (*o)->mFn1C((char *)o + (*o)->mOff18);
}

struct SmallVec1FD510
{
    u16 mCap00;
    u16 mCount02;
    int *mData04;

    int IndexOf(int val)
    {
        int i = mCount02 - 1;
        while (i >= 0 && mData04[i] != val)
            i--;
        return i;
    }

    void Remove(int val)
    {
        int idx = IndexOf(val);
        mCount02--;
        for (int i = idx; i < mCount02; i++)
            mData04[i] = mData04[i + 1];
    }
};

struct UnkObj1FD660
{
    int mField00;
    SmallVec1FD510 mVec04;
};

struct UnkObj1FD510
{
    char pad00[0x0C];
    SmallVec1FD510 mVec0C;
};

void RemoveElemIfPresent1FD660(UnkObj1FD660 *arg0, int arg1)
{
    if (arg0->mVec04.IndexOf(arg1) != -1)
    {
        arg0->mVec04.Remove(arg1);
    }
}

void RemoveElemIfPresent1FD510(UnkObj1FD510 *arg0, int arg1)
{
    if (arg0->mVec0C.IndexOf(arg1) != -1)
    {
        arg0->mVec0C.Remove(arg1);
    }
}

struct UnkObj1FDB90_Arg0
{
    void *mEnd00;
    int *mStart04;
    UnkCache1FDA70 *mCache08;
    UnkObj1FDA70 *mArg1_0C;
};

void func_001FDB90(UnkObj1FDB90_Arg0 *arg0, UnkObj1FDA70 *arg1, int *arg2)
{
    arg0->mStart04 = arg2;
    if (arg1->mCache40 == 0)
    {
        arg1->mCache40 = GetCacheEntry1FDD40(arg1->mSub14->mField94, arg1);
    }
    arg1->mCache40->mRef04++;
    if (*(u8 *)((char *)arg1 + 0x78) < 8)
    {
        int limit = arg1->mSub14->mField11C;
        UnkCache1FDA70 *c = arg1->mCache40;
        if (c->mField00 < limit)
        {
            UpdatePositionCache1FD848(c, c);
        }
    }
    UnkCache1FDA70 *cache = arg1->mCache40;
    arg0->mArg1_0C = arg1;
    arg0->mCache08 = cache;
    arg0->mEnd00 = (char *)arg2 + *arg2;
}

struct UnkElem1FF2D0
{
    virtual void Slot0();
};

struct UnkVec1FF2D0
{
    u16 mCapacity00;
    u16 mCount02;
    void **mData04;

    void release(void **inlineBuf)
    {
        if (mData04 != inlineBuf)
        {
            if (mData04 != 0)
                ActionFree20A0E8(mData04);
            mData04 = 0;
            mCapacity00 = 0;
        }
        mCount02 = 0;
    }
    int len() { return (u16)mCount02; }
    void * at(int i) { return mData04[i]; }
};

void IVP_U_Active_Value_Manager_Slot9_001FF2D0(char *arg0)
{
    for (int i = 0; i < ((UnkVec1FF2D0 *)(arg0 + 0xC))->len(); i++)
        ((UnkElem1FF2D0 *)((UnkVec1FF2D0 *)(arg0 + 0xC))->at(i))->Slot0();
    ((UnkVec1FF2D0 *)(arg0 + 0xC))->release((void **)(arg0 + 0x14));
    for (int i = 0; i < ((UnkVec1FF2D0 *)(arg0 + 0x14))->len(); i++)
        ((UnkElem1FF2D0 *)((UnkVec1FF2D0 *)(arg0 + 0x14))->at(i))->Slot0();
    ((UnkVec1FF2D0 *)(arg0 + 0x14))->release((void **)(arg0 + 0x1C));
}

struct UnkObj1FDC60
{
    void *mPtr00;
    int *mPtr04;
    UnkCache1FDA70 *mCache08;
    UnkObj1FDA70 *mObj0C;
};

UnkObj1FDC60 *func_001FDC60(UnkObj1FDC60 *arg0, UnkObj1FDA70 *arg1, int *arg2)
{
    arg0->mPtr04 = arg2;
    if (arg1->mCache40 == 0)
    {
        arg1->mCache40 = GetCacheEntry1FDD40(arg1->mSub14->mField94, arg1);
    }
    (*(int *)((char *)arg1->mCache40 + 4))++;
    if (arg1->mFlags78 < 8)
    {
        if (arg1->mSub14->mField11C > *(int *)arg1->mCache40)
        {
            UnkCache1FDA70 *c = arg1->mCache40;
            UpdatePositionCache1FD848(c, c);
        }
    }
    arg0->mCache08 = arg1->mCache40;
    arg0->mObj0C = arg1;
    arg0->mPtr00 = (char *)arg2 + *arg2;
    return arg0;
}

extern "C" void func_0020B240__FP12UnkObj20B240i(void *, int);

void func_001FC3D0(void *arg0Void, int arg1)
{
    char *arg0 = (char *)arg0Void;
    while (*(u16 *)(*(char **)(arg0 + 8) + 0x10) != 0)
    {
        __builtin_delete(TakeFirstEvent1FC530((UnkObj1FC588 *)arg0));
    }
    __builtin_delete(*(void **)(arg0 + 4));
    void *a0 = *(void **)(arg0 + 8);
    *(void **)(arg0 + 4) = 0;
    if (a0 != 0)
    {
        func_0020B240__FP12UnkObj20B240i(a0, 3);
    }
    *(void **)(arg0 + 8) = 0;
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

extern float data_0027B880;
struct UnkObj1FD470
{
    char pad00[0x14];
    float mField14;
    int mField18;
    float mField1C;
};

void func_001FD470(UnkObj1FD470 *arg0, float fparg0)
{
    arg0->mField14 = fparg0;
    if ((fparg0 - data_0027B880) < arg0->mField1C)
    {
        arg0->mField18 = 1;
        return;
    }
    data_0027B880 = fparg0;
    arg0->mField18 = 0;
}

struct UnkObj1FD170
{
    int mField00;
    int mField04;
    int mField08;
    void *mPtr0C;
};

void func_001FD170(UnkObj1FD170 *arg0, int arg1)
{
    if (arg0->mField04 == 3)
        goto do_alloc;
    if (arg0->mField04 == 4)
    {
    do_alloc:
        if (arg0->mPtr0C != 0)
        {
            ActionFree20A0E8(arg0->mPtr0C);
            arg0->mPtr0C = 0;
        }
        arg0->mPtr0C = AllocZeroed20A080(arg1 + 1, 4);
        arg0->mField08 = arg1;
    }
}

int *func_001FE9D8(int *arg0)
{
    memset(arg0, 0, 4);
    *arg0 = 0;
    return arg0;
}

void *func_001FD768(char *arg0)
{
    struct V { s16 cap; s16 count; int *data; };
    V *v1 = (V *)(arg0 + 4);
    v1->cap = 0;
    v1->count = 0;
    v1->data = 0;
    V *v2 = (V *)(arg0 + 0xC);
    v2->cap = 0;
    v2->count = 0;
    v2->data = 0;
    *(f32 *)(arg0 + 0x1C) = 1.0f;
    *(int *)(arg0 + 0) = 1;
    *(int *)(arg0 + 0x18) = 1;
    return arg0;
}

extern char _vt$19IVP_Anomaly_Manager[];
void *InitAnomalyManager1FCED0(void *arg0, int arg1)
{
    *(int *)arg0 = arg1;
    *(void **)((char *)arg0 + 4) = _vt$19IVP_Anomaly_Manager;
    return arg0;
}
extern char _vt$20IVP_Material_Manager[];
void *InitMaterialManager1FE318(void *arg0, int arg1)
{
    *(int *)arg0 = arg1;
    *(void **)((char *)arg0 + 4) = _vt$20IVP_Material_Manager;
    return arg0;
}
extern char _vt$26IVP_SurfaceManager_Polygon[];
void *InitSurfaceManagerPolygon1FEEB8(void *arg0, int arg1)
{
    *(int *)((char *)arg0 + 4) = arg1;
    *(void **)arg0 = _vt$26IVP_SurfaceManager_Polygon;
    return arg0;
}

struct UnkObj1FD050
{
    int mField00;
    int mField04;
    int mField08;
    void *mField0C;
    union {
        int i;
        f32 f;
    } mField10;
    int mField14;
    int mField18;
    int mField1C;
    int mField20;
    int mField24;
    int mField28;
    int mField2C;
    void *mField30;
    int mField34;
    int mField38;
    int mField3C;
};

struct Unk8_1FC7A0 { int a, b; };
void func_001DC540(void *, void *); // 0x001DC540
void func_001FC7A0(void *arg0, void *arg1, Unk8_1FC7A0 *arg2)
{
    Unk8_1FC7A0 sp0 = *arg2;
    func_001DC540(arg1, &sp0);
}

struct Unk8_1FC610 { int a, b; };
void func_001FC610(void *arg0, int arg1, int arg2, Unk8_1FC610 *arg3)
{
    Unk8_1FC610 z;
    z.a = 0;
    z.b = 0;
    *arg3 = z;
}

extern char data_002AC008[];
void IVP_PerformanceCounter_Dtor_001FE6E0(void **arg0, int arg1)
{
    *arg0 = data_002AC008;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkCacheEntry1FDD40
{
    int mField00;
    int mRef04;
    UnkObj1FDA70 *mObj08;
    char pad0C[0x64];
};

struct UnkPool1FDD40
{
    int mCount00;
    int mIdx04;
    UnkCacheEntry1FDD40 *mEntries08;
};

UnkCache1FDA70 *GetCacheEntry1FDD40(int arg0Int, UnkObj1FDA70 *arg1)
{
    UnkPool1FDD40 *arg0 = (UnkPool1FDD40 *)arg0Int;
    UnkCacheEntry1FDD40 *s0;
    while ((s0 = &arg0->mEntries08[arg0->mIdx04])->mRef04 != 0)
    {
        arg0->mIdx04 = (arg0->mIdx04 + 1) & (arg0->mCount00 - 1);
    }
    arg0->mIdx04 = (arg0->mIdx04 + 1) & (arg0->mCount00 - 1);
    UnkObj1FDA70 *oldObj = s0->mObj08;
    if (oldObj != NULL)
    {
        UnkCacheEntry1FDD40 *c = (UnkCacheEntry1FDD40 *)oldObj->mCache40;
        if (c != NULL)
        {
            c->mObj08 = NULL;
            oldObj->mCache40 = NULL;
        }
    }
    s0->mObj08 = arg1;
    arg1->mCache40 = (UnkCache1FDA70 *)s0;
    s0->mField00 = 0;
    if (arg1->mFlags78 >= 8)
        ((void (*)(void *))UpdatePositionCache1FD848)(s0);
    return (UnkCache1FDA70 *)s0;
}

struct UnkObj1FD050B
{
    int mField00;
    int mType04;
    int mField08;
    void *mField0C;
    int mField10;
    int mField14;
    int mField18;
    int mField1C;
    int mField20;
    int mField24;
    int mField28;
    int mField2C;
    void *mField30;
    int mField34;
    int mField38;
    int mField3C;
};

void *func_001FD050(UnkObj1FD050B *arg0, int arg1)
{
    arg0->mField00 = 1;
    arg0->mType04 = arg1;
    arg0->mField30 = func_0020CD70((int)"Value: ");
    arg0->mField34 = 0;
    arg0->mField38 = 0;
    arg0->mField3C = 0;
    switch (arg0->mType04)
    {
    case 5:
        return arg0;
    case 1:
        arg0->mField08 = 0;
        break;
    case 2:
        *(f32 *)&arg0->mField08 = 0.0f;
        break;
    case 3:
        arg0->mField08 = 0xA;
        arg0->mField0C = AllocZeroed20A080(0xB, 4);
        arg0->mField10 = 0xA;
        arg0->mField1C = 0xA;
        arg0->mField20 = 0xA;
        arg0->mField28 = 1;
        arg0->mField14 = 0;
        arg0->mField18 = 0;
        arg0->mField2C = 2;
        arg0->mField24 = 0;
        break;
    case 4:
        arg0->mField08 = 0xA;
        arg0->mField0C = AllocZeroed20A080(0xB, 4);
        *(f32 *)&arg0->mField10 = 10.0f;
        arg0->mField1C = 0xA;
        arg0->mField20 = 0xA;
        arg0->mField28 = 1;
        arg0->mField2C = 2;
        arg0->mField14 = 0;
        arg0->mField18 = 0;
        arg0->mField24 = 0;
        break;
    }
    return arg0;
}

struct UnkElem1FC7D0
{
    u16 pad00[2];
    u16 mNext04; // 0x04: index of the next element, 0xFFFF at the end
    u16 pad06;
    f32 mValue08; // 0x08
    int pad0C;
};

struct UnkList1FC7D0
{
    int pad00;
    UnkElem1FC7D0 *mElems04; // 0x04
    f32 mValue08;            // 0x08
    u16 pad0C;
    u16 mFirst0E; // 0x0E
};

struct UnkIter1FC7D0
{
    UnkList1FC7D0 *mList;
    int mIdx;

    UnkIter1FC7D0(UnkList1FC7D0 *list)
    {
        mList = list;
        mIdx = list->mFirst0E;
    }
    UnkElem1FC7D0 *Next()
    {
        if (mIdx != 0xFFFF)
        {
            UnkElem1FC7D0 *e = &mList->mElems04[mIdx];
            mIdx = e->mNext04;
            return e;
        }
        return 0;
    }
};

struct UnkPair1FC7D0
{
    int a, b;
};

void SubtractElapsedFromList1FC7D0(char *arg0, f32 *arg1)
{
    char *self = arg0;
    f32 dt = arg1[0] - *(f32 *)(arg0 + 0x14) + arg1[1] - *(f32 *)(arg0 + 0x18);
    {
        UnkIter1FC7D0 it(*(UnkList1FC7D0 **)(arg0 + 8));
        while (UnkElem1FC7D0 *e = it.Next())
            e->mValue08 -= dt;
    }
    (*(UnkList1FC7D0 **)(arg0 + 8))->mValue08 -= dt;
    UnkPair1FC7D0 zero;
    zero.a = 0;
    zero.b = 0;
    *(UnkPair1FC7D0 *)(self + 0x14) = zero;
    *(int *)(arg0 + 0x10) = 0;
}

#include "common/vu0.h"

void CacheRowsMulPoint1FDEF8(const char *m, const void *v, void *d)
{
    VuRowsMulPoint(m + 0x20, v, d);
}

void CacheRowsMulPoint1FDF28(const char *m, const void *v, void *d)
{
    VuRowsMulPoint(m + 0x20, v, d);
}

void CacheDotRowsAdd1FDF58(const char *m, const void *v, void *d)
{
    VuDotRowsAdd(m + 0x20, v, d);
}

void CacheRowsMulVec1FDFA0(const char *m, const void *v, void *d)
{
    VuRowsMulVec(m + 0x20, v, d);
}

void CacheDotRows1FDFF0(const char *m, const void *v, void *d)
{
    VuDotRows(m + 0x20, v, d);
}

void CacheDotRows1FE030(const char *m, const void *v, void *d)
{
    VuDotRows(m + 0x20, v, d);
}

struct UnkCache1FDA70;
void CacheRotateVec1FDFC8(UnkCache1FDA70 *arg0, void *arg1, void *arg2)
{
    VuRowsMulVec((char *)arg0 + 0x20, arg1, arg2);
}

extern "C" int VecNormalize208288__FP5Vec3f(void *);
extern "C" void AddToCoreVec901F4768__FiPf(void *, void *);
extern "C" void func_001F47D0__FiP5Vec3fT1(void *, void *, void *);

struct VtEntry1FC880 { short delta; short pad; f32 (*fn)(void *, void *, void *); };

void func_001FC880(char *arg0, char *arg1, char *arg2)
{
    char *a = *(char **)(arg1 + 0x9C);
    char *b = *(char **)(arg2 + 0x9C);
    f32 *pa = (f32 *)(a + 0x130);
    f32 *pb = (f32 *)(b + 0x130);
    VuVec dir, push, turn;
    f32 x = pb[0] - pa[0];
    f32 y = pb[1] - pa[1];
    f32 z = pb[2] - pa[2];
    f32 spin = *(f32 *)(*(char **)(arg1 + 0x14) + 0xAC);
    dir.x = x;
    dir.y = y;
    dir.z = z;
    VecNormalize208288__FP5Vec3f(&dir);
    VtEntry1FC880 *vt = *(VtEntry1FC880 **)(arg0 + 4);
    f32 f = vt[6].fn(arg0 + vt[6].delta, arg1, arg2);
    if (*(u8 *)(a + 0x70) < 8)
    {
        VuScale(&push, &dir, -f * *(f32 *)(a + 0x2C));
        func_001F47D0__FiP5Vec3fT1(arg1, pa, &push);
        turn.x = spin;
        turn.y = 0.0f;
        turn.z = 0.0f;
        AddToCoreVec901F4768__FiPf(arg1, &turn);
    }
    if (*(u8 *)(b + 0x70) < 8)
    {
        VuScale(&push, &dir, f * *(f32 *)(b + 0x2C));
        func_001F47D0__FiP5Vec3fT1(arg2, pa, &push);
        turn.x = spin;
        turn.y = 0.0f;
        turn.z = 0.0f;
        AddToCoreVec901F4768__FiPf(arg2, &turn);
    }
}

extern "C" void MatTransformPoint209AD8(void *, const void *, void *);
extern "C" void QuatToMatrix20B428__FPCfPf(const void *, void *);
extern "C" void func_0020B8F0__FiPvT1f(void *, void *, void *, f32);
struct Quad1FD848 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Time1FD848 { f32 base, frac; };

inline f32 Since1FD848(Time1FD848 now, const Time1FD848 *then)
{
    return now.base - then->base + now.frac - then->frac;
}

// Brings the position cache of an object to the present: rotation, matrix and position of its core.
void UpdatePositionCache1FD848(char *arg0)
{
    char *obj = *(char **)(arg0 + 8);
    char *env = *(char **)(obj + 0x14);
    Time1FD848 now = *(Time1FD848 *)(env + 0x104);
    *(int *)arg0 = *(int *)(env + 0x11C);
    char *core = *(char **)(obj + 0x9C);
    const Time1FD848 *then = (const Time1FD848 *)(core + 0x74);
    if (now.base - then->base + now.frac - then->frac == 0.0f)
    {
        *(Quad1FD848 *)(arg0 + 0x10) = *(Quad1FD848 *)(core + 0xE0);
        VuCopy(arg0 + 0x50, core + 0xC0);
        VuCopy(arg0 + 0x60, core + 0xC0);
    }
    else
    {
        func_0020B8F0__FiPvT1f(arg0 + 0x10, core + 0xE0, core + 0xF0, Since1FD848(now, then) * *(f32 *)(core + 0x7C));
        char *c = *(char **)(*(char **)(arg0 + 8) + 0x9C);
        VuAddScaled(arg0 + 0x50, c + 0xC0, c + 0xD0, Since1FD848(now, (Time1FD848 *)(c + 0x74)));
        VuCopy(arg0 + 0x60, arg0 + 0x50);
    }
    char *mat = arg0 + 0x20;
    QuatToMatrix20B428__FPCfPf(arg0 + 0x10, mat);
    char *o = *(char **)(arg0 + 8);
    if (!((int)(*(u64 *)(o + 0x78) >> 10) & 3))
        MatTransformPoint209AD8(mat, o + 0x30, arg0 + 0x50);
    char *turn = *(char **)(*(char **)(arg0 + 8) + 0x2C);
    if (turn != 0)
    {
        VuQuatMul(arg0 + 0x10, arg0 + 0x10, turn);
        QuatToMatrix20B428__FPCfPf(arg0 + 0x10, mat);
    }
}

extern "C" char *GetCacheEntry1FDD40__FiP12UnkObj1FDA70(int, char *);
extern "C" char *func_001CADE8(void *);
extern "C" void MatRowsMulPoint209AA8__FPviT0(const void *, const void *, void *);
extern "C" void PlaneFromPoints208C38__FP11Vec4_208C38PC8PhysVec3N21(void *, const void *, const void *, const void *);
extern "C" void NormalizePlane208D58__FPf(void *);
extern "C" void MatMulVec209B20__FPvN20(const void *, const void *, void *);
extern "C" void AddToCoreVec901F4700__FP15UnkIVPObj1F48A0P5Vec3f(void *, void *);

struct Side1FC9F8 { char pad00[0x1A]; s16 mCount1A; };

struct Edge1FC9F8 { u16 mPoint00; u16 pad02; };

struct Tri1FC9F8
{
    int mField00;
    Edge1FC9F8 mEdges04[3];
};

struct Ledge1FC9F8
{
    int mPoints00;
    char pad04[8];
    s16 mCount0C;
    s16 pad0E;

    const char *point(const Edge1FC9F8 *edge)
    {
        const char *p = (const char *)this;
        p += mPoints00;
        p += edge->mPoint00 * 0x10;
        return p;
    }
};

static inline char *Cache1FC9F8(char *hull)
{
    if (*(char **)(hull + 0x40) == 0)
        *(char **)(hull + 0x40) = GetCacheEntry1FDD40__FiP12UnkObj1FDA70(*(int *)(*(char **)(hull + 0x14) + 0x94), hull);
    if (*(u8 *)(hull + 0x78) < 8)
    {
        int now = *(int *)(*(char **)(hull + 0x14) + 0x11C);
        char *c = *(char **)(hull + 0x40);
        if (*(int *)c < now)
            UpdatePositionCache1FD848((UnkCache1FDA70 *)c, (UnkCache1FDA70 *)c);
    }
    return *(char **)(hull + 0x40);
}

static inline int Flag1FC9F8(char *obj)
{
    if ((int)(*(u64 *)*(char **)(obj + 0x9C) >> 2) & 3)
        return 1;
    return 0;
}

// Pushes one of two objects that overlap out of the other, along the face of the other's ledge nearest to its centre.
void IVP_Anomaly_Manager_Slot3_001FC9F8(char *arg0, char *arg1, char *arg2, char *arg3)
{
    char *objs[2];
    objs[0] = arg2;
    objs[1] = arg3;
    int idx = Flag1FC9F8(objs[1]);
    if (!((int)(*(u64 *)*(char **)(objs[idx] + 0x9C) >> 2) & 3))
    {
        func_001FC880(arg0, arg2, arg3);
        return;
    }
    if (((Side1FC9F8 *)(arg1 + 0x18))[idx].mCount1A >= 3)
    {
        func_001FC880(arg0, arg2, arg3);
        return;
    }
    char *other = objs[1 - idx];
    VuVec at, local, pick;
    VuCopy(&at, *(char **)(other + 0x9C) + 0x130);
    char *cache = Cache1FC9F8(objs[idx]);
    f32 best = -1e20f;
    MatRowsMulPoint209AA8__FPviT0(cache + 0x20, &at, &local);
    Ledge1FC9F8 *ledge = (Ledge1FC9F8 *)func_001CADE8(&((Side1FC9F8 *)(arg1 + 0x18))[idx]);
    pick.x = 1.0f;
    pick.y = 0.0f;
    pick.z = 0.0f;
    Tri1FC9F8 *tri = (Tri1FC9F8 *)(ledge + 1);
    for (int i = 0; i < ledge->mCount0C; i++, tri++)
    {

        VuVec p[3];
        VuVec plane;
        VuCopy(&p[0], ledge->point(&tri->mEdges04[0]));
        VuCopy(&p[1], ledge->point(&tri->mEdges04[1]));
        VuCopy(&p[2], ledge->point(&tri->mEdges04[2]));
        PlaneFromPoints208C38__FP11Vec4_208C38PC8PhysVec3N21(&plane, &p[0], &p[2], &p[1]);
        NormalizePlane208D58__FPf(&plane);
        f32 dist = plane.x * local.x + plane.y * local.y + plane.z * local.z + plane.w;
        if (dist > best)
        {
            best = dist;
            VuCopy(&pick, &plane);
        }
    }
    VuVec world, push;
    MatMulVec209B20__FPvN20(cache + 0x20, &pick, &world);
    VuCopy(&push, &world);
    VtEntry1FC880 *vt = *(VtEntry1FC880 **)(arg0 + 4);
    f32 f = vt[6].fn(arg0 + vt[6].delta, arg2, arg3);
    if (*(u8 *)(*(char **)(other + 0x9C) + 0x70) < 8)
    {
        push.x *= f;
        push.y *= f;
        push.z *= f;
        AddToCoreVec901F4700__FP15UnkIVPObj1F48A0P5Vec3f(other, &push);
    }
}

extern "C" unsigned int strlen(const char *);
extern "C" char *strncpy(char *, const char *, unsigned int);

void SetName1FEBA8(char *arg0, const char *arg1)
{
    if (arg1 == 0)
    {
        arg0[4] = 0;
        return;
    }
    if (strlen(arg1) > 8)
        *(int *)0 = 0;
    strncpy(arg0 + 4, arg1, 8);
}

struct UnkTime1FC638 { f32 a, b; };

struct UnkListener1FC638
{
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};

struct UnkSolver1FC638
{
    int mField00;
    virtual void Slot1(void *sim, void *env, UnkTime1FC638 *t);
};

struct UnkSim1FC638
{
    int mField00;
    UnkSolver1FC638 *mSolver04;
};

// Tells the listener at 0x28 before and after the call.
void func_001FC638(UnkSim1FC638 *arg0, char *arg1, UnkTime1FC638 *arg2)
{
    (*(UnkListener1FC638 **)(arg1 + 0x28))->Slot1();
    UnkTime1FC638 t = *arg2;
    arg0->mSolver04->Slot1(arg0, arg1, &t);
    (*(UnkListener1FC638 **)(arg1 + 0x28))->Slot3();
}

struct UnkTemplate1FEAB8
{
    int mField00;
    char pad04[0x14];
    f32 mField18;
    int mField1C;
    Vec3f mVec20;
    int pad2C;
    f32 mField30;
    f32 mField34;
    int pad38[2];
    Vec3f mVec40;
    int pad4C[5];
};

UnkTemplate1FEAB8 *func_001FEAB8(UnkTemplate1FEAB8 *arg0)
{
    memset(arg0, 0, 4);
    arg0->mField00 = 0;
    memset(arg0, 0, 0x60);
    arg0->mField1C = 1;
    arg0->mField18 = 1.0f;
    arg0->mVec20.Set(1.0f, 1.0f, 1.0f);
    arg0->mField30 = 0.03f;
    arg0->mField34 = 0.01f;
    arg0->mVec40.Set(0.01f, 0.01f, 0.01f);
    return arg0;
}

#ifdef NON_MATCHING
// 0x001FEC08: 8 lines of 150: the game keeps the ledge in $a0 as well as in $s2 while it looks at its triangles, ours uses $s2 for both.
// Tried about 110 forms: the ledge read again, as a copy, as an integer, through helpers, and the test as a switch, a loop or a helper.
extern "C" void GrowVec204AE8__FP12UnkVec204AE8(void *);
extern "C" f32 PointTriangleDistanceSq2134C8__FPiPcPCf(void *, void *, const void *);

struct UnkVec1FEC08
{
    int mCap00;
    int mCount04;
    void **mData08;

    void Add(void *x)
    {
        if (mCount04 >= mCap00)
            GrowVec204AE8__FP12UnkVec204AE8(this);
        mData08[mCount04] = x;
        mCount04++;
    }
};

struct UnkPoint1FEC08
{
    f32 x, y, z;
};

struct UnkLedge1FEC08
{
    char pad00[0xC];
    s16 mTriangles0C;
    s16 pad0E;
    char mFirst10[0x10];
};

struct UnkNode1FEC08
{
    int mRight00;
    int mLedge04;
    UnkPoint1FEC08 mCenter08;
    f32 mRadius14;
    u8 mBox18[3];

    UnkLedge1FEC08 *Ledge() { return (UnkLedge1FEC08 *)((char *)this + mLedge04); }
    UnkLedge1FEC08 *Whole() { return mLedge04 != 0 ? Ledge() : 0; }
};

static inline void Copy1FEC08(UnkPoint1FEC08 *d, const UnkPoint1FEC08 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void Sub1FEC08(UnkPoint1FEC08 *d, const UnkPoint1FEC08 *a, const UnkPoint1FEC08 *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    d->x = x;
    d->y = y;
    d->z = z;
}

// Adds to a list the ledges of a tree that a ball touches; a node with a ledge of its own ends the search there.
extern "C" void CollectLedgesNear1FEC08(void *self, UnkNode1FEC08 *node, const UnkPoint1FEC08 *point, f32 radius, UnkVec1FEC08 *out)
{
    UnkPoint1FEC08 d;
    UnkPoint1FEC08 center;
    Copy1FEC08(&center, &node->mCenter08);
    f32 x = center.x - point->x;
    f32 y = center.y - point->y;
    f32 z = center.z - point->z;
    d.x = x;
    d.y = y;
    d.z = z;
    f32 reach = radius + node->mRadius14;
    if (reach * reach < d.x * d.x + d.y * d.y + d.z * d.z)
        return;
    f32 unit = node->mRadius14 * 0.004f;
    if (__builtin_fabsf(d.x) >= node->mBox18[0] * unit + radius)
        return;
    if (__builtin_fabsf(d.y) >= node->mBox18[1] * unit + radius)
        return;
    if (__builtin_fabsf(d.z) >= node->mBox18[2] * unit + radius)
        return;
    UnkLedge1FEC08 *ledge = node->Ledge();
    UnkLedge1FEC08 *whole = 0;
    if (node->mLedge04 != 0)
        whole = ledge;
    if (whole != 0)
        out->Add(whole);
    else if (node->mRight00 == 0)
    {
        if (ledge->mTriangles0C == 2)
        {
            f32 far = PointTriangleDistanceSq2134C8__FPiPcPCf(ledge, ledge->mFirst10, point);
            if (radius * radius < far)
                return;
        }
        out->Add(ledge);
    }
    else
    {
        CollectLedgesNear1FEC08(self, node + 1, point, radius, out);
        CollectLedgesNear1FEC08(self, (UnkNode1FEC08 *)((char *)node + node->mRight00), point, radius, out);
    }
}
#endif

extern "C" char data_002AC008[]; // vtable of IVP_PerformanceCounter
extern "C" char data_002AC088[]; // vtable of IVP_SurfaceManager

// The destructor of IVP_PerformanceCounter_Simple.
extern "C" void DestroyCounter1FE7C0(void *self, int flags)
{
    int t = flags & 1;
    *(void **)self = data_002AC008;
    if (t != 0)
        __builtin_delete(self);
}

// The destructor of IVP_SurfaceManager.
extern "C" void DestroySurfaceManager1FE988(void *self, int flags)
{
    int t = flags & 1;
    *(void **)self = data_002AC088;
    if (t != 0)
        __builtin_delete(self);
}
