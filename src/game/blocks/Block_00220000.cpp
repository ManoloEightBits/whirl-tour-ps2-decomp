#include "common/types.h"
#include "game/IVP_Common.h"

// Functions of 0x00220000..0x00223FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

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

extern "C" void __rtti_user(int *, const char *);    // 0x0022D010
extern int __tit23IVP_Listener_Set_Active1Z8IVP_Core;

extern "C" int *__tft23IVP_Listener_Set_Active1Z8IVP_Core_002215D8()
{
    if (__tit23IVP_Listener_Set_Active1Z8IVP_Core == 0)
    {
        __rtti_user(&__tit23IVP_Listener_Set_Active1Z8IVP_Core, "t23IVP_Listener_Set_Active1Z8IVP_Core");
    }
    return &__tit23IVP_Listener_Set_Active1Z8IVP_Core;
}

struct UnkObj2233C8 { char pad[8]; signed char mField08; };
signed char func_002233C8(UnkObj2233C8 *a) { return a->mField08; }
struct UnkObj2233D0 { char pad[0x14]; int mField14; };
int func_002233D0(UnkObj2233D0 *a) { return a->mField14; }

extern "C" void *__builtin_new(unsigned int);
extern "C" void *__builtin_vec_new(unsigned int);
extern "C" void __builtin_delete(void *);
void ActionFree20A0E8(void *); // 0x0020A0E8
struct IVP_Controller;
void AddControllerToCore1FA148(IVP_Controller *, void *); // 0x001FA148
int func_0020DF10(void *, void *, void *, int); // 0x0020DF10
extern char _vt$23IVP_Controller_Buoyancy[];

struct UnkSub221158_28
{
    int mField00;
    char pad_04[0xC];
    int mField10;
    int mField14;
    int mField18;
};

struct UnkSub221158_8
{
    char pad_00[0x5E];
    u16 mCount5E;
    int *mArr60;
};

struct UnkSub221158_10
{
    int mField00;
    int mField04;
    int mField08;
};

struct UnkObj221158
{
    void *mVptr00;
    int mField04;
    UnkSub221158_8 *mSub08;
    int mField0C;
    UnkSub221158_10 mSub10;
    int mField1C;
    int mField20;
    int mField24;
    UnkSub221158_28 *mArr28;
    int mField2C;
    int mField30;
};

#define INIT_221158(obj, a1, a2) \
    (obj)->mField04 = (a1); \
    (obj)->mVptr00 = _vt$23IVP_Controller_Buoyancy; \
    (obj)->mSub08 = (a2); \
    AddControllerToCore1FA148((IVP_Controller *)(obj), (a2)); \
    UnkSub221158_10 *s = &(obj)->mSub10; \
    s->mField00 = 0; \
    s->mField04 = 0; \
    s->mField08 = 0; \
    (obj)->mField24 = 0; \
    (obj)->mField20 = 0; \
    u16 n = (obj)->mSub08->mCount5E; \
    (obj)->mArr28 = (UnkSub221158_28 *)__builtin_vec_new(n * 0x1C); \
    int i; \
    for (i = 0; i < (int)n; i++) \
    { \
        (obj)->mArr28[i].mField00 = (obj)->mSub08->mArr60[i]; \
        (obj)->mArr28[i].mField10 = 0; \
        (obj)->mArr28[i].mField14 = 0; \
        (obj)->mArr28[i].mField18 = 0; \
    } \
    (obj)->mField2C = 0; \
    (obj)->mField30 = 0;

UnkObj221158 *InitBuoyancyController221158(UnkObj221158 *arg0, int arg1, UnkSub221158_8 *arg2)
{
    INIT_221158(arg0, arg1, arg2);
    return arg0;
}

void AttachBuoyancyController2212F0(char *arg0, void *unused, UnkSub221158_8 *arg2)
{
    UnkObj221158 *obj = (UnkObj221158 *)__builtin_new(0x40);
    INIT_221158(obj, (int)arg0, arg2);
    func_0020DF10(arg0 + 4, arg2, obj, i);
}

struct UnkObj2232B0
{
    void **mArr00;
    void **mArr04;
    s8 mCount08;
};

void func_002232B0(UnkObj2232B0 *arg0, int flags)
{
    int i;
    for (i = 0; i < arg0->mCount08; i++)
    {
        if (arg0->mArr00[i] != 0)
        {
            ActionFree20A0E8(arg0->mArr00[i]);
            arg0->mArr00[i] = 0;
        }
    }
    for (i = 0; i <= arg0->mCount08; i++)
    {
        if (arg0->mArr04[i] != 0)
        {
            ActionFree20A0E8(arg0->mArr04[i]);
            arg0->mArr04[i] = 0;
        }
    }
    if (arg0->mArr00 != 0)
    {
        ActionFree20A0E8(arg0->mArr00);
        arg0->mArr00 = 0;
    }
    if (arg0->mArr04 != 0)
    {
        ActionFree20A0E8(arg0->mArr04);
        arg0->mArr04 = 0;
    }
    if (flags & 1)
    {
        __builtin_delete(arg0);
    }
}

struct UnkObj20DDB0;
void func_0020DDB0(UnkObj20DDB0 *, int); // 0x0020DDB0
extern char data_002AA2F8[];

struct UnkVec221400
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
};

struct UnkSub221400_18
{
    char pad_00[0x10];
    UnkVec221400 mVec10;
};

struct UnkObj221400
{
    void *mVptr00;
    char mSub04[0x14];
    UnkSub221400_18 *mSub18;
};

void DtorBuoyancy221400(UnkObj221400 *arg0, int flags)
{
    arg0->mVptr00 = data_002AA2F8;
    UnkVec221400 *v = &arg0->mSub18->mVec10;
    int i = v->mCount02 - 1;
    while (i >= 0 && v->mData04[i] != arg0)
        i--;
    int j = i;
    v->mCount02--;
    for (; j < (int)v->mCount02; j++)
        v->mData04[j] = v->mData04[j + 1];
    func_0020DDB0((UnkObj20DDB0 *)arg0->mSub04, 2);
    if (flags & 1)
    {
        __builtin_delete(arg0);
    }
}

int HashRemoveKey20E130(int, void *);
void RemoveControllerFromCore1FA170(IVP_Controller *, void *);
extern char _vt$14IVP_Controller[];

void IVP_Controller_Buoyancy_Slot7_00221240(char *arg0, int arg1)
{
    *(void **)arg0 = _vt$23IVP_Controller_Buoyancy;
    char *p28 = *(char **)(arg0 + 0x28);
    u16 n = *(u16 *)(*(char **)(arg0 + 8) + 0x5E);
    if (p28 != 0)
    {
        int i = n;
        if (i != 0)
        {
            do
            {
                i--;
            } while (i != 0);
        }
        if (p28 != 0)
            delete[] p28;
        *(void **)(arg0 + 0x28) = 0;
    }
    HashRemoveKey20E130(*(int *)(arg0 + 4) + 4, *(void **)(arg0 + 8));
    RemoveControllerFromCore1FA170((IVP_Controller *)arg0, *(void **)(arg0 + 8));
    *(void **)arg0 = _vt$14IVP_Controller;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

extern "C" void *memset(void *, int, unsigned int); // 0x0022F50C

struct UnkObj2225A8
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    Vec3f mVec10;
    char pad_1C[4];
    f32 mField20;
    char pad_24[0xC];
    f32 mField30;
    f32 mField34;
    f32 mField38;
    f32 mField3C;
    f32 mField40;
};

UnkObj2225A8 *func_002225A8(UnkObj2225A8 *arg0)
{
    memset(arg0, 0, 0x30);
    Vec3f *v = &arg0->mVec10;
    arg0->mVec10.x = 1000000.0f;
    v->y = 1000000.0f;
    v->z = 1000000.0f;
    arg0->mField20 = 1000000.0f;
    arg0->mField00 = 0.8f;
    arg0->mField04 = 1.0f;
    arg0->mField30 = 10.0f;
    arg0->mField08 = 0.8f;
    arg0->mField0C = 1.0f;
    arg0->mField34 = 1.5707964f;
    arg0->mField38 = 10.0f;
    arg0->mField3C = 1e20f;
    arg0->mField40 = 5.0f;
    return arg0;
}

struct UnkObj220938
{
    int mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    f32 mField10;
    f32 mField14;
    f32 mField18;
    f32 mField1C;
    f32 mField20;
    int mField24;
    int mField28;
    int mField2C;
    int mField30;
    int mField34;
    f32 mField38;
    f32 mField3C;
    f32 mField40;
    f32 mField44;
    int mField48;
};

UnkObj220938 *func_00220938(UnkObj220938 *arg0)
{
    arg0->mField08 = 0.1f;
    arg0->mField0C = 0.05f;
    arg0->mField04 = 0.3f;
    arg0->mField14 = 1e-10f;
    arg0->mField20 = 2.0f;
    arg0->mField28 = 10;
    arg0->mField2C = 15;
    arg0->mField00 = 0;
    arg0->mField10 = 1.0f;
    arg0->mField1C = 0.01f;
    arg0->mField18 = 0.01f;
    arg0->mField24 = 0;
    arg0->mField30 = 1;
    arg0->mField34 = 1;
    arg0->mField38 = 1.0f;
    arg0->mField3C = 1.0f;
    arg0->mField40 = 1.0f;
    arg0->mField44 = 0.01f;
    arg0->mField48 = 1;
    return arg0;
}

extern "C" void __builtin_delete(void *);

void IVP_Attacher_To_Cores_Buoyancy_Slot4_00220B68(UnkObj221400 *arg0, int arg1)
{
    arg0->mVptr00 = data_002AA2F8;
    UnkVec221400 *v = &(*(UnkSub221400_18 **)(arg0->mSub04 + 0x14))->mVec10;
    int i = v->mCount02 - 1;
    while (i >= 0 && v->mData04[i] != arg0)
        i--;
    v->mCount02 = v->mCount02 - 1;
    for (; i < v->mCount02; i++)
        v->mData04[i] = v->mData04[i + 1];
    func_0020DDB0((UnkObj20DDB0 *)arg0->mSub04, 2);
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

extern "C" int printf(const char *, ...);

void PrintMatrix223568(int cols, int rows, f32 **mat)
{
    struct Col223568 { f32 pad[4]; f32 m[1]; };
    for (int r = 0; r < rows; r++)
    {
        printf("     [ ");
        for (int c = 0; c <= cols; c++)
        {
            printf("% 1.3e ", ((Col223568 **)mat)[c]->m[r]);
        }
        printf("] \n");
    }
    printf("\n");
}

char *func_002222A8(char *arg0)
{
    memset(arg0, 0, 0x30);
    Vec3f *v10 = (Vec3f *)(arg0 + 0x10);
    v10->x = 1000000.0f;
    v10->y = 1000000.0f;
    v10->z = 1000000.0f;
    *(f32 *)(arg0 + 0x20) = 1000000.0f;
    *(f32 *)(arg0 + 0) = 0.8f;
    *(f32 *)(arg0 + 4) = 1.0f;
    *(f32 *)(arg0 + 8) = 0.8f;
    *(f32 *)(arg0 + 0xC) = 1.0f;
    return arg0;
}

struct VHashStore20DD48;
struct UnkObj2214E0
{
    char pad00[0x04];
    int mSub04;
};

struct UnkVirt2214E0
{
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Slot4() = 0;
    virtual void Slot5() = 0;
    virtual void Slot6(int) = 0;
};

UnkVirt2214E0 *HashFindKey20E1E8(VHashStore20DD48 *, int);

void func_002214E0(UnkObj2214E0 *arg0, int, int arg2)
{
    UnkVirt2214E0 *obj = HashFindKey20E1E8((VHashStore20DD48 *)&arg0->mSub04, arg2);
    if (obj != 0)
        obj->Slot6(3);
}

struct VTable221520
{
    char pad0[0x10];
    short off10;
    short pad12;
    void (*fn14)(void *, int, int);
    short off18;
    short pad1A;
    void (*fn1C)(void *);
    short off20;
    short pad22;
    void (*fn24)(void *, int, int);
};

static inline int Next221520(char *arg1, int *idx)
{
    while (*idx >= 0)
    {
        int i = (*idx)--;
        int v = *(int *)(*(char **)(arg1 + 8) + i * 8 + 4);
        if (v != 0)
        {
            return v;
        }
    }
    return 0;
}

void PrintVector223210(char *arg0)
{
    for (int i = 0; i < *(int *)(arg0 + 0); i++)
    {
        printf("v[%d]=%1.3e ", i, (double)*(f32 *)(arg0 + 0x10 + i * 4));
    }
    printf("\n");
}

extern int __tit21IVP_Attacher_To_Cores1Z23IVP_Controller_Buoyancy;
extern "C" int *__tft23IVP_Listener_Set_Active1Z8IVP_Core();
extern "C" void __rtti_class(int *, const char *, int *, int); // 0x0022CFC8
extern char data_002ADC90[];
extern int data_002ADCC8[];

extern "C" int *__tft21IVP_Attacher_To_Cores1Z23IVP_Controller_Buoyancy_00220B10()
{
    if (__tit21IVP_Attacher_To_Cores1Z23IVP_Controller_Buoyancy == 0)
    {
        __tft23IVP_Listener_Set_Active1Z8IVP_Core();
        __rtti_class(&__tit21IVP_Attacher_To_Cores1Z23IVP_Controller_Buoyancy, data_002ADC90, data_002ADCC8, 1);
    }
    return &__tit21IVP_Attacher_To_Cores1Z23IVP_Controller_Buoyancy;
}

struct UnkPair223658
{
    int a;
    int b;
};

void func_00223658(char *arg0, UnkPair223658 *arg1)
{
    *(UnkPair223658 *)(arg0 + 8) = *arg1;
}

f32 SumOfSquares223538(int *arg0)
{
    int n = *arg0;
    f32 sum = 0.0f;
    f32 *p = (f32 *)((char *)arg0 + 0x10);
    if (n > 0)
    {
        do
        {
            f32 v = *p++;
            n--;
            sum += v * v;
        } while (n != 0);
    }
    return sqrtf(sum);
}

void func_00222B80(void *, int, void *, int, void *, void *); // 0x00222B80

#ifdef NON_MATCHING
// 47/102 diffs: register allocation ($t3/$t1) & slot offset reuse
void func_00222E28(char *arg0, char *arg1, char *arg2)
{
    int slot = ((*(int *)(arg0 + 0x28))-- * 0x65) % *(s8 *)(arg0 + 8);
    char *dst1 = *(char **)(*(char **)(arg0 + 0) + slot * 4);
    *(int *)dst1 = *(int *)arg1;
    *(f32 *)(dst1 + 4) = *(f32 *)(arg1 + 4);
    for (int i = 0; i < *(int *)dst1; i++)
    {
        *(f32 *)(dst1 + 0x10 + i * 4) = *(f32 *)(arg1 + 0x10 + i * 4);
    }
    dst1 = *(char **)(*(char **)(arg0 + 4) + slot * 4);
    *(int *)dst1 = *(int *)arg2;
    *(f32 *)(dst1 + 4) = *(f32 *)(arg2 + 4);
    for (int i = 0; i < *(int *)dst1; i++)
    {
        *(f32 *)(dst1 + 0x10 + i * 4) = *(f32 *)(arg2 + 0x10 + i * 4);
    }
    do
    {
        UnkPair223658 sp0 = *(UnkPair223658 *)(arg1 + 8);
        *(UnkPair223658 *)(*(char **)(*(char **)(arg0 + 0) + slot * 4) + 8) = sp0;
        sp0 = *(UnkPair223658 *)(arg2 + 8);
        *(UnkPair223658 *)(*(char **)(*(char **)(arg0 + 4) + slot * 4) + 8) = sp0;
        *(f32 *)(*(char **)(*(char **)(arg0 + 0) + slot * 4) + 4) = 1.0f / (1.0f - *(f32 *)(arg0 + 0x10));
    } while (0);
    func_00222B80(arg0, *(int *)(arg0 + 0x14), dst1, slot * 4, arg1, arg2);
    if (*(int *)(arg0 + 0x28) < 0)
    {
        *(int *)(arg0 + 0x28) = *(int *)(arg0 + 0x24);
    }
}

// 90/90 diffs: register allocation & loop scheduling
void func_00222C90(char *arg0, char *arg1, char *arg2)
{
    int n1;
    int count = *(s8 *)(arg0 + 8);
    for (int gone = 0; gone < 1; gone++) ;
    {
        int gone = 0;
        do
        {
            *(char **)(*(char **)(arg0 + 0)) = *(char **)(*(char **)(arg0 + 0) + ((count - 1) << 2));
            for (int i = count - 2; !(i < 0); i--)
            {
                *(char **)(*(char **)(arg0 + 0) + (i + 1) * 4) = *(char **)(*(char **)(arg0 + 0) + i * 4);
                *(char **)(*(char **)(arg0 + 4) + (i + 1) * 4) = *(char **)(*(char **)(arg0 + 4) + i * 4);
            }
        } while (gone);
    }
    do {
        *(char **)(*(char **)(arg0 + 4)) = *(char **)(*(char **)(arg0 + 4) + (count - 1) * 4);
        n1 = *(int *)arg1;
    } while (0);
    __typeof__(n1) tmp1 = n1;
    char *dst1 = *(char **)(*(char **)(arg0 + 0));
    *(int *)dst1 = tmp1;
    *(f32 *)(dst1 + 4) = *(f32 *)(arg1 + 4);
    for (int i = 0; i < *(int *)dst1; i++)
    {
        *(f32 *)(0x10 + dst1 + i * 4) = *(f32 *)(arg1 + 0x10 + i * 4);
    }
    int n2;
    char *dst2 = *(char **)(*(char **)(arg0 + 4));
    n2 = *(int *)arg2;
    *(int *)dst2 = n2;
    *(f32 *)(dst2 + 4) = *(f32 *)(arg2 + 4);
    for (int i = 0; i < *(int *)dst2; i++)
    {
        while (1) { break; }
        *(f32 *)(dst2 + 0x10 + i * 4) = *(f32 *)(arg2 + 0x10 + i * 4);
    }
    __typeof__(*(UnkPair223658 *)(arg1 + 8)) tmp3 = *(UnkPair223658 *)(arg1 + 8);
    *(UnkPair223658 *)(*(char **)(*(char **)(arg0 + 0)) + 8) = tmp3;
    __typeof__(*(UnkPair223658 *)(arg2 + 8)) tmp2 = *(UnkPair223658 *)(arg2 + 8);
    *(UnkPair223658 *)(*(char **)(*(char **)(arg0 + 4)) + 8) = tmp2;
    *(f32 *)(*(char **)(*(char **)(arg0 + 0)) + 4) = 1.0f / (1.0f - *(f32 *)(arg0 + 0x10));
    if (*(int *)(arg0 + 0x14) < *(s8 *)(arg0 + 8))
    {
        *(int *)(arg0 + 0x14) += (1);
    }
}
#endif

typedef int s128_222800 __attribute__((mode(TI)));
void QueueOwnerToWake1F9FC8(int, int); // 0x001F9FC8

#ifdef NON_MATCHING
// 9/26 diffs: lq/sq scheduling before beqz
void func_00222800(char *arg0, s128_222800 *arg1, UnkPair223658 *arg2, s128_222800 *arg3, f32 fparg0)
{
    *(s128_222800 *)(arg0 + 0x90) = *arg1;
    if (arg3)
    {
        *(s128_222800 *)(arg0 + 0xA0) = *arg3;
        do { } while (0);
        *(f32 *)(0x84 + arg0) = 1.0f / fparg0;
        *(int *)(arg0 + 0x88) = 1;
    }
    else
    {
        *(int *)(arg0 + 0x88) = 0;
    }
    *(UnkPair223658 *)(arg0 + 0x7C) = *arg2;
    QueueOwnerToWake1F9FC8(*(int *)(*(char **)(0x60 + arg0) + 0x90), *(int *)(0x68 + arg0));
}
#endif

struct UnkQuad222490 { f32 x, y, z, w; } __attribute__((aligned(16)));

void SetVec10IfChanged222490(char *arg0, char *arg1)
{
    f32 *v0 = (f32 *)(arg0 + 0x10);
    f32 dx = *(f32 *)arg1 - v0[0];
    f32 dy = *(f32 *)(arg1 + 4) - v0[1];
    f32 dz = *(f32 *)(arg1 + 8) - v0[2];
    if (dx * dx + dy * dy + dz * dz != 0.0f)
    {
        *(UnkQuad222490 *)(arg0 + 0x10) = *(UnkQuad222490 *)arg1;
        QueueOwnerToWake1F9FC8(*(int *)(*(char **)(arg0 + 0x60) + 0x90), *(int *)(arg0 + 0x68));
    }
}


extern "C" f32 fabsf(f32);

void SetVec20IfChanged222510(char *arg0, char *arg1)
{
    f32 *v0 = (f32 *)(arg0 + 0x20);
    f32 dot = *(f32 *)arg1 * v0[0] + *(f32 *)(arg1 + 4) * v0[1] + *(f32 *)(arg1 + 8) * v0[2] + *(f32 *)(arg1 + 0xC) * v0[3];
    if (fabsf(dot - 1.0f) < 1e-10f)
    {
        return;
    }
    { int gone = 0; do { } while (gone); }
    *(UnkQuad222490 *)(arg0 + 0x20) = *(UnkQuad222490 *)arg1;
    QueueOwnerToWake1F9FC8(*(int *)(*(char **)(arg0 + 0x60) + 0x90), *(int *)(arg0 + 0x68));
}

#include "common/vu0.h"

struct Pair2226E8 { int a, b; };

void func_002226E8(char *arg0, const void *arg1, const void *arg2, Pair2226E8 *arg3)
{
    *(Pair2226E8 *)(arg0 + 0x74) = *arg3;
    VuCopy(arg0 + 0xB0, arg1);
    VuCopy(arg0 + 0xC0, arg2);
    QueueOwnerToWake1F9FC8(*(int *)(*(char **)(arg0 + 0x60) + 0x90), *(int *)(arg0 + 0x68));
}

#include "common/vu0.h"

typedef int Quad2223D8 __attribute__((mode(TI)));

void SetVec302223D8(char *arg0, const void *arg1)
{
    Quad2223D8 q;
    VuCopy(&q, arg1);
    *(Quad2223D8 *)(arg0 + 0x30) = q;
}

#include "common/vu0.h"

struct Solver220E10 { char pad[0x5C]; f32 gap; char point[0x10], normal[0x10], speed[0x10]; f32 time; char pad94[0xC]; char pos[0x10]; } __attribute__((aligned(16)));
extern "C" void func_002271F0(void *, void *, void *, void *);
extern "C" int func_00224D50__FP12UnkObj224D50iiP12UnkObj1FDA70(void *, void *, void *, void *);

int func_00220E10(char *arg0, char *arg1, void *arg2, char *arg3, int arg4, int arg5)
{
    Solver220E10 s;
    VuVec dir;
    func_002271F0(&s, *(void **)(arg0 + 8), arg0, arg2);
    VuCopy(&dir, arg1 + 0x20);
    int res = func_00224D50__FP12UnkObj224D50iiP12UnkObj1FDA70(&s, &dir, arg1 + 0x10, *(void **)(*(char **)(arg0 + 0x28) + arg5 * 0x1C));
    if (res != 0)
    {
        *(f32 *)(arg3 + 0x50) = s.time;
        VuCopy(arg3 + 0x10, s.pos);
        *(f32 *)(arg3 + 0x54) = s.gap;
        VuCopy(arg3 + 0x20, s.point);
        VuCopy(arg3 + 0x30, s.normal);
        VuCopy(arg3 + 0x40, s.speed);
    }
    return res;
}

extern "C" void func_001D9248__FPcPCfPCv(void *, void *, void *);
extern "C" void UpdatePositionCache1FD848__FP14UnkCache1FDA70T0(void *, void *);
extern "C" int *GetCacheEntry1FDD40__FiP12UnkObj1FDA70(int, void *);
extern "C" void func_001FDF58__FP14UnkCache1FDA70iPv(void *, const void *, void *);

// Brings the position cache of an object up to date and returns it.
static inline int *GetCache220EF8(char *o)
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

#ifdef NON_MATCHING
// 0x00220EF8: 5 of 72 words: the game keeps arg0 in $s3 and arg3 in $s2, GCC swaps them. Giving arg3 more weight
// (do { } while (0) around the call) swaps them back but moves the prologue (7 words). Local copies, the cache
// code written out and the permuter changed nothing.
void func_00220EF8(char *arg0, char *arg1, const f32 *arg2, const void *arg3, f32 arg4, f32 arg5)
{
    VuVec up, p, push;
    VuCopy(&up, *(char **)(*(char **)(arg0 + 8) + 0xC) + 0xC0);
    if (arg5 > arg2[5])
    {
        func_001FDF58__FP14UnkCache1FDA70iPv(GetCache220EF8(arg1), arg3, &p);
        VuScale(&push, &up, arg5 * -arg2[1] * arg4);
        func_001D9248__FPcPCfPCv(*(char **)(arg0 + 8), &p, &push);
    }
}
#endif

extern "C" void AddControllerToCore1FA148__FP14IVP_ControllerPv(void *, void *);
extern char D_002ADD20;
extern char data_002ADD70;

char *func_00221B18(char *arg0, char *arg1, const char *arg2)
{
    *(void **)arg0 = &data_002ADD70;
    VuSetZero(arg0 + 0x10);
    VuSetZero(arg0 + 0x20);
    VuCopy(arg0 + 0x30, arg2 + 0x10);
    f32 *k = (f32 *)(arg0 + 0x40);
    f32 gain = *(f32 *)(arg2 + 0x20);
    k[0] = gain;
    k[1] = gain;
    k[2] = gain;
    *(f32 *)(arg0 + 0x50) = *(f32 *)arg2;
    *(f32 *)(arg0 + 0x54) = *(f32 *)(arg2 + 4);
    *(f32 *)(arg0 + 0x58) = *(f32 *)(arg2 + 8);
    *(f32 *)(arg0 + 0x5C) = *(f32 *)(arg2 + 0xC);
    *(int *)(arg0 + 0x60) = *(int *)(arg1 + 0x14);
    void *core = *(void **)(arg1 + 0x9C);
    *(char **)(arg0 + 0x64) = arg1;
    *(void **)(arg0 + 0x68) = core;
    AddControllerToCore1FA148__FP14IVP_ControllerPv(arg0, core);
    *(int *)(arg0 + 0x70) = 0;
    *(void **)arg0 = &D_002ADD20;
    *(f32 *)(arg0 + 0xD0) = *(f32 *)(arg2 + 0x30);
    *(f32 *)(arg0 + 0xD4) = *(f32 *)(arg2 + 0x34);
    *(f32 *)(arg0 + 0xD8) = *(f32 *)(arg2 + 0x38);
    *(f32 *)(arg0 + 0xDC) = *(f32 *)(arg2 + 0x3C);
    *(f32 *)(arg0 + 0xE0) = *(f32 *)(arg2 + 0x40);
    *(f32 *)(arg0 + 0x84) = 1.0f;
    *(int *)(arg0 + 0x88) = 0;
    VuSetZero(arg0 + 0xB0);
    VuSetZero(arg0 + 0xC0);
    VuSetZero(arg0 + 0x90);
    VuSetZero(arg0 + 0xA0);
    return arg0;
}

extern "C" void MatMulVec209B20__FPvN20(const void *, const void *, void *);
extern "C" void QuatToMatrix20B428__FPCfPf(const void *, void *);
struct Quad221970 { f32 x, y, z, w; } __attribute__((aligned(16)));

inline void SetTarget221970(char *arg0, const f32 *pos)
{
    f32 *target = (f32 *)(arg0 + 0x10);
    f32 x = pos[0] - target[0];
    f32 y = pos[1] - target[1];
    f32 z = pos[2] - target[2];
    if (x * x + y * y + z * z != 0.0f)
    {
        *(Quad221970 *)target = *(const Quad221970 *)pos;
        QueueOwnerToWake1F9FC8(*(int *)(*(char **)(arg0 + 0x60) + 0x90), *(int *)(arg0 + 0x68));
    }
}

void func_00221970(char *arg0, const char *arg1, const void *arg2, const f32 *arg3)
{
    if (!((int)(*(u64 *)(*(char **)(arg0 + 0x64) + 0x78) >> 10) & 3))
    {
        VuMat m;
        VuVec shift, to;
        QuatToMatrix20B428__FPCfPf(arg2, &m);
        MatMulVec209B20__FPvN20(&m, arg1 + 0x30, &m.pos);
        VuCopy(&shift, &m.pos);
        f32 x = arg3[0] - shift.x;
        f32 y = arg3[1] - shift.y;
        f32 z = arg3[2] - shift.z;
        to.x = x;
        to.y = y;
        to.z = z;
        SetTarget221970(arg0, &to.x);
    }
    else
        SetTarget221970(arg0, arg3);
}

// Constructor of the 0x70-byte motion controller: copies the settings of arg2 and attaches to the core of the object arg1.
void *InitMotionController222320(char *arg0, char *arg1, const char *arg2)
{
    *(void **)arg0 = &data_002ADD70;
    VuSetZero(arg0 + 0x10);
    VuSetZero(arg0 + 0x20);
    VuCopy(arg0 + 0x30, arg2 + 0x10);
    f32 *k = (f32 *)(arg0 + 0x40);
    f32 gain = *(f32 *)(arg2 + 0x20);
    k[0] = gain;
    k[1] = gain;
    k[2] = gain;
    *(f32 *)(arg0 + 0x50) = *(f32 *)arg2;
    *(f32 *)(arg0 + 0x54) = *(f32 *)(arg2 + 4);
    *(f32 *)(arg0 + 0x58) = *(f32 *)(arg2 + 8);
    *(f32 *)(arg0 + 0x5C) = *(f32 *)(arg2 + 0xC);
    *(int *)(arg0 + 0x60) = *(int *)(arg1 + 0x14);
    void *core = *(void **)(arg1 + 0x9C);
    *(char **)(arg0 + 0x64) = arg1;
    *(void **)(arg0 + 0x68) = core;
    AddControllerToCore1FA148__FP14IVP_ControllerPv(arg0, core);
    return arg0;
}

// The state vector of the buoyancy solver: 18 floats, that is four vectors and two numbers.
struct Block221018
{
    int x, y, z, w;
};

struct State221018
{
    int mCount;
    int mField04;
    int pad08[2];
    Block221018 mVec10;
    Block221018 mVec20;
    Block221018 mVec30;
    Block221018 mVec40;
    f32 mField50;
    f32 mField54;

    State221018()
    {
        mField04 = 0;
        mCount = 18;
        Block221018 *b1 = &mVec10;
        mField50 = 0;
        Block221018 *b2 = &mVec20;
        mField54 = 0;
        Block221018 *b3 = &mVec30;
        b1->x = 0;
        Block221018 *b4 = &mVec40;
        b1->y = 0;
        b1->z = 0;
        b2->x = 0;
        b2->y = 0;
        b2->z = 0;
        b3->x = 0;
        b3->y = 0;
        b3->z = 0;
        b4->x = 0;
        b4->y = 0;
        b4->z = 0;
    }
    void Print()
    {
        for (int i = 0; i < mCount; i++)
            printf("v[%d]=%1.3e ", i, (double)((f32 *)&mVec10)[i]);
        printf("\n");
    }
} __attribute__((aligned(16)));

extern "C" void func_002271F0__FPcT0iPfPCv(void *, void *, int, void *, void *);

// Prints the start state of the buoyancy solver.
void PrintBuoyancyState221018(int, int arg1, void *arg2, void *arg3, int, void *arg5)
{
    State221018 v;
    Solver220E10 s;
    func_002271F0__FPcT0iPfPCv(&s, arg3, arg1, arg2, arg5);
    v.mField50 = s.time;
    v.mField54 = s.gap;
    VuCopy(&v.mVec20, s.point);
    VuCopy(&v.mVec30, s.normal);
    VuCopy(&v.mVec40, s.speed);
    printf("Buoyancy-Solver's results:\n");
    v.Print();
}

struct Time223DC8 { f32 whole, part; } __attribute__((packed));
struct Quad223DC8 { f32 x, y, z, w; } __attribute__((aligned(16)));

struct Unk223DC8
{
    int field_0x0;
    virtual void Slot0();
    virtual void Slot1(f32 *arg0, f32 arg1);
};

struct Heap223DC8
{
    char pad00[4];
    char *mEntries;           // 0x4
    f32 mLeast;               // 0x8
    char pad0C[2];
    u16 mFirst;               // 0xE
};

struct Reach223DC8
{
    f32 mNow;                 // 0x0
    int field_0x4;
    int mField08;             // 0x8
    int mField0C;             // 0xC
    f32 mField10;             // 0x10
    f32 mField14;             // 0x14
    f32 mField18;             // 0x18
    int mField1C;             // 0x1C

    // the heap of the object follows it
    Heap223DC8 *Heap() { return (Heap223DC8 *)(this + 1); }
};

extern "C" f32 sqrtf(f32);
extern "C" void func_001DC540__FPvT0(void *, void *);
extern "C" void QuatConjMul20C488__FPvPCfPCv(void *, const void *, const void *);
extern "C" f32 Length208178__8PhysVec3(const void *);
extern "C" void DetachCacheEntry1FDD20__FP14UnkObj1FDD20_B(void *);
extern "C" void RecheckObjectPairs1F3B48__FPc(void *);
extern "C" void func_001F3AA8__FPc(void *);
extern "C" void func_001C82E0__FiPv(int, void *);
extern "C" void RebaseHull1EB3B8(void *);

// The turn axis and speed of a core for the rotation arg1 (as func_00224728).
static inline void SetTurn223DC8(char **arg0, const f32 *arg1)
{
    f32 len2 = arg1[0] * arg1[0] + arg1[1] * arg1[1] + arg1[2] * arg1[2];
    if (len2 > 1e-10f)
    {
        f32 inv = 1.0f / sqrtf(len2);
        f32 len = len2 * inv;
        f32 sq = len * len;
        f32 cube = len * sq;
        f32 five = cube * sq;
        *(f32 *)(*arg0 + 0x154) = 2.0f * (len + cube * 0.16666667f + five * 0.40414f) * *(f32 *)(*arg0 + 0x7C);
        VuVec v;
        VuDotRows(*arg0 + 0x100, arg1, &v);
        VuScale(*arg0 + 0x140, &v, inv);
    }
    else
    {
        *(f32 *)(*arg0 + 0x154) = 0.0f;
        f32 *axis = (f32 *)(*arg0 + 0x140);
        axis[0] = 1.0f;
        ((int *)axis)[1] = 0;
        ((int *)axis)[2] = 0;
    }
    *(f32 *)(*arg0 + 0x158) = *(f32 *)(*arg0 + 8) * *(f32 *)(*arg0 + 0x154);
}

static inline f32 Over223DC8(const Heap223DC8 *heap, const Reach223DC8 *q)
{
    return heap->mLeast - q->mField18;
}

static inline void RunFirst223DC8(Heap223DC8 *heap, Reach223DC8 *q, f32 over)
{
    (*(Unk223DC8 **)(heap->mEntries + heap->mFirst * 0x10 + 0xC))->Slot1((f32 *)q, over);
}

// Moves a core to the rotation arg1 and the position arg2 at once and widens the reach of its objects by the way it went;
// arg3 keeps the speed of the move while they are updated.
void MoveCoreTo223DC8(char **arg0, const Quad223DC8 *arg1, const f32 *arg2, int arg3)
{
    char *env = *(char **)(*arg0 + 0xC);
    Time223DC8 now = *(Time223DC8 *)(env + 0x104);
    Time223DC8 at = now;
    func_001DC540__FPvT0(env, &at);
    f32 step = now.whole - *(f32 *)(*arg0 + 0x74) + now.part - *(f32 *)(*arg0 + 0x78);
    f32 inv;
    if (step >= *(f32 *)(env + 0xAC))
    {
        inv = 1.0f / step;
        *(f32 *)(*arg0 + 0x7C) = inv;
    }
    else
    {
        step = *(f32 *)(env + 0xAC);
        inv = *(f32 *)(env + 0xB0);
        *(f32 *)(*arg0 + 0x7C) = inv;
    }
    *(Time223DC8 *)(*arg0 + 0x74) = now;
    *(Quad223DC8 *)(*arg0 + 0xF0) = *arg1;
    f32 turn[4] __attribute__((aligned(16)));
    QuatConjMul20C488__FPvPCfPCv(turn, *arg0 + 0xE0, *arg0 + 0xF0);
    *(Quad223DC8 *)(*arg0 + 0xE0) = *arg1;
    at = *(Time223DC8 *)(env + 0x114);
    *(Time223DC8 *)(*arg0 + 0x74) = at;
    VuVec d;
    const f32 *old = (const f32 *)(*arg0 + 0xC0);
    f32 x = arg2[0] - old[0];
    f32 y = arg2[1] - old[1];
    f32 z = arg2[2] - old[2];
    d.x = x;
    d.y = y;
    d.z = z;
    f32 way = Length208178__8PhysVec3(&d);
    VuCopy(*arg0 + 0xC0, arg2);
    VuSetZero(*arg0 + 0xD0);
    VuSetZero(*arg0 + 0xB0);
    VuCopy(*arg0 + 0x130, arg2);
    QuatToMatrix20B428__FPCfPf(arg1, *arg0 + 0x100);
    if (arg3)
    {
        *(f32 *)(*arg0 + 0x150) = way * *(f32 *)(*arg0 + 0x7C);
        SetTurn223DC8(arg0, turn);
    }
    else
    {
        *(f32 *)(*arg0 + 0x150) = 0.0f;
        VuSetZero(turn);
        SetTurn223DC8(arg0, turn);
    }
    f32 reach = *(f32 *)(*arg0 + 8) * *(f32 *)(*arg0 + 0x158) * step + way;
    for (int i = *(u16 *)(*arg0 + 0x5E) - 1; i >= 0; i--)
    {
        char *obj = (*(char ***)(*arg0 + 0x60))[i];
        Reach223DC8 *q = (Reach223DC8 *)(obj + 0x44);
        f32 all = q->mField18 + reach;
        q->mField08 = 0;
        q->mField0C = 0;
        q->mField14 += way;
        q->mField18 = all;
        q->mField10 = all;
        int kind = *(u8 *)(obj + 0x78);
        if (kind >= 8)
        {
            DetachCacheEntry1FDD20__FP14UnkObj1FDD20_B(obj);
            RecheckObjectPairs1F3B48__FPc(obj);
            func_001F3AA8__FPc(obj);
        }
        if (!arg3)
            func_001C82E0__FiPv(*(int *)(env + 0x10), obj);
        f32 none = 0.0f;
        Heap223DC8 *heap = (Heap223DC8 *)(obj + 0x64);
        int n = 100;
        f32 over = Over223DC8(heap, q);
        if (over < none)
        {
            do
            {
                RunFirst223DC8(q->Heap(), q, over);
                if (n-- < 0)
                    break;
                over = Over223DC8(q->Heap(), q);
            } while (over < 0.0f);
        }
        if (q->mField1C < q->mNow)
        {
            f32 wait = 10.0f;
            RebaseHull1EB3B8(q);
            q->mField1C = (int)(q->mNow + wait);
        }
    }
    *(f32 *)(*arg0 + 0x150) = 0.0f;
    *(f32 *)(*arg0 + 0x154) = 0.0f;
    *(f32 *)(*arg0 + 0x158) = 0.0f;
}

extern "C" void *InitHashStore20DD48__FP16VHashStore20DD48i(void *, int);
extern "C" int func_0020DF10__FPvN20i(void *, void *, void *);
extern "C" void GrowPtrVec20D0B0__FPv(void *);
extern "C" void AddControllerToCore1FA148__FP14IVP_ControllerPv(void *, void *);
extern "C" char data_002AA2F8[];
extern "C" char data_002ADBB0[];
extern "C" char data_002ADC20[];

struct UnkTemplate2205C0
{
    int mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    f32 mField10;
    f32 mField14;
    f32 mField18;
    f32 mField1C;
    f32 mField20;
    int mField24;
    int mField28;
    int mField2C;
    int mField30;
    int mField34;
    f32 mField38;
    f32 mField3C;
    f32 mField40;
    f32 mField44;
    int mField48;

    void Init()
    {
        mField00 = 0;
        mField08 = 0.1f;
        mField0C = 0.05f;
        mField04 = 0.3f;
        mField14 = 1e-10f;
        mField20 = 2.0f;
        mField28 = 10;
        mField2C = 15;
        mField10 = 1.0f;
        mField1C = 0.01f;
        mField18 = 0.01f;
        mField24 = 0;
        mField30 = 1;
        mField34 = 1;
        mField38 = 1.0f;
        mField3C = 1.0f;
        mField40 = 1.0f;
        mField44 = 0.01f;
        mField48 = 1;
    }
};

struct UnkVec2205C0
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    void Add(void *x)
    {
        if (mCount02 >= mCap00)
            GrowPtrVec20D0B0__FPv(this);
        mData04[mCount02] = x;
        mCount02++;
    }
};

struct UnkSlot2205C0
{
    int mField00;
    UnkSub221158_8 *mCore04;
};

// The active cores: a hash and the listeners of the set.
struct UnkSet2205C0
{
    int mLast00;
    int mField04;
    UnkSlot2205C0 *mSlots08;
    int mField0C;
    UnkVec2205C0 mListeners10;

    UnkSub221158_8 *Next(int *at)
    {
        for (;;)
        {
            int i = *at;
            if (i < 0)
                return 0;
            *at = i - 1;
            UnkSub221158_8 *core = mSlots08[i].mCore04;
            if (core == 0)
                continue;
            return core;
        }
    }
};

struct UnkFace2205C0
{
    int mField00;
    char pad04[0xC];
    int mField10;
    int mField14;
    int mField18;
};

struct UnkBuoyancy2205C0
{
    void *mVt00;
    void *mOwner04;
    UnkSub221158_8 *mCore08;
    int mField0C;
    int mBlk10[3];
    int mField1C;
    int mField20;
    int mField24;
    UnkFace2205C0 *mFaces28;
    int mField2C;
    int mField30;
    char pad34[0xC];
};

struct UnkAttacher2205C0
{
    void *mVt00;
    char mHash04[0x14];
    UnkSet2205C0 *mSet18;
    UnkTemplate2205C0 mTemplate1C;
    UnkSet2205C0 *mSet68;
    void *mMedium6C;
};

static inline UnkBuoyancy2205C0 *NewBuoyancy2205C0(UnkAttacher2205C0 *owner, UnkSub221158_8 *core)
{
    UnkBuoyancy2205C0 *b = (UnkBuoyancy2205C0 *)__builtin_new(0x40);
    b->mVt00 = data_002ADC20;
    b->mOwner04 = owner;
    b->mCore08 = core;
    AddControllerToCore1FA148__FP14IVP_ControllerPv(b, core);
    int *blk = b->mBlk10;
    blk[0] = 0;
    blk[1] = 0;
    blk[2] = 0;
    b->mField24 = 0;
    b->mField20 = 0;
    int n = b->mCore08->mCount5E;
    b->mFaces28 = (UnkFace2205C0 *)__builtin_vec_new(n * sizeof(UnkFace2205C0));
    for (int i = 0; i < n; i++)
    {
        b->mFaces28[i].mField00 = b->mCore08->mArr60[i];
        b->mFaces28[i].mField10 = 0;
        b->mFaces28[i].mField14 = 0;
        b->mFaces28[i].mField18 = 0;
    }
    b->mField2C = 0;
    b->mField30 = 0;
    return b;
}

static inline void InitAttacher2205C0(UnkAttacher2205C0 *arg0, UnkSet2205C0 *set)
{
    arg0->mVt00 = data_002AA2F8;
    InitHashStore20DD48__FP16VHashStore20DD48i(arg0->mHash04, 16);
    arg0->mSet18 = set;
    int at = set->mLast00;
    UnkSub221158_8 *core;
    while ((core = arg0->mSet18->Next(&at)) != 0)
    {
        UnkBuoyancy2205C0 *b = NewBuoyancy2205C0(arg0, core);
        func_0020DF10__FPvN20i(arg0->mHash04, core, b);
    }
    arg0->mSet18->mListeners10.Add(arg0);
}

#ifdef NON_MATCHING
// 0x002205C0: 38 lines: registers of the copy of the template.
// Constructor of IVP_Attacher_To_Cores_Buoyancy: one controller for each core of the set, then its template and medium.
UnkAttacher2205C0 *InitAttacherBuoyancy2205C0(UnkAttacher2205C0 *arg0, const UnkTemplate2205C0 *tpl, UnkSet2205C0 *set, void *medium)
{
    InitAttacher2205C0(arg0, set);
    arg0->mVt00 = data_002ADBB0;
    arg0->mTemplate1C.Init();
    arg0->mTemplate1C = *tpl;
    arg0->mSet68 = set;
    arg0->mMedium6C = medium;
    return arg0;
}
#endif

extern "C" f32 sqrtf(f32);

struct UnkColumn222868
{
    char pad00[0x10];
    f32 mData10[1];
};

struct UnkFit222868
{
    char pad00[0xC];
    f32 mEps0C;
};

// Least squares: turns the columns into a triangle with rotations, solves it for the last column and gives the error left.
extern "C" int SolveLeastSquares222868(UnkFit222868 *arg0, int rows, int cols, UnkColumn222868 **a, f32 *out, f32 *error)
{
    f32 most = 0.0f;
    f32 sum;
    for (int i = 0; i < cols; i++)
    {
        sum = 0.0f;
        for (int j = 0; j < rows; j++)
            sum += a[i]->mData10[j] * a[i]->mData10[j];
        if (sum > most)
            most = sum;
    }
    most = sqrtf(most) * arg0->mEps0C;
    for (int i = 0; i < cols; i++)
    {
        for (int j = i + 1; j < rows; j++)
        {
            sum = a[i]->mData10[j];
            if (__builtin_fabsf(sum) > arg0->mEps0C)
            {
                f32 x = a[i]->mData10[i];
                f32 len = sqrtf(sum * sum + x * x);
                f32 c = x / len;
                f32 s = -sum / len;
                a[i]->mData10[i] = len;
                for (int k = i + 1; k <= cols; k++)
                {
                    f32 t = a[k]->mData10[i];
                    a[k]->mData10[i] = c * t - s * a[k]->mData10[j];
                    a[k]->mData10[j] = c * a[k]->mData10[j] + s * t;
                }
            }
        }
        if (__builtin_fabsf(a[i]->mData10[i]) <= most)
            return 0;
    }
    out[cols - 1] = a[cols]->mData10[cols - 1] / a[cols - 1]->mData10[cols - 1];
    for (int i = cols - 2; i >= 0; i--)
    {
        out[i] = a[cols]->mData10[i] - out[cols - 1] * a[cols - 1]->mData10[i];
        for (int j = i + 1; j <= cols - 2; j++)
            out[i] -= a[j]->mData10[i] * out[j];
        out[i] /= a[i]->mData10[i];
    }
    sum = 0.0f;
    for (int i = cols; i < rows; i++)
        sum += a[cols]->mData10[i] * a[cols]->mData10[i];
    *error = sqrtf(sum);
    return 1;
}

struct Step223670
{
    f32 mStep00;
    f32 mRate04;
    char *mEnv08;
};

struct Reach223670
{
    Time223DC8 mNow00;
    f32 mField08;
    f32 mField0C;
    f32 mField10;
    f32 mField14;
    f32 mField18;
};

struct Limits223670
{
    int field_0x0;
    virtual void Slot0(void *arg0, void *arg1, f32 *arg2);
    virtual void Slot1(void *arg0, void *arg1, f32 *arg2);
};

struct Vec223670
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    void Add(void *x)
    {
        if (mCount02 >= mCap00)
            GrowPtrVec20D0B0__FPv(this);
        mData04[mCount02] = x;
        mCount02++;
    }
};

extern "C" f32 SinFloat247170__Fv(f32);
extern "C" void QuatFromRotationScaled20BCF8__FP13UnkQuat20C1B8P12UnkObj20BB58f(void *, void *, f32);
extern "C" void QuatFromSmallRotation20BC60__FP13UnkQuat20C1B8P12UnkObj20BB58f(void *, void *, f32);
extern "C" void QuatNormalize20C0D0__FPf(void *);
extern "C" void func_00224728__FPPcPCf(char **, const void *);

static inline f32 LenSq223670(const f32 *v)
{
    return v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
}

static inline void Set223670(f32 *o, f32 x, f32 y, f32 z)
{
    o[0] = x;
    o[1] = y;
    o[2] = z;
}

static inline void Clamp223670(f32 *v, f32 most)
{
    if (*v > most)
        *v = most;
    else if (*v < -most)
        *v = -most;
}

// Keeps the turn speed of a core under the limits of its axes or of the environment, and its speed under the latter's.
static inline void LimitSpeeds223670(char *core)
{
    if (*(void **)(core + 0x10) != 0 && *(f32 *)(core + 8) == 0.0f)
        return;
    f32 *speed = (f32 *)(core + 0xB0);
    f32 *turn = (f32 *)(core + 0xA0);
    char *env = *(char **)(core + 0xC);
    f32 *most = *(f32 **)(env + 0x24);
    if (*(f32 **)(core + 0x58) != 0)
    {
        Clamp223670(&turn[0], (*(f32 **)(core + 0x58))[0]);
        Clamp223670(&turn[1], (*(f32 **)(core + 0x58))[1]);
        Clamp223670(&turn[2], (*(f32 **)(core + 0x58))[2]);
    }
    else if (*(void **)(core + 0x10) == 0 || *(f32 *)(core + 8) != 0.0f)
    {
        f32 len2 = turn[0] * turn[0] + turn[1] * turn[1] + turn[2] * turn[2];
        f32 m = most[3] * *(f32 *)(env + 0xB0);
        if (len2 > m * m)
            (*(Limits223670 **)(env + 0x20))->Slot1(most, core, turn);
    }
    if (speed[0] * speed[0] + speed[1] * speed[1] + speed[2] * speed[2] > most[1] * most[1])
        (*(Limits223670 **)(*(char **)(core + 0xC) + 0x20))->Slot0(most, core, speed);
}

static inline f32 &Axis223670(void *v, int k)
{
    return ((f32 *)v)[k];
}

// The rotation of a core in a step: at once, or in small parts that let the turn axis drift as the inertia asks.
static inline void Turn223670(char *core, VuVec *q, f32 step)
{
    VuVec d;
    f32 *o = (f32 *)&d;
    if (((int)(*(s64 *)core >> 6) & 3) || *(int *)(*(char **)(core + 0xC) + 0x128) == 5)
    {
        char *fixed = *(char **)(core + 0x10);
        if (fixed != 0 && *(f32 *)(core + 8) == 0.0f)
        {
            int axis = *(int *)(*(char **)(fixed + 4) + 0x74);
            f32 speed = Axis223670(core + 0xA0, axis);
            *(Quad223DC8 *)&d = *(Quad223DC8 *)(core + 0xA0);
            Axis223670(&d, axis) = 0.0f;
            VuVec a;
            QuatFromRotationScaled20BCF8__FP13UnkQuat20C1B8P12UnkObj20BB58f(&a, &d, step);
            VuSetZero(&d);
            f32 half = step * 0.5f;
            f32 s = SinFloat247170__Fv(speed * half);
            Axis223670(&d, axis) = s;
            VuVec b;
            f32 c = sqrtf(1.0f - s * s);
            b.x = d.x;
            b.y = d.y;
            b.z = d.z;
            b.w = c;
            VuQuatMul(q, &a, &b);
        }
        else
            QuatFromRotationScaled20BCF8__FP13UnkQuat20C1B8P12UnkObj20BB58f(q, core + 0xA0, step);
    }
    else
    {
        f32 *was = (f32 *)(core + 0xA0);
        f32 part = step;
        f32 len2 = LenSq223670(was) * part * part;
        f32 *turn = was;
        was = 0; // without it the compiler keeps one pointer for both
        int n = 1;
        if (len2 > 0.02777778f)
        {
            n = (int)sqrtf(len2 * 143.99998f) + 1;
            part /= (f32)n;
        }
        QuatFromSmallRotation20BC60__FP13UnkQuat20C1B8P12UnkObj20BB58f(q, turn, part);
        f32 *in = (f32 *)(core + 0x20);
        f32 *inv = (f32 *)(core + 0x40);
        f32 x = (in[1] - in[2]) * inv[0];
        f32 y = (in[2] - in[0]) * inv[1];
        f32 z = (in[0] - in[1]) * inv[2];
        o[0] = x;
        o[1] = y;
        o[2] = z;
        for (int i = 1;; i++)
        {
            VuVec e;
            Set223670((f32 *)&e, *(f32 *)(core + 0xA4) * *(f32 *)(core + 0xA8) * d.x, *(f32 *)(core + 0xA8) * *(f32 *)(core + 0xA0) * d.y, *(f32 *)(core + 0xA0) * *(f32 *)(core + 0xA4) * d.z);
            VuAddScaled(turn, turn, &e, part);
            if (i >= n)
                break;
            VuVec more;
            QuatFromSmallRotation20BC60__FP13UnkQuat20C1B8P12UnkObj20BB58f(&more, turn, part);
            VuQuatMul(q, &more, q);
        }
    }
}

static inline int IsOver223670(char *obj, Reach223670 *q)
{
    int over = 0;
    if (*(f32 *)(obj + 0x6C) - q->mField18 < 0.0f)
        over = 1;
    return over;
}

// Moves a core one step on and lists in arg2 the reaches of its objects that have an event due.
void StepCore223670(char **arg0, Step223670 *arg1, Vec223670 *arg2)
{
    Time223DC8 now;
    LimitSpeeds223670(*arg0);
    *(f32 *)(*arg0 + 0x150) = Length208178__8PhysVec3(*arg0 + 0xB0);
    f32 step = arg1->mStep00;
    *(f32 *)(*arg0 + 0x7C) = arg1->mRate04;
    VuVec q;
    Turn223670(*arg0, &q, step);
    now = *(Time223DC8 *)(*(char **)(*arg0 + 0xC) + 0x104);
    f32 dt = now.whole - *(f32 *)(*arg0 + 0x74) + now.part - *(f32 *)(*arg0 + 0x78);
    now = *(Time223DC8 *)(*(char **)(*arg0 + 0xC) + 0x104);
    *(Time223DC8 *)(*arg0 + 0x74) = now;
    VuAddScaled(*arg0 + 0xC0, *arg0 + 0xC0, *arg0 + 0xD0, dt);
    VuCopy(*arg0 + 0xD0, *arg0 + 0xB0);
    *(Quad223DC8 *)(*arg0 + 0xE0) = *(Quad223DC8 *)(*arg0 + 0xF0);
    VuQuatMul(*arg0 + 0xF0, *arg0 + 0xF0, &q);
    QuatNormalize20C0D0__FPf(*arg0 + 0xF0);
    func_00224728__FPPcPCf(arg0, &q);
    f32 sum = *(f32 *)(*arg0 + 0x158) + *(f32 *)(*arg0 + 0x150);
    for (int i = *(u16 *)(*arg0 + 0x5E) - 1; i >= 0; i--)
    {
        char *core = *arg0;
        char *obj = (*(char ***)(core + 0x60))[i];
        f32 speed = sum * 1.00001f;
        f32 more = arg1->mStep00 * speed;
        now = *(Time223DC8 *)(arg1->mEnv08 + 0x104);
        Reach223670 *r = (Reach223670 *)(obj + 0x44);
        f32 late = now.whole - r->mNow00.whole + now.part - r->mNow00.part;
        f32 way = *(f32 *)(core + 0x150);
        r->mField10 += r->mField08 * late;
        r->mField14 += r->mField0C * late;
        r->mNow00 = now;
        r->mField0C = way;
        r->mField08 = speed;
        r->mField18 = r->mField10 + more;
        if (IsOver223670(obj, r))
            arg2->Add(r);
    }
}

struct UnkVec16_2223C8 { u64 a, b; } __attribute__((aligned(16)));
void func_002223C8(char *arg0, UnkVec16_2223C8 *arg1)
{
    *(UnkVec16_2223C8 *)(arg0 + 0x40) = *arg1;
}
