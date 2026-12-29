#include "common/types.h"
#include "common/vu0.h"

struct UnkNode1EF5F8
{
    UnkNode1EF5F8 *mNext; // 0x00
    char pad04[0x3C];
    s32 mField40; // 0x40
};

struct UnkObj1EF5F8
{
    char pad00[0x20];
    UnkNode1EF5F8 *mHead; // 0x20
};

struct UnkObj20DDB0;

void func_0020DDB0(UnkObj20DDB0 *, int); // 0x0020DDB0

extern "C" void func_001EF7A8(UnkObj20DDB0 *arg0, int arg1)
{
    func_0020DDB0(arg0, arg1);
}

struct UnkVec20D0B0
{
    unsigned short mCap; // 0x00
    unsigned short mCount; // 0x02
    int *mData; // 0x04
};

void GrowPtrVec20D0B0(void *); // 0x0020D0B0

struct UnkObj1EF3C0
{
    char pad00[0x18];
    UnkVec20D0B0 mVec18; // 0x18
};

struct UnkObj1EF620Elem
{
    char pad00[0x40];
    struct UnkObj1EF620Inner *mField40; // 0x40
};

struct UnkObj1EF620Inner
{
    char pad00[0x54];
    char mField54; // 0x54
};

struct UnkObj1EF620List
{
    char pad00[0x2];
    unsigned short mCount; // 0x02
    UnkObj1EF620Elem **mData; // 0x04
};

struct UnkObj1EF620
{
    char pad00[0x20];
    int mField20; // 0x20
};

void UpdateCoreRotation1D7520(void *); // 0x001D7520

struct UnkObj1EF428
{
    char pad00[0x70];
    unsigned char mField70; // 0x70
};

struct UnkObj1EF5B0
{
    char pad00[0x18];
    UnkVec20D0B0 mVec18; // 0x18
};

int func_001E1FA0(void *, void *); // 0x001E1FA0
struct UnkObj1EF5B0;

int ContainsPtr1EF5B0(UnkObj1EF5B0 *, int); // 0x001EF5B0
void GrowPtrVec20D0B0(void *); // 0x0020D0B0

struct UnkVec1EF458
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
};

struct UnkSub1EF458_1C4
{
    char pad_00[0x20];
    int mField20;
};

struct UnkArg1EF458
{
    char pad_00[0x1C4];
    UnkSub1EF458_1C4 *mSub1C4;
};

struct UnkSub1EF458_20
{
    char pad_00[0x36];
    u16 mCount36;
    void **mData38;
};

struct UnkElem1EF458
{
    char pad_00[0x30];
    UnkArg1EF458 *mField30;
    UnkArg1EF458 *mField34;
};

struct UnkObj1EF458
{
    char pad_00[0x8];
    UnkVec1EF458 mVec08;
    char pad_10[0x8];
    UnkVec1EF458 mVec18;
    UnkSub1EF458_20 *mSub20;
};

// Functions of 0x001EC000..0x001EFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_001EEBB0(int arg0)
{
    return arg0;
}

void PushBack1EF3C0(UnkObj1EF3C0 *arg0, int arg1)
{
    UnkVec20D0B0 *v = &arg0->mVec18;
    if (v->mCount >= v->mCap)
    {
        GrowPtrVec20D0B0(v);
    }
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

void func_001EF428(void *arg0, UnkObj1EF428 *arg1)
{
    if (arg1->mField70 < 8)
    {
        UpdateCoreRotation1D7520(arg1);
    }
}

void func_001EF458(UnkObj1EF458 *arg0, UnkArg1EF458 *arg1, UnkElem1EF458 *arg2)
{
    UnkVec1EF458 *v0 = &arg0->mVec08;
    if ((u16)v0->mCount02 >= (u16)v0->mCap00)
        GrowPtrVec20D0B0(v0);
    v0->mData04[v0->mCount02] = arg1;
    v0->mCount02++;
    arg1->mSub1C4->mField20 = 1;
    int i;
    for (i = arg0->mSub20->mCount36 - 1; i >= 0; i--)
    {
        UnkElem1EF458 *e = (UnkElem1EF458 *)arg0->mSub20->mData38[i];
        if ((e->mField30 == arg1 || e->mField34 == arg1) && e != arg2 && ContainsPtr1EF5B0((UnkObj1EF5B0 *)arg0, (int)e) == 0)
        {
            if (func_001E1FA0(e, arg0->mSub20) > 0)
            {
                UnkVec1EF458 *v1 = &arg0->mVec18;
                if ((u16)v1->mCount02 >= (u16)v1->mCap00)
                    GrowPtrVec20D0B0(v1);
                v1->mData04[v1->mCount02] = e;
                v1->mCount02++;
            }
        }
    }
}

int ContainsPtr1EF5B0(UnkObj1EF5B0 *arg0, int arg1)
{
    UnkVec20D0B0 *v = &arg0->mVec18;
    int i = v->mCount - 1;
    while (i >= 0)
    {
        if (v->mData[i] == arg1)
            return 1;
        i--;
    }
    return 0;
}

void ClearField40InList1EF5F8(UnkObj1EF5F8 *arg0)
{
    UnkNode1EF5F8 *node = arg0->mHead;
    if (node != 0)
    {
        do
        {
            node->mField40 = 0;
            node = node->mNext;
        } while (node != 0);
    }
}

UnkObj1EF620List *FindInfo1DA0E0(int, int); // 0x001DA0E0

void func_001EF620(UnkObj1EF620 *arg0, int arg1)
{
    UnkObj1EF620List *l = FindInfo1DA0E0(arg1, arg0->mField20);
    int i = l->mCount - 1;
    while (i >= 0)
    {
        l->mData[i]->mField40->mField54 = 0;
        i--;
    }
}

struct Vec1EFB70
{
    u16 mCap;
    u16 mCount;
    void **mData;

    int len() { return mCount; }
    void *at(int i) { return (void *)mData[i]; }
};

struct UnkVtbl1EFB70
{
    char mPad00[0x18];
    void *mVptr18;
};

struct UnkVtbl1EFB70_Slot3
{
    virtual void S1() = 0;
    virtual void S2() = 0;
    virtual void S3(void *) = 0;
};

void func_00206660(void *, void *, void *);
void GetLocalMatrix1F3E90(int, void *);
void MatMul209708(void *, void *, void *);
void func_002068E8(void *, void *);

#ifdef NON_MATCHING
// 0x001EFB70: 99 instructions against 95: ours needs one register more and spills i. Tried: VuMat locals in each scope, the list through
// inline methods.
void func_001EFB70(char *arg0)
{
    char sp0[0x40];
    char sp40[0x40];
    char sp80[0x40];
    char spC0[0x40];
    for (int i = 0; i < *(int *)(arg0 + 0x18); i++)
    {
        char *elem = *(char **)(*(int *)(arg0 + 0x1C) + i * 4);
        int k = 2;
        do { k--; } while (k != -1);
        func_00206660(*(char **)(arg0 + 0x28) + 0x100, elem + 0x100, sp0);
        for (int j = ((Vec1EFB70 *)(elem + 0x5C))->len() - 1; j >= 0; j--)
        {
            UnkVtbl1EFB70 *s = (UnkVtbl1EFB70 *)((Vec1EFB70 *)(elem + 0x5C))->at(j);
            int k2 = 2;
            for (int gone = 0; gone < 1; gone++) ;
            do { k2--; } while (k2 != -1);
            GetLocalMatrix1F3E90((int)s, sp40);
            int k3 = 2;
            do { k3--; } while (k3 != -1);
            MatMul209708(sp0, sp40, sp80);
            int k4 = 2;
            do { k4--; } while (k4 != -1);
            func_002068E8(spC0, sp80);
            ((UnkVtbl1EFB70_Slot3 *)&s->mVptr18)->S3(spC0);
        }
    }
}
#endif

extern "C" {
extern f32 D_0027B848;
f32 func_001EE648(void *, void *);
}

void func_001EE7B0(char *arg0)
{
    char *s0 = *(char **)(arg0 + 0x40);
    *(u8 *)(s0 + 0x54) = 1;
    if (*(f32 *)(arg0 + 0x58) > D_0027B848)
    {
        *(f32 *)(s0 + 0x5C) = 1e20f;
        return;
    }
    char *s2 = *(char **)(*(char **)(arg0 + 0x10) + 0x14);
    f32 f0 = func_001EE648(arg0, s2);
    char *a1 = *(char **)(s0 + 0x70);
    f32 f8 = 0.0f;
    *(f32 *)(s0 + 0x58) = f0;
    if (a1 != 0)
    {
        Vec3f *vb = (Vec3f *)(a1 + 0xB0);
        Vec3f *va = (Vec3f *)(a1 + 0xA0);
        Vec3f *sc = (Vec3f *)(s0 + 0xC0);
        f8 = vb->x * *(f32 *)(s0 + 0x0) + vb->y * *(f32 *)(s0 + 0x4) + vb->z * *(f32 *)(s0 + 0x8)
           + (va->x * sc->x + va->y * sc->y + va->z * sc->z);
    }
    char *a1_2 = *(char **)(s0 + 0x74);
    if (a1_2 != 0)
    {
        Vec3f *vb = (Vec3f *)(a1_2 + 0xB0);
        Vec3f *va = (Vec3f *)(a1_2 + 0xA0);
        Vec3f *sd = (Vec3f *)(s0 + 0xD0);
        f8 -= vb->x * *(f32 *)(s0 + 0x0) + vb->y * *(f32 *)(s0 + 0x4) + vb->z * *(f32 *)(s0 + 0x8)
            + (va->x * sd->x + va->y * sd->y + va->z * sd->z);
    }
    *(f32 *)(s0 + 0x5C) = *(f32 *)(arg0 + 0x58) - (f8 + f0 * 0.5f) * *(f32 *)(s2 + 0xAC);
}

int func_001EF158(int arg0, int arg1)
{
    char *vec = (char *)arg0 + 0x5C;
    for (int i = *(u16 *)(vec + 2) - 1; i >= 0; i--)
    {
        char *a2 = *(char **)(*(char **)(*(int *)(vec + 4) + i * 4) + 0x20);
        while (a2 != 0)
        {
            char **v1 = (char **)(a2 + *(s16 *)(a2 + 0x18) + 0x28);
            for (int j = 0; j < 2; j++)
            {
                int v0 = *(int *)(*v1 + 0x9C);
                if (v0 != arg0 && v0 != arg1)
                {
                    return v0;
                }
                v1 += 7;
            }
            a2 = *(char **)(a2 + 8);
        }
    }
    return 0;
}

int func_001EEBB8(int arg0)
{
    int i = 2; while (i-- != 0) {}
    i = 2; while (i-- != 0) {}
    i = 2; while (i-- != 0) {}
    i = 2; while (i-- != 0) {}
    return arg0;
}

struct UnkObj1DA148;
extern "C" void *func_001DA148__FP12UnkObj1DA148(int);
struct UnkObj1E1700
{
    int mField00;
    char pad04[0x2C];
    int mArr30[2];
    int GetField2b();
};

struct UnkVec1EF1E8
{
    u16 mCap;
    u16 mCount;
    UnkObj1E1700 **mData;
};

struct UnkSub1EF1E8
{
    char pad00[0x34];
    UnkVec1EF1E8 mVec34;
};

struct UnkTop1EF1E8
{
    char pad00[0x08];
    UnkSub1EF1E8 *mSub08;
};

extern "C" void MatTransposeMulVec209B60(int, void *);
extern "C" void func_001D9490(int, int, void *, int, char *, char *);

f32 ArcTangent1B1750(f32, f32); // 0x001B1750
void func_001EF0C0(void *arg0, f32 *arg1, f32 *arg2, f32 fparg0, f32 fparg1)
{
    f32 t = sqrtf(fparg1) + 1.0f;
    f32 x = fparg0 * t;
    f32 r = ArcTangent1B1750(x, t);
    f32 r2 = r * r;
    f32 c = (1.0f - r2 * 0.5f) + (r2 * 0.041666668f) * r2;
    *arg1 = c;
    *arg2 = c * x;
}

// 0x001EF680: the two objects come from an array member at +0x70 of the object at +0x40; written as a member array,
// GCC adds the index to the base (base first), as the game does.
struct UnkTable1EF680
{
    char pad00[0x70];
    char *mObjs70[2]; // 0x70
};
f32 func_00246FA0(f32); // 0x00246FA0
f32 func_001EF680(void *arg0)
{
    int i = 0;
    char *s1 = (char *)arg0 + 8;
    f32 total = 0.0f;
    do
    {
        char *obj = (*(UnkTable1EF680 **)((char *)arg0 + 0x40))->mObjs70[i];
        if (obj != 0)
        {
            if (*(signed char *)(s1 + 0xE) != 3)
            {
                f32 *p = (f32 *)(obj + 0xA0);
                f32 x = *(f32 *)(obj + 0xA0);
                f32 y = p[1];
                f32 z = p[2];
                f32 v = (x * x + y * y + z * z) * 0.000025f;
                if (v > 0.25f)
                    v = 0.25f;
                total += (1.0f - func_00246FA0(sqrtf(v))) * *(f32 *)(obj + 4) * *(f32 *)(*(char **)(obj + 0xC) + 0xB0);
            }
        }
        i++;
        s1 += 0x14;
    } while (i < 2);
    return total;
}

extern "C" void func_001DFC08__FP14Obj1DFC08_Arg0P14Obj1DFC08_Arg1(int, void *);
void FillContactInfo1ED8F0(void *, void *); // 0x001ED8F0
void func_001F1220(void *); // 0x001F1220
struct UnkSub1EF2F8
{
    char pad00[0x50];
    u64 mPad50_0 : 40;
    u64 mBits50 : 2;
    u64 mPad50_1 : 22;
};
void func_001EF2F8(char *arg0, char *arg1, void *arg2)
{
    for (int i = *(u16 *)(arg1 + 2) - 1; i >= 0; i--)
    {
        void *s1 = (*(void ***)(arg1 + 4))[i];
        if (arg2 != s1)
        {
            func_001F1220(s1);
            char *s0 = *(char **)((char *)s1 + 0x40);
            FillContactInfo1ED8F0(s1, s0);
            if (((*(u64 *)(s0 + 0x50) >> 0x28) & 3) == 1)
            {
                func_001DFC08__FP14Obj1DFC08_Arg0P14Obj1DFC08_Arg1(*(int *)(arg0 + 0x20), s1);
            }
        }
    }
}

extern char data_0027B728[];
extern char data_002AB418[];
extern "C" void printf(const char *, ...);

#ifdef NON_MATCHING
// 48/56 diffs: sb & 64-bit bitfield dsll/dsra32
// 2026-12-23: the body was rewritten; 51 of 59 words differ (counts above are older).
void func_001EDF78(char *arg0)
{
    char *s0 = *(char **)(*(char **)(arg0 + 0x20) + 0x20);
    while (s0 != 0)
    {
        func_001F1220(s0);
        func_001EE7B0(s0);
        char *v0 = *(char **)(s0 + 0x40);
        *(u8 *)(v0 + 0x54) = 0;
        if (*(f32 *)(data_0027B728 + 0x108) > *(f32 *)(*(char **)(s0 + 0x40) + 0x5C))
        {
            char *a2 = *(char **)(*(char **)(s0 + 0x10) + 0x9C);
            char *a3 = *(char **)(*(char **)(s0 + 0x24) + 0x9C);
            if ((((int)(*(s64 *)a2 >> 2) & 3) | *(u8 *)(a2 + 0x71)) & (((int)(*(s64 *)a3 >> 2) & 3) | *(u8 *)(a3 + 0x71)))
            {
            }
            else if (*(int *)(a2 + 0x1C4) != 0 && *(int *)(a3 + 0x1C4) != 0)
            {
                printf(data_002AB418, *(u8 *)(a2 + 0x71), a2, a3);
            }
        }
        s0 = *(char **)s0;
    }
}
#endif

struct UnkVec1EDD00
{
    u16 mCap00;
    u16 mCount02;
    void **mElems04;

    int len() { return mCount02; }
    void *at(int i) { return mElems04[i]; }
    void add(void *x)
    {
        if (mCount02 >= mCap00)
            GrowPtrVec20D0B0(this);
        mElems04[mCount02] = x;
        mCount02++;
    }
};

int SolveWorstContact1EE070(void *);
void FinishCores1EE940(void *);

void func_001EDD00(char *arg0, char *arg1, int arg2, char *arg3, char *arg4)
{
    int unused[2];
    u64 *temp_a1 = *(u64 **)(*(char **)(arg4 + 0x10) + 0x9C);
    u64 *temp_s1 = *(u64 **)(*(char **)(arg4 + 0x24) + 0x9C);
    *(int *)(arg0 + 0x20) = arg2;
    *(int *)(arg0 + 4) = 0;
    *(int *)arg0 = *(int *)(*(char **)(arg3 + 0x30) + 0xC);
    if (temp_a1 != 0 && !((int)(*temp_a1 >> 2) & 3))
    {
        func_001EF458((UnkObj1EF458 *)arg0, (UnkArg1EF458 *)temp_a1, (UnkElem1EF458 *)arg3);
    }
    u64 *temp_s2 = *(u64 **)(arg3 + 0x30);
    if (!((int)(*temp_s2 >> 2) & 3))
        ((UnkVec1EDD00 *)(arg0 + 0x10))->add(temp_s2);
    if (temp_s1 != 0 && !((int)(*temp_s1 >> 2) & 3))
    {
        func_001EF458((UnkObj1EF458 *)arg0, (UnkArg1EF458 *)temp_s1, (UnkElem1EF458 *)arg3);
    }
    u64 *temp_s1_2 = *(u64 **)(arg3 + 0x34);
    if (!((int)(*temp_s1_2 >> 2) & 3))
        ((UnkVec1EDD00 *)(arg0 + 0x10))->add(temp_s1_2);
    PushBack1EF3C0((UnkObj1EF3C0 *)arg0, (int)arg3);
    for (int i = ((UnkVec1EDD00 *)arg3)->len() - 1; i >= 0; i--)
    {
        char *temp_s1_3 = (char *)((UnkVec1EDD00 *)arg3)->at(i);
        if (arg4 != temp_s1_3)
        {
            func_001F1220(temp_s1_3);
            char *temp_s0_3 = *(char **)(temp_s1_3 + 0x40);
            FillContactInfo1ED8F0(temp_s1_3, temp_s0_3);
            if (((*(u64 *)(temp_s0_3 + 0x50) >> 0x28) & 3) == 1)
            {
                func_001DFC08__FP14Obj1DFC08_Arg0P14Obj1DFC08_Arg1(*(int *)(arg0 + 0x20), temp_s1_3);
            }
        }
    }
    int var_s0 = 0;
    while (SolveWorstContact1EE070(arg0) == 1)
    {
        var_s0++;
        int temp_v0 = *(int *)(arg0 + 4) + 1;
        *(int *)(arg0 + 4) = temp_v0;
        if (temp_v0 >= 0x1389)
        {
            if (arg1 != 0)
            {
                char *vtbl = *(char **)(arg1 + 4);
                ((void (*)(char *, int))*(void **)(vtbl + 0x2C))(arg1 + *(s16 *)(vtbl + 0x28), 3);
            }
            break;
        }
    }
    char *temp_v1 = *(char **)arg0 + 0x34;
    *(int *)(temp_v1 + 0x1C) += 1;
    *(int *)(temp_v1 + 0x1C) += var_s0;
    FinishCores1EE940(arg0);
}

void ClearPair1EEED8(char *arg0)
{
    VuSetZero(*(char **)(arg0 + 0x100) + 0x80);
    VuSetZero(*(char **)(arg0 + 0x100) + 0x90);
    VuSetZero(*(char **)(arg0 + 0x104) + 0x80);
    VuSetZero(*(char **)(arg0 + 0x104) + 0x90);
}

struct Obj1EECA8 { char pad[0x100]; char *mCores[2]; };
struct VtEntry1EECA8 { short delta; short pad; char (*fn)(void *, void *, void *); };

void func_001EECA8(char *arg0, int arg1)
{
    char *core = ((Obj1EECA8 *)arg0)->mCores[arg1];
    VuCopy(core + 0xB0, arg0 + 0x50 + arg1 * 16);
    VuCopy(core + 0xA0, arg0 + 0x30 + arg1 * 16);
    char *env = *(char **)(core + 0xC);
    char *limits = *(char **)(env + 0x24);
    if (*(short *)(core + 0x72) > *(int *)(limits + 8))
    {
        char *checker = *(char **)(env + 0x20);
        VtEntry1EECA8 *vt = *(VtEntry1EECA8 **)(checker + 4);
        *(char *)(core + 0x71) = vt[4].fn(checker + vt[4].delta, limits, core);
    }
}

extern "C" f32 func_001D8B10__FPcPCvN21(void *, const void *, const void *, const void *);

inline void CalcMass1EEF10(char *arg0, const void *dir)
{
    VuVec n, local;
    VuCopy(&n, dir);
    int i = 1;
    char *out = arg0 + 8;
    for (; i >= 0; i--, out -= 4)
    {
        ((void (*)(void *, void *, void *))MatTransposeMulVec209B60)(*(char **)(out + 0x18), &n, &local);
        *(f32 *)out = func_001D8B10__FPcPCvN21(*(char **)(out + 0xFC), *(char **)(out + 0x104), &local, &n);
        n.x = -n.x;
        n.y = -n.y;
        n.z = -n.z;
    }
    if ((int)(**(u64 **)(arg0 + 0x100) >> 2) & 3)
        *(f32 *)(arg0 + 4) = *(f32 *)(arg0 + 8) * 100000.0f;
    if ((int)(**(u64 **)(arg0 + 0x104) >> 2) & 3)
        *(f32 *)(arg0 + 8) = *(f32 *)(arg0 + 4) * 100000.0f;
}

void func_001EEF10(char *arg0, const void *arg1)
{
    VuVec n, local;
    VuCopy(&n, arg1);
    int i = 1;
    char *out = arg0 + 8;
    for (; i >= 0; i--, out -= 4)
    {
        ((void (*)(void *, void *, void *))MatTransposeMulVec209B60)(*(char **)(out + 0x18), &n, &local);
        *(f32 *)out = func_001D8B10__FPcPCvN21(*(char **)(out + 0xFC), *(char **)(out + 0x104), &local, &n);
        n.x = -n.x;
        n.y = -n.y;
        n.z = -n.z;
    }
    if ((int)(**(u64 **)(arg0 + 0x100) >> 2) & 3)
        *(f32 *)(arg0 + 4) = *(f32 *)(arg0 + 8) * 100000.0f;
    if ((int)(**(u64 **)(arg0 + 0x104) >> 2) & 3)
        *(f32 *)(arg0 + 8) = *(f32 *)(arg0 + 4) * 100000.0f;
}

f32 func_001ED228(char *arg0)
{
    CalcMass1EEF10(arg0, *(void **)(arg0 + 0x11C));
    f32 *n = *(f32 **)(arg0 + 0x11C);
    f32 *v = (f32 *)(arg0 + 0xB0);
    f32 speed = -(v[0] * n[0] + v[1] * n[1] + v[2] * n[2]);
    f32 a = *(f32 *)(arg0 + 4);
    f32 b = *(f32 *)(arg0 + 8);
    return 2.0f * b * speed * (1.0f / (a + b)) * a;
}

extern "C" void func_001D9490__FPcPCvN21PvP5VuVec(void *, const void *, const void *, const void *, void *, void *);

static inline void Add1ED000(f32 *a, const f32 *b)
{
    f32 x = a[0] + b[0];
    f32 y = a[1] + b[1];
    f32 z = a[2] + b[2];
    a[0] = x;
    a[1] = y;
    a[2] = z;
}

// Pushes the two bodies of a contact by arg1 along its normal, with opposite signs, and adds what each got to its total.
void PushContactBodies1ED000(char *arg0, f32 arg1)
{
    VuVec local, n;
    VuVec unused;  // only its room in the frame
    VuCopy(&n, arg0 + 0xC0);
    n.x *= arg1;
    n.y *= arg1;
    n.z *= arg1;
    if (!((int)(**(u64 **)(arg0 + 0x100) >> 2) & 3))
    {
        VuRowsMulVec(*(char **)(arg0 + 0x1C), &n, &local);
        char *turn = arg0 + 0x90;
        char *push = arg0 + 0x70;
        func_001D9490__FPcPCvN21PvP5VuVec(*(char **)(arg0 + 0x100), *(char **)(arg0 + 0x108), &local, &n, turn, push);
        Add1ED000((f32 *)(arg0 + 0x30), (f32 *)push);
        Add1ED000((f32 *)(arg0 + 0x50), (f32 *)turn);
    }
    if (!((int)(**(u64 **)(arg0 + 0x104) >> 2) & 3))
    {
        n.x = -n.x;
        n.y = -n.y;
        n.z = -n.z;
        VuRowsMulVec(*(char **)(arg0 + 0x20), &n, &local);
        char *turn = arg0 + 0xA0;
        char *push = arg0 + 0x80;
        func_001D9490__FPcPCvN21PvP5VuVec(*(char **)(arg0 + 0x104), *(char **)(arg0 + 0x10C), &local, &n, turn, push);
        Add1ED000((f32 *)(arg0 + 0x40), (f32 *)push);
        Add1ED000((f32 *)(arg0 + 0x60), (f32 *)turn);
    }
}

extern "C" void Vec3Sqrt2082F8__FPf(f32 *);
extern "C" void MatRowsMulPoint209AA8__FPviT0(const void *, const void *, void *);

extern "C" f32 sqrtf(f32);
// Works out the mass, center and inertia of a group of cores from those of its members.
void ComputeGroupMass1EF7C8(char *arg0)
{
    if (*(int *)(arg0 + 0x20) != 0)
    {
        VuSetZero(*(char **)(arg0 + 0x28) + 0xA0);
        f32 *inv = (f32 *)(*(char **)(arg0 + 0x28) + 0x20);
        inv[2] = inv[1] = inv[0] = 1.0f;
        VuSetZero(*(char **)(arg0 + 0x28) + 0xB0);
        return;
    }
    f32 mass = 0.0f;
    VuVec speed, inertia, spin, sum;
    VuSetZero(&speed);
    VuSetZero(&inertia);
    VuSetZero(&spin);
    VuVec *turned = &spin;
    VuVec *acc = &sum;
    for (int i = 0; i < *(int *)(arg0 + 0x18); i++)
    {
        char *c = (*(char ***)(arg0 + 0x1C))[i];
        f32 m = *(f32 *)(c + 0x2C);
        mass += m;
        VuAddScaled(&speed, &speed, c + 0xB0, m);
        VuVec axis, local, sq;
        VuSetZero(acc);
        f32 *in = (f32 *)(c + 0x20);
        f32 *col = (f32 *)(c + 0x100);
        for (int k = 2; k >= 0; k--, col++)
        {
            axis.x = col[0];
            axis.y = col[4];
            axis.z = col[8];
            ((void (*)(void *, void *, void *))MatTransposeMulVec209B60)(*(char **)(arg0 + 0x28) + 0x100, &axis, &local);
            VuAddScaled(turned, turned, &local, in[0] * in[0x20]);
            f32 x = local.x * local.x;
            f32 y = local.y * local.y;
            f32 z = local.z * local.z;
            local.x = x;
            local.y = y;
            local.z = z;
            VuAddScaled(acc, acc, &local, in[0] * in[0]);
            in++;
        }
        Vec3Sqrt2082F8__FPf(&sum.x);
        inertia.x += sum.x;
        inertia.y += sum.y;
        inertia.z += sum.z;
        MatRowsMulPoint209AA8__FPviT0(*(char **)(arg0 + 0x28) + 0x100, c + 0x130, &sum);
        ((void (*)(void *, void *, void *))MatTransposeMulVec209B60)(*(char **)(arg0 + 0x28) + 0x100, c + 0xB0, &axis);
        VuCross(&local, &sum, &axis);
        VuAddScaled(turned, turned, &local, *(f32 *)(c + 0x2C));
        sq.y = sum.y * sum.y;
        sq.z = sum.z * sum.z;
        sq.x = sum.x * sum.x;
        inertia.x += sqrtf(sq.y + sq.z) * *(f32 *)(c + 0x2C);
        inertia.y += sqrtf(sq.x + sq.z) * *(f32 *)(c + 0x2C);
        inertia.z += sqrtf(sq.x + sq.y) * *(f32 *)(c + 0x2C);
    }
    VuScale(*(char **)(arg0 + 0x28) + 0xB0, &speed, 1.0f / mass);
    for (int k = 0; k < 3; k++)
        ((f32 *)acc)[k] = 1.0f / ((f32 *)&inertia)[k];
    f32 *to = (f32 *)(*(char **)(arg0 + 0x28) + 0x20);
    VuCopy(to, &inertia);
    to[3] = mass;
    f32 x = spin.x * sum.x;
    f32 y = spin.y * sum.y;
    f32 z = spin.z * sum.z;
    f32 *turn = (f32 *)(*(char **)(arg0 + 0x28) + 0xA0);
    turn[0] = x;
    turn[1] = y;
    turn[2] = z;
}

extern "C" void func_001D88F0__FPCcT0PCvT2PCfT2T4T2Pf(const char *, const char *, const void *, const void *, const void *, const void *, const void *, const void *, f32 *);
extern "C" void func_001EEE40(char *, int);

struct Pair1ECCB8
{
    f32 field_0x0;
    f32 field_0x4;
    f32 field_0x8;
    int field_0xC;
    char pad10[0x20];
    VuVec mSpin[2];           // 0x30
    VuVec mSpeed[2];          // 0x50
    char pad70[0x90];
    char *mCores[2];          // 0x100
    char *mAt[2];             // 0x108
    char pad110[0xC];
    f32 *mDir;                // 0x11C
};

static inline void Restore1ECCB8(Pair1ECCB8 *p, int side)
{
    char *core = p->mCores[side];
    VuCopy(core + 0xB0, &p->mSpeed[side]);
    VuCopy(core + 0xA0, &p->mSpin[side]);
    char *env = *(char **)(core + 0xC);
    char *limits = *(char **)(env + 0x24);
    if (*(short *)(core + 0x72) > *(int *)(limits + 8))
    {
        char *checker = *(char **)(env + 0x20);
        VtEntry1EECA8 *vt = *(VtEntry1EECA8 **)(checker + 4);
        *(char *)(core + 0x71) = vt[4].fn(checker + vt[4].delta, limits, core);
    }
}

static inline void Count1ECCB8(char *core)
{
    u8 kind = *(u64 *)core >> 2;
    int less = (kind & 3) - 1;
    *(u16 *)(core + 0x72) -= less;
}

// Gives both cores of a pair back the speeds they had. When only one core has to stay as it was and the
// pair no longer closes, the other one keeps its new speed.
void RestoreCoreSpeeds1ECCB8(char *arg0, char **arg1)
{
    Pair1ECCB8 *p = (Pair1ECCB8 *)arg0;
    Count1ECCB8(p->mCores[0]);
    Count1ECCB8(p->mCores[1]);
    if (p->field_0xC != 0)
    {
        int side, other;
        if (p->field_0x4 > p->field_0x8)
        {
            side = 0;
            other = 1;
        }
        else
        {
            side = 1;
            other = 0;
        }
        if (((int)(*(s64 *)arg1[side] >> 2) & 3) == 0)
        {
            VuVec speed0, spin0, speed1, spin1;
            f32 rel[4];
            VuCopy(&spin1, &p->mSpin[other]);
            VuCopy(&speed1, &p->mSpeed[other]);
            VuCopy(&spin0, p->mCores[side] + 0xA0);
            VuCopy(&speed0, p->mCores[side] + 0xB0);
            func_001D88F0__FPCcT0PCvT2PCfT2T4T2Pf(p->mCores[side], p->mCores[other], p->mAt[side], p->mAt[other], &speed0, &spin0, &speed1, &spin1, rel);
            f32 v = rel[0] * p->mDir[0] + rel[1] * p->mDir[1] + rel[2] * p->mDir[2];
            if (side != 0)
                v = -v;
            if (v < -p->field_0x0 * 0.8333333f)
            {
                char *stats = *(char **)(p->mCores[0] + 0xC) + 0x34;
                (*(int *)(stats + 0x28))++;
                arg1[side] = 0;
                ClearPair1EEED8(arg0);
                Restore1ECCB8(p, 1 - side);
                func_001EEE40(arg0, side);
                (*(u16 *)(p->mCores[side] + 0x72))--;
                return;
            }
        }
    }
    ClearPair1EEED8(arg0);
    Restore1ECCB8(p, 0);
    Restore1ECCB8(p, 1);
}

extern "C" f32 sqrtf(f32);
extern "C" int func_001E2808__FP12UnkObj1E2808(void *);
extern "C" f32 ArcTangent1B1750__Fff(f32);
extern "C" void VecSubProjected2083C0__FPvPCfT1(void *, const f32 *, const f32 *);
extern "C" f32 Length208178__8PhysVec3(const void *);
extern "C" void VecNormalize208288__FP5Vec3f(void *);

struct VtMat1EE408 { short delta; short pad; f32 (*fn)(void *); };
struct VtFind1EE408 { short delta; short pad; char *(*fn)(void *, int, int); };

static inline f32 Call1EE408(char *o, int slot)
{
    VtMat1EE408 *vt = *(VtMat1EE408 **)(o + 8);
    return vt[slot].fn(o + vt[slot].delta);
}

static inline f32 Cos1EE408(f32 x, f32 one, f32 half, f32 sixth)
{
    f32 a = ArcTangent1B1750__Fff(x);
    f32 s = a * a;
    return one - s * half + s * (s * sixth);
}

// Works out the grip of a contact from the materials of both sides, and the direction it slides most easily.
#ifdef NON_MATCHING
// 0x001EE408: 8 of 144 words differ: the pointers to the other material and to the side are in each
// other's register ($s2 and $s3). Declaring the first one earlier makes GCC compute it before the first loop.
void func_001EE408(char *arg0, char *arg1)
{
    char *sides = arg1 + 8;
    char *mat[2];
    for (int i = 0; i < 2; i++)
    {
        char *side = sides + i * 0x14;
        int id = func_001E2808__FP12UnkObj1E2808(side);
        if (!id)
            mat[i] = *(char **)(*(char **)(side + 8) + 0x90);
        else
        {
            char *finder = *(char **)(*(char **)(*(char **)(sides + 8) + 0x14) + 0x9C);
            mat[i] = (*(VtFind1EE408 **)(finder + 4))[1].fn(finder + (*(VtFind1EE408 **)(finder + 4))[1].delta, 0, id);
        }
    }
    char *to = 0xF0 + arg0;
    f32 one = 1.0f;
    f32 eps = 1e-10f;
    u8 slides = 0;
    char **side = (char **)(0x10 + arg1);
    f32 half = 0.5f;
    { int gone = 0; while (gone) gone = 0; }
    f32 sixth = 0.041666668f;
    char **m = mat;
    for (s32 i = 1; i >= 0; side += 5, i--, m++)
    {
        if (*(int *)(*m + 4))
        {
            char *t = *(char **)(*side + 0xA0);
            VuVec axis, dir;
            axis.x = *(f32 *)(t + 0x100);
            axis.y = *(f32 *)(t + 0x110);
            axis.z = *(f32 *)(t + 0x120);
            VecSubProjected2083C0__FPvPCfT1(&dir, &axis.x, *(f32 **)(0x40 + arg1));
            f32 len = Length208178__8PhysVec3(&dir);
            f32 grip = Call1EE408(*m, 2);
            grip = (*(f32 *)(arg1 + 0x44)) - ((*(f32 *)(arg1 + 0x44)) - (Call1EE408(mat[i], 1) * grip)) * len;
            if (len < eps)
                ;
            else
            {
                slides = 1;
                VecNormalize208288__FP5Vec3f(&dir);
                VuCopy(to, &dir);
                f32 f = grip * (sqrtf(*(f32 *)(0x110 + arg0)) + one);
                *(f32 *)(0xE4 + arg0) = Cos1EE408(f, one, half, sixth) * f;
            }
        }
    }
    *(int *)(0xE0 + arg0) = slides;
}
#endif

#ifdef NON_MATCHING
// 0x001ED398: about 200 of 342 words differ, nearly all in the two inlined energy sums (order of the float loads and products); the
// `volatile` store in the list constructor gives the game's address registers, its natural form is not known.
extern "C" char *MakeContact1EB550(int, int *, int *, int, int);
extern "C" char *FindPairElem1E25E0__FP9Obj1E1DA8ii(int, void *, void *);
extern "C" void SolveImpact1EDB18(char *, void *, void *, f32);
extern "C" void func_001EDD00__FPcT0iT0T0(void *, void *, int, void *, void *);
extern "C" void ActionFree20A0E8__FPv(void *);
extern "C" void NotifyFlag1Listeners1DCC40__FP12UnkObj1DCC40i(void *, void *);
extern "C" void func_001F5878(void *, void *, void *);

struct Time1ED398 { f32 whole, part; };

struct List1ED398
{
    u16 mCap00;
    u16 mCount02;
    void *mData04;

    List1ED398()
    {
        mCap00 = 0;
        mCount02 = 0;
        *(volatile int *)&mData04 = 0;
    }
    ~List1ED398()
    {
        if (mData04 != this + 1)
        {
            if (mData04 != 0)
                ActionFree20A0E8__FPv(mData04);
            mData04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};

struct Solver1ED398
{
    int mField00;
    int mField04;
    List1ED398 mList08;
    List1ED398 mList10;
    List1ED398 mList18;
    int mField20;
};

struct Event1ED398
{
    f32 mSince00;
    char *mEnv04;
    char *mContact08;
};

// The energy of a core: half of the mass by the square of the speed plus half of the spin with its inertia.
static inline f32 Energy1ED398(char *core, VuVec &t)
{
    const f32 *w = (const f32 *)(core + 0xA0);
    const f32 *k = (const f32 *)(core + 0x20);
    const f32 *v = (const f32 *)(core + 0xB0);
    f32 x = w[0] * k[0];
    f32 y = w[1] * k[1];
    f32 z = w[2] * k[2];
    t.x = x;
    t.y = y;
    t.z = z;
    f32 speed = 0.5f * (v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
    return *(f32 *)(core + 0x2C) * speed + 0.5f * (t.x * w[0] + t.y * w[1] + t.z * w[2]);
}

// Solves an impact between two objects: makes the contact, runs the solver, stores the energy each core lost in the
// contact and tells the listeners.
void func_001ED398(void *arg0Ptr, void *arg1Ptr, void *arg2Ptr)
{
    char *arg0 = (char *)arg0Ptr;
    char *arg1 = (char *)arg1Ptr;
    char *arg2 = (char *)arg2Ptr;
    char *a = *(char **)(arg1 + 0x9C);
    char *b = *(char **)(arg2 + 0x9C);
    int near;
    int type = *(u8 *)(arg1 + 0x78);
    if (type >= 8)
        near = *(int *)(a + 0x16C);
    else
        near = *(int *)(b + 0x16C);
    int handle, made;
    char *next = MakeContact1EB550((int)arg0, &handle, &made, near, 1);
    char *contact = *(char **)(next + 0x40);
    char *group = FindPairElem1E25E0__FP9Obj1E1DA8ii(handle, a, b);
    char *side = arg0 + 0x18;
    Time1ED398 now, last;
    Time1ED398 start = *(Time1ED398 *)(*(char **)(*(char **)(side + 0x10) + 0x14) + 0x104);
    now = start;
    last = *(Time1ED398 *)(group + 0x24);
    *(Time1ED398 *)(group + 0x24) = now;
    char *env = *(char **)(*(char **)(side + 0x10) + 0x14);
    f32 speed = func_001EE648(next, *(void **)(arg1 + 0x14));
    char *ca = *(char **)(*(char **)(contact + 0x30) + 0x9C);
    char *cb = *(char **)(*(char **)(contact + 0x34) + 0x9C);
    VuVec t;
    f32 beforeA = Energy1ED398(ca, t);
    f32 beforeB = Energy1ED398(cb, t);
    SolveImpact1EDB18(contact, &start, next, speed);
    VuVec dir;
    VuCopy(&dir, contact + 0x10);
    if ((int)(*(u64 *)b >> 2) & 3)
    {
        dir.x = -dir.x;
        dir.y = -dir.y;
        dir.z = -dir.z;
    }
    {
        Solver1ED398 solver;
        func_001EDD00__FPcT0iT0T0(&solver, arg0, handle, group, next);
    }
    *(f32 *)(contact + 0x48) = Energy1ED398(ca, t) - beforeA;
    *(f32 *)(contact + 0x4C) = Energy1ED398(cb, t) - beforeB;
    Event1ED398 event;
    event.mContact08 = contact;
    event.mEnv04 = env;
    event.mSince00 = now.whole - last.whole + now.part - last.part;
    VuCopy(contact + 0x10, &dir);
    NotifyFlag1Listeners1DCC40__FP12UnkObj1DCC40i(env, &event);
    if (*(u64 *)(arg1 + 0x78) & 0x2000)
        func_001F5878(*(void **)(env + 0xC), arg1, &event);
    if (*(u64 *)(arg2 + 0x78) & 0x2000)
        func_001F5878(*(void **)(env + 0xC), arg2, &event);
}
#endif

extern f32 D_0027B72C;

struct Wheel1EE648
{
    char pad00[0xE];
    signed char mState0E;
    char pad0F[5];
};

struct Body1EE648
{
    char pad00[8];
    Wheel1EE648 mWheels08[2];
};

static inline int State1EE648(const Wheel1EE648 *w)
{
    return w->mState0E;
}

f32 func_001EE648(void *arg0, void *arg1)
{
    f32 speed = 0.0f;
    if (*(f32 *)((char *)arg0 + 0x58) < D_0027B72C)
        speed = (D_0027B72C - *(f32 *)((char *)arg0 + 0x58)) * *(f32 *)((char *)arg1 + 0xB0);
    else
        *(f32 *)(*(char **)((char *)arg0 + 0x40) + 0x58) = speed;
    int i = 0;
    f32 total = 0.0f;
    do
    {
        char *obj = (*(UnkTable1EF680 **)((char *)arg0 + 0x40))->mObjs70[i];
        if (obj != 0)
        {
            if (State1EE648(&((Body1EE648 *)arg0)->mWheels08[i]) != 3)
            {
                f32 *p = (f32 *)(obj + 0xA0);
                f32 x = *(f32 *)(obj + 0xA0);
                f32 y = p[1];
                f32 z = p[2];
                f32 v = (x * x + y * y + z * z) * 0.000025f;
                if (v > 0.25f)
                    v = 0.25f;
                total += (1.0f - func_00246FA0(sqrtf(v))) * *(f32 *)(obj + 4) * *(f32 *)(*(char **)(obj + 0xC) + 0xB0);
            }
        }
        i++;
    } while (i < 2);
    speed += total;
    return speed + speed;
}

struct UnkObjVec1EF1E8
{
    u16 mCap00;
    u16 mCount02;
    UnkObj1E1700 **mData04;

    int Count() { return mCount02; }
    UnkObj1E1700 *At(int i) { return mData04[i]; }
};

// Of two objects, the one the friction data of arg0 gives the higher two-bit priority (arg1 when they are equal).
int PickByPriority1EF1E8(int arg0, int arg1, int arg2)
{
    char *v = (char *)func_001DA148__FP12UnkObj1DA148(arg0);
    if (v == 0)
        return arg1;
    char *owner = *(char **)(v + 8);
    int first = 0;
    int second = 0;
    for (int i = ((UnkObjVec1EF1E8 *)(owner + 0x34))->Count() - 1; i >= 0; i--)
    {
        UnkObj1E1700 *o = ((UnkObjVec1EF1E8 *)(owner + 0x34))->At(i);
        int *ends = (int *)((char *)o + 0x30);
        int side = 0;
        if (ends[0] == arg0)
            side = 1;
        int *other = &ends[side];
        if (*other == arg1)
            first = o->GetField2b();
        if (*other == arg2)
            second = o->GetField2b();
    }
    if (first < second)
        return arg2;
    return arg1;
}

struct UnkSolver1EF020
{
    int mField00;
    virtual int Slot1(int, int);
};

struct UnkEnd1EF020
{
    int mField00;
    int mField04;
    char *mField08;
    int pad0C[2];
};

void func_001EF020(char *arg0, int *arg1)
{
    UnkEnd1EF020 *ends = (UnkEnd1EF020 *)(arg0 + 8);
    for (int i = 0; i < 2; i++)
    {
        int found = func_001E2808__FP12UnkObj1E2808(&ends[i]);
        if (found == 0)
            arg1[i] = *(int *)(ends[i].mField08 + 0x90);
        else
            arg1[i] = (*(UnkSolver1EF020 **)(*(char **)(ends[0].mField08 + 0x14) + 0x9C))->Slot1(0, found);
    }
}

void func_001D8600(char *, const void *, const f32 *, const void *, f32 *); // 0x001D8600

static inline void Sub1EEE40(VuVec *d, const VuVec *a, const VuVec *b)
{
    d->x = a->x - b->x;
    d->y = a->y - b->y;
    d->z = a->z - b->z;
}

static inline void SubXyz1EEC20(VuVec *d, const VuVec *a, const VuVec *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void SubSet1EEE40(VuVec *d, const VuVec *a, const VuVec *b)
{
    ((Vec3f *)d)->Set(a->x - b->x, a->y - b->y, a->z - b->z);
}

static inline void SubXzy1EEE40(VuVec *d, const VuVec *a, const VuVec *b)
{
    f32 x = a->x - b->x;
    f32 z = a->z - b->z;
    f32 y = a->y - b->y;
    d->x = x;
    d->z = z;
    d->y = y;
}

struct UnkCores1EEE40
{
    char pad00[0x100];
    char *mCores100[2];
};

void func_001EEE40(char *arg0, int arg1)
{
    char *core = ((UnkCores1EEE40 *)arg0)->mCores100[arg1];
    SubXyz1EEC20((VuVec *)(core + 0x90), &((VuVec *)(arg0 + 0x50))[arg1], (VuVec *)(core + 0xB0));
    SubXyz1EEC20((VuVec *)(core + 0x80), &((VuVec *)(arg0 + 0x30))[arg1], (VuVec *)(core + 0xA0));
}

void func_001EEC20(char *arg0)
{
    VuVec a, b;
    func_001D8600(*(char **)(arg0 + 0x100), *(void **)(arg0 + 0x108), (f32 *)(arg0 + 0x50), arg0 + 0x30, (f32 *)&a);
    func_001D8600(*(char **)(arg0 + 0x104), *(void **)(arg0 + 0x10C), (f32 *)(arg0 + 0x60), arg0 + 0x40, (f32 *)&b);
    SubXyz1EEC20((VuVec *)(arg0 + 0xB0), &b, &a);
}

extern "C" f32 data_0027B830;
extern "C" void SolveImpact1EDB18(char *, void *, void *, f32);

struct UnkState1EE070
{
    char pad00[0x52];
    u16 mTimes52;
    char pad54[0x4];
    f32 mPush58;
    char pad5C[0x14];
    char *mCores70[2];
};

// Applies the impulse of the contact that is worst off and adds the pairs of the cores it moves. False if none is left.
int SolveWorstContact1EE070(void *self)
{
    char *arg0 = (char *)self;
    char *worst = 0;
    char *worstPair = 0;
    char *core;
    f32 least = data_0027B830;
    for (int i = ((UnkVec1EDD00 *)(arg0 + 0x18))->len() - 1; i >= 0; i--)
    {
        char *pair = (char *)((UnkVec1EDD00 *)(arg0 + 0x18))->at(i);
        char *a = *(char **)(pair + 0x30);
        char *b = *(char **)(pair + 0x34);
        if ((((int)(*(s64 *)a >> 2) & 3) | *(u8 *)(a + 0x71)) & (((int)(*(s64 *)b >> 2) & 3) | *(u8 *)(b + 0x71)))
            continue;
        for (int j = ((UnkVec1EDD00 *)pair)->len() - 1; j >= 0; j--)
        {
            char *c = (char *)((UnkVec1EDD00 *)pair)->at(j);
            if (*(u8 *)(*(char **)(c + 0x40) + 0x54) != 1)
            {
                char *stats = *(char **)arg0 + 0x34;
                *(int *)(stats + 0x2C) += 1;
                func_001EE7B0(c);
            }
            f32 v = *(f32 *)(*(char **)(c + 0x40) + 0x5C);
            if (v < least)
            {
                least = v;
                worst = c;
                worstPair = pair;
            }
        }
    }
    if (worst != 0)
    {
    for (int i = 1; i >= 0; i--)
    {
        core = ((UnkState1EE070 *)*(char **)(worst + 0x40))->mCores70[i];
        if (core != 0 && *(int *)(core + 0x1C4) == 0)
        {
            ((UnkVec1EDD00 *)(arg0 + 0x10))->add(core);
            if (*(u8 *)(core + 0x70) < 8)
                UpdateCoreRotation1D7520(core);
        }
    }
    char *cores[2];
    int one = 1;
    (*(u16 *)(*(char **)(worst + 0x40) + 0x52))++;
    SolveImpact1EDB18(*(char **)(worst + 0x40), cores, worst, *(f32 *)(*(char **)(worst + 0x40) + 0x58));
    for (int i = 1; i >= 0; i--)
    {
        core = cores[i];
        if (core != 0 && ((int)(*(s64 *)core >> 2) & 3) == 0)
        {
            if (*(int *)(*(char **)(core + 0x1C4) + 0x20) == 0)
            {
                ((UnkVec1EDD00 *)(arg0 + 8))->add(core);
                *(int *)(*(char **)(core + 0x1C4) + 0x20) = one;
                for (int j = ((UnkVec1EDD00 *)(*(char **)(arg0 + 0x20) + 0x34))->len() - 1; j >= 0; j--)
                {
                    char *pair = (char *)((UnkVec1EDD00 *)(*(char **)(arg0 + 0x20) + 0x34))->at(j);
                    if ((*(char **)(pair + 0x30) == core || *(char **)(pair + 0x34) == core) && pair != worstPair
                        && ContainsPtr1EF5B0((UnkObj1EF5B0 *)arg0, (int)pair) == 0
                        && func_001E1FA0(pair, *(char **)(arg0 + 0x20)) > 0)
                        ((UnkVec1EDD00 *)(arg0 + 0x18))->add(pair);
                }
            }
            else
                func_001EF620((UnkObj1EF620 *)arg0, (int)core);
        }
    }
    return 1;
    }
    return 0;
}

struct UnkMaterials1ED8F0 // at 0x9C of the environment, with its vptr at 4
{
    int mField00;
    virtual int Slot0(int, int);
    virtual f32 Slot1(void *);
    virtual f32 Slot2(void *);
};

struct UnkInfo1ED8F0
{
    char pad00[0x30];
    char *mObjs30[2];
    int mEdges38[2];
    int mMaterials40[2];
    char pad48[0x18];
    f32 mValue60;
};

struct UnkContact1ED8F0
{
    int pad00[2];
    UnkEnd1EF020 mEnds08[2];
    UnkEnd1EF020 *End(int i) { return &mEnds08[i]; }
};

// Fills the objects, edges and materials of a contact and asks the materials for its two factors.
void FillContactInfo1ED8F0(void *self, void *out)
{
    char *arg0 = (char *)self;
    UnkInfo1ED8F0 *info = (UnkInfo1ED8F0 *)out;
    char *objA = ((UnkContact1ED8F0 *)arg0)->End(0)->mField08;
    char *objB = ((UnkContact1ED8F0 *)arg0)->End(1)->mField08;
    for (int i = 0; i < 2; i++)
    {
        UnkEnd1EF020 *end = ((UnkContact1ED8F0 *)arg0)->End(i);
        int found = func_001E2808__FP12UnkObj1E2808(end);
        if (found == 0)
            info->mMaterials40[i] = *(int *)(end->mField08 + 0x90);
        else
            info->mMaterials40[i] = (*(UnkMaterials1ED8F0 **)(*(char **)(((UnkContact1ED8F0 *)arg0)->End(0)->mField08 + 0x14) + 0x9C))->Slot0(0, found);
    }
    char *env = *(char **)(objA + 0x14);
    info->mObjs30[0] = objA;
    info->mObjs30[1] = objB;
    info->mEdges38[0] = ((UnkContact1ED8F0 *)arg0)->End(0)->pad0C[1];
    info->mEdges38[1] = ((UnkContact1ED8F0 *)arg0)->End(1)->pad0C[1];
    UnkMaterials1ED8F0 *m = *(UnkMaterials1ED8F0 **)(env + 0x9C);
    info->mValue60 = m->Slot2(info);
    *(f32 *)(arg0 + 0x44) = m->Slot1(info);
}

extern "C" void func_001D9B50__FPc(void *);
extern "C" void func_001D9FC8__FPv(void *);
extern "C" void StepCore223670__FPPcP10Step223670P9Vec223670(void *, void *, void *);
extern "C" void RunAllDueEvents2243F0(void *, void *);
extern "C" void ActionFree20A0E8__FPv(void *);

struct Time1EE940
{
    f32 mWhole;
    f32 mPart;
};

static inline f32 Between1EE940(const Time1EE940 *now, const Time1EE940 *then)
{
    Time1EE940 a = *now;
    Time1EE940 b = *then;
    return a.mWhole - b.mWhole + a.mPart - b.mPart;
}

struct Step1EE940
{
    f32 mDt00;
    f32 mInv04;
    void *mEnv08;

    Step1EE940(void *env, f32 dt)
    {
        mEnv08 = env;
        mDt00 = dt;
        if (dt > 1e-10f)
            mInv04 = 1.0f / dt;
        else
            mInv04 = 1e10f;
    }
};

// A list with room for 256 pointers inside it.
struct List1EE940
{
    u16 mCap00;
    u16 mCount02;
    void **mElems04;
    void *mInline08[0x100];

    List1EE940()
    {
        mElems04 = mInline08;
        mCap00 = 0x100;
        mCount02 = 0;
    }
    ~List1EE940()
    {
        if (mElems04 != mInline08)
        {
            if (mElems04 != 0)
                ActionFree20A0E8__FPv(mElems04);
            mElems04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};

struct UnkGroup1EE940
{
    void *mEnv00;
    int mSteps04;
    UnkVec1EDD00 mCores08;
    UnkVec1EDD00 mTouched10;
    char pad18[8];
    int mSystem20;
};

static inline void ClearFlags1EE940(int core, int system)
{
    UnkObj1EF620List *l = FindInfo1DA0E0(core, system);
    int i = l->mCount - 1;
    while (i >= 0)
    {
        l->mData[i]->mField40->mField54 = 0;
        i--;
    }
}

// Ends the work on a group of contacts: moves its cores to the end of the step and tells the listeners of their objects.
void FinishCores1EE940(void *self)
{
    UnkGroup1EE940 *arg0 = (UnkGroup1EE940 *)self;
    {
        for (int i = 0; i < 0; i++) // an empty loop of an inline: it only moves two addresses
        {
        }
        int i = arg0->mTouched10.len() - 1;
        for (; i >= 0; i--)
        {
            char *core = (char *)arg0->mTouched10.at(i);
            if (*(int *)(*(char **)(core + 0x1C4) + 0x20) == 0)
                func_001D9B50__FPc(core);
            *(int *)(core + 0x1C4) = 0;
        }
    }
    {
        char *env = (char *)arg0->mEnv00;
        f32 dt = Between1EE940((Time1EE940 *)(env + 0x10C), (Time1EE940 *)(env + 0x104));
        List1EE940 list;
        for (int i = arg0->mCores08.len() - 1; i >= 0; i--)
        {
            char *core = (char *)arg0->mCores08.at(i);
            if (!((int)(*(u64 *)core >> 2) & 3))
            {
                Step1EE940 step(arg0->mEnv00, dt);
                void *cores = core;
                StepCore223670__FPPcP10Step223670P9Vec223670(&cores, &step, &list);
                *(int *)(core + 0x1C4) = 0;
                ClearFlags1EE940((int)core, arg0->mSystem20);
            }
        }
        RunAllDueEvents2243F0(arg0->mEnv00, &list);
    }
    for (int i = arg0->mCores08.len() - 1; i >= 0; i--)
    {
        char *core = (char *)arg0->mCores08.at(i);
        if (!((int)(*(u64 *)core >> 2) & 3))
            func_001D9FC8__FPv(core);
    }
}

#ifdef NON_MATCHING
// 0x001EFCF0: 5 lines of 330: the register that holds the fixed core for its last copy, and the address of the sum, which the game takes
// from $sp in the loop and ours from a copy. Tried about 130 forms: the types copied, groups of the copies, the loop with do, for and goto.
extern "C" void func_001D7710__FPc(void *);
void func_001EFB70(char *);

struct Time1EFCF0
{
    f32 mWhole;
    f32 mPart;
};

struct Quat1EFCF0
{
    f32 x, y, z, w;
} __attribute__((aligned(16)));

struct UnkCore1EFCF0
{
    unsigned long mState00 : 2;
    unsigned long mFixed00 : 2;
    unsigned long mRest00 : 28;
    f32 mRadius04;
    f32 mRadius08;
    char *mEnv0C;
    char pad10[0x1C];
    f32 mMass2C;
    VuVec mCenter30;
    char pad40[0x10];
    f32 mSize50;
    char pad54[0x1C];
    u8 mLevel70;
    char pad71[0x4F];
    VuVec mPlaceC0;
    VuVec mSpeedD0;
    Quat1EFCF0 mTurnE0;
    char padF0[0x10];
    VuMat mMatrix100;
    char pad140[0x90];
    VuMat mMatrix1D0;

    int State() const { return *(int *)this & 3; }
    int Fixed() const { return (int)(*(u64 *)this >> 2) & 3; }
};

struct UnkMerge1EFCF0
{
    int mOld00[6];
    int mCount18;
    UnkCore1EFCF0 **mCores1C;
    UnkCore1EFCF0 *mFixed20;
    int mLevel24;
    UnkCore1EFCF0 *mCore28;
};

static inline f32 Late1EFCF0(const UnkCore1EFCF0 *core)
{
    Time1EFCF0 now = *(Time1EFCF0 *)(core->mEnv0C + 0x104);
    Time1EFCF0 then = *(Time1EFCF0 *)(core->mEnv0C + 0x114);
    return now.mWhole - then.mWhole + now.mPart - then.mPart;
}

static inline f32 Distance1EFCF0(const VuVec *a, const VuVec *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    return sqrtf(x * x + y * y + z * z);
}

// Fills the core that takes the place of several: where it is, its mass and its size. A core that cannot move gives its place.
void MergeCores1EFCF0(void *self)
{
    UnkMerge1EFCF0 *arg0 = (UnkMerge1EFCF0 *)self;
    arg0->mFixed20 = 0;
    arg0->mCore28->mState00 = 1;
    arg0->mLevel24 = 8;
    for (int i = 0; i < arg0->mCount18; i++)
    {
        UnkCore1EFCF0 *core = arg0->mCores1C[i];
        if (core->State() == 0)
            arg0->mCore28->mState00 = 0;
        if (core->Fixed() == 1)
            arg0->mFixed20 = core;
        else if (core->mLevel70 < 8)
            arg0->mLevel24 = core->mLevel70;
    }
    arg0->mCore28->mLevel70 = 8;
    if (arg0->mFixed20 != 0)
    {
        arg0->mCore28->mLevel70 = 0x10;
        arg0->mCore28->mFixed00 = 1;
    }
    else
        arg0->mCore28->mFixed00 = 0;
    if (Late1EFCF0(arg0->mCore28) > 0.0f)
    {
        for (int i = 0; i < arg0->mCount18; i++)
        {
            UnkCore1EFCF0 *core = arg0->mCores1C[i];
            if (core->mLevel70 < 8)
                UpdateCoreRotation1D7520(core);
        }
    }
    if (arg0->mFixed20 != 0)
    {
        do
        {
            arg0->mCore28->mMatrix100 = arg0->mFixed20->mMatrix100;
        } while (0);
        arg0->mCore28->mTurnE0 = arg0->mFixed20->mTurnE0;
        arg0->mCore28->mPlaceC0 = arg0->mFixed20->mPlaceC0;
    }
    else
    {
        f32 most = 0.0f;
        int best = 0;
        UnkCore1EFCF0 *to = arg0->mCore28;
        for (int i = 0; i < arg0->mCount18; i++)
        {
            f32 mass = arg0->mCores1C[i]->mMass2C;
            if (mass > most)
            {
                most = mass;
                best = i;
            }
        }
        UnkCore1EFCF0 *core = arg0->mCores1C[best];
        to->mMatrix100 = core->mMatrix100;
        arg0->mCore28->mTurnE0 = core->mTurnE0;
        arg0->mCore28->mPlaceC0 = core->mPlaceC0;
    }
    VuSetZero(&arg0->mCore28->mSpeedD0);
    if (arg0->mFixed20 != 0)
        VuCopy(&arg0->mCore28->mMatrix100.pos, &arg0->mFixed20->mMatrix100.pos);
    else
    {
        VuVec sum;
        VuSetZero(&sum);
        f32 mass = 1e-10f;
        for (int i = 0; i < arg0->mCount18; i++)
        {
            UnkCore1EFCF0 *core = arg0->mCores1C[i];
            f32 m = core->mMass2C;
            VuAddScaled(&sum, &sum, &core->mMatrix100.pos, m);
            mass += m;
        }
        VuScale(&arg0->mCore28->mMatrix100.pos, &sum, 1.0f / mass);
    }
    func_001EFB70((char *)arg0);
    UnkCore1EFCF0 *made = arg0->mCore28;
    made->mMatrix1D0 = made->mMatrix100;
    if (arg0->mFixed20 == 0)
    {
        f32 mass = 1e-10f;
        for (int i = 0; i < arg0->mCount18; i++)
        {
            UnkCore1EFCF0 *core = arg0->mCores1C[i];
            f32 m = core->mMass2C;
            arg0->mCore28->mSize50 += core->mSize50 * m;
            VuAddScaled(&arg0->mCore28->mCenter30, &arg0->mCore28->mCenter30, &core->mCenter30, m);
            mass += core->mMass2C;
        }
        f32 inv = 1.0f / mass;
        arg0->mCore28->mSize50 *= inv;
        VuVec *center = &arg0->mCore28->mCenter30;
        f32 x = center->x * inv;
        f32 y = center->y * inv;
        f32 z = center->z * inv;
        center->x = x;
        center->y = y;
        center->z = z;
    }
    ComputeGroupMass1EF7C8((char *)arg0);
    f32 radius = 0.0f;
    for (int i = 0; i < arg0->mCount18; i++)
    {
        UnkCore1EFCF0 *core = arg0->mCores1C[i];
        f32 r = Distance1EFCF0(&core->mMatrix100.pos, &arg0->mCore28->mMatrix100.pos) + core->mRadius04;
        if (r > radius)
            radius = r;
    }
    arg0->mCore28->mRadius04 = radius;
    arg0->mCore28->mRadius08 = radius;
    func_001D7710__FPc(arg0->mCore28);
}
#endif

void MatTransposeMulVec1EED38(const void *, const void *, void *) __asm__("MatTransposeMulVec209B60"); // 0x00209B60
extern "C" void func_001D9490__FPcPCvN21PvP5VuVec(void *, const void *, const void *, const void *, void *, void *);

struct UnkVec1EED38
{
    f32 x, y, z, w;
};

struct UnkPush1EED38
{
    char pad00[0x1C];
    void *mMatrix1C[2];
    char pad24[0xC];
    UnkVec1EED38 mSpeed30[2];
    UnkVec1EED38 mTurn50[2];
    UnkVec1EED38 mSpeedStep70[2];
    UnkVec1EED38 mTurnStep90[2];
    char padB0[0x50];
    void *mCore100[2];
    void *mAt108[2];
};

static inline void AddTo1EED38(UnkVec1EED38 *d, const UnkVec1EED38 *a)
{
    f32 x = d->x + a->x;
    f32 y = d->y + a->y;
    f32 z = d->z + a->z;
    d->x = x;
    d->y = y;
    d->z = z;
}

// Pushes one of the two cores of a pair and adds what that changes to its speed and its turn.
extern "C" void PushSide1EED38(UnkPush1EED38 *arg0, const void *push, int side)
{
    UnkVec1EED38 local;
    MatTransposeMulVec1EED38(arg0->mMatrix1C[side], push, &local);
    func_001D9490__FPcPCvN21PvP5VuVec(arg0->mCore100[side], arg0->mAt108[side], &local, push, &arg0->mTurnStep90[side], &arg0->mSpeedStep70[side]);
    AddTo1EED38(&arg0->mSpeed30[side], &arg0->mSpeedStep70[side]);
    AddTo1EED38(&arg0->mTurn50[side], &arg0->mTurnStep90[side]);
}

extern "C" int func_001EEBB8__Fi(void *);
extern "C" void func_001EE408__FPcT0(void *, void *);

static inline f32 Cos1EDB18(f32 x)
{
    f32 one = 1.0f;
    f32 a = ArcTangent1B1750__Fff(x);
    f32 s = a * a;
    return one - s * 0.5f + s * 0.041666668f * s;
}

extern "C" void PushApart1EC270(char *, char **, int, int, f32);

#ifdef NON_MATCHING
extern "C" f32 data_0027B850;
extern "C" void PushToSpeed1EBDA8(void *, const void *, int);
extern "C" void UndoPush1EBC88(void *);
extern "C" void func_001EB9A8__FPc(void *);

struct Limits1EC270
{
    int field_0x0;
    virtual void Slot0(void *arg0, void *arg1, f32 *arg2);
    virtual void Slot1(void *arg0, void *arg1, f32 *arg2);
};

static inline void SumXyz1EC270(VuVec *d, const VuVec *a, const VuVec *b)
{
    f32 x = a->x + b->x;
    f32 y = a->y + b->y;
    f32 z = a->z + b->z;
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void Clamp1EC270(f32 *v, f32 most)
{
    if (*v > most)
        *v = most;
    else if (*v < -most)
        *v = -most;
}

// Keeps a turn speed under the limits of the axes of a core or of its environment, and a speed under the latter's.
static inline void LimitSpeeds1EC270(char *core, f32 *turn, f32 *speed)
{
    char *env = *(char **)(core + 0xC);
    f32 *most = *(f32 **)(env + 0x24);
    if (*(f32 **)(core + 0x58) != 0)
    {
        Clamp1EC270(&turn[0], (*(f32 **)(core + 0x58))[0]);
        Clamp1EC270(&turn[1], (*(f32 **)(core + 0x58))[1]);
        Clamp1EC270(&turn[2], (*(f32 **)(core + 0x58))[2]);
    }
    else if (*(void **)(core + 0x10) == 0 || *(f32 *)(core + 8) != 0.0f)
    {
        f32 len2 = turn[0] * turn[0] + turn[1] * turn[1] + turn[2] * turn[2];
        f32 m = most[3] * *(f32 *)(env + 0xB0);
        if (len2 > m * m)
            (*(Limits1EC270 **)(env + 0x20))->Slot1(most, core, turn);
    }
    if (speed[0] * speed[0] + speed[1] * speed[1] + speed[2] * speed[2] > most[1] * most[1])
        (*(Limits1EC270 **)(*(char **)(core + 0xC) + 0x20))->Slot0(most, core, speed);
}

// The speed of the second core seen from the first at the contact (as func_001EEC20).
static inline void Relative1EC270(char *arg0, VuVec &a, VuVec &b)
{
    func_001D8600(*(char **)(arg0 + 0x100), *(void **)(arg0 + 0x108), (f32 *)(arg0 + 0x50), arg0 + 0x30, (f32 *)&a);
    func_001D8600(*(char **)(arg0 + 0x104), *(void **)(arg0 + 0x10C), (f32 *)(arg0 + 0x60), arg0 + 0x40, (f32 *)&b);
    SubXyz1EEC20((VuVec *)(arg0 + 0xB0), &b, &a);
}

static inline f32 Along1EC270(char *arg0)
{
    f32 *n = *(f32 **)(arg0 + 0x11C);
    f32 *v = (f32 *)(arg0 + 0xB0);
    return n[0] * v[0] + n[1] * v[1] + n[2] * v[2];
}

// Adds to the speeds of a core their steps, which are over.
static inline void TakeSteps1EC270(char *core)
{
    u8 kind = *(u64 *)core >> 2;
    *(u8 *)(core + 0x71) = 1 - (kind & 3);
    SumXyz1EC270((VuVec *)(core + 0x90), (VuVec *)(core + 0x90), (VuVec *)(core + 0xB0));
    SumXyz1EC270((VuVec *)(core + 0x80), (VuVec *)(core + 0x80), (VuVec *)(core + 0xA0));
    VuSetZero(core + 0xB0);
    VuSetZero(core + 0xA0);
}

// 0x001EC270: the same instructions but one (659 against 658). What is left are saved registers (`arg0` in $s0 where the game has $s5,
// the addresses of its vectors in $s0 to $s4) and the 0.0f of `arg0 + 0x18`, which the game keeps in $f22. Tried: the order of the first
// statements, the group ended at each later statement, the vectors in the function or in the inline and the zero as a variable.
// Pushes the two cores of a contact until they part: small pushes while they close, then one of the size that is left.
extern "C" void PushApart1EC270(char *arg0, char **arg1, int arg2, int arg3, f32 speed)
{
    VuVec spare, a, b;
    *(f32 *)arg0 = (data_0027B850 + speed) * 1.2f;
    f32 count = (f32)arg3;
    f32 keep = 1.0f - 1.0f / (count * 0.5f + 1.0f) * (1.0f - *(f32 *)(arg0 + 0x110));
    *(int *)(arg0 + 0xC) = arg2;
    arg1[0] = *(char **)(arg0 + 0x100);
    arg1[1] = *(char **)(arg0 + 0x104);
    char *stats = *(char **)(*(char **)(arg0 + 0x100) + 0xC) + 0x34;
    (*(int *)(stats + 0x18))++;
    *(char **)(arg0 + 0x1C) = *(char **)(arg0 + 0x100) + 0x100;
    *(char **)(arg0 + 0x20) = *(char **)(arg0 + 0x104) + 0x100;
    f32 wanted = 0.0f;
    do
    {
        SumXyz1EC270((VuVec *)(arg0 + 0x30), (VuVec *)(*(char **)(arg0 + 0x100) + 0xA0), (VuVec *)(*(char **)(arg0 + 0x100) + 0x80));
        SumXyz1EC270((VuVec *)(arg0 + 0x50), (VuVec *)(*(char **)(arg0 + 0x100) + 0xB0), (VuVec *)(*(char **)(arg0 + 0x100) + 0x90));
        SumXyz1EC270((VuVec *)(arg0 + 0x40), (VuVec *)(*(char **)(arg0 + 0x104) + 0xA0), (VuVec *)(*(char **)(arg0 + 0x104) + 0x80));
        SumXyz1EC270((VuVec *)(arg0 + 0x60), (VuVec *)(*(char **)(arg0 + 0x104) + 0xB0), (VuVec *)(*(char **)(arg0 + 0x104) + 0x90));
        *(f32 *)(arg0 + 0x18) = wanted;
        Relative1EC270(arg0, a, b);
        VuCopy(*(void **)(arg0 + 0x120), arg0 + 0xB0);
    } while (0);
    f32 step = func_001ED228(arg0) * 0.1f;
    int times = 0;
    f32 *n = *(f32 **)(arg0 + 0x11C);
    f32 *v = (f32 *)(arg0 + 0xB0);
    if (v[0] * n[0] + v[1] * n[1] + v[2] * n[2] > -0.0001f)
    {
        VuVec &back = a;
        f32 x = -n[0];
        f32 y = -n[1];
        f32 z = -n[2];
        back.x = x;
        back.y = y;
        back.z = z;
        PushToSpeed1EBDA8(arg0, &back, 1);
        if (arg3 > 10)
            *(int *)(arg0 + 0xC) = 0;
    }
    else
    {
        func_001EB9A8__FPc(arg0);
        VuSetZero(arg0 + 0xD0);
        f32 left = -Along1EC270(arg0);
        wanted = left * sqrtf(keep) + sqrtf(count) * 0.01f;
        while (left > 0.0f && times < 100)
        {
            PushContactBodies1ED000(arg0, step);
            times++;
            Relative1EC270(arg0, a, b);
            left = -Along1EC270(arg0);
            func_001EB9A8__FPc(arg0);
        }
        wanted += left;
        VuScale(arg0 + 0xC0, *(void **)(arg0 + 0x11C), -1.0f);
        if (wanted > 0.0f && times != 100)
        {
            f32 push = 0.0f;
            PushContactBodies1ED000(arg0, 1.0f);
            Relative1EC270(arg0, a, b);
            f32 gain = Along1EC270(arg0) + left;
            if (__builtin_fabsf(gain) > 0.0001f)
                push = wanted / gain;
            UndoPush1EBC88(arg0);
            PushContactBodies1ED000(arg0, push);
        }
        PushToSpeed1EBDA8(arg0, arg0 + 0xC0, 0);
    }
    LimitSpeeds1EC270(*(char **)(arg0 + 0x100), (f32 *)(arg0 + 0x30), (f32 *)(arg0 + 0x50));
    LimitSpeeds1EC270(*(char **)(arg0 + 0x104), (f32 *)(arg0 + 0x40), (f32 *)(arg0 + 0x60));
    RestoreCoreSpeeds1ECCB8(arg0, arg1);
    if ((*(u8 *)(*(char **)(arg0 + 0x100) + 0x71) | *(u8 *)(*(char **)(arg0 + 0x104) + 0x71)) != 0)
    {
        char *all = *(char **)(*(char **)(arg0 + 0x100) + 0xC) + 0x34;
        (*(int *)(all + 0x30))++;
        char *core = *(char **)(arg0 + 0x100);
        TakeSteps1EC270(core);
        arg1[0] = core;
        core = *(char **)(arg0 + 0x104);
        TakeSteps1EC270(core);
        arg1[1] = core;
    }
}
#endif

struct UnkImpact1EDB18
{
    char pad00[0xE0];
    int mSlidesE0;
    char padE4[0x1C];
    char *mCoreA100;
    char *mCoreB104;
    void *mMatrixA108;
    void *mMatrixB10C;
    f32 mBounce110;
    f32 mCos114;
    f32 mSin118;
    const f32 *mNormal11C;
    const void *mAt120;
    char pad124[0xC];
};

// Solves the impact at a contact: sets up its two cores, the normal seen from the first one and the cone of the friction.
extern "C" void SolveImpact1EDB18(char *arg0, void *start, void *next, f32 speed)
{
    UnkImpact1EDB18 s;
    f32 normal[4];
    func_001EEBB8__Fi(&s);
    if (*(char **)(arg0 + 0x74) == 0)
    {
        s.mCoreA100 = *(char **)(*(char **)(arg0 + 0x34) + 0x9C);
        s.mCoreB104 = *(char **)(arg0 + 0x70);
        s.mMatrixA108 = arg0 + 0xB0;
        s.mMatrixB10C = arg0 + 0xA0;
        f32 x = -*(f32 *)arg0;
        f32 y = -*(f32 *)(arg0 + 4);
        f32 z = -*(f32 *)(arg0 + 8);
        normal[0] = x;
        normal[1] = y;
        normal[2] = z;
        s.mNormal11C = normal;
    }
    else
    {
        s.mCoreA100 = *(char **)(arg0 + 0x70);
        if (s.mCoreA100 == 0)
            s.mCoreA100 = *(char **)(*(char **)(arg0 + 0x30) + 0x9C);
        s.mCoreB104 = *(char **)(arg0 + 0x74);
        s.mMatrixA108 = arg0 + 0xA0;
        s.mMatrixB10C = arg0 + 0xB0;
        s.mNormal11C = (const f32 *)arg0;
    }
    s.mAt120 = arg0 + 0x10;
    s.mBounce110 = *(f32 *)(arg0 + 0x60);
    s.mSlidesE0 = 0;
    if (*(int *)(s.mCoreA100 + 0x10) != 0 || *(int *)(s.mCoreB104 + 0x10) != 0)
    {
        f32 f = 0.0f;
        s.mCos114 = Cos1EDB18(f);
        s.mSin118 = f;
    }
    else
    {
        f32 f = *(f32 *)((char *)next + 0x44) * (sqrtf(s.mBounce110) + 1.0f);
        s.mCos114 = Cos1EDB18(f);
        s.mSin118 = s.mCos114 * f;
        if (*(u8 *)((char *)next + 0x34) != 0)
            func_001EE408__FPcT0(&s, next);
    }
    PushApart1EC270((char *)&s, (char **)start, 1, *(s16 *)(arg0 + 0x52), speed);
}
