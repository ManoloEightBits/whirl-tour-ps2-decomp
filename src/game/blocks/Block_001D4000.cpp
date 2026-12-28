#include "common/types.h"

struct UnkObj1D5238
{
    void SetFieldEC(f32 v);             // 0x001D5238
    void SetField4(int v);              // 0x001D5240
    void SetField94(int v);             // 0x001D5248
    f32 GetField98();                   // 0x001D5568

    char field_0x0[0x4];
    int mField4;              // 0x4
    char field_0x8[0x8C];
    int mField94;             // 0x94
    f32 mField98;             // 0x98
    char field_0x9C[0x50];
    f32 mFieldEC;             // 0xEC
};

struct UnkObj1D64E0
{
    char field_0x0[0x10];
    int mField10;             // 0x10
    char field_0x14[0x14];
    int mField28;             // 0x28
    char field_0x2C[0x8];
    int mField34;             // 0x34

    int GetField28();         // 0x001D64E0
    int GetField34();         // 0x001D64E8
    int *GetPtr10();          // 0x001D64F0
};

void SphereTreeQuery1D3590(void *, int, void *); // 0x001D3590
void func_001D32C8(void *, int, void *); // 0x001D32C8

struct UnkTarget1D43B0
{
    char pad00[0x178];
    int mField178;
};

struct UnkObj1D43B0
{
    char pad00[0x14];
    UnkTarget1D43B0 *mTarget14;
};

struct UnkOwner1D4388
{
    void Run1D4388(UnkObj1D43B0 *o); // 0x001D4388
    void Run1D43B0(UnkObj1D43B0 *o); // 0x001D43B0
};

struct UnkFlags1D5298
{
    char pad00[0xF0];
    int mFlagsF0[1];

    void Set1D5298(int idx); // 0x001D5298
    void Clear1D52B0(int idx); // 0x001D52B0
};

struct UnkObj1D5428 { char pad00[0xE0]; int mFieldE0; };

struct UnkObj1D5348 { char pad00[0x90]; int mField90; };

struct UnkObj1DA148 { char pad00[0x68]; int mField68; };

struct UnkObj1CABD0 { char pad00[0x130]; f32 mField130; };

struct UnkObj1D5290 { char pad00[0x50]; int mField50; };

struct UnkObj1D1F38 { char pad00[0x20]; int mField20; char pad24[0xC]; int mField30; };

struct UnkPair1D1F38 { int mA; int mB; };

extern char data_002ABC28[];

extern char data_002ABC10[];

extern char data_0027B860[];

struct UnkVptr04 { int pad00; void *mVptr; };

extern "C" void __tf9IVP_VHash();

extern "C" void __rtti_si(int *, const char *, void *); // 0x0022CFF0

extern char __ti9IVP_VHash;

extern int __tit9IVP_U_Set1Z16IVP_Mindist_Base;

extern int __tit16IVP_U_Set_Active1Z16IVP_Mindist_Base;

extern int __tit9IVP_U_Set1Z15IVP_Real_Object;

extern int __tit16IVP_U_Set_Active1Z15IVP_Real_Object;

extern int __tit9IVP_U_Set1Z8IVP_Core;

extern int __tit16IVP_U_Set_Active1Z8IVP_Core;

extern char data_002AA0C0[];

extern char data_002AA0E0[];

extern char data_002AA108[];

extern char data_002AA130[];

extern char data_002AA190[];

extern char data_002AA1B0[];

extern "C" int *__tft9IVP_U_Set1Z16IVP_Mindist_Base()
{
    if (__tit9IVP_U_Set1Z16IVP_Mindist_Base == 0)
    {
        __tf9IVP_VHash();
        __rtti_si(&__tit9IVP_U_Set1Z16IVP_Mindist_Base, data_002AA0C0, &__ti9IVP_VHash);
    }
    return &__tit9IVP_U_Set1Z16IVP_Mindist_Base;
}

extern "C" int *__tft16IVP_U_Set_Active1Z16IVP_Mindist_Base()
{
    if (__tit16IVP_U_Set_Active1Z16IVP_Mindist_Base == 0)
    {
        if (__tit9IVP_U_Set1Z16IVP_Mindist_Base == 0)
        {
            __tf9IVP_VHash();
            __rtti_si(&__tit9IVP_U_Set1Z16IVP_Mindist_Base, data_002AA0C0, &__ti9IVP_VHash);
        }
        __rtti_si(&__tit16IVP_U_Set_Active1Z16IVP_Mindist_Base, data_002AA0E0, &__tit9IVP_U_Set1Z16IVP_Mindist_Base);
    }
    return &__tit16IVP_U_Set_Active1Z16IVP_Mindist_Base;
}

extern "C" int *__tft9IVP_U_Set1Z15IVP_Real_Object()
{
    if (__tit9IVP_U_Set1Z15IVP_Real_Object == 0)
    {
        __tf9IVP_VHash();
        __rtti_si(&__tit9IVP_U_Set1Z15IVP_Real_Object, data_002AA190, &__ti9IVP_VHash);
    }
    return &__tit9IVP_U_Set1Z15IVP_Real_Object;
}

extern "C" int *__tft16IVP_U_Set_Active1Z15IVP_Real_Object()
{
    if (__tit16IVP_U_Set_Active1Z15IVP_Real_Object == 0)
    {
        __tft9IVP_U_Set1Z15IVP_Real_Object();
        __rtti_si(&__tit16IVP_U_Set_Active1Z15IVP_Real_Object, data_002AA108, &__tit9IVP_U_Set1Z15IVP_Real_Object);
    }
    return &__tit16IVP_U_Set_Active1Z15IVP_Real_Object;
}

extern "C" int *__tft9IVP_U_Set1Z8IVP_Core()
{
    if (__tit9IVP_U_Set1Z8IVP_Core == 0)
    {
        __tf9IVP_VHash();
        __rtti_si(&__tit9IVP_U_Set1Z8IVP_Core, data_002AA1B0, &__ti9IVP_VHash);
    }
    return &__tit9IVP_U_Set1Z8IVP_Core;
}

extern "C" int *__tft16IVP_U_Set_Active1Z8IVP_Core()
{
    if (__tit16IVP_U_Set_Active1Z8IVP_Core == 0)
    {
        __tft9IVP_U_Set1Z8IVP_Core();
        __rtti_si(&__tit16IVP_U_Set_Active1Z8IVP_Core, data_002AA130, &__tit9IVP_U_Set1Z8IVP_Core);
    }
    return &__tit16IVP_U_Set_Active1Z8IVP_Core;
}

struct UnkVec { u16 mCap; u16 mCount; int *mData; };

void GrowPtrVec20D0B0(void *);

struct UnkObjV1D6540 { char pad00[0x8]; UnkVec mVec; };

extern "C" void IVP_VHash_Slot2_0020D930(void *);

extern char data_002AA060[];

struct UnkObj1D68A0 { char pad00[0xC]; void *mVptr0C; };

extern "C" void DeleteRealObject1F2610__FPci(...);

extern char data_002A9F40[];

extern char data_002AA170[];

extern char data_002AA150[];

struct UnkObj1D5620 { char pad00[0x18]; void *mVptr18; };

#include "game/PtrVec.h"

struct Obj1D65A8
{
    char pad00[0x8];
    UnkPtrVec mVec08;
};

// 0x001D68C8: the deleting destructor of IVP_U_Set_Active<IVP_Mindist_Base> (vtables 0x002AA040 and 0x002AA060; the
// same shape is repeated for IVP_Real_Object 0x001D6690, IVP_Core 0x001D67C0 and the copies 0x001DD2D0, 0x001DD4B0,
// 0x001DD690; IVP_U_Set<T> derives from IVP_VHash, whose deleting destructor 0x0020D930 it ends with). With the vector's
// inline helpers (UnkPtrVec::Count/At/Free, which also make the prologue and everything after the loop identical) it is
// 35 of 56 words: the game's loop body is one instruction shorter (the element stays in $a2, the third argument, with
// no copy). Tried: raw vtable struct, a real virtual `Notify(set, l)`, do/while and for, a local for the vtable, the
// fn pointer in a local, `void **` elements.
#include "game/PtrVec.h"

extern "C" void ActionFree20A0E8(void *);
extern "C" void BaseDtor20D930(void *, int) __asm__("IVP_VHash_Slot2_0020D930");
extern char data_002AA040[];
extern char data_002AA060[];
inline void PtrVecFree1D68C8(UnkPtrVec *v, void *inlineBuf)
{
    if (v->mData04 != (int *)inlineBuf)
    {
        if (v->mData04 != 0)
            ActionFree20A0E8(v->mData04);
        v->mData04 = 0;
        v->mCap00 = 0;
    }
    v->mCount02 = 0;
}
struct VtEnt1D68C8
{
    char pad00[0x18];
    short mDelta18;
    short mIdx1A;
    void (*mFn1C)(void *, void *, void *);
};
struct UnkListenerV
{
    virtual void V0();
    virtual void V1();
    virtual void Notify(void *set);
};
struct Listener1D68C8
{
    VtEnt1D68C8 *mVt00;
};
struct Obj1D68C8
{
    char pad00[0xC];
    void *mVptr0C;
    UnkPtrVec mVec10;
    char mInline18[8];
};
void IVP_U_Set_Active_IVP_Mindist_Base_Slot2_001D68C8(Obj1D68C8 *arg0, int arg1)
{
    arg0->mVptr0C = data_002AA040;
    for (int i = arg0->mVec10.Count() - 1; i >= 0; i--)
    {
        ((UnkListenerV *)arg0->mVec10.At(i))->Notify(arg0);
    }
    PtrVecFree1D68C8(&arg0->mVec10, arg0->mInline18);
    arg0->mVptr0C = data_002AA060;
    BaseDtor20D930(arg0, arg1);
}

extern char data_002A9F78[];

void ActionFree20A160(void *);

void DestroySurfaceManager1FE988(void *, int);

extern "C" void *__builtin_new(unsigned int);

void *InitConstraintLocal21C588(void *, void *); // 0x0021C588

struct UnkObj1D5430
{
    int mField00;
    int mField04;
    char pad_08[0x8C];
    int mField94;
};

void func_001CABD0(UnkObj1CABD0 *arg0, f32 v) { arg0->mField130 = v; }

void IVP_OO_Watcher_Slot2_001D1F38(UnkObj1D1F38 *arg0, UnkPair1D1F38 *arg1)
{
    arg1->mA = arg0->mField20;
    arg1->mB = arg0->mField30;
}

void RayTreeWalk1D2DD8(void *, void *); // 0x001D2DD8

void func_001D4188(void *self, char *o)
{
    RayTreeWalk1D2DD8(self, o + *(int *)(o + 0x20));
}

void UnkOwner1D4388::Run1D4388(UnkObj1D43B0 *o)
{
    UnkTarget1D43B0 *t = o->mTarget14;
    if (t != 0)
        func_001D32C8(this, t->mField178, t);
}

void UnkOwner1D4388::Run1D43B0(UnkObj1D43B0 *o)
{
    UnkTarget1D43B0 *t = o->mTarget14;
    if (t != 0)
        SphereTreeQuery1D3590(this, t->mField178, t);
}

void UnkObj1D5238::SetFieldEC(f32 v) { mFieldEC = v; }

void UnkObj1D5238::SetField4(int v) { mField4 = v; }

void UnkObj1D5238::SetField94(int v) { mField94 = v; }

void func_001D5290(UnkObj1D5290 *arg0) { arg0->mField50 = 0; }

void UnkFlags1D5298::Set1D5298(int idx)
{
    mFlagsF0[idx] = 1;
}

void UnkFlags1D5298::Clear1D52B0(int idx)
{
    mFlagsF0[idx] = 0;
}

void func_001D5348(UnkObj1D5348 *arg0) { arg0->mField90 = 0; }

void func_001D5428(UnkObj1D5428 *arg0) { arg0->mFieldE0 = 0; }

void *CreateConstraintLocal1D5430(void *unused, UnkObj1D5430 *arg1)
{
    if (arg1->mField04 == 0 && arg1->mField94 == 0)
        return 0;
    return InitConstraintLocal21C588(__builtin_new(0x130), arg1);
}

f32 UnkObj1D5238::GetField98() { return mField98; }

void IVP_Ball_Slot1_001D5620(UnkObj1D5620 *arg0)
{
    arg0->mVptr18 = data_002A9F40;
    DeleteRealObject1F2610__FPci(arg0);
}

void IVP_SurfaceManager_Ball_Slot10_001D57D8(void *arg0, int arg1)
{
    *(char **)arg0 = data_002A9F78;
    void *p = *(void **)((char *)arg0 + 4);
    if (p != 0)
    {
        ActionFree20A160(p);
        *(void **)((char *)arg0 + 4) = 0;
    }
    DestroySurfaceManager1FE988(arg0, arg1);
}

void func_001D5480(int, int); // 0x001D5480

void func_001D5838()
{
    func_001D5480(1, 0xFFFF);
}

void func_001D5858()
{
    func_001D5480(0, 0xFFFF);
}

int UnkObj1D64E0::GetField28() { return mField28; }

int UnkObj1D64E0::GetField34() { return mField34; }

int *UnkObj1D64E0::GetPtr10() { return &mField10; }

// Functions of 0x001D4000..0x001D7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_001D64F8(int *arg0)
{
    return *arg0;
}

void PushBack1D6540(UnkObjV1D6540 *arg0, int arg1)
{
    UnkVec *v = &arg0->mVec;
    if (v->mCount >= v->mCap)
        GrowPtrVec20D0B0(v);
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

void RemoveElem1D65A8(Obj1D65A8 *arg0, int arg1)
{
    UnkPtrVec *v = &arg0->mVec08;
    int i = v->mCount02 - 1;
    while (i >= 0 && v->mData04[i] != arg1)
        i--;
    int j = i;
    v->mCount02 = v->mCount02 - 1;
    for (; j < v->mCount02; j++)
        v->mData04[j] = v->mData04[j + 1];
}

void IVP_U_Set_IVP_Mindist_Base_Slot2_001D68A0(UnkObj1D68A0 *arg0)
{
    arg0->mVptr0C = data_002AA060;
    IVP_VHash_Slot2_0020D930(arg0);
}

int IVP_U_Set_IVP_Core_Slot1_001D69A8(void *self, int a, int b)
{
    return a == b;
}

int IVP_U_Set_IVP_Real_Object_Slot1_001D69B8(void *self, int a, int b)
{
    return a == b;
}

int IVP_U_Set_IVP_Mindist_Base_Slot1_001D69C8(void *self, int a, int b)
{
    return a == b;
}

void IVP_U_Set_IVP_Real_Object_Slot2_001D6A28(UnkObj1D68A0 *arg0)
{
    arg0->mVptr0C = data_002AA170;
    IVP_VHash_Slot2_0020D930(arg0);
}

void IVP_U_Set_IVP_Core_Slot2_001D6AA0(UnkObj1D68A0 *arg0)
{
    arg0->mVptr0C = data_002AA150;
    IVP_VHash_Slot2_0020D930(arg0);
}

int func_001DA148(UnkObj1DA148 *arg0) { return arg0->mField68; }

void *func_001DC340() { return data_0027B860; }

UnkVptr04 *func_001DD970(UnkVptr04 *arg0) { arg0->mVptr = data_002ABC28; return arg0; }

UnkVptr04 *func_001DD988(UnkVptr04 *arg0) { arg0->mVptr = data_002ABC10; return arg0; }

struct UnkStatic1D5480
{
    void *mVt00;
    void *mPtr04;
};

extern UnkStatic1D5480 data_002B4898;
extern char data_002A9F78[];
void *AlignedMalloc20A108(int, int);
extern "C" void *memset(void *, int, unsigned int);
void ActionFree20A160(void *);
void DestroySurfaceManager1FE988(void *, int);

void func_001D5480(int arg0, int arg1)
{
    if (arg1 == 0xFFFF)
    {
        if (arg0 != 0)
        {
            data_002B4898.mVt00 = data_002A9F78;
            void *p = AlignedMalloc20A108(0x20, 0x10);
            data_002B4898.mPtr04 = p;
            memset(p, 0, 0x20);
            return;
        }
        data_002B4898.mVt00 = data_002A9F78;
        if (data_002B4898.mPtr04 != 0)
        {
            ActionFree20A160(data_002B4898.mPtr04);
            data_002B4898.mPtr04 = 0;
        }
        DestroySurfaceManager1FE988(&data_002B4898, 2);
    }
}

struct UnkObj1D56C8
{
    int pad00;
    int mField04; // 0x04
};

struct UnkVec204AE8
{
    int mCap00;   // 0x00
    int mCount04; // 0x04
    int *mData08; // 0x08
};

void GrowVec204AE8(UnkVec204AE8 *);

void IVP_SurfaceManager_Ball_Slot5_001D56C8(UnkObj1D56C8 *arg0, Vec3f *arg1, int, int, int, UnkVec204AE8 *arg5, f32 f0)
{
    if (arg1->x * arg1->x + arg1->y * arg1->y + arg1->z * arg1->z > f0 * f0)
    {
        return;
    }
    int val = arg0->mField04;
    if (arg5->mCount04 >= arg5->mCap00)
    {
        GrowVec204AE8(arg5);
    }
    arg5->mData08[arg5->mCount04] = val;
    arg5->mCount04++;
}

extern "C" void func_001D2F48(void *, void *);

struct Unk1D42D8_1
{
    int mType00;
    char pad04[0x18];
    int mField1C;
    char pad20[0x58];
    u8 mFlags78;
    char pad79[0x0B];
    char **mObj84;
};

struct Unk1D42D8_0
{
    char pad00[0x54];
    int mFlags54;

    void Method1D42D8(Unk1D42D8_1 *arg1);
};

void Unk1D42D8_0::Method1D42D8(Unk1D42D8_1 *arg1)
{
    if (arg1 != 0)
    {
        int v1 = mFlags54;
        if (v1 & 1)
        {
            if (arg1->mField1C != 0)
            {
                return;
            }
        }
        if (v1 & 2)
        {
            if ((arg1->mFlags78 & 0x10) == 0)
            {
                return;
            }
        }
        if (v1 & 4)
        {
            if (arg1->mFlags78 & 0x10)
            {
                return;
            }
        }
    }
    if (arg1->mType00 != 2)
    {
        if (arg1->mType00 == 3)
        {
            func_001D2F48(this, arg1);
        }
    }
    else
    {
        char **a3 = arg1->mObj84;
        char *vtable = *a3;
        int off = *(short *)(vtable + 0x38);
        typedef void (*Fn)(void *, void *, void *);
        Fn fn = *(Fn *)(vtable + 0x3C);
        fn((char *)a3 + off, this, arg1);
    }
}

struct UnkObj1D5368
{
    char pad00[0xF0];
    int mFieldF0;
};

void func_001D5368(UnkObj1D5368 *arg0, int arg1)
{
    int i = arg1 + 3;
    *(int *)((int)arg0 + (i << 2) + 0xF0) = 0;
}

struct UnkObj1D6500
{
    char pad00[0xC];
    float mField0C;
    float mField10;
};

UnkObj1D6500 *func_001D6500(UnkObj1D6500 *arg0)
{
    memset(arg0, 0, 0x14);
    arg0->mField0C = 0.5f;
    arg0->mField10 = 0.5f;
    return arg0;
}

void func_001D5380(char *arg0, int arg1, f32 fparg0, f32 fparg1)
{
    struct Obj1D5380 {
        char pad00[0xF0];
        int a[6];
        f32 b[6];
        f32 c[6];
    };
    Obj1D5380 *o = (Obj1D5380 *)arg0;
    int idx = arg1 + 3;
    o->a[idx] = 2;
    o->b[idx] = fparg0;
    o->c[idx] = fparg1;
}

struct UnkObj1D52C0
{
    char pad00[0xF0];
    int mArrF0[6];
    f32 mArr108[6];
    f32 mArr120[6];
    int mArr138[3];
    int mArr144[3];
    f32 mArr150[3];
    f32 mArr15C[3];
};

void SetAxisLimits1D52C0(UnkObj1D52C0 *arg0, int arg1, f32 arg2, f32 arg3)
{
    arg0->mArrF0[arg1] = 2;
    arg0->mArr108[arg1] = arg2;
    arg0->mArr120[arg1] = arg3;
}

void func_001D5350(UnkObj1D52C0 *arg0, int arg1)
{
    arg0->mArrF0[arg1 + 3] = 1;
}

void func_001D52E8(UnkObj1D52C0 *arg0, int arg1, f32 arg2)
{
    do { arg0->mArr138[0] = arg1; arg0->mArr150[0] = arg2; } while (0);
    do { arg0->mArr150[2] = arg2; arg0->mArr150[1] = arg2; } while (0);
    do { arg0->mArr138[2] = arg1; arg0->mArr138[1] = arg1; } while (0);
}

void func_001D53A8(UnkObj1D52C0 *arg0, int arg1, f32 arg2)
{
    do { arg0->mArr144[0] = arg1; arg0->mArr15C[0] = arg2; } while (0);
    do { arg0->mArr15C[2] = arg2; arg0->mArr15C[1] = arg2; } while (0);
    do { arg0->mArr144[2] = arg1; arg0->mArr144[1] = arg1; } while (0);
}

struct UnkObj1D40C0
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 mRadius10;
};

struct Vec3f_1D40C0
{
    f32 x;
    f32 y;
    f32 z;
};

int BoxNearPoint1D40C0(UnkObj1D40C0 *arg0, Vec3f_1D40C0 *arg1, f32 arg2)
{
    f32 d[3];
    d[0] = fabsf(arg1->x - arg0->x);
    d[1] = fabsf(arg1->y - arg0->y);
    d[2] = fabsf(arg1->z - arg0->z);
    f32 r = arg2 * 0.5f + arg0->mRadius10;
    if (d[0] > r) return 0;
    if (d[1] > r) return 0;
    if (d[2] > r) return 0;
    if (d[0] * d[0] + d[1] * d[1] + d[2] * d[2] >= r * r * 3.0f) return 0;
    return 1;
}

#ifdef NON_MATCHING
// 29/60 diffs: float register allocation & Vec3f diff scheduling
void func_001D7710(char *arg0)
{
    Vec3f *v0;
    v0 = (Vec3f *)(arg0 + 0x20);
    Vec3f diff;
    f32 x = 1.0f / v0->x;
    f32 y;
    f32 z = 1.0f / v0->z;
    Vec3f *v1 = (Vec3f *)(arg0 + 0x40);
    v1->x = x;
    y = 1.0f / v0->y;
    v1->y = y;
    *(f32 *)(0x4C + arg0) = 1.0f / *(f32 *)(arg0 + 0x2C);
    diff.x = y - z;
    v1->z = z;
    diff.y = z - (v1->x);
    diff.z = (v1->x) - y;
    if (diff.x * diff.x + diff.y * diff.y + diff.z * diff.z < ((((Vec3f *)(arg0 + 0x40))->x) * (v1->x) + y * z + y * z) * 0.010000001f)
        *(s64 *)arg0 = (*(s64 *)arg0 & ~0xC0LL) | 0x40LL;
    else
        *(s64 *)arg0 &= ~0xC0LL;
    *(f32 *)(0x54 + arg0) = 0.5f / *(f32 *)(arg0 + 4);
}
#endif

extern "C" void HashRemoveKey20E130__FiPv(int, int, int);
extern "C" void func_0020E2E8__FP11VHash20DF80ii(int, int, int);
extern "C" int HashFindKey20E1E8__FP16VHashStore20DD48i(int, int);
extern "C" int HashRemove20D328__Fiii(int, int, int);
struct UnkListener1D5D50
{
    virtual void Slot0(int, int);
    virtual void Slot1(int, int);
};

struct UnkVec1D5D50
{
    u16 mCap00;
    u16 mCount02;
    void **mElems04;

    int len() { return mCount02; }
    void *at(int i) { return mElems04[i]; }
};

// Takes a key out of a table and tells its listeners.
static inline void RemoveKey1D5D50(int table, int key)
{
    HashRemove20D328__Fiii(table, key, (((key * 0x3E9) >> 16) + (key * 0x4B)) | 0x80000000);
    for (int i = ((UnkVec1D5D50 *)(table + 0x10))->len() - 1; i >= 0; i--)
        ((UnkListener1D5D50 *)((UnkVec1D5D50 *)(table + 0x10))->at(i))->Slot1(table, key);
}

// The object of a pair that is not `self`.
struct UnkSide1D5D50
{
    char pad00[0x10];
    int mObj10;
    char pad14[0x8];
};

struct UnkPair1D5D50
{
    char pad00[0x18];
    UnkSide1D5D50 mSides18[2];

    UnkSide1D5D50 *Side(int i) { return &mSides18[i]; }
    int Obj(int i) { return mSides18[i].mObj10; }
};

static inline int Other1D5D50(int pair, int *self)
{
    UnkPair1D5D50 *p = (UnkPair1D5D50 *)pair;
    if (p->Obj(0) == *self)
        return p->Obj(1);
    return p->Obj(0);
}

// Takes a pair out: one less for the object that is not this one and for its core; the last time takes them out of their tables.
void RemoveObjectPair1D5D50(char *arg0, int arg1)
{
    RemoveKey1D5D50((int)(arg0 + 0x10), arg1);
    if (*(int *)(arg0 + 0x28) != 0)
    {
        int key = Other1D5D50(arg1, (int *)arg0);
        int count = HashFindKey20E1E8__FP16VHashStore20DD48i(*(int *)(arg0 + 0x2C), key);
        if (count >= 2)
        {
            func_0020E2E8__FP11VHash20DF80ii(*(int *)(arg0 + 0x2C), key, count - 1);
        }
        else
        {
            HashRemoveKey20E130__FiPv(*(int *)(arg0 + 0x2C), key, count);
            RemoveKey1D5D50(*(int *)(arg0 + 0x28), key);
        }
    }
    if (*(int *)(arg0 + 0x34) != 0)
    {
        int key = *(int *)(Other1D5D50(arg1, (int *)arg0) + 0x9C);
        int count = HashFindKey20E1E8__FP16VHashStore20DD48i(*(int *)(arg0 + 0x30), key);
        if (count >= 2)
        {
            func_0020E2E8__FP11VHash20DF80ii(*(int *)(arg0 + 0x30), key, count - 1);
        }
        else
        {
            HashRemoveKey20E130__FiPv(*(int *)(arg0 + 0x30), key, count);
            RemoveKey1D5D50(*(int *)(arg0 + 0x34), key);
        }
    }
    for (int i = ((UnkVec1D5D50 *)(arg0 + 8))->len() - 1; i >= 0; i--)
        ((UnkListener1D5D50 *)((UnkVec1D5D50 *)(arg0 + 8))->at(i))->Slot1((int)arg0, arg1);
}

void func_001D53C8(char *arg0, int arg1, int arg2, f32 fparg0)
{
    struct O1D53C8 { char pad[0x138]; int a[6]; f32 b[6]; };
    ((O1D53C8 *)arg0)->b[arg1 + 3] = fparg0;
    ((O1D53C8 *)arg0)->a[arg1 + 3] = arg2;
}

#include "common/vu0.h"

void SetVec1D5250(char *arg0, const void *v)
{
    *(char **)(arg0 + 0x50) = arg0 + 0x10;
    VuCopy(arg0 + 0x40, v);
}

void SetVec1D5410(char *arg0, const void *v)
{
    *(char **)(arg0 + 0xE0) = arg0 + 0xA0;
    VuCopy(arg0 + 0xD0, v);
}

#include "common/vu0.h"

void GetObjectMatrixNow1F3EF8(void *, void *);
void MatSetIdentity2090B0(void *);
extern "C" void MatRowsMulPoint209AA8(const void *m, const void *v, void *d);
extern "C" void MatTransposeMulVec209B60(const void *m, const void *v, void *d);
extern "C" void func_001D4560(int, int, void *, void *, int, int, int, int);

void func_001D5118(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7)
{
    VuMat m;
    if (arg1 != 0)
        GetObjectMatrixNow1F3EF8((void *)arg1, &m);
    else
        MatSetIdentity2090B0(&m);
    VuVec a;
    if (arg2 != 0)
        MatRowsMulPoint209AA8(&m, (void *)arg2, &a);
    else
        VuSetZero(&a);
    VuVec b;
    if (arg3 != 0)
        MatTransposeMulVec209B60(&m, (void *)arg3, &b);
    else
        VuSetZero(&b);
    func_001D4560(arg0, arg1, &a, &b, arg4, arg5, arg6, arg7);
}

extern "C" void VecCross208410(void *, const void *, const void *);
extern "C" f32 Length208178__8PhysVec3(const void *);

inline void CrossNormal1D6F40(VuVec *d, const void *a, const void *b)
{
    f32 len = Length208178__8PhysVec3(b);
    if (len > 1e-10f)
    {
        f32 inv = 1.0f / len;
        VecCross208410(d, b, a);
        d->x *= inv;
        d->y *= inv;
        d->z *= inv;
    }
    else
        VuSetZero(d);
}

#ifdef NON_MATCHING
// 0x001D6F40: still differs from the game.
// 2026-12-23: the body was rewritten; 17 of 75 words differ (counts above are older).
f32 func_001D6F40(char *arg0, const void *arg1, const void *arg2)
{
    VuVec v;
    if (arg2 != 0)
        CrossNormal1D6F40(&v, arg1, arg2);
    else
        VuCopy(&v, arg1);
    f32 *k = (f32 *)(arg0 + 0x40);
    v.x = v.x * v.x * k[0];
    v.y = v.y * v.y * k[1];
    v.z = v.z * v.z * k[2];
    f32 d = *(f32 *)(arg0 + 0x4C);
    d += Length208178__8PhysVec3(&v);
    do {
        return 1.0f / d;
    } while (0);
}
#endif

#include "common/vu0.h"

extern "C" void CacheRowsMulPoint1FDEF8__FPCcPCvPv(void *, void *, void *);
extern "C" void UpdatePositionCache1FD848__FP14UnkCache1FDA70T0(void *, void *);
extern "C" int *GetCacheEntry1FDD40__FiP12UnkObj1FDA70(int, void *);
extern "C" void CacheRotateVec1FDFC8__FP14UnkCache1FDA70PvT1(void *, void *, void *);

// Brings the position cache of an object up to date and returns it.
static inline int *GetCache1D41A8(char *o)
{
    if (*(int **)(o + 0x40) == 0)
        *(int **)(o + 0x40) = GetCacheEntry1FDD40__FiP12UnkObj1FDA70(*(int *)(*(char **)(o + 0x14) + 0x94), o);
    if (*(u8 *)(o + 0x78) < 8)
    {
        if (*(int *)(*(char **)(o + 0x14) + 0x11C) > **(int **)(o + 0x40))
            UpdatePositionCache1FD848__FP14UnkCache1FDA70T0(*(int **)(o + 0x40), *(int **)(o + 0x40));
    }
    return *(int **)(o + 0x40);
}

char *func_001D41A8(char *arg0, char *arg1, char *arg2)
{
    *(char **)(arg0 + 0x40) = arg1;
    *(char **)(arg0 + 0x44) = arg2;
    int *cache = GetCache1D41A8(arg2);
    CacheRowsMulPoint1FDEF8__FPCcPCvPv(cache, arg1 + 0x10, arg0);
    CacheRotateVec1FDFC8__FP14UnkCache1FDA70PvT1(cache, arg1 + 0x40, arg0 + 0x30);
    *(f32 *)(arg0 + 0x48) = *(f32 *)(arg1 + 0x50);
    VuAddScaled(arg0 + 0x20, arg0, arg0 + 0x30, *(f32 *)(arg0 + 0x48));
    VuCopy(arg0 + 0x10, arg0);
    VuAddScaled(arg0 + 0x10, arg0 + 0x10, arg0 + 0x30, *(f32 *)(arg0 + 0x48) * 0.5f);
    return arg0;
}

f32 expf(f32);

void func_001D7070(char *arg0, const void *arg1, f32 arg2, f32 arg3)
{
    VuVec a, k;
    VuScale(&a, arg1, arg2);
    if (a.x * a.x + a.y * a.y + a.z * a.z < 0.5f)
    {
        k.x = 1.0f - a.x;
        k.y = 1.0f - a.y;
        k.z = 1.0f - a.z;
    }
    else
    {
        f32 x = expf(-a.x);
        f32 y = expf(-a.y);
        f32 z = expf(-a.z);
        k.x = x;
        k.y = y;
        k.z = z;
    }
    f32 t = arg3 * arg2;
    if (t < 0.25f)
        arg3 = 1.0f - t;
    else
        arg3 = expf(-t);
    f32 *spin = (f32 *)(arg0 + 0xA0);
    f32 *speed = (f32 *)(arg0 + 0xB0);
    f32 sx = spin[0] * k.x;
    f32 sy = spin[1] * k.y;
    f32 sz = spin[2] * k.z;
    spin[0] = sx;
    spin[1] = sy;
    spin[2] = sz;
    f32 vx = speed[0] * arg3;
    f32 vy = speed[1] * arg3;
    f32 vz = speed[2] * arg3;
    speed[0] = vx;
    speed[1] = vy;
    speed[2] = vz;
}

#include "common/vu0.h"

extern "C" void *Malloc20A2E8__FPvi(void *, int);
extern "C" void QuatConjMul20C488__FPvPCfPCv(void *, const f32 *, const void *);
extern "C" void func_0020B8F0__FiPvT1f(void *, void *, void *, f32);
void QuatToMatrix20B428(const f32 *, f32 *);
float Asin1B18B8(float);

struct Time1D7520 { f32 whole, part; };
struct Quat1D7520 { f32 x, y, z, w; } __attribute__((aligned(16)));

// Seconds between two times that are split into a whole and a fractional part.
static inline f32 Since1D7520(Time1D7520 t, const Time1D7520 *from)
{
    return t.whole - from->whole + t.part - from->part;
}

static inline void *Alloc1D7520(char *arena)
{
    char *cur = *(char **)(arena + 8);
    char *next = (char *)(((u64)(cur + 0x30) + 0x1F) & 0xFFFFFFE0ULL);
    if ((u32)next >= *(u32 *)(arena + 0xC))
        return Malloc20A2E8__FPvi(arena, 0x30);
    *(char **)(arena + 8) = next;
    return cur;
}

// Keeps the spin and rotation of a core before a step and works out both for its end.
void UpdateCoreRotation1D7520(char *arg0)
{
    char *keep = (char *)Alloc1D7520(*(char **)(*(char **)(arg0 + 0xC) + 0xA4));
    *(char **)(arg0 + 0x1C4) = keep;
    *(int *)(keep + 0x20) = 0;
    Time1D7520 now = *(Time1D7520 *)(*(char **)(arg0 + 0xC) + 0x104);
    VuCopy(*(char **)(arg0 + 0x1C4), arg0 + 0xA0);
    *(Quat1D7520 *)(*(char **)(arg0 + 0x1C4) + 0x10) = *(Quat1D7520 *)(arg0 + 0xF0);
    Quat1D7520 turn;
    QuatConjMul20C488__FPvPCfPCv(&turn, (f32 *)(arg0 + 0xE0), arg0 + 0xF0);
    func_0020B8F0__FiPvT1f(arg0 + 0xF0, arg0 + 0xE0, arg0 + 0xF0, Since1D7520(now, (Time1D7520 *)(arg0 + 0x74)) * *(f32 *)(arg0 + 0x7C));
    QuatToMatrix20B428((f32 *)(arg0 + 0xF0), (f32 *)(arg0 + 0x100));
    VuAddScaled(arg0 + 0x130, arg0 + 0xC0, arg0 + 0xD0, Since1D7520(now, (Time1D7520 *)(arg0 + 0x74)));
    if (((int)(*(s64 *)arg0 << 26 >> 32) & 3) == 0)
    {
        f32 rate = *(f32 *)(arg0 + 0x7C) * 2.0f;
        f32 x = rate * Asin1B18B8(turn.x);
        f32 y = rate * Asin1B18B8(turn.y);
        f32 z = rate * Asin1B18B8(turn.z);
        f32 *spin = (f32 *)(arg0 + 0xA0);
        spin[0] = x;
        spin[1] = y;
        spin[2] = z;
    }
}

static inline void Set1D7D10(Time1D7520 *to, const Time1D7520 *now)
{
    Time1D7520 t;
    f32 sum = now->whole + now->part;
    t.whole = (f32)(int)sum;
    t.part = sum - t.whole;
    *to = t;
}

static inline f32 Moved1D7D10(const f32 *a, const f32 *b)
{
    f32 x = a[0] - b[0];
    f32 y = a[1] - b[1];
    f32 z = a[2] - b[2];
    return x * x + y * y + z * z;
}

static inline f32 Turned1D7D10(const f32 *a, const f32 *b, f32 radius)
{
    f32 dot = a[0] * b[0] + a[1] * b[1] + a[2] * b[2] + a[3] * b[3];
    return 2.0f * (1.0f - dot * dot) * radius * radius;
}

static inline void Copy1D7D10(f32 *to, const f32 *from)
{
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
    to[3] = from[3];
}

static inline f32 SinceP1D7D10(const Time1D7520 *t, const Time1D7520 *from)
{
    return t->whole - from->whole + t->part - from->part;
}

// Decides whether a core has rested long enough: 1 it moved, 2 still waiting, 3 it can go to sleep.
int CheckCoreAtRest1D7D10(char *arg0, const Time1D7520 *arg1)
{
    do
    {
        if (Moved1D7D10((f32 *)(arg0 + 0xC0), (f32 *)(arg0 + 0x1A0)) > 0.0001f)
            break;
        if (Turned1D7D10((f32 *)(arg0 + 0xF0), (f32 *)(arg0 + 0x180), *(f32 *)(arg0 + 4)) > 0.000025f)
            break;
        if (SinceP1D7D10(arg1, (Time1D7520 *)(arg0 + 0x170)) > *(f32 *)(*(char **)(arg0 + 0xC) + 0x88))
            return 3;
        return 2;
    } while (0);
    Copy1D7D10((f32 *)(arg0 + 0x180), (f32 *)(arg0 + 0xF0));
    VuCopy(arg0 + 0x1A0, arg0 + 0xC0);
    Set1D7D10((Time1D7520 *)(arg0 + 0x170), arg1);
    do
    {
        if (Moved1D7D10((f32 *)(arg0 + 0xC0), (f32 *)(arg0 + 0x1B0)) > 0.010000001f)
            break;
        if (Turned1D7D10((f32 *)(arg0 + 0xE0), (f32 *)(arg0 + 0x190), *(f32 *)(arg0 + 4)) > 0.040000003f)
            break;
        if (SinceP1D7D10(arg1, (Time1D7520 *)(arg0 + 0x178)) > 4.0f)
            return 3;
        return 1;
    } while (0);
    Copy1D7D10((f32 *)(arg0 + 0x190), (f32 *)(arg0 + 0xE0));
    VuCopy(arg0 + 0x1B0, arg0 + 0xC0);
    Set1D7D10((Time1D7520 *)(arg0 + 0x178), arg1);
    return 1;
}

extern "C" void func_001C82E0__FiPv(int, void *);
extern "C" void RebaseHull1EB3B8(void *);
extern "C" void DetachCacheEntry1FDD20__FP14UnkObj1FDD20_B(void *);
struct Times1D71F8 { f32 now, step; char *env; };

struct List1D71F8
{
    u16 mCapacity;
    u16 mCount;
    char **mElems;

    int len() const { return mCount; }
    char *at(int i) const { return mElems[i]; }
};

// Clears the speeds of a core that goes to sleep.
static inline void Clear1D71F8(char *arg0)
{
    VuSetZero(arg0 + 0xB0);
    VuSetZero(arg0 + 0xA0);
    VuSetZero(arg0 + 0x90);
    VuSetZero(arg0 + 0x80);
    VuSetZero(arg0 + 0xD0);
    char *env = *(char **)(arg0 + 0xC);
    Times1D71F8 t;
    t.env = env;
    t.now = *(f32 *)(env + 0xAC);
    t.step = *(f32 *)(env + 0xB0);
    *(f32 *)(arg0 + 0x7C) = t.step;
    *(Quat1D7520 *)(arg0 + 0xF0) = *(Quat1D7520 *)(arg0 + 0xE0);
    *(int *)(arg0 + 0x154) = 0;
    VuSetZero(arg0 + 0xB0);
    VuSetZero(arg0 + 0xD0);
    f32 *axis = (f32 *)(arg0 + 0x140);
    *(int *)(arg0 + 0x150) = 0;
    *(int *)(arg0 + 0x158) = 0;
    axis[0] = 1.0f;
    axis[1] = 0.0f;
    axis[2] = 0.0f;
}

// Moves the two offsets of a hull to a time and stops them.
static inline void Stop1D71F8(char *hull, Time1D7520 now)
{
    f32 *h = (f32 *)hull;
    h[4] += h[2] * (now.whole - h[0] + now.part - h[1]);
    h[5] += h[3] * (now.whole - h[0] + now.part - h[1]);
    h[2] = 0.0f;
    h[3] = 0.0f;
    RebaseHull1EB3B8(hull);
}

// Puts a core and all its objects to sleep.
void PutCoreToSleep1D71F8(char *arg0)
{
    *(char *)(arg0 + 0x70) = 8;
    Clear1D71F8(arg0);
    Time1D7520 now = *(Time1D7520 *)(*(char **)(arg0 + 0xC) + 0x104);
    for (int i = ((List1D71F8 *)(arg0 + 0x5C))->len() - 1; i >= 0; i--)
    {
        char *o = ((List1D71F8 *)(arg0 + 0x5C))->at(i);
        *(char *)(o + 0x78) = 8;
        func_001C82E0__FiPv(*(int *)(*(char **)(arg0 + 0xC) + 0x10), o);
        Stop1D71F8(o + 0x44, now);
        if (*(int *)(o + 0x40) != 0)
            DetachCacheEntry1FDD20__FP14UnkObj1FDD20_B(o);
    }
}

extern "C" void func_00209880(const void *, const void *, void *);
extern "C" void MatMul209708__FPvN20(const void *, const void *, void *);
extern "C" void func_00208B28__Fi(void *);
extern "C" void func_00206660__FPvN20(const void *, const void *, void *);
extern "C" void MatMulVec209B20__FPvN20(const void *, const void *, void *);

// Turns a core to the position of another one it hangs from and writes the turn to arg2.
void TurnCoreToParent1D8058(char *arg0, char *arg1, Quat1D7520 *arg2)
{
    VuMat m;
    if (arg1 == *(char **)(arg0 + 0x168))
    {
        func_00209880(arg1 + 0x100, arg1 + 0x1D0, &m);
    }
    else
    {
        MatSetIdentity2090B0(&m);
        for (char *p = *(char **)(arg0 + 0x168); p != 0; p = *(char **)(arg0 + 0x168))
        {
            VuMat step;
            func_00209880(p + 0x100, p + 0x1D0, &step);
            MatMul209708__FPvN20(&step, &m, &m);
        }
    }
    func_00208B28__Fi(&m);
    VuMat turn;
    VuMat to;
    MatMul209708__FPvN20(&m, arg0 + 0x100, &to);
    func_00206660__FPvN20(arg0 + 0x100, &to, &turn);
    struct Four { Quat1D7520 q[4]; };
    *(Four *)arg2 = *(Four *)&turn;
    MatMul209708__FPvN20(&m, arg0 + 0x100, arg0 + 0x100);
    VuCopy(arg0 + 0xB0, arg1 + 0xB0);
    MatMulVec209B20__FPvN20(arg1 + 0x100, arg1 + 0xB0, &to);
    MatTransposeMulVec209B60(arg0 + 0x100, &to, arg0 + 0xA0);
}

extern "C" void GetObjectMatrixNow1F3EF8__FPvT0(char *, void *);
extern "C" void MatFromAxisColumns205EB0__FP9Mat206328PC10Quad206328i(void *, const void *, int);
extern "C" void func_00206660__FPvN20(const void *, const void *, void *);
extern "C" void MatSetIdentity2090F0__FP12UnkObj2090F0(void *);
extern "C" void MatMul209708__FPvN20(const void *, const void *, void *);

// Sets up how one object moves in the space of another: the turn and place given, and which of the
// first three derivatives of each are used.
#ifdef NON_MATCHING
// 0x001D4560: 17 of 163 words differ: the order and stack slots of the six comparisons GCC moves up from
// the end of the function. Every order of the stores inside each group of three was tried.
void func_001D4560(char *arg0, char *arg1, char *arg2, char *arg3, int arg4, int arg5, char *arg6, char *arg7)
{
    VuMat from;
    if (arg1)
        GetObjectMatrixNow1F3EF8__FPvT0(arg1, &from);
    else
        MatSetIdentity2090B0(&from);
    VuMat to;
    { int gone = 0; do { } while (gone); }
    if (arg6)
        GetObjectMatrixNow1F3EF8__FPvT0(arg6, &to);
    else
        MatSetIdentity2090B0(&to);
    __typeof__(arg3) tmp1 = arg3;
    VuMat both;
    func_00206660__FPvN20(&to, &from, &both);
    if (tmp1 || arg2)
    {
        *(char **)(arg0 + 0x50) = arg0 + 0x10;
        if (!tmp1)
            MatSetIdentity2090F0__FP12UnkObj2090F0(*(char **)(arg0 + 0x50));
        else if (arg5 == 2 || 2 == arg4)
            MatFromAxisColumns205EB0__FP9Mat206328PC10Quad206328i(*(char **)(arg0 + 0x50), tmp1, 2);
        else if (arg5 == 1 || arg4 == 1)
            MatFromAxisColumns205EB0__FP9Mat206328PC10Quad206328i(*(char **)(arg0 + 0x50), tmp1, 0);
        else
            MatSetIdentity2090F0__FP12UnkObj2090F0(*(char **)(arg0 + 0x50));
        if (arg2)
            VuCopy(arg0 + 0x40, arg2);
        else
            VuSetZero(arg0 + 0x40);
    }
    else
        *(char **)(arg0 + 0x50) = 0;
    *(int *)(arg0 + 0x90) = 0;
    __typeof__(arg4) tmp3 = arg4;
    if (arg7)
    {
        for (s8 gone = 0; gone < 0; gone++) ;
        *(char **)(arg0 + 0xE0) = 0xA0 + arg0;
        VuMat out;
        MatMul209708__FPvN20(&both, *(char **)(arg0 + 0x50), &out);
        MatMul209708__FPvN20(&out, arg7, *(char **)(arg0 + 0xE0));
    }
    else
        *(char **)(arg0 + 0xE0) = 0;
    *(char **)(4 + arg0) = arg1;
    *(char **)(arg0 + 0x94) = arg6;
    *(int *)(arg0 + 0xF0) = !(tmp3 < 1);
    *(int *)(arg0 + 0xF4) = tmp3 - 1 > 0;
    *(int *)(arg0 + 0xF8) = tmp3 - 2 > 0;
    __typeof__(arg5) tmp2 = arg5;
    *(int *)(arg0 + 0xFC) = !(tmp2 < 1);
    *(int *)(arg0 + 0x100) = tmp2 - 1 > 0;
    *(int *)(arg0 + 0x104) = tmp2 - 2 > 0;
}
#endif

struct Rows1D5268
{
    VuVec mRow[3];
};

struct UnkObj1D5268
{
    char pad00[0x10];
    Rows1D5268 mRows10;
    char pad40[0x10];
    Rows1D5268 *mCur50;
};

void func_001D5268(UnkObj1D5268 *arg0, const Rows1D5268 *arg1)
{
    arg0->mCur50 = &arg0->mRows10;
    arg0->mRows10 = *arg1;
}

struct UnkObj1D5308
{
    char pad00[0x60];
    Rows1D5268 mRows60;
    Rows1D5268 *mCur90;
    char pad94[0x0C];
    Rows1D5268 mRowsA0;
    char padD0[0x10];
    Rows1D5268 *mCurE0;
    char padE4[0x54];
    int mArr138[6];
    f32 mArr150[6];
};

void func_001D5308(UnkObj1D5308 *arg0, int arg1, int arg2, f32 arg3)
{
    arg0->mArr150[arg1] = arg3;
    arg0->mArr138[arg1] = arg2;
}

void func_001D5320(UnkObj1D5308 *arg0, const Rows1D5268 *arg1)
{
    arg0->mCur90 = &arg0->mRows60;
    arg0->mRows60 = *arg1;
}

void func_001D53E8(UnkObj1D5308 *arg0, const Rows1D5268 *arg1)
{
    arg0->mCurE0 = &arg0->mRowsA0;
    arg0->mRowsA0 = *arg1;
}

extern char data_002AA000[];
extern char data_002AA020[];

void IVP_U_Set_Active_IVP_Real_Object_Slot2_001D6690(Obj1D68C8 *arg0, int arg1)
{
    arg0->mVptr0C = data_002AA020;
    for (int i = arg0->mVec10.Count() - 1; i >= 0; i--)
    {
        ((UnkListenerV *)arg0->mVec10.At(i))->Notify(arg0);
    }
    PtrVecFree1D68C8(&arg0->mVec10, arg0->mInline18);
    arg0->mVptr0C = data_002AA170;
    BaseDtor20D930(arg0, arg1);
}

void IVP_U_Set_Active_IVP_Core_Slot2_001D67C0(Obj1D68C8 *arg0, int arg1)
{
    arg0->mVptr0C = data_002AA000;
    for (int i = arg0->mVec10.Count() - 1; i >= 0; i--)
    {
        ((UnkListenerV *)arg0->mVec10.At(i))->Notify(arg0);
    }
    PtrVecFree1D68C8(&arg0->mVec10, arg0->mInline18);
    arg0->mVptr0C = data_002AA150;
    BaseDtor20D930(arg0, arg1);
}

char *func_001F37D8(char *, int, int, int, void *, int); // 0x001F37D8
extern "C" void InitCoreFromTemplate1F2820__FP9Obj1F2820PcT1(void *, void *, void *);
void NotifyList130Slot1_1DCA60(char *, int); // 0x001DCA60
extern char data_002A9F40[];

struct UnkPair1D5570
{
    char *a;
    void *b;
};

// Constructor of IVP_Ball (0x001DC7A0 allocates it).
char *InitBall1D5570(char *arg0, char *arg1, f32 *arg2, char *arg3, void *arg4, int arg5)
{
    func_001F37D8(arg0, (int)arg1, 0, (int)arg3, arg4, arg5);
    *(int *)arg0 = 3;
    *(void **)(arg0 + 0x18) = data_002A9F40;
    *(f32 *)(arg0 + 0x98) = arg2[0] + *(f32 *)(arg3 + 0x50);
    *(void **)(arg0 + 0x84) = &data_002B4898;
    UnkPair1D5570 p;
    InitCoreFromTemplate1F2820__FP9Obj1F2820PcT1(arg0, *(void **)(arg1 + 0x14), arg3);
    p.b = arg0;
    p.a = *(char **)(*(char **)(arg0 + 0x9C) + 0xC);
    NotifyList130Slot1_1DCA60(*(char **)(*(char **)(arg0 + 0x9C) + 0xC), (int)&p);
    return arg0;
}

extern "C" void Init1D8298__15UnkHolder1D9900(void *);
extern "C" void *memset(void *, int, unsigned int);
extern "C" void ActionFree20A0E8__FPv(void *);
extern "C" void *InitUnit1F9E20(void *);
extern "C" void PushBack1F9E80__FP12UnkObj1F9E80i(void *, void *);
extern "C" void PushBack1FA248__FP12UnkObj1FA248i(void *, int);
extern "C" void PushNodeByKind1FA390__FP12UnkObj1FA390P13UnkNode1FA390(int, void *);
extern "C" void RemoveFromListE41F7A68__FPcPUl(int, void *);
extern "C" void __builtin_delete(void *);
extern "C" void func_001EF7A8(int, int);
extern "C" void RemoveCoreFromUnit1F8328(int, void *);

struct UnkVec1D7B90
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
    void *mInline08[1];

    int Count() { return mCount02; }
    void *At(int i) { return mData04[i]; }
    void Add(void *val)
    {
        if (mCount02 >= mCap00)
            GrowPtrVec20D0B0(this);
        mData04[mCount02] = val;
        mCount02++;
    }
    void Clear()
    {
        mCap00 = 0;
        mCount02 = 0;
        mData04 = 0;
    }
    void SetInline(int n)
    {
        mData04 = mInline08;
        mCap00 = n;
    }
    void Release()
    {
        if (mData04 != mInline08)
        {
            if (mData04 != 0)
                ActionFree20A0E8__FPv(mData04);
            mData04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};

struct UnkListener1D7B90
{
    virtual void Slot0(void *core);
};

struct UnkCore1D7B90
{
    s64 mFlags00;
    char pad08[0x4];
    int mEnv0C;
    char pad10[0x48];
    void *mField58;
    UnkVec1D7B90 mObjects5C;
    int mField68;
    char pad6C[0x4];
    s8 mState70;
    char pad71[0xEF];
    UnkVec1D7B90 mListeners160;
    s8 *mUnit16C;
};

static inline void SetState1D7800(s8 *p, int v) { *p = v; }

// Constructor of a core with one object: starts its lists and makes the simulation unit that will move it.
void *InitCore1D7800(char *self, char *obj)
{
    UnkCore1D7B90 *arg0 = (UnkCore1D7B90 *)self;
    Init1D8298__15UnkHolder1D9900(arg0);
    arg0->mListeners160.Clear();
    int k = 1;
    do
    {
        k--;
    } while (k != -1);
    int k2 = 1;
    do
    {
        k2--;
    } while (k2 != -1);
    int k3 = 1;
    do
    {
        k3--;
    } while (k3 != -1);
    memset(arg0, 0, 0x1D0);
    UnkVec1D7B90 *v = &arg0->mObjects5C;
    v->mData04 = v->mInline08;
    v->mCap00 = 1;
    v->Add(obj);
    arg0->mEnv0C = *(int *)(obj + 0x14);
    arg0->mUnit16C = (s8 *)InitUnit1F9E20(__builtin_new(0x24));
    PushBack1F9E80__FP12UnkObj1F9E80i(arg0->mUnit16C, arg0);
    *arg0->mUnit16C = 8;
    PushBack1FA248__FP12UnkObj1FA248i(arg0, *(int *)arg0->mEnv0C);
    SetState1D7800(&arg0->mState70, 8);
    PushNodeByKind1FA390__FP12UnkObj1FA390P13UnkNode1FA390(*(int *)(arg0->mEnv0C + 8), arg0->mUnit16C);
    return arg0;
}

// Destructor of a core: tells its listeners, leaves its simulation unit and frees its lists.
void DeleteCore1D7B90(void *self, int flags)
{
    UnkCore1D7B90 *arg0 = (UnkCore1D7B90 *)self;
    RemoveFromListE41F7A68__FPcPUl(arg0->mEnv0C, arg0);
    if (((int)(arg0->mFlags00 << 30 >> 32) & 3) == 1)
    {
        if (arg0->mField68 != 0)
        {
            func_001EF7A8(arg0->mField68, 3);
            arg0->mField68 = 0;
        }
    }
    else
    {
        for (int i = arg0->mListeners160.Count() - 1; i >= 0; i--)
            ((UnkListener1D7B90 *)arg0->mListeners160.At(i))->Slot0(arg0);
    }
    if (arg0->mUnit16C != 0)
        RemoveCoreFromUnit1F8328((int)arg0->mUnit16C, arg0);
    __builtin_delete(arg0->mField58);
    arg0->mField58 = 0;
    arg0->mListeners160.Release();
    arg0->mObjects5C.Release();
    if (flags & 1)
        __builtin_delete(arg0);
}
extern "C" void func_0020DDB0__FP12UnkObj20DDB0i(int, int);
extern "C" void IVP_VHash_Slot2_0020D930__FPv(void *, int);

struct UnkSet1D5878
{
    int mFields00[3];
    virtual void Slot0();
    virtual ~UnkSet1D5878();
};

struct UnkListener1D5878
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void *sender);
};

struct UnkActiveSet1D5878
{
    int mFields00[3];
    void *mVt0C;
    UnkVec1D7B90 mListeners10;

    void Destroy()
    {
        mVt0C = data_002AA040;
        for (int i = mListeners10.Count() - 1; i >= 0; i--)
            ((UnkListener1D5878 *)mListeners10.At(i))->Slot2(this);
        mListeners10.Release();
        mVt0C = data_002AA060;
        IVP_VHash_Slot2_0020D930__FPv(this, 2);
    }
};

struct UnkRanges1D5878
{
    char *mObj00;
    int mField04;
    UnkVec1D7B90 mListeners08; // its inline slot is the start of the set at 0x10
    char pad14[0x14];
    UnkSet1D5878 *mSet28;
    int mField2C;
    int mField30;
    UnkSet1D5878 *mSet34;
};

// Destructor: tells the listeners, clears the pointer of the object that owns it and frees its sets.
void DeleteRanges1D5878(int self, int flags)
{
    UnkRanges1D5878 *arg0 = (UnkRanges1D5878 *)self;
    for (int i = arg0->mListeners08.Count() - 1; i >= 0; i--)
        ((UnkListener1D5878 *)arg0->mListeners08.At(i))->Slot2(arg0);
    *(int *)(arg0->mObj00 + 0x1C) = 0;
    if (arg0->mField30 != 0)
        func_0020DDB0__FP12UnkObj20DDB0i(arg0->mField30, 3);
    arg0->mField30 = 0;
    if (arg0->mField2C != 0)
        func_0020DDB0__FP12UnkObj20DDB0i(arg0->mField2C, 3);
    arg0->mField2C = 0;
    delete arg0->mSet28;
    arg0->mSet28 = 0;
    delete arg0->mSet34;
    arg0->mSet34 = 0;
    ((UnkActiveSet1D5878 *)((char *)arg0 + 0x10))->Destroy();
    arg0->mListeners08.Release();
    if (flags & 1)
        __builtin_delete(arg0);
}

void DestroyContact1DF8A8(void *, int); // 0x001DF8A8
void KeepObjectsAwake1DA360(int); // 0x001DA360
extern "C" void func_001F1220__FPv(void *);
extern "C" void FillContactInfo1ED8F0__FPvT0(void *, void *);
extern "C" void SetContactMass1E0F80(void *);
extern "C" void Free20A250__FP12UnkObj209EB8(void *);

struct Point1D6AC8
{
    f32 x, y, z, w;
    Point1D6AC8() {}
} __attribute__((aligned(16)));

struct UnkInfo1D6AC8 // what 0x001ED8F0 fills for a contact
{
    char pad00[0x50];
    u64 pad50 : 40;
    u64 mState55 : 2;
    u64 rest50 : 22;
    char pad58[0x28];
    Point1D6AC8 mSpan80[2];
    Point1D6AC8 mCrossA0[2];
    Point1D6AC8 mCrossC0[2];

    UnkInfo1D6AC8()
    {
        *(s16 *)((char *)this + 0x52) = 0;
        *(s8 *)((char *)this + 0x54) = 0;
        mState55 = 0;
    }
};

struct UnkVec1D6AC8
{
    u16 mCap00;
    u16 mCount02;
    char **mElems04;
    int len() { return mCount02; }
    char *at(int i) { return mElems04[i]; }
};

// Goes through the contacts of every object of a core: those with a fixed core are destroyed and the rest are
// computed again.
void RefreshContacts1D6AC8(void *arg0)
{
    char *self = (char *)arg0;
    (*(u16 *)(*(char **)(*(char **)(self + 0xC) + 0xA4) + 0x10))++;
    for (int i = ((UnkVec1D6AC8 *)(self + 0x5C))->len() - 1; i >= 0; i--)
    {
        char *next;
        for (char *node = *(char **)(((UnkVec1D6AC8 *)(self + 0x5C))->at(i) + 0x28); node != 0; node = next)
        {
            char *contact = node + *(s16 *)(node + 0xC);
            next = *(char **)node;
            *(s8 *)(*(char **)(contact + 0x6C) + 0x42) = 1;
            char *other = *(char **)(*(char **)(contact + 0x10) + 0x9C);
            if (other == self)
                other = *(char **)(*(char **)(contact + 0x24) + 0x9C);
            if ((int)(*(s64 *)other >> 2) & 3)
            {
                if (contact != 0)
                    DestroyContact1DF8A8(contact, 3);
            }
            else
            {
                KeepObjectsAwake1DA360((int)other);
                func_001F1220__FPv(contact);
                UnkInfo1D6AC8 info;
                FillContactInfo1ED8F0__FPvT0(contact, &info);
                SetContactMass1E0F80(contact);
            }
        }
    }
    char *mem = *(char **)(*(char **)(self + 0xC) + 0xA4);
    (*(u16 *)(mem + 0x10))--;
    Free20A250__FP12UnkObj209EB8(mem);
}

extern "C" void Run1F3BA0__12UnkObj1F3BA0(void *);

static inline void SetTime1D73A8(Time1D7520 *to, f32 sum)
{
    Time1D7520 t;
    t.whole = (f32)(int)sum;
    t.part = sum - t.whole;
    *to = t;
}

static inline void ResetRest1D73A8(char *core)
{
    Time1D7520 now = *(Time1D7520 *)(*(char **)(core + 0xC) + 0x104);
    SetTime1D73A8((Time1D7520 *)(core + 0x170), now.whole + now.part);
    SetTime1D73A8((Time1D7520 *)(core + 0x178), now.whole + now.part);
}

// Makes a core active from now on, with its objects.
void ActivateCore1D73A8(char *arg0)
{
    *(s8 *)(arg0 + 0x70) = 1;
    char *env = *(char **)(arg0 + 0xC);
    Time1D7520 now = *(Time1D7520 *)(env + 0x104);
    Time1D7520 before;
    Time1D7520 step;
    f32 dt = *(f32 *)(env + 0xAC);
    step.whole = (f32)(int)dt;
    step.part = dt - step.whole;
    f32 since = now.whole - step.whole + now.part - step.part;
    before.whole = (f32)(int)since;
    before.part = since - before.whole;
    *(Time1D7520 *)(arg0 + 0x74) = before;
    ResetRest1D73A8(arg0);
    *(Time1D7520 *)(arg0 + 0x74) = now;
    for (int i = ((UnkVec1D6AC8 *)(arg0 + 0x5C))->len() - 1; i >= 0; i--)
    {
        char *obj = ((UnkVec1D6AC8 *)(arg0 + 0x5C))->at(i);
        *(s8 *)(obj + 0x78) = 1;
        Run1F3BA0__12UnkObj1F3BA0(obj);
    }
}

extern "C" void QuatNormalize20C048__FPf(void *);

struct UnkBits1D7950
{
    u64 mKind : 2;
    u64 mFixed : 2;
    u64 rest : 60;
};

extern "C" void *InitFixedCore1D7950(char *self, char *obj, const Quat1D7520 *rot, const void *pos, u32 fixed, u32 kind)
{
    UnkCore1D7B90 *arg0 = (UnkCore1D7B90 *)self;
    Init1D8298__15UnkHolder1D9900(arg0);
    arg0->mListeners160.Clear();
    int k = 1;
    do
    {
        k--;
    } while (k != -1);
    int k2 = 1;
    do
    {
        k2--;
    } while (k2 != -1);
    int k3 = 1;
    do
    {
        k3--;
    } while (k3 != -1);
    memset(arg0, 0, 0x1D0);
    UnkVec1D7B90 *v = &arg0->mObjects5C;
    v->mData04 = v->mInline08;
    v->mCap00 = 1;
    v->Add(obj);
    arg0->mEnv0C = *(int *)(obj + 0x14);
    arg0->mUnit16C = (s8 *)InitUnit1F9E20(__builtin_new(0x24));
    PushBack1F9E80__FP12UnkObj1F9E80i(arg0->mUnit16C, arg0);
    *arg0->mUnit16C = 8;
    PushBack1FA248__FP12UnkObj1FA248i(arg0, *(int *)arg0->mEnv0C);
    SetState1D7800(&arg0->mState70, 8);
    ((UnkBits1D7950 *)self)->mFixed = fixed;
    PushNodeByKind1FA390__FP12UnkObj1FA390P13UnkNode1FA390(*(int *)(arg0->mEnv0C + 8), arg0->mUnit16C);
    f32 *matrix = (f32 *)(self + 0x100);
    *(Quat1D7520 *)(self + 0xE0) = *rot;
    QuatNormalize20C048__FPf(self + 0xE0);
    *(Quat1D7520 *)(self + 0xF0) = *(Quat1D7520 *)(self + 0xE0);
    VuCopy(self + 0xC0, pos);
    VuSetZero(self + 0xD0);
    QuatToMatrix20B428((f32 *)(self + 0xE0), matrix);
    for (int i = 0; i < 0; i++) // an empty loop of an inline: it only moves a stack slot
    {
    }
    VuCopy(self + 0x130, pos);
    *(f32 *)(self + 4) = 1000.0f;
    *(f32 *)(self + 8) = 1000.0f;
    ((UnkBits1D7950 *)self)->mKind = kind;
    return arg0;
}

extern "C" void WakeOrResetCore1DA308__FPv(void *);
void func_001D7710(char *);
extern "C" void func_001DFE48__FPvPc(void *, void *);
extern "C" void func_001D9A48__FPc(char *);

static inline void Hold1D6C90(char *mem) { (*(u16 *)(mem + 0x10))++; }
static inline void Release1D6C90(char *mem)
{
    (*(u16 *)(mem + 0x10))--;
    Free20A250__FP12UnkObj209EB8(mem);
}
static inline int IsFixed1D6C90(char *core) { return (int)(*(s64 *)core >> 2) & 3; }

// Works out a core again after a change: its mass, the state of its objects and all its contacts.
extern "C" void RefreshCore1D6C90(void *arg0)
{
    char *self = (char *)arg0;
    Hold1D6C90(*(char **)(*(char **)(self + 0xC) + 0xA4));
    func_001D7710(self);
    Release1D6C90(*(char **)(*(char **)(self + 0xC) + 0xA4));
    int state;
    int i;
    if (IsFixed1D6C90(self))
    {
        *(u8 *)(self + 0x70) = 8;
        state = 0x10;
    }
    else
    {
        if (*(u8 *)(self + 0x70) > 8)
            *(u8 *)(self + 0x70) = 8;
        state = *(u8 *)(self + 0x70);
    }
    for (i = ((UnkVec1D6AC8 *)(self + 0x5C))->len() - 1; i >= 0; i--)
        *(u8 *)(((UnkVec1D6AC8 *)(self + 0x5C))->at(i) + 0x78) = state;
    if (!IsFixed1D6C90(self))
    {
        WakeOrResetCore1DA308__FPv(self);
        Hold1D6C90(*(char **)(*(char **)(self + 0xC) + 0xA4));
        for (i = ((UnkVec1D6AC8 *)(self + 0x5C))->len() - 1; i >= 0; i--)
        {
            char *node = *(char **)(((UnkVec1D6AC8 *)(self + 0x5C))->at(i) + 0x28);
            char *contact;
            if (node == 0)
                continue;
            contact = node + *(s16 *)(node + 0xC);
            char *system = *(char **)(contact + 0x6C);
            for (; node != 0; node = *(char **)node)
            {
                contact = node + *(s16 *)(node + 0xC);
                char *other = *(char **)(contact + 0x6C);
                if (other != system)
                    func_001DFE48__FPvPc(system, other);
                UnkInfo1D6AC8 info;
                func_001F1220__FPv(contact);
                FillContactInfo1ED8F0__FPvT0(contact, &info);
                SetContactMass1E0F80(contact);
            }
        }
        Release1D6C90(*(char **)(*(char **)(self + 0xC) + 0xA4));
    }
    else
    {
        func_001D9A48__FPc(self);
        RefreshContacts1D6AC8(self);
        for (i = ((UnkVec1D6AC8 *)(self + 0x5C))->len() - 1; i >= 0; i--)
        {
            for (char *node = *(char **)(((UnkVec1D6AC8 *)(self + 0x5C))->at(i) + 0x28); node != 0; node = *(char **)node)
                ;
        }
    }
}

extern "C" void HashInsert20D160__Fiii(int, int, int);
extern "C" void func_0020DF10__FPvN20i(int, int, int);

// Puts a key in a table and tells its listeners.
static inline void InsertKey1D5A78(int table, int key)
{
    HashInsert20D160__Fiii(table, key, (((key * 0x3E9) >> 16) + (key * 0x4B)) | 0x80000000);
    for (int i = ((UnkVec1D5D50 *)(table + 0x10))->len() - 1; i >= 0; i--)
        ((UnkListener1D5D50 *)((UnkVec1D5D50 *)(table + 0x10))->at(i))->Slot0(table, key);
}

// Counts a pair for the object that is not this one, and for its core; the first time puts them in their tables.
extern "C" void AddObjectPair1D5A78(char *arg0, int arg1)
{
    InsertKey1D5A78((int)(arg0 + 0x10), arg1);
    if (*(int *)(arg0 + 0x28) != 0)
    {
        int key = Other1D5D50(arg1, (int *)arg0);
        int count = HashFindKey20E1E8__FP16VHashStore20DD48i(*(int *)(arg0 + 0x2C), key);
        if (count != 0)
        {
            func_0020E2E8__FP11VHash20DF80ii(*(int *)(arg0 + 0x2C), key, count + 1);
        }
        else
        {
            func_0020DF10__FPvN20i(*(int *)(arg0 + 0x2C), key, 1);
            InsertKey1D5A78(*(int *)(arg0 + 0x28), key);
        }
    }
    if (*(int *)(arg0 + 0x34) != 0)
    {
        int key = *(int *)(Other1D5D50(arg1, (int *)arg0) + 0x9C);
        int count = HashFindKey20E1E8__FP16VHashStore20DD48i(*(int *)(arg0 + 0x30), key);
        if (count != 0)
        {
            func_0020E2E8__FP11VHash20DF80ii(*(int *)(arg0 + 0x30), key, count + 1);
        }
        else
        {
            func_0020DF10__FPvN20i(*(int *)(arg0 + 0x30), key, 1);
            InsertKey1D5A78(*(int *)(arg0 + 0x34), key);
        }
    }
    for (int i = ((UnkVec1D5D50 *)(arg0 + 8))->len() - 1; i >= 0; i--)
        ((UnkListener1D5D50 *)((UnkVec1D5D50 *)(arg0 + 8))->at(i))->Slot0((int)arg0, arg1);
}

extern "C" void MatSetIdentity2090F0__FP12UnkObj2090F0(void *);

struct Mat1D4410
{
    f32 mRows[3][4];
    f32 mAt[4];
};

struct UnkTemplate1D4410
{
    int mField00;
    int mField04;
    char pad08[8];
    Mat1D4410 mMat10;
    int mField50;
    char pad54[0xC];
    char mMat60[0x30];
    int mField90;
    int mField94;
    char pad98[8];
    Mat1D4410 mMatA0;
    int mFieldE0;
    f32 mFieldE4;
    f32 mFieldE8;
    f32 mFieldEC;
    int mFieldF0;
    int mFieldF4;
    int mFieldF8;
    int mFieldFC[3];
    f32 mField108[6];
    f32 mField120[6];
    int mField138[6];
    f32 mField150[6];
};

// Defaults of the template of a constraint: three identity matrices, no limits.
extern "C" void *InitConstraintTemplate1D4410(char *arg0)
{
    int k = 2;
    do
    {
        k--;
    } while (k != -1);
    int k2 = 2;
    char *m10 = arg0 + 0x10;
    char *m60 = arg0 + 0x60;
    char *mA0 = arg0 + 0xA0;
    do
    {
        k2--;
    } while (k2 != -1);
    int k3 = 2;
    do
    {
        k3--;
    } while (k3 != -1);
    UnkTemplate1D4410 *t = (UnkTemplate1D4410 *)arg0;
    t->mField04 = 0;
    t->mField94 = 0;
    t->mField50 = 0;
    t->mField90 = 0;
    t->mFieldE0 = 0;
    t->mFieldE8 = t->mFieldE4 = 1.0f;
    MatSetIdentity2090B0(m10);
    MatSetIdentity2090F0__FP12UnkObj2090F0(m60);
    MatSetIdentity2090B0(mA0);
    t->mFieldF8 = 1;
    t->mFieldF4 = 1;
    t->mFieldF0 = 1;
    t->mFieldFC[0] = t->mFieldFC[1] = t->mFieldFC[2] = 0;
    t->mField108[0] = t->mField108[1] = t->mField108[2] = t->mField108[3] = t->mField108[4] = t->mField108[5] = 0.0f;
    t->mField120[0] = t->mField120[1] = t->mField120[2] = t->mField120[3] = t->mField120[4] = t->mField120[5] = 0.0f;
    t->mField150[0] = t->mField150[1] = t->mField150[2] = t->mField150[3] = t->mField150[4] = t->mField150[5] = 0.0f;
    t->mFieldEC = 0.3f;
    t->mField138[0] = t->mField138[1] = t->mField138[2] = t->mField138[3] = t->mField138[4] = t->mField138[5] = 0;
    return arg0;
}

struct UnkCorner1D4020
{
    f32 mAt00[4];
};

struct UnkBox1D4020
{
    char pad00[0x10];
    f32 mCentre10[4];
    char pad20[0x20];
    f32 mHalf40[4];
    f32 mScale50;
};

// Says if a box is between two corners along two of the axes.
extern "C" int IsBoxInside1D4020(const UnkBox1D4020 *arg0, const UnkCorner1D4020 *low, const UnkCorner1D4020 *high, int axisA, int axisB, f32 size, f32 room)
{
    short axes[2];
    axes[1] = axisB;
    axes[0] = axisA;
    f32 scale = size * arg0->mScale50;
    for (int i = 1; i >= 0; i--)
    {
        int k = axes[i];
        f32 half = scale * arg0->mHalf40[k];
        if ((low->mAt00[k] - arg0->mCentre10[k]) * room > half)
            return 0;
        if ((high->mAt00[k] - arg0->mCentre10[k]) * room < half)
            return 0;
    }
    return 1;
}

extern "C" void *func_0020D790__FPvi(void *, int);
extern "C" void *InitHashStore20DD48__FP16VHashStore20DD48i(void *, int);
extern "C" void func_001C82E0__FiPv(int, void *);
extern "C" char data_002AA040[]; // vtable of IVP_U_Set_Active<IVP_Mindist_Base>
extern "C" char data_002AA020[]; // vtable of IVP_U_Set_Active<IVP_Real_Object>
extern "C" char data_002AA000[]; // vtable of IVP_U_Set_Active<IVP_Core>

struct UnkVec1D6028
{
    u16 mCap00;
    u16 mCount02;
    void *mData04;

    UnkVec1D6028()
    {
        mCap00 = 0;
        mCount02 = 0;
        mData04 = 0;
    }
};

struct UnkHash1D6028
{
    int pad00[3];
    void *mVt0C;

    UnkHash1D6028(int size) { func_0020D790__FPvi(this, size); }
};

struct UnkPairSet1D6028 : UnkHash1D6028
{
    UnkPairSet1D6028(int size) : UnkHash1D6028(size) { mVt0C = data_002AA040; }
};

struct UnkObjectHash1D6028 : UnkHash1D6028
{
    UnkObjectHash1D6028(int size) : UnkHash1D6028(size) { mVt0C = data_002AA020; }
};

struct UnkObjectSet1D6028 : UnkObjectHash1D6028
{
    UnkVec1D6028 mListeners10;

    UnkObjectSet1D6028(int size) : UnkObjectHash1D6028(size) {}
};

struct UnkCoreHash1D6028 : UnkHash1D6028
{
    UnkCoreHash1D6028(int size) : UnkHash1D6028(size) { mVt0C = data_002AA000; }
};

struct UnkCoreSet1D6028 : UnkCoreHash1D6028
{
    UnkVec1D6028 mListeners10;

    UnkCoreSet1D6028(int size) : UnkCoreHash1D6028(size) {}
};

struct UnkStore1D6028
{
    char pad00[0x14];
};

struct UnkBits1D6028
{
    u64 mLow : 42;
    u64 mLinked : 2;
    u64 mKind : 2;
    u64 mHigh : 18;
};

struct UnkPair1D6028
{
    char pad00[0x10];
    u64 mState10;
    char pad18[0x3C];
    f32 mGap54;

    UnkBits1D6028 *Bits() { return (UnkBits1D6028 *)&mState10; }
    void SetKind(u64 v) { mState10 = (mState10 & ~((u64)3 << 0x2C)) | (v << 0x2C); }
    void SetLinked(u64 v) { mState10 = (mState10 & ~((u64)3 << 0x2A)) | (v << 0x2A); }
};

struct UnkSideBase1D6028
{
    int pad00;
    virtual int Slot0();
};

struct UnkSide1D6028 : UnkSideBase1D6028
{
    UnkSide1D6028 *mNext08;
    char pad0C[0xC];
    s16 mOffset18;

    UnkPair1D6028 *Pair() { return (UnkPair1D6028 *)((char *)this + mOffset18); }
};

struct UnkEntry1D6028
{
    int pad00;
    u16 mNext04;
    int pad08;
    UnkSide1D6028 *mItem0C;
};

struct UnkHeap1D6028
{
    int pad00;
    UnkEntry1D6028 *mItems04;
    char pad08[6];
    u16 mFirst0E;
};

struct UnkObject1D6028
{
    char pad00[0x14];
    char *mEnv14;
    char pad18[8];
    UnkSide1D6028 *mFar20;
    UnkSide1D6028 *mClose24;
    char pad28[0x3C];
    UnkHeap1D6028 mHeap64;
    char pad74[4];
    u8 mKind78;
};

struct UnkWalk1D6028
{
    UnkHeap1D6028 *mHeap00;
    int mAt04;

    UnkWalk1D6028(UnkHeap1D6028 *heap)
    {
        mHeap00 = heap;
        mAt04 = heap->mFirst0E;
    }
    UnkSide1D6028 *Next()
    {
        UnkSide1D6028 *item;
        if (mAt04 != 0xFFFF)
        {
            UnkEntry1D6028 *entry = (UnkEntry1D6028 *)(mAt04 * 0x10 + (int)mHeap00->mItems04);
            item = entry->mItem0C;
            mAt04 = entry->mNext04;
        }
        else
        {
            item = 0;
        }
        return item;
    }
};

struct UnkOptions1D6028
{
    int mObjects00;
    int mCores04;
    int mSolid08;
    f32 mExtra0C;
};

struct UnkWatch1D6028
{
    UnkObject1D6028 *mObj00;
    f32 mExtra04;
    UnkVec1D6028 mVec08;
    UnkPairSet1D6028 mPairs10;
    UnkVec1D6028 mVec20;
    UnkObjectSet1D6028 *mObjects28;
    void *mObjectCounts2C;
    void *mCoreCounts30;
    UnkCoreSet1D6028 *mCores34;

    UnkWatch1D6028(UnkObject1D6028 *obj, const UnkOptions1D6028 *options);
};

// Makes an object one that only watches what comes near: the sets of what is inside, and the pairs that it already has.
UnkWatch1D6028::UnkWatch1D6028(UnkObject1D6028 *obj, const UnkOptions1D6028 *options)
    : mPairs10(0x10)
{
    mObj00 = obj;
    if (options->mObjects00 != 0)
    {
        mObjects28 = new UnkObjectSet1D6028(0x10);
        mObjectCounts2C = InitHashStore20DD48__FP16VHashStore20DD48i(__builtin_new(0x14), 0x10);
    }
    else
    {
        mObjects28 = 0;
        mObjectCounts2C = 0;
    }
    if (options->mCores04 != 0)
    {
        mCores34 = new UnkCoreSet1D6028(0x10);
        mCoreCounts30 = InitHashStore20DD48__FP16VHashStore20DD48i(__builtin_new(0x14), 0x10);
    }
    else
    {
        mCores34 = 0;
        mCoreCounts30 = 0;
    }
    if (options->mSolid08 == 0)
    {
        if (mObj00->mKind78 == 0x10)
        {
            mObj00->mKind78 = 9;
            func_001C82E0__FiPv(*(int *)(mObj00->mEnv14 + 0x10), mObj00);
        }
    }
    mExtra04 = options->mExtra0C;
    for (UnkSide1D6028 *side = mObj00->mClose24; side != 0; side = side->mNext08)
    {
        UnkPair1D6028 *pair = side->Pair();
        pair->SetKind(1);
        AddObjectPair1D5A78((char *)this, (int)pair);
        pair->SetLinked(1);
    }
    for (UnkSide1D6028 *side = mObj00->mFar20; side != 0; side = side->mNext08)
    {
        UnkPair1D6028 *pair = side->Pair();
        pair->Bits()->mKind = 1;
        if (pair->mGap54 < 0.0f)
        {
            AddObjectPair1D5A78((char *)this, (int)pair);
            pair->SetLinked(1);
        }
        else
        {
            pair->SetLinked(0);
        }
    }
    UnkWalk1D6028 walk(&mObj00->mHeap64);
    while (UnkSide1D6028 *side = walk.Next())
    {
        if (side->Slot0() == 0)
        {
            UnkPair1D6028 *pair = side->Pair();
            if (((pair->mState10 >> 0x2C) & 3) == 0)
                pair->SetKind(1);
        }
    }
}

// A template for a joint: up to three frames and, for each axis, its kind and its limits.
struct Joint1D47F0
{
    char pad00[0x10];
    f32 mFrame10[16];
    f32 *mUsed50;
    char pad54[0xC];
    f32 mFrame60[12];
    f32 *mUsed90;
    char pad94[0xC];
    f32 mFrameA0[16];
    f32 *mUsedE0;
    char padE4[0xC];
    int mKindF0[6]; // the last three of each are of the turns
    f32 mField108[6];
    f32 mField120[6];
    int mField138[6];
    f32 mField150[6];
};

static inline f32 &At1D47F0(f32 *m, int row, int column)
{
    return m[row * 4 + column];
}

static inline void GetColumn1D47F0(f32 *m, int k, VuVec &v)
{
    v.x = At1D47F0(m, 0, k);
    v.y = At1D47F0(m, 1, k);
    v.z = At1D47F0(m, 2, k);
}

static inline void SetColumn1D47F0(f32 *m, int k, const VuVec &v)
{
    At1D47F0(m, 0, k) = v.x;
    At1D47F0(m, 1, k) = v.y;
    At1D47F0(m, 2, k) = v.z;
}

static inline void CopyMove1D47F0(Joint1D47F0 *d, const Joint1D47F0 *s, int n, int i, VuVec &v)
{
    if (s->mUsed50 != 0)
    {
        GetColumn1D47F0(s->mUsed50, i, v);
        SetColumn1D47F0(d->mUsed50, n, v);
    }
    if (s->mUsedE0 != 0)
    {
        GetColumn1D47F0(s->mUsedE0, i, v);
        SetColumn1D47F0(d->mUsedE0, n, v);
    }
    d->mField108[n] = s->mField108[i];
    d->mField120[n] = s->mField120[i];
    d->mKindF0[n] = s->mKindF0[i];
    d->mField150[n] = s->mField150[i];
    d->mField138[n] = s->mField138[i];
    d->mField108[3 + n] = s->mField108[3 + i];
    d->mField120[3 + n] = s->mField120[3 + i];
    d->mKindF0[3 + n] = s->mKindF0[3 + i];
    d->mField150[3 + n] = s->mField150[3 + i];
    d->mField138[3 + n] = s->mField138[3 + i];
}

static inline void CopyTurn1D47F0(Joint1D47F0 *d, const Joint1D47F0 *s, int n, int i, VuVec &v)
{
    GetColumn1D47F0(s->mUsed90, i, v);
    SetColumn1D47F0(d->mUsed90, n, v);
    d->mField108[3 + n] = s->mField108[3 + i];
    d->mField120[3 + n] = s->mField120[3 + i];
    d->mKindF0[3 + n] = s->mKindF0[3 + i];
    d->mField150[3 + n] = s->mField150[3 + i];
    d->mField138[3 + n] = s->mField138[3 + i];
}

// Copies a joint's template with its axes in order: first those of kind 1, then those of kind 2 and last those of kind 0.
void CopySortedJoint1D47F0(Joint1D47F0 *arg0, const Joint1D47F0 *arg1)
{
    VuVec a, b, c;
    arg0->mUsed50 = arg0->mFrame10;
    arg0->mUsedE0 = arg0->mFrameA0;
    arg0->mUsed90 = arg0->mFrame60;
    int i;
    int n = 0;
    for (i = 0; i < 3; i++)
    {
        if (arg1->mKindF0[i] == 1)
        {
            CopyMove1D47F0(arg0, arg1, n, i, a);
            n++;
        }
    }
    for (i = 0; i < 3; i++)
    {
        if (arg1->mKindF0[i] == 2)
        {
            CopyMove1D47F0(arg0, arg1, n, i, a);
            n++;
        }
    }
    for (i = 0; i < 3; i++)
    {
        if (arg1->mKindF0[i] == 0)
        {
            CopyMove1D47F0(arg0, arg1, n, i, a);
            n++;
        }
    }
    if (arg1->mUsed50 != 0)
    {
        GetColumn1D47F0(arg0->mUsed50, 0, a);
        GetColumn1D47F0(arg0->mUsed50, 1, b);
        VecCross208410(&c, &a, &b);
        SetColumn1D47F0(arg0->mUsed50, 2, c);
        VuCopy(arg0->mUsed50 + 12, arg1->mUsed50 + 12);
    }
    else
        arg0->mUsed50 = 0;
    if (arg1->mUsedE0 != 0)
    {
        GetColumn1D47F0(arg0->mUsedE0, 0, a);
        GetColumn1D47F0(arg0->mUsedE0, 1, b);
        VecCross208410(&c, &a, &b);
        SetColumn1D47F0(arg0->mUsedE0, 2, c);
        VuCopy(arg0->mUsedE0 + 12, arg1->mUsedE0 + 12);
    }
    else
        arg0->mUsedE0 = 0;
    if (arg1->mUsed90 != 0)
    {
        n = 0;
        for (i = 0; i < 3; i++)
        {
            if (arg1->mKindF0[3 + i] == 1)
            {
                CopyTurn1D47F0(arg0, arg1, n, i, a);
                n++;
            }
        }
        for (i = 0; i < 3; i++)
        {
            if (arg1->mKindF0[3 + i] == 2)
            {
                CopyTurn1D47F0(arg0, arg1, n, i, a);
                n++;
            }
        }
        for (i = 0; i < 3; i++)
        {
            if (arg1->mKindF0[3 + i] == 0)
            {
                CopyTurn1D47F0(arg0, arg1, n, i, a);
                n++;
            }
        }
        GetColumn1D47F0(arg0->mUsed90, 0, a);
        GetColumn1D47F0(arg0->mUsed90, 1, b);
        VecCross208410(&c, &a, &b);
        SetColumn1D47F0(arg0->mUsed90, 2, c);
    }
    else
        arg0->mUsed90 = 0;
}
