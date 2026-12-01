#include "common/types.h"

// Functions of 0x001C4000..0x001C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void QuatSlerp1B4390(int, int, int); // 0x001B4390

// A size in bytes for each type 0..13 (8 for any other). The function list splits it after each
// `jr $ra`; 0x001C4084..0x001C40AC are its cases.
int func_001C4058(int type)
{
    switch (type)
    {
    case 0:
    case 6:
    case 7:
    default:
        return 8;
    case 1:
    case 4:
    case 12:
        return 16;
    case 2:
        return 20;
    case 3:
    case 10:
        return 32;
    case 5:
    case 8:
    case 13:
        return 40;
    case 9:
        return 52;
    case 11:
        return 12;
    }
}

void func_001C4788(int arg0, int arg1, int arg2)
{
    QuatSlerp1B4390(arg2, arg0 + 4, arg1 + 4);
}

void func_001C4CE8(int arg0, int arg1, int arg2)
{
    QuatSlerp1B4390(arg2, arg0 + 0x18, arg1 + 0x18);
}

void func_001C4D18()
{
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

int func_001C5070(int (*arg0)(int, int *, int), int arg1)
{
    int sp0;

    arg0(arg1, &sp0, 4);
    return sp0;
}

// out[i] = scale * in[i] for nine floats (a 3x3 matrix).
void ScaleMat3x3_1C5EF8(f32 *out, f32 *in, f32 scale)
{
    for (int i = 0; i < 9; i++)
        out[i] = scale * in[i];
}

void MulMat3x3Vec3f1C5D50(f32 *m, f32 *v, f32 *out)
{
    out[0] = v[0] * m[0] + v[1] * m[3] + v[2] * m[6];
    out[1] = v[0] * m[1] + v[1] * m[4] + v[2] * m[7];
    out[2] = v[0] * m[2] + v[1] * m[5] + v[2] * m[8];
}

int Vec3NearEqual1C4540(f32 *a, f32 *b)
{
    int ret = 0;
    if (fabsf(a[3] - b[3]) < 0.0001f && fabsf(a[1] - b[1]) < 0.0001f && fabsf(a[2] - b[2]) < 0.0001f)
        ret = 1;
    return ret;
}

struct UnkObj1C43B0
{
    int mField00;
    int mField04;
};

void func_001C43B0(UnkObj1C43B0 *arg0, u32 arg1, int arg2)
{
    switch (arg1)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 11:
    case 12:
    case 13:
        break;
    case 10:
        arg0->mField04 &= ~arg2;
        break;
    }
}

struct UnkObj1C4C38
{
    char pad00[0x4];
    f32 mField04; // 0x04
};

void LerpField04_1C4C38(UnkObj1C4C38 *arg0, UnkObj1C4C38 *arg1, f32 *out, f32 t)
{
    f32 a = arg0->mField04;
    *out = a + t * (arg1->mField04 - a);
}

struct UnkObj1C43F0
{
    int mField00; // 0x00
    f32 mA04;     // 0x04
    f32 mA08;     // 0x08
    f32 mA0C;     // 0x0C
    f32 mA10;     // 0x10
    Vec3f mPos14; // 0x14
};

int func_001C43F0(UnkObj1C43F0 *arg0, UnkObj1C43F0 *arg1)
{
    int ret = 0;
    int posEq = 0;
    Vec3f *p0 = &arg0->mPos14;
    Vec3f *p1 = &arg1->mPos14;
    if (fabsf(arg0->mPos14.x - arg1->mPos14.x) < 0.0001f &&
        fabsf(p0->y - p1->y) < 0.0001f &&
        fabsf(p0->z - p1->z) < 0.0001f)
    {
        posEq = 1;
    }
    if (posEq != 0 &&
        fabsf(arg0->mA04 - arg1->mA04) < 0.0001f &&
        fabsf(arg0->mA08 - arg1->mA08) < 0.0001f &&
        fabsf(arg0->mA0C - arg1->mA0C) < 0.0001f &&
        fabsf(arg0->mA10 - arg1->mA10) < 0.0001f)
    {
        ret = 1;
    }
    return ret;
}

void func_001C59C0(f32 *out, const f32 *in)
{
    f32 c00 = in[4] * in[8] - in[5] * in[7];
    out[0] = c00;
    out[3] = in[5] * in[6] - in[3] * in[8];
    out[6] = in[3] * in[7] - in[4] * in[6];
    f32 c01 = in[7] * in[2] - in[8] * in[1];
    out[1] = c01;
    out[4] = in[8] * in[0] - in[6] * in[2];
    out[7] = in[6] * in[1] - in[7] * in[0];
    f32 c02 = in[1] * in[5] - in[2] * in[4];
    out[2] = c02;
    out[5] = in[2] * in[3] - in[0] * in[5];
    out[8] = in[0] * in[4] - in[1] * in[3];
    f32 det = in[0] * c00 + in[3] * c01 + in[6] * c02;
    f32 invDet;
    if (det != 0.0f)
        invDet = 1.0f / det;
    else
        invDet = 1e7f;
    out[0] *= invDet;
    out[1] *= invDet;
    out[2] *= invDet;
    out[3] *= invDet;
    out[4] *= invDet;
    out[5] *= invDet;
    out[6] *= invDet;
    out[7] *= invDet;
    out[8] *= invDet;
}

int func_001C4610(UnkObj1C43F0 *arg0, UnkObj1C43F0 *arg1)
{
    int ret = 0;
    Vec3f *p0 = (Vec3f *)&arg0->mA04;
    Vec3f *p1 = (Vec3f *)&arg1->mA04;
    if (fabsf(arg0->mA04 - arg1->mA04) < 0.0001f &&
        fabsf(p0->y - p1->y) < 0.0001f &&
        fabsf(p0->z - p1->z) < 0.0001f)
    {
        ret = 1;
    }
    return ret;
}

struct UnkObj1C42E8
{
    char pad00[0x28];
    Vec3f mVec28; // 0x28
};

void func_001C42E8(UnkObj1C42E8 *arg0, u32 arg1, f32 x, f32 y, f32 z)
{
    switch (arg1)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 10:
    case 11:
    case 12:
    case 13:
        break;
    case 9:
    {
        Vec3f *v = &arg0->mVec28;
        arg0->mVec28.x = x;
        v->y = y;
        v->z = z;
        break;
    }
    }
}

// Set a value by type id (0..13): only one id writes a float here.
struct UnkVal1C40F0
{
    int mField00;
    f32 mFloat04;
    int mField08;
    f32 mFloat0C;

    void SetFloat1C40F0(u32 type, f32 v); // 0x001C40F0
};

void UnkVal1C40F0::SetFloat1C40F0(u32 type, f32 v)
{
    switch (type)
    {
    case 0:
        mFloat04 = v;
        return;
    case 4:
        do
        {
            mFloat0C = v;
        } while (0);
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    default:
        return;
    }
}

struct UnkVal1C4370
{
    int mField00;
    int mBits04;

    void OrBits1C4370(u32 type, int v); // 0x001C4370
};

void UnkVal1C4370::OrBits1C4370(u32 type, int v)
{
    switch (type)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        break;
    case 10:
        do
        {
            mBits04 |= v;
        } while (0);
        break;
    case 11:
    case 12:
    case 13:
        break;
    }
}

// out = M * v for a 3x3 matrix stored by rows with 3 floats each.

struct UnkEntry1C47D8
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
};
extern UnkEntry1C47D8 data_002A8E30[];

int func_001C47D8(int arg0)
{
    return data_002A8E30[arg0].mField04;
}

int func_001C47F8(int arg0)
{
    return data_002A8E30[arg0].mField08;
}

struct UnkObj1C4328
{
    char pad00[0x04];
    f32 mField04; // 0x04
    f32 mField08; // 0x08
    f32 mField0C; // 0x0C
    f32 mField10; // 0x10
    f32 mField14; // 0x14
};

void func_001C4328(UnkObj1C4328 *arg0, unsigned arg1, f32 a, f32 b, f32 c, f32 d, f32 e)
{
    switch (arg1)
    {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7:
        break;
    case 8:
        do {
        arg0->mField14 = e;
        arg0->mField04 = a;
        arg0->mField08 = b;
        arg0->mField0C = c;
        } while (0);
        arg0->mField10 = d;
        break;
    case 9: case 10: case 11: case 12: case 13:
        break;
    }
}

extern int data_0027B6F0[];
int func_001C4040(int arg0)
{
    return data_0027B6F0[arg0];
}

struct Obj1C4508
{
    char pad00[4];
    float mField04;
};
int NearlyEqual1C4508(Obj1C4508 *arg0, Obj1C4508 *arg1)
{
    if (fabsf(arg0->mField04 - arg1->mField04) < 0.0001f)
        return 1;
    return 0;
}
void *MemAlloc1BD958(int);
struct Obj1C4FE8
{
    int mField00;
    int pad04;
    int mField08;
};
#ifdef NON_MATCHING
// 0x001C4FE8: game copies the allocation result to a second register before the stores; local pointer and do/while tried
void func_001C4FE8(int arg0)
{
    Obj1C4FE8 *p = (Obj1C4FE8 *)MemAlloc1BD958(0x1C);
    p->mField08 = arg0;
    p->mField00 = 0;
}
#endif

void MemFree1BD978(void *);
struct Obj1C5020
{
    int mField00;
    void *mField04;
    int pad08;
    void *mField0C;
};
void func_001C5020(Obj1C5020 *arg0)
{
    int t = arg0->mField00;
    if (t < 3)
    {
        if (t > 0)
        {
            MemFree1BD978(arg0->mField0C);
            MemFree1BD978(arg0->mField04);
        }
    }
    MemFree1BD978(arg0);
}
struct Mat3_1C5C18
{
    f32 m[9];
};
void func_001C5C18(Mat3_1C5C18 *a, Mat3_1C5C18 *b)
{
    a->m[0] = 0;
    a->m[1] = -b->m[2];
    a->m[2] = b->m[1];
    a->m[3] = b->m[2];
    a->m[4] = 0;
    a->m[5] = -b->m[0];
    a->m[6] = -b->m[1];
    a->m[7] = b->m[0];
    a->m[8] = 0;
}
#ifdef NON_MATCHING
// 0x001C5C68: 0x001C5C68: 8/19 differ, FP register numbers in the swapped pairs; temporaries in several orders and do/while tried
void func_001C5C68(Mat3_1C5C18 *a, Mat3_1C5C18 *b)
{
    a->m[0] = b->m[0];
    a->m[4] = b->m[4];
    a->m[8] = b->m[8];
    f32 t0 = b->m[1];
    f32 t1 = b->m[3];
    a->m[3] = t0;
    a->m[1] = t1;
    f32 t2 = b->m[6];
    f32 t3 = b->m[2];
    a->m[2] = t2;
    a->m[6] = t3;
    f32 t4 = b->m[7];
    f32 t5 = b->m[5];
    a->m[5] = t4;
    a->m[7] = t5;
}
#endif

extern "C" void func_0020D790(...);
extern char data_002A9290[];
struct UnkObj1C67A0 { char pad00[0xC]; void *mField0C; };
UnkObj1C67A0 *func_001C67A0(UnkObj1C67A0 *arg0)
{
    func_0020D790();
    arg0->mField0C = data_002A9290;
    return arg0;
}

struct UnkVec { u16 mCap; u16 mCount; int *mData; };
void func_0020D0B0(void *);
struct UnkObjV1C6BA8 { char pad00[0x8]; UnkVec mVec; };
void func_001C6BA8(UnkObjV1C6BA8 *arg0, int arg1)
{
    UnkVec *v = &arg0->mVec;
    if (v->mCount >= v->mCap)
        func_0020D0B0(v);
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

extern "C" void *__builtin_new(unsigned int);
extern "C" void __builtin_delete(void *);
void func_0020A0E8(void *);
extern char data_002A92D8[];
extern char data_002A92B0[];
extern char data_002A9328[];
struct UnkHolder1C6AD0 { void *mVptr; void *mField04; };
UnkHolder1C6AD0 *func_001C6AD0(UnkHolder1C6AD0 *arg0)
{
    arg0->mVptr = data_002A92D8;
    UnkObj1C67A0 *t = (UnkObj1C67A0 *)__builtin_new(0x10);
    func_0020D790(t, 0x400);
    arg0->mField04 = t;
    t->mField0C = data_002A9290;
    return arg0;
}
struct UnkSmallVec1C6D48 { void *mVptr; int mField04; UnkVec mVec; int mInline[1]; };
void func_001C6D48(UnkSmallVec1C6D48 *arg0, int arg1)
{
    UnkVec *v = &arg0->mVec;
    arg0->mVptr = data_002A92B0;
    int *p = v->mData;
    if (p != arg0->mInline)
    {
        if (p != 0)
            func_0020A0E8(p);
        v->mData = 0;
        v->mCap = 0;
    }
    v->mCount = 0;
    arg0->mVptr = data_002A9328;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkDtor1C6B30
{
    int mField0;
    int mField4;
    int mField8;
    virtual void Slot0();
    virtual ~UnkDtor1C6B30();
};
struct UnkObj1C6B30 { void *mVptr; UnkDtor1C6B30 *mField04; };
void func_001C6B30(UnkObj1C6B30 *arg0, int arg1)
{
    arg0->mVptr = data_002A92D8;
    if (arg0->mField04 != 0)
        delete arg0->mField04;
    arg0->mField04 = 0;
    arg0->mVptr = data_002A9328;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkDtor2A
{
    virtual void Slot0();
    virtual void Slot1();
    virtual ~UnkDtor2A();
};
struct UnkDtor2B : public UnkDtor2A
{
    int mField4;
};
void func_001C6A98(UnkDtor2A *arg0)
{
    if (arg0 != 0)
        delete arg0;
}
void func_001C6538(UnkDtor2B *arg0)
{
    if (arg0->mField4 != 0 && arg0 != 0)
        delete arg0;
}
