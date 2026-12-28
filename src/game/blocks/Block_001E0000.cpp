#include "common/types.h"
#include "common/vu0.h"

struct UnkObj1E1700
{
    f32 GetField48();                   // 0x001E1A78
    f32 GetField54();                   // 0x001E1A88
    u16 GetField2();                    // 0x001E1B90
    u16 GetField2b();                   // 0x001E1C38

    char field_0x0[0x2];
    u16 mField2;              // 0x2
    char field_0x4[0x44];
    f32 mField48;             // 0x48
    char field_0x4C[0x8];
    f32 mField54;             // 0x54
};

struct UnkSub1E1950
{
    char pad00[0x80];
    f32 mRow80[3]; // 0x80
    char pad8C[0x04];
    f32 mRow90[3]; // 0x90
};

struct UnkObj1E1950
{
    char pad00[0x38];
    f32 mField38;         // 0x38
    f32 mField3C;         // 0x3C
    UnkSub1E1950 *mSub40; // 0x40
};

extern "C" void __builtin_delete(void *);

void ActionFree20A0E8(void *); // 0x0020A0E8

struct UnkObj1E22C0
{
    s16 mField00;   // 0x00
    s16 mField02;   // 0x02
    void *mPtr04;   // 0x04
    char mInline08; // 0x08
};

struct UnkObj1E17A0
{
    char pad00[0x38];
    int mField38; // 0x38
    int mField3C; // 0x3C
    char pad40[0x08];
    int mField48; // 0x48

    void ClearFields3C_38();            // 0x001E1900
    void ClearField48();                // 0x001E1A80
};

struct UnkSub1E17E8
{
    inline UnkSub1E17E8()
    {
        for (int i = 2; i != -1; i--) {}
    }
};

struct UnkObj1E2808
{
    char pad00[0x10];
    u32 mField10; // 0x10
};

struct UnkElem1E1910
{
    char pad00[0x38];
    int mField38;
    int mField3C;
};

struct UnkList1E1910
{
    char pad00[0x02];
    u16 mCount02;
    UnkElem1E1910 **mData04;

    void ClearAll1E1910(); // 0x001E1910
};

struct UnkNode1E4A68
{
    UnkNode1E4A68 *mNext00;
    char pad04[0x50];
    int mField54;
};

struct UnkList1E4A68
{
    char pad00[0x20];
    UnkNode1E4A68 *mHead20;
    char pad24[0x1A];
    s16 mCount023E;
};

struct UnkVec { u16 mCap; u16 mCount02; int *mData; };

void GrowPtrVec20D0B0(void *);

struct UnkObjV34 { char pad00[0x34]; UnkVec mVec; };

#include "game/PtrVec.h"

struct Obj1E1DA8
{
    char pad00[0x34];
    UnkPtrVec mVec34;
};

struct UnkElem1E25E0
{
    char pad00[0x30];
    int mField30;
    int mField34;
};

f32 TakeEnergy1E0D08(f32); // 0x001E0D08

struct UnkSub1E20F8_34
{
    char pad_00[0x34];
    f32 mField34;
    void Add(f32 d) { mField34 += d; }
};

struct UnkSub1E20F8_C
{
    char pad_00[0x34];
    UnkSub1E20F8_34 mSub34;
    char pad_6C[0xC0];
    f32 mField12C;
};

struct UnkSub1E20F8
{
    char pad_00[0xC];
    UnkSub1E20F8_C *mSub0C;
    int mField10;
};

struct UnkObj1E20F8
{
    char pad_00[0x2C];
    f32 mField2C;
    UnkSub1E20F8 *mSub30;
    UnkSub1E20F8 *mSub34;
};

struct UnkVec3_1E2370
{
    f32 x, y, z;
};

struct UnkCore1E2370
{
    char pad_00[0x80];
    UnkVec3_1E2370 mMat80;
    int mPad8C;
    UnkVec3_1E2370 mMat90;
    int mPad9C;
    int mFieldA0;
};

struct UnkSub1E2370_10
{
    char pad_00[0x9C];
    int mField9C;
};

struct UnkElem1E2370
{
    char pad_00[0x10];
    UnkSub1E2370_10 *mSub10;
    char pad_14[0x24];
    f32 mField38;
    f32 mField3C;
    UnkCore1E2370 *mCore40;
};

struct UnkVec1E2370
{
    u16 mCap00;
    u16 mCount02;
    UnkElem1E2370 **mData04;
    char pad_08[0x28];
    int mField30;
};

struct UnkNode1E3E50
{
    UnkNode1E3E50 *mNext00; // 0x00
    char pad04[0x0C];
    struct {
        char pad00[0x9C];
        int mField9C;
    } *mObj10; // 0x10
    char pad14[0x10];
    struct {
        char pad00[0x9C];
        int mField9C;
    } *mObj24; // 0x24
    char pad28[0x18];
    struct UnkTarget1E3E50 {
        char pad00[0x50];
        short mField50; // 0x50
        short pad52;
        int pad54;
        int mField58; // 0x58
        int mField5C; // 0x5C
        int mField60; // 0x60
        f32 mField64; // 0x64
    } *mTarget40; // 0x40
    char pad44[0x14];
    f32 mField58; // 0x58
    int mField5C; // 0x5C
    int mField60; // 0x60
};

struct UnkArg1E3E50
{
    char pad00[0x20];
    UnkNode1E3E50 *mHead20; // 0x20
    char pad24[0x1C];
    short mLimit40; // 0x40
};

struct UnkVec1E3E50
{
    u16 mCap00; // 0x00
    u16 mCount02; // 0x02
    UnkNode1E3E50::UnkTarget1E3E50 **mData04; // 0x04
};

struct UnkSelf1E3E50
{
    char pad00[0x24];
    UnkVec1E3E50 mVec24; // 0x24
};

int FindInfo1DA0E0(int, UnkArg1E3E50 *);

void GrowPtrVec20D0B0(void *);

// Functions of 0x001E0000..0x001E3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void Nop1E0888()
{

}

void Nop1E0F78()
{

}

f32 Return1f_1E1740()
{
    return 1.0f;
}

int func_001E17E8(int arg0)
{
    UnkSub1E17E8 a0, a1, a2, a3, a4;
    return arg0;
}

void UnkObj1E17A0::ClearFields3C_38() { mField38 = 0; mField3C = 0; }

void UnkList1E1910::ClearAll1E1910()
{
    for (int i = mCount02 - 1; i >= 0; i--)
    {
        UnkElem1E1910 *e = mData04[i];
        e->mField38 = 0;
        e->mField3C = 0;
    }
}

void AddRowProjections1E1950(UnkObj1E1950 *arg0, const f32 *arg1)
{
    UnkSub1E1950 *sub = arg0->mSub40;
    f32 *r0 = sub->mRow80;
    f32 *r1 = sub->mRow90;
    arg0->mField38 += arg1[0] * r0[0] + arg1[1] * r0[1] + arg1[2] * r0[2];
    arg0->mField3C += arg1[0] * r1[0] + arg1[1] * r1[1] + arg1[2] * r1[2];
}

void Nop1E19D0()
{

}

f32 UnkObj1E1700::GetField48() { return mField48; }

void UnkObj1E17A0::ClearField48() { mField48 = 0; }

f32 UnkObj1E1700::GetField54() { return mField54; }

void PushBack1E1A90(UnkVec *arg0, int arg1)
{
    if (arg0->mCount02 >= arg0->mCap)
        GrowPtrVec20D0B0(arg0);
    arg0->mData[arg0->mCount02] = arg1;
    arg0->mCount02 = arg0->mCount02 + 1;
}

u16 UnkObj1E1700::GetField2() { return mField2; }

u16 UnkObj1E1700::GetField2b() { return mField2; }

void PushBack1E1C40(UnkVec *arg0, int arg1)
{
    if (arg0->mCount02 >= arg0->mCap)
        GrowPtrVec20D0B0(arg0);
    arg0->mData[arg0->mCount02] = arg1;
    arg0->mCount02 = arg0->mCount02 + 1;
}

void PushBack1E1D40(UnkObjV34 *arg0, int arg1)
{
    UnkVec *v = &arg0->mVec;
    if (v->mCount02 >= v->mCap)
        GrowPtrVec20D0B0(v);
    v->mData[v->mCount02] = arg1;
    v->mCount02 = v->mCount02 + 1;
}

void RemoveElem1E1DA8(Obj1E1DA8 *arg0, int arg1)
{
    UnkPtrVec *v = &arg0->mVec34;
    int i = v->mCount02 - 1;
    while (i >= 0 && v->mData04[i] != arg1)
        i--;
    int j = i;
    v->mCount02 = v->mCount02 - 1;
    for (; j < v->mCount02; j++)
        v->mData04[j] = v->mData04[j + 1];
}

void func_001E20F8(UnkObj1E20F8 *arg0)
{
    UnkSub1E20F8 *s30 = arg0->mSub30;
    f32 f = arg0->mField2C * s30->mSub0C->mField12C;
    arg0->mField2C = f;
    if (f < 0.0f)
        return;
    if (s30->mField10 == 0 && arg0->mSub34->mField10 == 0)
    {
        f32 d = TakeEnergy1E0D08(f);
        arg0->mSub30->mSub0C->mSub34.Add(d);
        arg0->mField2C -= d;
    }
}

void func_001E22C0(UnkObj1E22C0 *arg0, int arg1)
{
    if (arg0->mPtr04 != &arg0->mInline08)
    {
        if (arg0->mPtr04 != 0)
            ActionFree20A0E8(arg0->mPtr04);
        arg0->mPtr04 = 0;
        arg0->mField00 = 0;
    }
    arg0->mField02 = 0;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

static inline f32 Dot1E2370(UnkVec3_1E2370 *a, UnkVec3_1E2370 *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

void func_001E2370(UnkVec1E2370 *arg0, UnkVec3_1E2370 *arg1)
{
    int i;
    for (i = arg0->mCount02 - 1; i >= 0; i--)
    {
        f32 sign = -1.0f;
        UnkElem1E2370 *e = arg0->mData04[i];
        if (e->mSub10->mField9C == arg0->mField30)
            sign = 1.0f;
        UnkCore1E2370 *c = e->mCore40;
        e->mField38 = Dot1E2370(arg1, &c->mMat80) * sign;
        e->mField3C = Dot1E2370(arg1, &c->mMat90) * sign;
    }
}

void Nop1E2440()
{

}

void *FindPairElem1E25E0(Obj1E1DA8 *arg0, int arg1, int arg2)
{
    UnkPtrVec *v = &arg0->mVec34;
    int i = v->mCount02 - 1;
    while (i >= 0)
    {
        UnkElem1E25E0 *e = (UnkElem1E25E0 *)v->mData04[i];
        if ((e->mField30 == arg1 && e->mField34 == arg2) || (e->mField30 == arg2 && e->mField34 == arg1))
            return e;
        i--;
    }
    return 0;
}

void Nop1E2648()
{

}

int func_001E2808(UnkObj1E2808 *arg0)
{
    return *((u8 *)(arg0->mField10 & 0xFFFFFFF0) + 3) & 0x7F;
}

void func_001E3E50(UnkSelf1E3E50 *arg0, UnkArg1E3E50 *arg1)
{
    int idx = 0;
    int count = 0;
    UnkNode1E3E50 *cur = arg1->mHead20;
    while (cur != 0)
    {
        UnkNode1E3E50::UnkTarget1E3E50 *target = cur->mTarget40;
        if (count < arg1->mLimit40)
        {
            target->mField50 = -1;
        }
        else
        {
            UnkVec1E3E50 *vec = &arg0->mVec24;
            count += 1;
            target->mField58 = FindInfo1DA0E0(cur->mObj10->mField9C, arg1);
            target->mField5C = FindInfo1DA0E0(cur->mObj24->mField9C, arg1);
            target->mField64 = cur->mField58;
            target->mField60 = cur->mField60;
            if (vec->mCount02 >= vec->mCap00)
            {
                GrowPtrVec20D0B0(vec);
            }
            vec->mData04[vec->mCount02] = target;
            vec->mCount02++;
            target->mField50 = idx;
            idx += 1;
        }
        cur = cur->mNext00;
    }
}

void ClearListMarks1E4A68(void *self, UnkList1E4A68 *l)
{
    int i = 0;
    UnkNode1E4A68 *p = l->mHead20;
    if (l->mCount023E > 0)
    {
        do
        {
            p->mField54 = 0;
            i++;
            p = p->mNext00;
        } while (i < l->mCount023E);
    }
}

extern "C" {
void LimitContacts1DF0C8(void *, void *);
void SharePushOfContacts1DF588(void *, int);
}

struct UnkCore1E1B98
{
    char pad00[0x20];
    int mField20; // 0x20
};

struct UnkVec1E1B98
{
    u16 mCap00;
    u16 mCount02;
    UnkCore1E1B98 **mData04;

    int len() { return mCount02; }
    UnkCore1E1B98 * at(int i) { return mData04[i]; }
};

struct UnkObj1E1B98
{
    char pad00[0x04];
    struct { char pad00[0xA0]; int mFieldA0; } *mField04; // 0x04
    char pad08[0x2C];
    UnkVec1E1B98 mVec34; // 0x34
};

void func_001E1B98(UnkObj1E1B98 *arg0, void *arg1)
{
    LimitContacts1DF0C8(arg0, arg1);
    for (int i = arg0->mVec34.len() - 1; i >= 0; i--)
    {
        UnkCore1E1B98 *c = arg0->mVec34.at(i);
        c->mField20--;
        if (c->mField20 == 0)
        {
            SharePushOfContacts1DF588(c, arg0->mField04->mFieldA0);
            c->mField20 = 5;
        }
    }
}

struct UnkObj1E2208
{
    char pad00[0x30];
    f32 mF30; // 0x30
    f32 mF34; // 0x34
    f32 mF38; // 0x38
    f32 mF3C; // 0x3C
    f32 mF40; // 0x40
    f32 mF44; // 0x44
    f32 mF48; // 0x48
    f32 mF4C; // 0x4C
    f32 mF50; // 0x50
    f32 mF54; // 0x54
    f32 mF58; // 0x58
    f32 mF5C; // 0x5C
    char pad60[0x08];
    f32 mF68; // 0x68
};

#ifdef NON_MATCHING
// 0x001E2208: still differs from the game.
void func_001E2208(UnkObj1E2208 *arg0)
{
    __typeof__(arg0->mF3C) tmp2 = arg0->mF3C;
    f32 f12 = arg0->mF50;
    f32 f8;
    f32 f13 = tmp2;
    f8 = arg0->mF54;
    f32 f2 = arg0->mF44;
    f32 f3 = arg0->mF30;
    f32 f10 = f2 / (f8 + f12);
    f32 f11 = f3 / ((arg0->mF40) + f13);
    __typeof__(f13) tmp1 = f13;
    f13 = f3 - f11 * (arg0->mF40);
    f32 e0 = (f2 * ((arg0->mF4C) * f2) - (f10 * f12) * ((f10 * f12) * arg0->mF48) - ((f2 - f10 * f8) * (f2 - f10 * f8)) * (arg0->mF4C)) * 0.5f;
    f32 e1 = 0.5f * ((arg0->mF38) * f3 * f3 - arg0->mF34 * (f11 * tmp1) * (f11 * tmp1) - (arg0->mF38) * f13 * f13);
    arg0->mF68 = e1 + e0;
    arg0->mF5C = e1;
    arg0->mF58 = e0;
}
#endif

struct UnkVec1E19D8
{
    u16 mCapacity00;
    u16 mCount02;
    void **mData04;
};

void func_001E19D8(char *arg0)
{
    UnkVec1E19D8 *vec = (UnkVec1E19D8 *)(arg0 + 0x34);
    int i = vec->mCount02 - 1;
    if (i >= 0)
    {
        do {
            UnkVec1E19D8 *items = (UnkVec1E19D8 *)(arg0 + 0x34);
            char *s0 = (char *)items->mData04[i];
            int v = *(int *)(s0 + 0x20) - 1;
            *(int *)(s0 + 0x20) = v;
            if (v == 0)
            {
                SharePushOfContacts1DF588(s0, *(int *)(*(char **)(arg0 + 4) + 0xA0));
                *(int *)(s0 + 0x20) = 5;
            }
            i--;
        } while (i >= 0);
    }
}

struct UnkObj1E2060
{
    char pad00[0x34];
    UnkPtrVec mVec34;
};
void func_001E2060(UnkObj1E2060 *arg0)
{
    int new_var;
    int vec = (int)arg0 + 0x34;
    new_var = *(unsigned short *)(vec + 2) - 1;
    for (int i = new_var; i >= 0; i--)
    {
        new_var = vec;
        func_001E20F8((UnkObj1E20F8 *)*(int *)(*(int *)(new_var + 4) + i * 4));
    }
}

struct UnkMat1E2B88
{
    char pad00[0x4];
    int mDim04;     // 0x04
    int mStride08;  // 0x08
    f32 *mMat0C;    // 0x0C
    f32 *mVec10;    // 0x10
    char pad14[0x4];
    f32 mScale18;   // 0x18
};

// 0x001E2B88: 2/112 diffs — addu $v1, $v1, $v0; nop vs addu $v0, $v1, $v0; daddu $v1, $v0, $zero at +0x148.
void func_001E2B88(UnkMat1E2B88 *arg0)
{
    f32 maxDiag = 0.0f;
    int i;
    int j;
    for (i = arg0->mDim04 - 1; i >= 0; i--)
    {
        f32 v = arg0->mMat0C[i * arg0->mStride08 + i];
        if (maxDiag < v)
            maxDiag = v;
    }
    f32 invDiag;
    if (maxDiag > 1e-10f)
    {
        invDiag = 1.0f / maxDiag;
    }
    else
    {
        invDiag = 1.0f;
    }
    arg0->mScale18 = invDiag;

    f32 maxVec = 0.0f;
    for (i = arg0->mDim04 - 1; i >= 0; i--)
    {
        f32 v = __builtin_fabsf(arg0->mVec10[i]);
        if (maxVec < v)
            maxVec = v;
    }
    f32 invVec;
    if (maxVec > 1e-10f)
    {
        invVec = 1.0f / maxVec;
    }
    else
    {
        invVec = 1.0f;
        maxVec = 1.0f;
    }
    arg0->mScale18 *= maxVec;

    for (i = 0; i < arg0->mDim04; i++)
    {
        f32 *p = &arg0->mMat0C[i * arg0->mStride08];
        for (j = 0; j < arg0->mStride08; j++)
        {
            p[j] *= invDiag;
        }
    }
    for (i = arg0->mDim04 - 1; i >= 0; i--)
    {
        arg0->mVec10[i] *= invVec;
    }
}

struct UnkElem1E20B8
{
    char pad00[0x2C];
    int mField2C; // 0x2C
    int mField30; // 0x30
    int mField34; // 0x34
};

struct UnkVec1E20B8
{
    u16 mCap00;           // 0x00
    u16 mCount02;         // 0x02
    UnkElem1E20B8 **mData04; // 0x04

    inline void Clear2C()
    {
        for (int i = mCount02 - 1; i >= 0; i--)
        {
            mData04[i]->mField2C = 0;
        }
    }

    inline int Contains(int arg1)
    {
        for (int i = mCount02 - 1; i >= 0; i--)
        {
            UnkElem1E20B8 *e = mData04[i];
            if (e->mField30 == arg1 || e->mField34 == arg1)
                return 1;
        }
        return 0;
    }
};

struct UnkObj1E20B8
{
    char pad00[0x34];
    UnkVec1E20B8 mVec34;  // 0x34
};

void ClearField2COfAll1E20B8(UnkObj1E20B8 *arg0)
{
    UnkVec1E20B8 *v = &arg0->mVec34;
    for (int i = v->mCount02 - 1; i >= 0; i--)
    {
        UnkVec1E20B8 *w = &arg0->mVec34;
        w->mData04[i]->mField2C = 0;
    }
}

int ContainsElem1E2588(UnkObj1E20B8 *arg0, int arg1)
{
    return arg0->mVec34.Contains(arg1);
}

void RemoveElem1E1AF8(UnkPtrVec *v, int arg1)
{
    int i = v->mCount02 - 1;
    while (i >= 0 && v->mData04[i] != arg1)
        i--;
    int j = i;
    v->mCount02 = v->mCount02 - 1;
    for (; j < v->mCount02; j++)
        v->mData04[j] = v->mData04[j + 1];
}

void RemoveElem1E1CA8(int *vInt, char *arg1)
{
    UnkPtrVec *v = (UnkPtrVec *)vInt;
    int i = v->mCount02 - 1;
    while (i >= 0 && v->mData04[i] != (int)arg1)
        i--;
    int j = i;
    v->mCount02 = v->mCount02 - 1;
    for (; j < v->mCount02; j++)
        v->mData04[j] = v->mData04[j + 1];
}

struct UnkObj1E1EA8
{
    char pad00[0x26];
    u16 mCount0226;
};

void func_001E1EA8(UnkObj1E1EA8 *arg0)
{
    for (int i = arg0->mCount0226 - 1; i >= 0; i--)
    {
    }
}

void func_001F1220(void *); // 0x001F1220
void func_001F77D8(void *); // 0x001F77D8
void func_001E20F8(void *); // 0x001E20F8

struct UnkSub1E2668
{
    char pad00[0x20];
    void *mField20; // 0x20
    char pad24[0x8];
    int mField2C; // 0x2C
    char pad30[0x4];
    char pad34[0x2];
    s16 mCount0236; // 0x36
    void **mArr38; // 0x38
    char pad3C[0x2];
    s16 mField3E; // 0x3E
};

struct UnkObj1E2668
{
    void *mField00;
    UnkSub1E2668 *mSub04;
};

struct UnkArg1E2668
{
    char pad00[0xC];
    u32 *mPtr0C;
};

struct UnkVec1E2668
{
    u16 pad00;
    u16 mCount02;
    void **mArr04;

    int len() { return mCount02; }
    void *at(int i) { return mArr04[i]; }
};

void IVP_Friction_Sys_Energy_Slot5_001E2668(UnkObj1E2668 *arg0, UnkArg1E2668 *arg1)
{
    UnkSub1E2668 *sub = arg0->mSub04;
    if (sub->mField3E < 2)
    {
        func_001F1220(sub->mField20);
        return;
    }
    func_001F77D8(sub);
    if ((*arg1->mPtr0C >> 0xC) & 3)
    {
        char *s = (char *)arg0->mSub04;
        for (int i = ((UnkVec1E2668 *)(s + 0x34))->len() - 1; i >= 0; i--)
            ((UnkSub1E2668 *)((UnkVec1E2668 *)(s + 0x34))->at(i))->mField2C = 0;
    }
    if (!((*arg1->mPtr0C >> 0xA) & 3))
    {
        char *s = (char *)arg0->mSub04;
        for (int i = ((UnkVec1E2668 *)(s + 0x34))->len() - 1; i >= 0; i--)
            func_001E20F8(((UnkVec1E2668 *)(s + 0x34))->at(i));
    }
}

extern "C" f32 sqrtf(f32);

// (a - sqrt(|a * a - 2 * (b + c) * d|)) / (b + c): the first root of (b + c) / 2 * x * x - a * x + d = 0.
f32 SolveFirstRoot1E2188(f32 a, f32 b, f32 c, f32 d)
{
    f32 sum = b + c;
    return (a - sqrtf(fabsf(a * a - sum * (2.0f * d)))) * (1.0f / sum);
}

void SolveContact1DE230(void *, void *, f32, f32); // 0x001DE230
extern "C" void func_001DFC08__FP14Obj1DFC08_Arg0P14Obj1DFC08_Arg1(void *, void *);
extern char data_0027B728[];
void func_001E2760(char *arg0, void *arg1)
{
    char *g = data_0027B728;
    char *s1 = *(char **)(*(char **)(arg0 + 4) + 0x20);
    SolveContact1DE230(s1, arg1, *(f32 *)(g + 0x10C), 1.0f);
    if (*(f32 *)(g + 0x11C) <= *(f32 *)(s1 + 0x58) || ((*(u64 *)(*(char **)(s1 + 0x40) + 0x50) >> 40) & 3) == 1)
    {
        func_001DFC08__FP14Obj1DFC08_Arg0P14Obj1DFC08_Arg1(*(void **)(arg0 + 4), s1);
    }
}

extern char data_002AB9D8[];
extern "C" void __builtin_delete(void *);
void IVP_Controller_Dtor_001E1710(void **arg0, int arg1)
{
    *arg0 = data_002AB9D8;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void FillContactInfo1ED8F0(void *, void *); // 0x001ED8F0

int func_001E1FA0(void *arg0, void *arg1)
{
    int res = *(u16 *)((char *)arg0 + 2);
    for (int i = res - 1; i >= 0; i--)
    {
        void *s1 = (*(void ***)((char *)arg0 + 4))[i];
        func_001F1220(s1);
        void *s0 = *(void **)((char *)s1 + 0x40);
        FillContactInfo1ED8F0(s1, s0);
        if (((*(u64 *)((char *)s0 + 0x50) >> 0x28) & 3) == 1)
        {
            res--;
            func_001DFC08__FP14Obj1DFC08_Arg0P14Obj1DFC08_Arg1(arg1, s1);
        }
    }
    return res;
}

struct UnkTime1E2328
{
    f32 mVal00;
    int mVal04;
};

struct UnkObj1E2328
{
    u16 mCap00;
    u16 mLen02;
    void *mElems04;
    char pad08[0x18];
    int mField20;
    UnkTime1E2328 mTime24;
    int mField2C;
};

void *func_001E2328(UnkObj1E2328 *arg0)
{
    UnkTime1E2328 t;
    t.mVal00 = -1000.0f;
    t.mVal04 = 0;
    arg0->mCap00 = 0;
    arg0->mLen02 = 0;
    arg0->mElems04 = 0;
    arg0->mTime24 = t;
    arg0->mField20 = 1;
    arg0->mField2C = 0;
    return arg0;
}

f32 CalcEnergyDifference1E21C0(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    f32 t = fparg0 / (fparg3 + fparg4);
    f32 a = fparg2 * fparg0 * fparg0;
    f32 x = fparg0 - t * fparg4;
    f32 c = fparg2 * x * x;
    x = t * fparg3;
    f32 b = fparg1 * x * x;
    return (a - b - c) * 0.5f;
}

void *GetLastInChain1E1EC0(void *arg0)
{
    void *v = arg0;
    if (v != 0)
    {
        void *next = v;
        do
        {
            v = next;
            next = *(void **)((char *)v + 0x1C0);
        } while (next != 0);
    }
    return v;
}

#include "common/vu0.h"

void AverageOfPoints1E0E58(char *arg0, void *arg1);

void SetAverageOfPoints1E2448(char *arg0)
{
    VuSetZero(arg0 + 0x10);
    AverageOfPoints1E0E58(arg0, arg0 + 0x10);
}

#include "common/vu0.h"

extern "C" f32 VecNormalize2081A0__FP5Vec3f(void *);
extern "C" void LimitContactSlide1DDE90(void *, void *);

void func_001E1868(char *arg0, void *arg1)
{
    char *base = *(char **)(arg0 + 0x40);
    VuScale(arg1, base + 0x80, *(f32 *)(arg0 + 0x38));
    VuAddScaled(arg1, arg1, base + 0x90, *(f32 *)(arg0 + 0x3C));
    VecNormalize2081A0__FP5Vec3f(arg1);
    if (*(u8 *)(arg0 + 0x34) == 1)
        LimitContactSlide1DDE90(arg0, arg1);
}

#include "common/vu0.h"

extern "C" f32 Length208178__8PhysVec3(const void *);
extern "C" int printf(const char *, ...);
extern char D_002AA5E8[];

void func_001E2468(char *arg0)
{
    VuVec v;
    VuSetZero(&v);
    VuVec d;
    AverageOfPoints1E0E58(arg0, &v);
    f32 *old = (f32 *)(arg0 + 0x10);
    f32 oldY = old[1];
    d.x = v.x - old[0];
    d.y = v.y - oldY;
    d.z = v.z - old[2];
    if (Length208178__8PhysVec3(&d) > 0.01f)
        printf(D_002AA5E8, v.x, v.y, v.z, *(f32 *)(arg0 + 0x10), *(f32 *)(arg0 + 0x14), *(f32 *)(arg0 + 0x18));
}

void AverageOfPoints1E0E58(char *arg0, void *arg1Void)
{
    f32 *arg1 = (f32 *)arg1Void;
    VuSetZero(arg1);
    int n = *(u16 *)(arg0 + 2);
    if (n > 0)
    {
        f32 inv = 1.0f / (f32)n;
        for (int i = n - 1; i >= 0; i--)
        {
            char *o = (*(char ***)(arg0 + 4))[i];
            VuVec v;
            VuSetZero(&v);
            char *p = *(char **)(o + 0x40);
            VuAddScaled(&v, &v, p + 0x80, *(f32 *)(o + 0x38));
            VuAddScaled(&v, &v, p + 0x90, *(f32 *)(o + 0x3C));
            f32 sign = -1.0f;
            if (*(int *)(*(char **)(o + 0x10) + 0x9C) == *(int *)(arg0 + 0x30))
                sign = 1.0f;
            VuAddScaled(arg1, arg1, &v, sign);
        }
        arg1[0] *= inv;
        arg1[1] *= inv;
        arg1[2] *= inv;
    }
}

void func_001E0B98(char *arg0, f32 arg1)
{
    f32 w = *(f32 *)(arg0 + 0x44);
    f32 spin = *(f32 *)(arg0 + 0x50) + *(f32 *)(arg0 + 0x54);
    f32 v = *(f32 *)(arg0 + 0x30);
    f32 push = *(f32 *)(arg0 + 0x3C) + *(f32 *)(arg0 + 0x40);
    f32 b = (w - sqrtf(__builtin_fabsf(w * w - spin * (2.0f * (arg1 * *(f32 *)(arg0 + 0x58)))))) * (1.0f / spin);
    f32 a = (v - sqrtf(__builtin_fabsf(v * v - push * (2.0f * (arg1 * *(f32 *)(arg0 + 0x5C)))))) * (1.0f / push);
    if (!((int)(**(u64 **)(arg0 + 0x60) >> 2) & 3))
    {
        VuAddScaled(*(char **)(arg0 + 0x60) + 0x90, *(char **)(arg0 + 0x60) + 0x90, arg0, *(f32 *)(arg0 + 0x3C) * a);
        VuAddScaled(*(char **)(arg0 + 0x60) + 0x80, *(char **)(arg0 + 0x60) + 0x80, arg0 + 0x10, *(f32 *)(arg0 + 0x50) * b);
    }
    f32 *dir = (f32 *)arg0;
    dir[0] = -dir[0];
    dir[1] = -dir[1];
    dir[2] = -dir[2];
    VuAddScaled(*(char **)(arg0 + 0x64) + 0x90, *(char **)(arg0 + 0x64) + 0x90, arg0, *(f32 *)(arg0 + 0x40) * a);
    VuAddScaled(*(char **)(arg0 + 0x64) + 0x80, *(char **)(arg0 + 0x64) + 0x80, arg0 + 0x20, *(f32 *)(arg0 + 0x54) * b);
}

// Adds a push along a direction to a core: spin (scaled by the inverse inertia) and speed.
inline void PushCore1E3AE0(char *core, const char *contact, int side, f32 push)
{
    VuVec v;
    f32 *k = (f32 *)(core + 0x40);
    const f32 *turn = (const f32 *)(contact + 0xC0 + side * 0x10);
    f32 x = turn[0] * k[0];
    f32 y = turn[1] * k[1];
    f32 z = turn[2] * k[2];
    v.x = x;
    v.y = y;
    v.z = z;
    VuAddScaled(core + 0xA0, core + 0xA0, &v, push);
    VuAddScaled(core + 0xB0, core + 0xB0, contact, push * *(f32 *)(core + 0x4C));
}

void func_001E3AE0(char *arg0, char *arg1)
{
    for (char *o = *(char **)(arg1 + 0x20); o != 0; o = *(char **)o)
    {
        if (*(int *)(o + 0x60) == 0)
        {
            char *c = *(char **)(o + 0x40);
            f32 f = *(f32 *)(o + 0x54) * *(f32 *)(*(char **)(arg0 + 0x20) + 4);
            if (*(char **)(c + 0x70) != 0)
                PushCore1E3AE0(*(char **)(c + 0x70), c, 0, -f);
            if (*(char **)(c + 0x74) != 0)
                PushCore1E3AE0(*(char **)(c + 0x74), c, 1, f);
        }
    }
}

static inline void Mul1E3C40(VuVec *d, const f32 *b, const f32 *a)
{
    f32 x = a[0] * b[0];
    f32 y = a[1] * b[1];
    f32 z = a[2] * b[2];
    d->x = x;
    d->y = y;
    d->z = z;
}

// Applies a push of size f along the axis of a contact to its two bodies, with opposite signs.
static inline void Push1E3C40(char *pair, f32 f)
{
    char *a = *(char **)(pair + 0x70);
    if (a != 0)
    {
        VuVec t;
        Mul1E3C40(&t, (const f32 *)(a + 0x40), (const f32 *)(pair + 0xC0));
        f32 back = -f;
        VuAddScaled(a + 0x80, a + 0x80, &t, back);
        VuAddScaled(a + 0x90, a + 0x90, pair, back * *(f32 *)(a + 0x4C));
    }
    char *b = *(char **)(pair + 0x74);
    if (b != 0)
    {
        VuVec t;
        Mul1E3C40(&t, (const f32 *)(b + 0x40), (const f32 *)(pair + 0xD0));
        VuAddScaled(b + 0x80, b + 0x80, &t, f);
        VuAddScaled(b + 0x90, b + 0x90, pair, f * *(f32 *)(b + 0x4C));
    }
}

// Applies the solved push of each contact in a list and keeps how many steps in a row it was zero or not.
int ApplyContactPushes1E3C40(char *arg0, char *arg1)
{
    int i = 0;
    for (char *c = *(char **)(arg1 + 0x20); c != 0; c = *(char **)c)
    {
        f32 f;
        if (i >= *(s16 *)(arg1 + 0x40))
        {
            f = (*(f32 **)(arg0 + 0x14))[i];
            if (f > 0.0f)
            {
                if (*(int *)(c + 0x60) >= 0)
                    *(int *)(c + 0x60) = -1;
                else
                    (*(int *)(c + 0x60))--;
            }
            else if (f == 0.0f)
            {
                f = 0.0f;
                *(int *)(c + 0x60) = 0;
                goto clamp;
            }
            else
            {
                if (*(int *)(c + 0x60) < 0)
                    *(int *)(c + 0x60) = 0;
                if (++*(int *)(c + 0x60) >= 10)
                    *(int *)(c + 0x60) = 0;
            }
            Push1E3C40(*(char **)(c + 0x40), f);
        clamp:
            if (f < 0.0f)
                f = 0.0f;
        }
        else
            f = 0.0f;
        *(f32 *)(c + 0x54) = f * *(f32 *)(*(char **)(arg0 + 0x20) + 4);
        i++;
    }
    return 0;
}

static inline f32 Along1E3050(const char *core, const char *pair, int side)
{
    const f32 *dir = (const f32 *)pair;
    const f32 *v = (const f32 *)(core + 0xB0);
    const f32 *w = (const f32 *)(core + 0xA0);
    const f32 *arm = (const f32 *)(pair + 0xC0 + side * 0x10);
    f32 a = v[0] * dir[0] + v[1] * dir[1] + v[2] * dir[2];
    f32 b = w[0] * arm[0] + w[1] * arm[1] + w[2] * arm[2];
    return a + b;
}

static inline void PushBoth1E3050(char *pair, f32 f)
{
    char *a = *(char **)(pair + 0x70);
    if (a != 0)
    {
        VuVec t;
        Mul1E3C40(&t, (const f32 *)(a + 0x40), (const f32 *)(pair + 0xC0));
        f32 back = -f;
        VuAddScaled(a + 0xA0, a + 0xA0, &t, back);
        VuAddScaled(a + 0xB0, a + 0xB0, pair, back * *(f32 *)(a + 0x4C));
    }
    char *b = *(char **)(pair + 0x74);
    if (b != 0)
    {
        VuVec t;
        Mul1E3C40(&t, (const f32 *)(b + 0x40), (const f32 *)(pair + 0xD0));
        VuAddScaled(b + 0xA0, b + 0xA0, &t, f);
        VuAddScaled(b + 0xB0, b + 0xB0, pair, f * *(f32 *)(b + 0x4C));
    }
}

// Pushes the two cores of every new contact apart while it is younger than 20 steps.
void SeparateNewContacts1E3050(char *arg0, char *arg1)
{
    char *c = *(char **)(arg0 + 0x20);
    if (c != 0)
    {
        f32 scale = 0.05f;
        f32 zero = 0.0f;
        char *g = data_0027B728;
        int most = 20;
        do
        {
            *(f32 *)(c + 0x54) = 0.0f;
            int fa = **(int **)(*(char **)(c + 0x10) + 0xA0) & 3;
            int fb = **(int **)(*(char **)(c + 0x24) + 0xA0) & 3;
            if (fa != 0 && fb != 0)
            {
                f32 step = *(f32 *)(arg1 + 4);
                char *pair = *(char **)(c + 0x40);
                f32 young = (f32)(most - *(s16 *)(c + 0x5C)) * scale * step;
                f32 speed = *(f32 *)(c + 0x54);
                char *a = *(char **)(pair + 0x70);
                f32 none = speed;
                if (a != 0)
                    speed = Along1E3050(a, pair, 0);
                char *b = *(char **)(pair + 0x74);
                if (b != 0)
                    speed -= Along1E3050(b, pair, 1);
                f32 f = (speed + (*(f32 *)(g + 0x110) - *(f32 *)(c + 0x58)) * young) * *(f32 *)(pair + 0x68);
                if (f > zero)
                {
                    *(f32 *)(c + 0x54) = f * step;
                    PushBoth1E3050(pair, f);
                }
                else
                    *(f32 *)(c + 0x54) = none;
                if (*(s16 *)(c + 0x5C) <= 0)
                    *(s16 *)(c + 0x5C) = 0;
                else
                    (*(s16 *)(c + 0x5C))--;
            }
            c = *(char **)c;
        } while (c != 0);
    }
}

struct List1E3340
{
    u16 mCap00;
    u16 mCount02;
    char **mElems04;

    int len() const { return mCount02; }
    char *at(int i) const { return mElems04[i]; }
};

// How fast the two bodies of a contact come together along its axis.
static inline f32 Closing1E3340(const char *pair)
{
    f32 v = 0.0f;
    const char *a = *(char **)(pair + 0x70);
    if (a != 0)
        v = Along1E3050(a, pair, 0);
    const char *b = *(char **)(pair + 0x74);
    if (b != 0)
        v -= Along1E3050(b, pair, 1);
    return v;
}

// One step for one contact: the push that removes its speed and error, with the sum of its pushes kept positive.
static inline void Solve1E3340(char *pair, int i, f32 *sum, const f32 *error, f32 errorScale, f32 speedScale)
{
    f32 f = (Closing1E3340(pair) * speedScale + error[i] * errorScale) * *(f32 *)(pair + 0x68);
    f32 old = sum[i];
    f32 zero = 0.0f;
    f32 now = old + f;
    if (now < zero)
    {
        f = -old;
        now = 0.0f;
    }
    sum[i] = now;
    PushBoth1E3050(pair, f);
}

// Two passes over the contacts of a list, backwards and forwards, adding each one's speed to its error after each pass.
// Returns the sum of the squared errors of the contacts that push.
f32 RelaxContacts1E3340(char *arg0, f32 *arg1, f32 *arg2, f32 arg3, f32 arg4)
{
    for (int i = ((List1E3340 *)(arg0 + 0x24))->len() - 1; i >= 0; i--)
    {
        char *pair = ((List1E3340 *)(arg0 + 0x24))->at(i);
        Solve1E3340(pair, i, arg1, arg2, arg3, arg4);
    }
    for (int i = ((List1E3340 *)(arg0 + 0x24))->len() - 1; i >= 0; i--)
        arg2[i] += Closing1E3340(((List1E3340 *)(arg0 + 0x24))->at(i));
    for (int i = 0; i < ((List1E3340 *)(arg0 + 0x24))->len(); i++)
    {
        char *pair = ((List1E3340 *)(arg0 + 0x24))->at(i);
        Solve1E3340(pair, i, arg1, arg2, arg3, arg4);
    }
    f32 total = 0.0f;
    for (int i = ((List1E3340 *)(arg0 + 0x24))->len() - 1; i >= 0; i--)
    {
        f32 e = arg2[i] + Closing1E3340(((List1E3340 *)(arg0 + 0x24))->at(i));
        if (arg1[i] != 0.0f)
            total += e * e;
        arg2[i] = e;
    }
    return total;
}

// The element that joins arg1 and arg2.
void *FindPairEntry1E1E40(Obj1E1DA8 *arg0, int arg1, int arg2)
{
    UnkPtrVec *v = &arg0->mVec34;
    for (int i = v->mCount02 - 1; i >= 0; i--)
    {
        UnkElem1E25E0 *e = (UnkElem1E25E0 *)v->mData04[i];
        if ((e->mField30 == arg1 || e->mField34 == arg1) && (e->mField30 == arg2 || e->mField34 == arg2))
            return e;
    }
    return 0;
}

int SameContactPart1E15A0(void *, void *); // 0x001E15A0

// 1 when the two ends of arg0 agree with the two of arg1, in either order.
int SameEndsEitherOrder1E2828(char *arg0, char *arg1)
{
    char *a0 = arg0 + 8;
    char *a1 = arg0 + 0x1C;
    char *b0 = arg1 + 0x18;
    char *b1 = arg1 + 0x34;
    if (*(int *)(a0 + 8) == *(int *)(b0 + 0x10) && *(int *)(a1 + 8) == *(int *)(b1 + 0x10) && SameContactPart1E15A0(a0, b0) && SameContactPart1E15A0(a1, b1))
        return 1;
    if (*(int *)(a1 + 8) == *(int *)(b0 + 0x10) && *(int *)(a0 + 8) == *(int *)(b1 + 0x10) && SameContactPart1E15A0(a1, b0) && SameContactPart1E15A0(a0, b1))
        return 1;
    return 0;
}

extern "C" void *Malloc20A2E8__FPvi(void *, int);
extern "C" int func_001E98D8__FPvi(void *, int);
extern "C" void *memset(void *, int, unsigned int);

static inline void *Alloc1E29F0(char *arena, int size)
{
    char *cur = *(char **)(arena + 8);
    char *next = (char *)(((u64)(cur + size) + 0x1F) & 0xFFFFFFE0ULL);
    if ((u32)next >= *(u32 *)(arena + 0xC))
        return Malloc20A2E8__FPvi(arena, size);
    *(char **)(arena + 8) = next;
    return cur;
}

struct UnkVec1E29F0
{
    u16 mCap00;
    u16 mCount02;
    char **mData04;

    char *At(int i) { return mData04[i]; }
};

struct UnkSystem1E29F0
{
    int mField00;
    int mCount0204;
    int mStride08;
    f32 *mMatrix0C;
    char pad10[0x4];
    f32 *mResult14;
    f32 mScale18;
    char *mEnv1C;
    char pad20[0x4];
    UnkVec1E29F0 mItems24;
};

// Takes the values solved for some of the rows; false if one is too small or a row without value is not met.
int StoreSolution1E29F0(UnkSystem1E29F0 *arg0, const f32 *values, const int *rows, int count, char *arena)
{
    int *used = (int *)Alloc1E29F0(arena, arg0->mCount0204 * 4);
    bool bad = false;
    memset(used, 0, arg0->mCount0204 * 4);
    for (int i = 0; i < count; i++)
    {
        int row = rows[i];
        f32 value = values[i];
        if (value * arg0->mScale18 * *(f32 *)(arg0->mItems24.At(row) + 0x6C) < *(f32 *)(arg0->mEnv1C + 0xD0) * 0.01f)
            bad = true;
        used[row] = 1;
        arg0->mResult14[row] = value;
    }
    for (int i = 0; i < arg0->mCount0204; i++)
    {
        if (used[i] == 0 && func_001E98D8__FPvi(arg0, i) == 0)
            return 0;
    }
    return !bad;
}

extern "C" int func_001DA148__FP12UnkObj1DA148(void *);
extern "C" int UpdatePairBounded1CF698__FPvT0(void *);
extern "C" int MakeContact1EB550(void *, void *, void *, int, int);
extern "C" void Free20A250__FP12UnkObj209EB8(void *);
extern "C" void ResetRestTimes1D9AD8__FPv(void *);
extern char data_0027B728[];

struct UnkMindist1E10D8
{
    int mField00;
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual ~UnkMindist1E10D8();
};

struct UnkSynapse1E10D8
{
    char pad00[0x8];
    UnkSynapse1E10D8 *mNext08;
    char pad0C[0xC];
    s16 mOffset18;
};

struct UnkTol1E10D8
{
    char pad00[0x11C];
    f32 mField11C;
};

struct UnkObjects1E10D8
{
    u16 mCap00;
    u16 mCount02;
    char **mData04;

    int Count() { return mCount02; }
    char *At(int i) { return mData04[i]; }
};

static inline int CoreState1E10D8(char *core) { return (int)(*(s64 *)core << 30 >> 32) & 3; }

// Checks the pairs of every object of a core: makes contacts of the ones that are close enough. True if there is a new one.
int MakeContacts1E10D8(void *self)
{
    char *arg0 = (char *)self;
    int found = 0;
    for (int i = ((UnkObjects1E10D8 *)(arg0 + 0x5C))->Count() - 1; i >= 0; i--)
    {
        UnkSynapse1E10D8 *s = *(UnkSynapse1E10D8 **)(((UnkObjects1E10D8 *)(arg0 + 0x5C))->At(i) + 0x20);
        while (s != 0)
        {
            int made = 1;
            char *pair = (char *)s + s->mOffset18;
            UnkSynapse1E10D8 *next = s->mNext08;
            if (((*(u64 *)(pair + 0x10) >> 44) & 3) == 0)
            {
                char *other = *(char **)(*(char **)(pair + 0x28) + 0x9C);
                if (other == arg0)
                    other = *(char **)(*(char **)(pair + 0x44) + 0x9C);
                if (CoreState1E10D8(other) != 0)
                {
                    if (CoreState1E10D8(arg0) != 0)
                        delete (UnkMindist1E10D8 *)pair;
                }
                else if (func_001DA148__FP12UnkObj1DA148(other) == 0)
                {
                    UpdatePairBounded1CF698__FPvT0(pair);
                    if (((*(u64 *)(pair + 0x10) >> 46) & 3) == 0 && *(f32 *)(pair + 0x54) < ((UnkTol1E10D8 *)data_0027B728)->mField11C)
                    {
                        int unused[4];
                        int friction;
                        int isNew;
                        (*(u16 *)(*(char **)(*(char **)(arg0 + 0xC) + 0xA4) + 0x10))++;
                        MakeContact1EB550(pair, &friction, &isNew, *(int *)(arg0 + 0x16C), 1);
                        char *arena = *(char **)(*(char **)(arg0 + 0xC) + 0xA4);
                        (*(u16 *)(arena + 0x10))--;
                        Free20A250__FP12UnkObj209EB8(arena);
                        if (isNew == made)
                        {
                            ResetRestTimes1D9AD8__FPv(other);
                            found = 1;
                        }
                    }
                }
            }
            s = next;
        }
    }
    return found;
}

extern "C" int InitMatrix1E9EF8__FP12UnkObj1E9EF8(void *);
extern "C" void func_001E2B88__FP12UnkMat1E2B88(void *);
extern "C" void AlignPtr0C1E9BA8__FPv(void *);
extern "C" void CopyChosenRows1E50F0(void *, void *, const int *, int);
extern "C" int func_001E9AE0__Fi(void *);
extern "C" int func_001E5BE0__FP12UnkObj1E5BE0iPfPiiii(void *, void *, void *, void *, int, int, void *);
extern "C" f32 func_001E4B70__FPc(void *);
extern "C" void ApplyContactPushes1E3C40__FPcT0(void *, void *);
extern "C" f32 func_001E4D08__FPc(void *);
extern "C" void AddVecs80And90ToAll1E4C58__Fi(void *);
extern "C" void ClearVecs80And90OfAll1E4CB0__Fi(void *);

struct UnkMatrix1E2D48
{
    int mField00;
    int mCount0204;
    u32 mStride08;
    f32 *mData0C;
    f32 *mRight10;
    f32 *mResult14;

    UnkMatrix1E2D48() { InitMatrix1E9EF8__FP12UnkObj1E9EF8(this); }
};

struct UnkOwnMatrix1E2D48 : UnkMatrix1E2D48
{
    ~UnkOwnMatrix1E2D48()
    {
        mRight10 = 0;
        mResult14 = 0;
        mData0C = 0;
    }
};

struct UnkSolver1E2D48
{
    char pad00[0x98];
    UnkMatrix1E2D48 mA98;
    UnkMatrix1E2D48 mB0;
    UnkMatrix1E2D48 mC8;
    UnkMatrix1E2D48 mE0;
} __attribute__((aligned(16)));

struct UnkContact1E2D48
{
    UnkContact1E2D48 *mNext00;
    char pad04[0x5C];
    int mActive60;
};

static inline int CountActive1E2D48(char *group)
{
    int n = 0;
    for (UnkContact1E2D48 *c = *(UnkContact1E2D48 **)(group + 0x20); c != 0; c = c->mNext00)
    {
        if (c->mActive60 >= 0)
            return n;
        n++;
    }
    return n;
}

#ifdef NON_MATCHING
// 0x001E2D48: 4 lines: the order of the zeroed counter and the address of the solver.
// Solves the pushes of a group of contacts: first the rows given at once, else step by step; takes them only if the energy
// does not grow.
void SolveContacts1E2D48(UnkSystem1E29F0 *arg0, char *group, const int *rows, int count, char *arena)
{
    UnkOwnMatrix1E2D48 m;
    m.mCount0204 = count;
    m.mStride08 = (count + 3) & 0xFFFFFFFC;
    func_001E2B88__FP12UnkMat1E2B88(arg0);
    m.mRight10 = (f32 *)Alloc1E29F0(arena, m.mStride08 * 4);
    m.mResult14 = (f32 *)Alloc1E29F0(arena, m.mStride08 * 4);
    m.mData0C = (f32 *)Alloc1E29F0(arena, count * m.mStride08 * 4 + 0xC);
    AlignPtr0C1E9BA8__FPv(&m);
    memset(arg0->mResult14, 0, arg0->mStride08 * 4);
    CopyChosenRows1E50F0(&m, arg0, rows, count);
    UnkSolver1E2D48 solver;
    int ok = func_001E9AE0__Fi(&m);
    if ((ok == 1 && StoreSolution1E29F0(arg0, m.mResult14, rows, count, arena) == ok)
        || func_001E5BE0__FP12UnkObj1E5BE0iPfPiiii(&solver, arg0->mMatrix0C, *(void **)arg0->pad10, arg0->mResult14, arg0->mCount0204, CountActive1E2D48(group), arena) == 1)
    {
        for (int i = arg0->mCount0204 - 1; i >= 0; i--)
            arg0->mResult14[i] *= arg0->mScale18;
        f32 before = func_001E4B70__FPc(group);
        ApplyContactPushes1E3C40__FPcT0(arg0, group);
        f32 after = func_001E4B70__FPc(group);
        if (after <= before + func_001E4D08__FPc(group))
            AddVecs80And90ToAll1E4C58__Fi(group);
        else
            ClearVecs80And90OfAll1E4CB0__Fi(group);
    }
}
#endif

extern "C" void func_001EF020(char *, char **);
extern "C" f32 InvInertiaMax1D8A80__FP12UnkObj1D8A80P5Vec3f(void *, void *);

static inline int IsFixed1E0F80(void *core) { return (int)(*(s64 *)core >> 2) & 3; }

// Computes the mass that a contact sees from the inertia of its two cores; a fixed core does not count.
extern "C" void SetContactMass1E0F80(void *arg0, char **)
{
    char *self = (char *)arg0;
    char *mat[2];
    func_001EF020(self, mat);
    if (*(int *)(mat[0] + 4) != 0 || *(int *)(mat[1] + 4) != 0)
        *(s8 *)(self + 0x34) = 1;
    char *cores[2];
    for (int i = 0; i < 2; i++)
        cores[i] = *(char **)(*(char **)(self + i * 0x14 + 0x10) + 0x9C);
    f32 inv;
    if (IsFixed1E0F80(cores[0]))
        inv = InvInertiaMax1D8A80__FP12UnkObj1D8A80P5Vec3f(cores[1], *(char **)(self + 0x40) + 0xB0);
    else if (IsFixed1E0F80(cores[1]))
        inv = InvInertiaMax1D8A80__FP12UnkObj1D8A80P5Vec3f(cores[0], *(char **)(self + 0x40) + 0xA0);
    else
    {
        f32 each[2];
        for (int i = 0; i < 2; i++)
            each[i] = InvInertiaMax1D8A80__FP12UnkObj1D8A80P5Vec3f(cores[i], *(char **)(self + 0x40) + (i * 0x10 + 0xA0));
        inv = each[0] * each[1] / (each[0] + each[1]);
    }
    *(f32 *)(self + 0x30) = 1.0f / inv;
}

struct UnkEdge1E15A0
{
    u32 mPoint00 : 16;
    int mTwin10 : 15;
    u32 mFlag1F : 1;
};

struct UnkTriangle1E15A0
{
    u32 mIndex00 : 12;
    u32 pad0C : 20;
    int pad04[3];
};

static inline UnkTriangle1E15A0 *Triangle1E15A0(UnkEdge1E15A0 *e)
{
    return (UnkTriangle1E15A0 *)((int)e & 0xFFFFFFF0);
}

static inline char *Ledge1E15A0(UnkEdge1E15A0 *e)
{
    UnkTriangle1E15A0 *t = Triangle1E15A0(e);
    return (char *)(t - t->mIndex00) - 0x10;
}

struct UnkPartA1E15A0
{
    char pad00[0xE];
    s8 mKind0E;
    UnkEdge1E15A0 *mEdge10;
};

struct UnkPartB1E15A0
{
    char pad00[0x14];
    UnkEdge1E15A0 *mEdge14;
    s16 pad18;
    s16 mKind1A;
};

// 1 when two sides of a contact touch with the same part: a point, an edge or a triangle.
int SameContactPart1E15A0(void *arg0, void *arg1)
{
    UnkPartA1E15A0 *a = (UnkPartA1E15A0 *)arg0;
    UnkPartB1E15A0 *b = (UnkPartB1E15A0 *)arg1;
    int kind = a->mKind0E;
    if (kind != b->mKind1A)
        return 0;
    switch (kind)
    {
    case 0:
    {
        UnkEdge1E15A0 *e = a->mEdge10;
        UnkEdge1E15A0 *f = b->mEdge14;
        if (Ledge1E15A0(e) != Ledge1E15A0(f))
            return 0;
        if (e->mPoint00 != f->mPoint00)
            return 0;
        return 1;
    }
    case 2:
        if (Triangle1E15A0(a->mEdge10) == Triangle1E15A0(b->mEdge14))
            return 1;
        return 0;
    case 3:
        return 1;
    case 1:
    {
        UnkEdge1E15A0 *e = a->mEdge10;
        UnkEdge1E15A0 *f = b->mEdge14;
        if (e == f || e + e->mTwin10 == f)
            return 1;
        return 0;
    }
    default:
        *(int *)0 = 0;
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x001E0278: 45 lines of 388, nearly all registers: the game reads the count of the list of pairs again after looking for the pair in it,
// ours keeps it. Tried about 130 forms: both lists as pointers or as members in each place, the removal in one or two steps, groups.
extern "C" void *__builtin_new(unsigned int);
extern "C" void *func_001F6A68__FP12UnkObj1F6A68i(void *, void *);
extern "C" void func_001F6BE0__FPvi(void *, void *);
extern "C" void func_001DA150__FiPv(void *, void *);
extern "C" void RemoveCore1F6CD8__FPvT0(void *, void *);
extern "C" void *FindInfo1DA0E0__FPvT0(void *, void *);
extern "C" void UnlinkContact1F7958__FPvT0i(void *, void *);
extern "C" void PushContact1F7A30__FPvT0(void *, void *);
extern "C" void func_001DA280__FPvT0(void *, void *);
extern "C" void *FindOtherGroup1E00A8(void *);

struct UnkVec1E0278
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    int Count() { return mCount02; }
    void *At(int i) { return mData04[i]; }
    void Add(void *x)
    {
        if (mCount02 >= mCap00)
            GrowPtrVec20D0B0(this);
        mData04[mCount02] = x;
        mCount02++;
    }
    int IndexOf(void *x)
    {
        int i;
        for (i = mCount02 - 1; i >= 0; i--)
        {
            if (mData04[i] == x)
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
    void Remove(void *x)
    {
        int i = IndexOf(x);
        RemoveAt(i);
    }
};

struct UnkCore1E0278
{
    u64 mFlags00;
    char pad08[0x1B8];
    UnkCore1E0278 *mNext1C0;

    int Fixed() { return (int)(mFlags00 >> 2) & 3; }
    UnkCore1E0278 *Last()
    {
        UnkCore1E0278 *next = this;
        UnkCore1E0278 *last = this;
        while (next != 0)
        {
            last = next;
            next = last->mNext1C0;
        }
        return last;
    }
};

struct UnkGroup1E0278;

// The contacts that a core that cannot move has with one group.
struct UnkInfo1E0278 : UnkVec1E0278
{
    UnkGroup1E0278 *mGroup08;

    UnkInfo1E0278(UnkGroup1E0278 *group)
    {
        mCap00 = 0;
        mCount02 = 0;
        mData04 = 0;
        mGroup08 = group;
    }
    ~UnkInfo1E0278()
    {
        if (mData04 != (void **)&mGroup08)
        {
            if (mData04 != 0)
                ActionFree20A0E8(mData04);
            mData04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};

struct UnkPair1E0278
{
    UnkVec1E0278 mContacts00;
    char pad08[0x28];
    UnkCore1E0278 *mCores30[2];
};

struct UnkGroupBase1E0278
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual ~UnkGroupBase1E0278();
};

struct UnkGroup1E0278 : UnkGroupBase1E0278
{
    void *mEnv04;
    char pad08[0x18];
    void **mFirst20;
    UnkVec1E0278 mCores24;
    UnkVec1E0278 mMoving2C;
    UnkVec1E0278 mPairs34;
    s16 mCount023C;

    UnkInfo1E0278 *InfoOf(UnkCore1E0278 *core) { return (UnkInfo1E0278 *)FindInfo1DA0E0__FPvT0(core, this); }
    int Has(void *contact)
    {
        int found = 0;
        for (void **c = mFirst20; c != 0; c = (void **)*c)
        {
            if (c == contact)
                found = 1;
        }
        return found;
    }
};

static inline void Drop1E0278(UnkGroup1E0278 *group)
{
    UnkCore1E0278 *core = (UnkCore1E0278 *)group->mCores24.At(0);
    UnkInfo1E0278 *info = group->InfoOf(core);
    func_001DA280__FPvT0(core, info);
    delete info;
    delete (UnkGroupBase1E0278 *)group;
}

// Moves to a new group everything in a group that hangs from one core, and goes on while there is something else to split.
extern "C" void SplitGroup1E0278(UnkGroup1E0278 *arg0, UnkCore1E0278 *root)
{
    UnkGroup1E0278 *made = (UnkGroup1E0278 *)func_001F6A68__FP12UnkObj1F6A68i(__builtin_new(0x48), arg0->mEnv04);
    char unused[8];
    UnkVec1E0278 *cores;
    UnkVec1E0278 *pairs;
    do
    {
        cores = &arg0->mCores24;
        pairs = &arg0->mPairs34;
    } while (0);
    for (int i = cores->Count() - 1; i >= 0; i--)
    {
        UnkCore1E0278 *core = (UnkCore1E0278 *)cores->At(i);
        if (core->Fixed())
        {
            UnkInfo1E0278 *info = new UnkInfo1E0278(made);
            func_001F6BE0__FPvi(made, core);
            func_001DA150__FiPv(core, info);
        }
        else if (core->Last() == root)
        {
            RemoveCore1F6CD8__FPvT0(arg0, core);
            func_001F6BE0__FPvi(made, core);
            arg0->InfoOf(core)->mGroup08 = made;
        }
    }
    for (int i = pairs->Count() - 1; i >= 0; i--)
    {
        UnkInfo1E0278 *from = 0;
        UnkInfo1E0278 *to = 0;
        UnkPair1E0278 *pair = (UnkPair1E0278 *)pairs->At(i);
        UnkCore1E0278 *core = pair->mCores30[0];
        UnkCore1E0278 *other = pair->mCores30[1];
        if (core->Fixed())
        {
            UnkCore1E0278 *t = other;
            other = core;
            core = t;
            goto fixed;
        }
        if (other->Fixed())
        {
        fixed:
            from = arg0->InfoOf(other);
            to = made->InfoOf(other);
        }
        if (core->Last() != root)
            continue;
        pairs->Remove(pair);
        made->mPairs34.Add(pair);
        for (int j = pair->mContacts00.Count() - 1; j >= 0; j--)
        {
            void *contact = pair->mContacts00.At(j);
            if (!arg0->Has(contact))
                *(int *)0 = 0;
            UnlinkContact1F7958__FPvT0i(arg0, contact);
            PushContact1F7A30__FPvT0(made, contact);
            if (from != 0)
            {
                from->Remove(contact);
                to->Add(contact);
            }
        }
    }
    for (int i = cores->Count() - 1; i >= 0; i--)
    {
        UnkCore1E0278 *core = (UnkCore1E0278 *)cores->At(i);
        if (core->Fixed())
        {
            UnkInfo1E0278 *to = made->InfoOf(core);
            UnkInfo1E0278 *from = arg0->InfoOf(core);
            if (to->Count() == 0)
            {
                func_001DA280__FPvT0(core, to);
                RemoveCore1F6CD8__FPvT0(made, core);
            }
            if (from->Count() == 0)
            {
                func_001DA280__FPvT0(core, from);
                RemoveCore1F6CD8__FPvT0(arg0, core);
            }
        }
    }
    if (made->mCount023C < 2)
        Drop1E0278(made);
    else if (arg0->mCount023C < 2)
    {
        UnkCore1E0278 *core = (UnkCore1E0278 *)cores->At(0);
        UnkInfo1E0278 *info = arg0->InfoOf(core);
        func_001DA280__FPvT0(core, info);
        delete info;
        delete (UnkGroupBase1E0278 *)arg0;
    }
    else
    {
        UnkCore1E0278 *next = (UnkCore1E0278 *)FindOtherGroup1E00A8(arg0);
        if (next != 0)
            SplitGroup1E0278(arg0, next);
    }
}
#endif

extern "C" void MatMulVec209B20__FPvN20(const void *, const void *, void *);
extern "C" void MatTransposeMulVec209B60(const void *, const void *, void *);

struct UnkVec1E0890
{
    f32 x, y, z, w;
};

struct UnkCore1E0890
{
    char pad00[0x20];
    UnkVec1E0890 mInertia20;
    char pad30[0x1C];
    f32 mInvMass4C;
    char pad50[0x50];
    UnkVec1E0890 mTurnA0;
    UnkVec1E0890 mSpeedB0;
    char padC0[0x40];
    char mMatrix100[0x40];

    int Fixed() { return (int)(*(s64 *)this >> 2) & 3; }
};

struct UnkMotion1E0890
{
    UnkVec1E0890 mWay00;
    UnkVec1E0890 mTurnA10;
    UnkVec1E0890 mTurnB20;
    f32 mSpeed30;
    f32 mMassA34;
    f32 mMassB38;
    f32 mInvMassA3C;
    f32 mInvMassB40;
    f32 mTurnSpeed44;
    f32 mInertiaA48;
    f32 mInertiaB4C;
    f32 mInvInertiaA50;
    f32 mInvInertiaB54;
    int pad58[2];
    UnkCore1E0890 *mCoreA60;
    UnkCore1E0890 *mCoreB64;
};

static inline void Sub1E0890(UnkVec1E0890 *d, const UnkVec1E0890 *a, const UnkVec1E0890 *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void Mul1E0890(UnkVec1E0890 *d, const UnkVec1E0890 *a, const UnkVec1E0890 *b)
{
    f32 x = a->x * b->x;
    f32 y = a->y * b->y;
    f32 z = a->z * b->z;
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void Inertia1E0890(const UnkVec1E0890 *turn, UnkCore1E0890 *core, f32 *inertia, f32 *inv)
{
    UnkVec1E0890 v;
    Mul1E0890(&v, turn, &core->mInertia20);
    f32 len = Length208178__8PhysVec3(&v);
    *inertia = len;
    if (len < 1e-10f)
    {
        *inertia = 1.0f;
        *inv = 1.0f;
    }
    else
        *inv = 1.0f / len;
}

// Works out how two cores move against each other: the way and the speed, the axis and the speed of the turn, and the mass and
// the inertia that each one puts against that. A core that cannot move goes first and counts as 10000 times heavier.
extern "C" void InitPairMotion1E0890(UnkMotion1E0890 *arg0, UnkCore1E0890 *one, UnkCore1E0890 *other)
{
    if (other->Fixed())
    {
        arg0->mCoreA60 = other;
        arg0->mCoreB64 = one;
    }
    else
    {
        arg0->mCoreB64 = other;
        arg0->mCoreA60 = one;
    }
    Sub1E0890(&arg0->mWay00, &arg0->mCoreB64->mSpeedB0, &arg0->mCoreA60->mSpeedB0);
    arg0->mSpeed30 = VecNormalize2081A0__FP5Vec3f(&arg0->mWay00);
    UnkVec1E0890 turnA;
    MatMulVec209B20__FPvN20(arg0->mCoreA60->mMatrix100, &arg0->mCoreA60->mTurnA0, &turnA);
    UnkVec1E0890 turnB;
    MatMulVec209B20__FPvN20(arg0->mCoreB64->mMatrix100, &arg0->mCoreB64->mTurnA0, &turnB);
    UnkVec1E0890 turn;
    Sub1E0890(&turn, &turnB, &turnA);
    arg0->mTurnSpeed44 = VecNormalize2081A0__FP5Vec3f(&turn);
    MatTransposeMulVec209B60(arg0->mCoreA60->mMatrix100, &turn, &arg0->mTurnA10);
    turn.x = -turn.x;
    turn.y = -turn.y;
    turn.z = -turn.z;
    MatTransposeMulVec209B60(arg0->mCoreB64->mMatrix100, &turn, &arg0->mTurnB20);
    Inertia1E0890(&arg0->mTurnA10, arg0->mCoreA60, &arg0->mInertiaA48, &arg0->mInvInertiaA50);
    Inertia1E0890(&arg0->mTurnB20, arg0->mCoreB64, &arg0->mInertiaB4C, &arg0->mInvInertiaB54);
    arg0->mMassB38 = arg0->mCoreB64->mInertia20.w;
    arg0->mInvMassB40 = arg0->mCoreB64->mInvMass4C;
    if (arg0->mCoreA60->Fixed())
    {
        arg0->mMassA34 = arg0->mMassB38 * 10000.0f;
        arg0->mInvMassA3C = arg0->mInvMassB40 * 0.0001f;
        arg0->mInertiaA48 = arg0->mInertiaB4C * 10000.0f;
        arg0->mInvInertiaA50 = arg0->mInvInertiaB54 * 0.0001f;
    }
    else
    {
        arg0->mMassA34 = arg0->mCoreA60->mInertia20.w;
        arg0->mInvMassA3C = arg0->mCoreA60->mInvMass4C;
    }
}

extern "C" char data_002AB9D8[]; // vtable of IVP_Controller

// The destructor of IVP_Friction_Sys_Static.
extern "C" void DestroyFriction1E17A8(void *self, int flags)
{
    int t = flags & 1;
    *(void **)self = data_002AB9D8;
    if (t != 0)
        __builtin_delete(self);
}

struct UnkVec1E0D08
{
    f32 mAt00[4];

    UnkVec1E0D08() {}
};

struct UnkMotion1E0D08
{
    UnkVec1E0D08 mTurn00[2];
    char pad20[0x10];
    f32 mTurnSpeed30;
    f32 mTurnMassA34;
    f32 mTurnMassB38;
    f32 mTurnInvA3C;
    f32 mTurnInvB40;
    f32 mSpeed44;
    f32 mMassA48;
    f32 mMassB4C;
    f32 mInvA50;
    f32 mInvB54;
    f32 mEnergy58;
    f32 mTurnEnergy5C;
    char pad60[8];
    f32 mTotal68;
    int pad6C;
};

struct UnkContact1E0D08
{
    char pad00[0x30];
    void *mCoreA30;
    void *mCoreB34;
};

static inline f32 Lost1E0D08(f32 speed, f32 massA, f32 massB, f32 invA, f32 invB)
{
    f32 e = massB * speed * speed;
    f32 push = speed / (invA + invB);
    speed -= push * invB;
    f32 b = massB * speed * speed;
    speed = push * invA;
    return (e - massA * speed * speed - b) * 0.5f;
}

// Takes some of the energy of the movement of two cores against each other, up to a tenth of it. Returns how much.
extern "C" f32 TakeEnergy1E0D08(UnkContact1E0D08 *arg0, f32 most)
{
    UnkMotion1E0D08 m;
    InitPairMotion1E0890((UnkMotion1E0890 *)&m, (UnkCore1E0890 *)arg0->mCoreA30, (UnkCore1E0890 *)arg0->mCoreB34);
    m.mEnergy58 = Lost1E0D08(m.mSpeed44, m.mMassA48, m.mMassB4C, m.mInvA50, m.mInvB54);
    m.mTurnEnergy5C = Lost1E0D08(m.mTurnSpeed30, m.mTurnMassA34, m.mTurnMassB38, m.mTurnInvA3C, m.mTurnInvB40);
    m.mTotal68 = m.mTurnEnergy5C + m.mEnergy58;
    if (m.mTotal68 * 0.1f < most)
        most = m.mTotal68 * 0.1f;
    if (m.mTotal68 < 1e-10f)
        return 0.0f;
    func_001E0B98((char *)&m, most / m.mTotal68);
    return most;
}

struct UnkCore1E00A8
{
    s64 mState00;
    char pad08[0x1B8];
    UnkCore1E00A8 *mUp1C0;

    int IsFixed() { return (int)(mState00 >> 2) & 3; }
};

struct UnkContact1E00A8
{
    char pad00[0x30];
    UnkCore1E00A8 *mCoreA30;
    UnkCore1E00A8 *mCoreB34;
};

struct UnkCores1E00A8
{
    u16 mCap00;
    u16 mCount02;
    UnkCore1E00A8 **mData04;

    int Count() { return mCount02; }
    UnkCore1E00A8 *At(int i) { return mData04[i]; }
};

struct UnkContacts1E00A8
{
    u16 mCap00;
    u16 mCount02;
    UnkContact1E00A8 **mData04;

    int Count() { return mCount02; }
    UnkContact1E00A8 *At(int i) { return mData04[i]; }
};

struct UnkGroup1E00A8
{
    char pad00[0x24];
    UnkCores1E00A8 mCores24;
    char pad2C[8];
    UnkContacts1E00A8 mContacts34;
};

static inline UnkCore1E00A8 *Top1E00A8(UnkCore1E00A8 *core)
{
    UnkCore1E00A8 *last = core;
    while (core != 0)
    {
        last = core;
        core = core->mUp1C0;
    }
    return last;
}

// Joins the cores of a group that touch each other. If they make more than one group, returns the top core of another one.
extern "C" void *FindOtherGroup1E00A8(void *self)
{
    UnkGroup1E00A8 *arg0 = (UnkGroup1E00A8 *)self;
    for (int i = arg0->mCores24.Count() - 1; i >= 0; i--)
        arg0->mCores24.At(i)->mUp1C0 = 0;
    for (int i = arg0->mContacts34.Count() - 1; i >= 0; i--)
    {
        UnkContact1E00A8 *contact = arg0->mContacts34.At(i);
        UnkCore1E00A8 *a = contact->mCoreA30;
        UnkCore1E00A8 *b = contact->mCoreB34;
        if (!a->IsFixed() && !b->IsFixed())
        {
            UnkCore1E00A8 *topA = a;
            topA = Top1E00A8(topA);
            UnkCore1E00A8 *topB = b;
            topB = Top1E00A8(topB);
            if (topA != topB)
                topB->mUp1C0 = topA;
        }
    }
    UnkCore1E00A8 *first = 0;
    UnkCore1E00A8 *other = 0;
    for (int i = arg0->mCores24.Count() - 1; i >= 0; i--)
    {
        UnkCore1E00A8 *core = arg0->mCores24.At(i);
        if (!core->IsFixed())
            first = Top1E00A8(core);
    }
    for (int i = arg0->mCores24.Count() - 1; i >= 0; i--)
    {
        UnkCore1E00A8 *core = arg0->mCores24.At(i);
        if (!core->IsFixed())
        {
            UnkCore1E00A8 *top = Top1E00A8(core);
            if (top != first)
                other = top;
        }
    }
    return other;
}

void func_001E3E40()
{
    char buf[0x10];
    (void)buf;
}

extern char data_0027B728[];

static inline f32 Dot1E3F68(const void *aVoid, const void *bVoid)
{
    const f32 *a = (const f32 *)aVoid;
    const f32 *b = (const f32 *)bVoid;
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

static inline void NegVecMul1E3F68(VuVec *o, const void *aVoid, const void *bVoid)
{
    const f32 *a = (const f32 *)aVoid;
    const f32 *b = (const f32 *)bVoid;
    o->z = -(a[2] * b[2]);
    o->x = -(a[0] * b[0]);
    o->y = -(a[1] * b[1]);
}

static inline void VecMul1E3F68(VuVec *o, const void *aVoid, const void *bVoid)
{
    const f32 *a = (const f32 *)aVoid;
    const f32 *b = (const f32 *)bVoid;
    o->z = a[2] * b[2];
    o->x = a[0] * b[0];
    o->y = a[1] * b[1];
}

#ifdef NON_MATCHING
// 289 aligned diffs (320/342 insns): game hoists &sp10 ($s1), vec24 ($s2), data_0027B728 ($s4)
// and interleaves DotPair products.
extern "C" int BuildContactRows1E3F68(void *arg0Void, void *arg1Void, int *arg2)
{
    char *arg0 = (char *)arg0Void;
    char *arg1 = (char *)arg1Void;
    for (int k = *(int *)(arg0 + 8) * *(int *)(arg0 + 4) - 1; k >= 0; k--)
        (*(int **)(arg0 + 0xC))[k] = 0;

    UnkPtrVec *vec24 = (UnkPtrVec *)(arg0 + 0x24);
    int count = 0;
    for (int s5 = 0; s5 < vec24->mCount02; s5++)
    {
        char *row = (char *)vec24->mData04[s5];
        f32 sum = 0.0f;
        char *obj0 = *(char **)(row + 0x70);
        if (obj0 != 0)
            sum = Dot1E3F68(obj0 + 0xB0, row) + Dot1E3F68(obj0 + 0xA0, row + 0xC0);
        char *obj1 = *(char **)(row + 0x74);
        if (obj1 != 0)
            sum -= Dot1E3F68(obj1 + 0xB0, row) + Dot1E3F68(obj1 + 0xA0, row + 0xD0);

        f32 diff = *(f32 *)(data_0027B728 + 0x10C) - *(f32 *)(row + 0x64);
        f32 scale = 1.0f;
        if (diff < 0.0f)
            scale = 20.0f;
        (*(f32 **)(arg0 + 0x10))[s5] = diff * scale + sum;

        if (*(int *)(row + 0x60) != 0)
        {
            *arg2++ = s5;
            count++;
        }

        VuVec sp0;
        VuVec sp10;
        if (obj0 != 0)
        {
            NegVecMul1E3F68(&sp0, row + 0xC0, obj0 + 0x40);
            VuScale(&sp10, row, -*(f32 *)(obj0 + 0x4C));
            UnkPtrVec *v58 = *(UnkPtrVec **)(row + 0x58);
            for (int j = 0; j < v58->mCount02; j++)
            {
                int idx = *(s16 *)(*(char **)((char *)v58->mData04[j] + 0x40) + 0x50);
                if (idx >= 0)
                {
                    char *other = (char *)vec24->mData04[idx];
                    int slot = 1;
                    f32 sign;
                    if (*(char **)(other + 0x70) == obj0)
                    {
                        sign = -1.0f;
                        slot = 0;
                    }
                    else
                    {
                        sign = 1.0f;
                    }
                    if (*(int *)(other + 0x70 + slot * 4) != 0)
                    {
                        char *o = other + slot * 0x10;
                        (*(f32 **)(arg0 + 0xC))[idx * *(int *)(arg0 + 8) + s5] +=
                            sign * (Dot1E3F68(&sp10, other) + Dot1E3F68(&sp0, o + 0xC0));
                    }
                }
            }
        }

        if (obj1 != 0)
        {
            VecMul1E3F68(&sp0, row + 0xD0, obj1 + 0x40);
            VuScale(&sp10, row, *(f32 *)(obj1 + 0x4C));
            UnkPtrVec *v5C = *(UnkPtrVec **)(row + 0x5C);
            for (int j = 0; j < v5C->mCount02; j++)
            {
                int idx = *(s16 *)(*(char **)((char *)v5C->mData04[j] + 0x40) + 0x50);
                if (idx >= 0)
                {
                    char *other = (char *)vec24->mData04[idx];
                    int slot = 1;
                    f32 sign;
                    if (*(char **)(other + 0x70) == obj1)
                    {
                        sign = -1.0f;
                        slot = 0;
                    }
                    else
                    {
                        sign = 1.0f;
                        while (1) { break; }
                    }
                    if (*(int *)(other + 0x70 + slot * 4) != 0)
                    {
                        char *o = other + slot * 0x10;
                        (*(f32 **)(arg0 + 0xC))[idx * *(int *)(arg0 + 8) + s5] +=
                            sign * (Dot1E3F68(&sp10, other) + Dot1E3F68(&sp0, o + 0xC0));
                    }
                }
            }
        }
    }

    int v1 = 0;
    for (char *node = *(char **)(arg1 + 0x20); node != 0; node = *(char **)node, v1++)
    {
        int idx = *(s16 *)(*(char **)(node + 0x40) + 0x50);
        if (idx >= 0 && idx != v1)
            *(int *)0 = 0;
    }
    return count;
}
#endif
