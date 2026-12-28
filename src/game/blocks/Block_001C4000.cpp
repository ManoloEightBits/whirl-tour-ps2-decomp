#include "common/types.h"

struct UnkObj1C43B0
{
    int mField00;
    int mField04;
};

struct UnkObj1C4C38
{
    char pad00[0x4];
    f32 mField04; // 0x04
};

struct UnkObj1C43F0
{
    int mField00; // 0x00
    f32 mA04;     // 0x04
    f32 mA08;     // 0x08
    f32 mA0C;     // 0x0C
    f32 mA10;     // 0x10
    Vec3f mPos14; // 0x14
};

struct UnkObj1C42E8
{
    char pad00[0x28];
    Vec3f mVec28; // 0x28
};

// Set a value by type id (0..13): only one id writes a float here.
struct UnkVal1C40F0
{
    int mField00;
    f32 mFloat04;
    int mField08;
    f32 mFloat0C;

    void SetFloat1C40F0(u32 type, f32 v); // 0x001C40F0
};

struct UnkVal1C4370
{
    int mField00;
    int mBits04;

    void OrBits1C4370(u32 type, int v); // 0x001C4370
};

// out = M * v for a 3x3 matrix stored by rows with 3 floats each.

struct UnkEntry1C47D8
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
};

extern UnkEntry1C47D8 data_002A8E30[];

struct UnkObj1C4328
{
    char pad00[0x04];
    f32 mField04; // 0x04
    f32 mField08; // 0x08
    f32 mField0C; // 0x0C
    f32 mField10; // 0x10
    f32 mField14; // 0x14
};

extern int data_0027B6F0[];

struct Obj1C4508
{
    char pad00[4];
    float mField04;
};

void *MemAlloc1BD958(int);

struct Obj1C4FE8
{
    int mField00;
    int pad04;
    int mField08;
};

void MemFree1BD978(void *);

struct Obj1C5020
{
    int mField00;
    void *mField04;
    int pad08;
    void *mField0C;
};

struct Mat3_1C5C18
{
    f32 m[9];
};

#include "game/PtrVec.h"

struct Obj1C6C10
{
    char pad00[8];
    UnkPtrVec mVec08;
};

void *MemAlloc1BD958(int); // 0x001BD958
void MemFree1BD978(void *); // 0x001BD978
void UnpackBlock1C55E0(void *, void *, int, void *, int *); // 0x001C55E0

extern f32 Cos1B19E8(f32);

extern f32 Sin1B1910(f32);

int func_001C4040(int arg0)
{
    return data_0027B6F0[arg0];
}

// Functions of 0x001C4000..0x001C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void QuatSlerp1B4390(int, int, int); // 0x001B4390

// A size in bytes for each type 0..13 (8 for any other). The function list splits it after each
// `jr $ra`; 0x001C4084..0x001C40AC are its cases.
int GetTypeSize1C4058(int type)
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

int NearlyEqual1C4508(Obj1C4508 *arg0, Obj1C4508 *arg1)
{
    if (fabsf(arg0->mField04 - arg1->mField04) < 0.0001f)
        return 1;
    return 0;
}

int Vec3NearEqual1C4540(f32 *a, f32 *b)
{
    int ret = 0;
    if (fabsf(a[3] - b[3]) < 0.0001f && fabsf(a[1] - b[1]) < 0.0001f && fabsf(a[2] - b[2]) < 0.0001f)
        ret = 1;
    return ret;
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

void ActionQuatSlerp1C4788(int arg0, int arg1, int arg2)
{
    QuatSlerp1B4390(arg2, arg0 + 4, arg1 + 4);
}

int GetTrackTypeFn041C47D8(int arg0)
{
    return data_002A8E30[arg0].mField04;
}

int GetTrackTypeFn081C47F8(int arg0)
{
    return data_002A8E30[arg0].mField08;
}

void LerpField04_1C4C38(UnkObj1C4C38 *arg0, UnkObj1C4C38 *arg1, f32 *out, f32 t)
{
    f32 a = arg0->mField04;
    *out = a + t * (arg1->mField04 - a);
}

void ActionQuatSlerp1C4CE8(int arg0, int arg1, int arg2)
{
    QuatSlerp1B4390(arg2, arg0 + 0x18, arg1 + 0x18);
}

void func_001C4D18()
{
}

#ifdef NON_MATCHING
// 3/66 diffs at 0x001C4EE0: jalr $s4 delay slot scheduling
void func_001C4EE0(void (*arg0)(void *, void *, int), void *arg1, char *arg2)
{
    int sp0, sp4, sp8, spC, sp10;
    void *s5 = MemAlloc1BD958(0x4010);
    arg0(arg1, &sp0, 4);
    arg0(arg1, &sp4, 4);
    arg0(arg1, &sp8, 4);
    char *s1 = (char *)MemAlloc1BD958(sp8 + 0x400);
    arg0(arg1, &spC, 4);
    int n = spC;
    while (n != 0)
    {
        arg0(arg1, s1, n + 4);
        UnpackBlock1C55E0(s5, s1, n, arg2, &sp10);
        n = *(int *)(s1 + n);
        arg2 += sp10;
    }
    MemFree1BD978(s1);
    MemFree1BD978(s5);
}
#endif

#ifdef NON_MATCHING
// 0x001C4FE8: game copies the allocation result to a second register before the stores; local pointer and do/while tried
void func_001C4FE8(int arg0)
{
    Obj1C4FE8 *p = (Obj1C4FE8 *)MemAlloc1BD958(0x1C);
    p->mField08 = arg0;
    p->mField00 = 0;
}
#endif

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

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

int func_001C5070(int (*arg0)(int, int *, int), int arg1)
{
    int sp0;

    arg0(arg1, &sp0, 4);
    return sp0;
}

void Mat3Inverse1C59C0(f32 *out, const f32 *in)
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

void SetCrossMatrix1C5C18(Mat3_1C5C18 *a, Mat3_1C5C18 *b)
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

void MatTransposed3x31C5C68(Mat3_1C5C18 *a, Mat3_1C5C18 *b)
{
    a->m[0] = b->m[0];
    a->m[4] = b->m[4];
    a->m[8] = b->m[8];
    f32 t0 = b->m[1];
    f32 t1 = b->m[3];
    a->m[3] = t0;
    a->m[1] = t1;
    t1 = b->m[6];
    t0 = b->m[2];
    a->m[2] = t1;
    do {
        a->m[6] = t0;
    } while (0);
    f32 t4 = b->m[7];
    f32 t5 = b->m[5];
    a->m[5] = t4;
    a->m[7] = t5;
}

void MulRows3x3Vec3f1C5CB8(f32 *arg0, f32 *arg1, f32 *arg2)
{
    {
        f32 x = arg1[0];
        f32 y = arg1[1];
        f32 z = arg1[2];
        arg2[0] = arg0[0] * x + arg0[1] * y + arg0[2] * z;
    }
    {
        f32 x = arg1[0];
        f32 y = arg1[1];
        f32 z = arg1[2];
        arg2[1] = arg0[3] * x + arg0[4] * y + arg0[5] * z;
    }
    {
        f32 x = arg1[0];
        f32 y = arg1[1];
        f32 z = arg1[2];
        arg2[2] = arg0[6] * x + arg0[7] * y + arg0[8] * z;
    }
}

void MulMat3x3Vec3f1C5D50(f32 *m, f32 *v, f32 *out)
{
    out[0] = v[0] * m[0] + v[1] * m[3] + v[2] * m[6];
    out[1] = v[0] * m[1] + v[1] * m[4] + v[2] * m[7];
    out[2] = v[0] * m[2] + v[1] * m[5] + v[2] * m[8];
}

// out[i] = scale * in[i] for nine floats (a 3x3 matrix).
void ScaleMat3x3_1C5EF8(f32 *out, f32 *in, f32 scale)
{
    for (int i = 0; i < 9; i++)
        out[i] = scale * in[i];
}

void Mat3FromAxisAngle1C60D8(f32 *arg0, f32 *arg1)
{
    f32 c = Cos1B19E8(arg1[3]);
    f32 s = Sin1B1910(arg1[3]);
    f32 *r1 = arg0 + 3;
    f32 *r2 = arg0 + 6;
    f32 omc = 1.0f - c;
    f32 x = arg1[0];
    f32 y = arg1[1];
    f32 z = arg1[2];

    arg0[0] = omc * x * x + c;
    arg0[1] = omc * y * x + s * z;
    arg0[2] = omc * z * x - s * y;
    arg0[3] = omc * x * y - s * z;
    arg0[2] = omc * z * x - s * y;
    r1[1] = omc * y * y + c;
    r1[2] = omc * z * y + s * x;
    arg0[6] = omc * x * z + s * y;
    r2[1] = omc * y * z - s * x;
    r2[2] = omc * z * z + c;
}

void RemoveElem1C6C10(Obj1C6C10 *arg0, int arg1)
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

struct UnkObj1C50A0
{
    char pad00[0x0C];
    u8 *mBuf0C; // 0x0C
    u32 mPos10; // 0x10
};

int func_001C50A0(UnkObj1C50A0 *arg0, u8 **arg1, u32 *arg2, u32 arg3)
{
    u32 pos = arg0->mPos10;
    if (pos >= arg3)
    {
        return 1;
    }
    u32 rem = arg3 - pos;
    u32 n = (*arg2 < rem) ? *arg2 : rem;
    memcpy(arg0->mBuf0C + pos, *arg1, n);
    arg0->mPos10 += n;
    *arg2 -= n;
    *arg1 += n;
    return arg0->mPos10 == arg3;
}

struct UnkPts1C4A78
{
    f32 mField00;
    f32 x0, y0, z0; // 0x04..0x0C
    f32 x1, y1, z1; // 0x10..0x18
    f32 x2, y2, z2; // 0x1C..0x24
};

struct Vec3f_1C4A78
{
    f32 x, y, z;
};

#ifdef NON_MATCHING
// 0x001C4A78: still differs from the game.
void func_001C4A78(const UnkPts1C4A78 *arg0, const UnkPts1C4A78 *arg1, Vec3f_1C4A78 *arg2, f32 t)
{
    f32 t18;
    f32 c2;
    t18 = t * 18.0f;
    c2 = t18 - 12.0f;
    arg2->x = (t * -6.0f + 6.0f) * arg0->x0 + c2 * arg0->x2 + t18 * arg1->x1 + t * (arg1->x0 * 6.0f);
    arg2->y = (t * -6.0f + 6.0f) * arg0->y0 + c2 * arg0->y2 + t18 * arg1->y1 + (arg1->y0 * 6.0f) * t;
    t18 = 6.0f - t18;
    arg2->z = (t * -6.0f + 6.0f) * arg0->z0 + c2 * arg0->z2 + t18 * arg1->z1 + t * (arg1->z0 * 6.0f);
}
#endif

extern unsigned int data_0027B890[256];
int HashIntKey1C6600(void *, const u8 *arg1)
{
    u32 crc = 0xFFFFFFFF;
    for (int i = 3; i >= 0; i--)
    {
        crc = data_0027B890[(crc ^ *arg1++) & 0xFF] ^ (crc >> 8);
    }
    return crc | 0x80000000;
}

extern "C" void *__builtin_new(unsigned int);
int func_0020DB00(int, int, int); // 0x0020DB00
void HashInsert20D160(int, int, int); // 0x0020D160

struct UnkPair1C68D0
{
    u32 mA;
    u32 mB;
};

struct UnkObj1C68D0
{
    int mVtbl00;
    int mHash04;
};

static inline u32 HashPair1C68D0(UnkPair1C68D0 *p)
{
    u8 *s = (u8 *)p;
    u32 crc = 0xFFFFFFFF;
    for (int i = 0; i < 4; i++)
    {
        crc = data_0027B890[(crc ^ *s++) & 0xFF] ^ (crc >> 8);
    }
    return crc | 0x80000000;
}

void AddPairToHash1C68D0(UnkObj1C68D0 *arg0, u32 arg1, u32 arg2)
{
    UnkPair1C68D0 *pair = (UnkPair1C68D0 *)__builtin_new(8);
    if (arg1 < arg2)
    {
        pair->mA = arg1;
        pair->mB = arg2;
    }
    else
    {
        pair->mA = arg2;
        pair->mB = arg1;
    }
    int h = arg0->mHash04;
    if (func_0020DB00(h, (int)pair, HashPair1C68D0(pair)) == 0)
    {
        int h2 = arg0->mHash04;
        HashInsert20D160(h2, (int)pair, HashPair1C68D0(pair));
    }
}

void func_001C45B8(UnkObj1C43F0 *arg0, UnkObj1C43F0 *arg1, Vec3f *arg2, f32 fparg0)
{
    Vec3f *p0 = (Vec3f *)&arg0->mA04;
    Vec3f *p1 = (Vec3f *)&arg1->mA04;
    f32 x = p0->x;
    f32 y = p0->y;
    f32 z = p0->z;
    f32 dx = p1->x - x;
    f32 dy = p1->y - y;
    f32 dz = p1->z - z;
    arg2->x = x + fparg0 * dx;
    arg2->y = y + fparg0 * dy;
    arg2->z = z + fparg0 * dz;
}

struct V3_1C5F
{
    f32 x, y, z;
    inline void Set(f32 a, f32 b, f32 c) { x = a; z = c; y = b; }
};

void Mat3SetRotateZ1C5FB8(f32 *arg0, f32 fparg0)
{
    V3_1C5F *m = (V3_1C5F *)arg0;
    m[0].Set(Cos1B19E8(fparg0), Sin1B1910(fparg0), 0.0f);
    m[1].Set(-Sin1B1910(fparg0), Cos1B19E8(fparg0), 0.0f);
    m[2].Set(0.0f, 0.0f, 1.0f);
}

void Mat3SetRotateY1C5F28(f32 *arg0, f32 fparg0)
{
    V3_1C5F *m = (V3_1C5F *)arg0;
    m[0].Set(Cos1B19E8(fparg0), 0.0f, Sin1B1910(fparg0));
    m[1].Set(0.0f, 1.0f, 0.0f);
    m[2].Set(-Sin1B1910(fparg0), 0.0f, Cos1B19E8(fparg0));
}

static inline int Fill1C50A0(UnkObj1C50A0 *arg0, u8 **arg1, u32 *arg2, u32 arg3)
{
    u32 pos = arg0->mPos10;
    if (pos >= arg3)
    {
        return 1;
    }
    u32 rem = arg3 - pos;
    u32 n = (*arg2 < rem) ? *arg2 : rem;
    memcpy(arg0->mBuf0C + pos, *arg1, n);
    arg0->mPos10 += n;
    *arg2 -= n;
    *arg1 += n;
    return arg0->mPos10 == arg3;
}

int func_001C4D20(void *arg0Void, u8 *arg1, u32 arg2)
{
    char *arg0 = (char *)arg0Void;
    switch (*(int *)(arg0 + 0))
    {
    case 0:
        arg2 -= 0xC;
        *(int *)(arg0 + 0x18) = *(int *)(arg1 + 4);
        *(int *)(arg0 + 0x14) = *(int *)(arg1 + 8) + 0x400;
        arg1 += 0xC;
        *(void **)(arg0 + 4) = MemAlloc1BD958(0x4010);
        *(void **)(arg0 + 0xC) = MemAlloc1BD958(*(int *)(arg0 + 0x14));
        *(int *)(arg0 + 0) = 1;
        *(u32 *)(arg0 + 0x10) = 0;
    case 1:
        while (1)
        {
            if (Fill1C50A0((UnkObj1C50A0 *)arg0, &arg1, &arg2, 4) == 0)
                break;
            int s3 = *(int *)*(void **)(arg0 + 0xC);
            if (s3 == 0)
            {
                *(int *)(arg0 + 0) = 2;
                break;
            }
            if (Fill1C50A0((UnkObj1C50A0 *)arg0, &arg1, &arg2, s3 + 4) == 0)
                break;
            int sp0;
            UnpackBlock1C55E0(*(void **)(arg0 + 4), *(char **)(arg0 + 0xC) + 4, s3, *(void **)(arg0 + 8), &sp0);
            *(u32 *)(arg0 + 0x10) = 0;
            *(int *)(arg0 + 8) += sp0;
        }
        break;
    case 2:
        break;
    }
    return *(int *)(arg0 + 0) == 2;
}

static inline void SetVec1C4130(f32 *v, f32 x, f32 y, f32 z)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

void func_001C4130(void *arg0Void, u32 arg1, f32 fparg0, f32 fparg1, f32 fparg2)
{
    char *arg0 = (char *)arg0Void;
    switch (arg1)
    {
    case 0:
        break;
    case 3:
        SetVec1C4130((f32 *)(arg0 + 0x14), fparg0, fparg1, fparg2);
        break;
    case 5:
    case 13:
        SetVec1C4130((f32 *)(arg0 + 0x1C), fparg0, fparg1, fparg2);
        break;
    case 1:
    case 9:
    case 12:
        SetVec1C4130((f32 *)(arg0 + 4), fparg0, fparg1, fparg2);
        break;
    }
}

struct UnkPair1C68B0
{
    unsigned int mMin00;
    unsigned int mMax04;
};

void SetSortedPair1C68B0(void *, unsigned int a, unsigned int b, UnkPair1C68B0 *out)
{
    if (a < b)
    {
        out->mMin00 = a;
        out->mMax04 = b;
        return;
    }
    out->mMin00 = b;
    out->mMax04 = a;
}

void Mat3SetRotateX1C6048(f32 *arg0, f32 fparg0)
{
    V3_1C5F *m = (V3_1C5F *)arg0;
    m[0].x = 1.0f;
    m[0].y = 0.0f;
    m[0].z = 0.0f;
    m[1].Set(0.0f, Cos1B19E8(fparg0), Sin1B1910(fparg0));
    m[2].Set(0.0f, -Sin1B1910(fparg0), Cos1B19E8(fparg0));
}

struct UnkKey1C4C58
{
    f32 t0;
    f32 inSlope04;
    f32 outSlope08;
    f32 v0C;
};

#ifdef NON_MATCHING
// 25/35 diffs: Horner/Bernstein FP scheduling order.
void func_001C4C58(UnkKey1C4C58 *arg0, UnkKey1C4C58 *arg1, f32 *arg2, f32 t)
{
    f32 p3;
    f32 dt;
    p3 = arg1->v0C;
    __typeof__(p3) tmp4 = p3;
    p3 = t * t;
    f32 u;
    dt = (1.0f / 3.0f) * (arg1->t0 - arg0->t0);
    __typeof__(arg2) tmp5 = arg2;
    __typeof__(p3) tmp1 = p3;
    u = 1.0f - t;
    __typeof__((u * u + (t * 3.0f) * (dt * arg0->outSlope08 + u))) tmp2 = (u * u + (t * 3.0f) * (dt * arg0->outSlope08 + u));
    *tmp5 = u * (u * tmp2 + (tmp4 * 3.0f) * (dt * arg1->inSlope04 + tmp1)) + (p3 * t) * tmp1;
    __typeof__(arg0->v0C) tmp3 = arg0->v0C;
    u = tmp3;
}
#endif

extern u32 data_0027B890[];
void HashInsert20D160(int, int, int);
void HashRemove20D328(int, int, int);
int func_0020DB00(int, int, int);

static inline u32 Crc4_1C6650(const u8 *p)
{
    u32 crc = 0xFFFFFFFFU;
    for (int i = 3; i >= 0; i--)
    {
        crc = data_0027B890[(crc ^ *p++) & 0xFF] ^ (crc >> 8);
    }
    return crc;
}

void VHashInsertStr1C6650(int arg0, const u8 *arg1)
{
    u32 crc = Crc4_1C6650(arg1);
    HashInsert20D160(arg0, (int)arg1, crc | 0x80000000U);
}

void VHashRemoveStr1C66C0(int arg0, const u8 *arg1)
{
    u32 crc = Crc4_1C6650(arg1);
    HashRemove20D328(arg0, (int)arg1, crc | 0x80000000U);
}

int VHashFindStr1C6730(int arg0, const u8 *arg1)
{
    u32 crc = Crc4_1C6650(arg1);
    return func_0020DB00(arg0, (int)arg1, crc | 0x80000000U);
}

extern int data_002A92B0[];

void *func_001C6DD0(char *arg0, int arg1)
{
    *(int **)(arg0 + 0) = data_002A92B0;
    struct V { s16 cap; s16 count; int *data; } *v = (struct V *)(arg0 + 8);
    v->cap = 0;
    v->count = 0;
    v->data = 0;
    *(int *)(arg0 + 4) = arg1;
    return arg0;
}

void RotateThreeVecs1C5928(Vec3f *arg0, f32 *arg1)
{
    for (int i = 0; i < 3; i++)
    {
        f32 x = arg0[i].x;
        f32 y = arg0[i].y;
        f32 z = arg0[i].z;
        f32 nx = x * arg1[0] + y * arg1[3] + z * arg1[6];
        f32 ny = x * arg1[1] + y * arg1[4] + z * arg1[7];
        f32 nz = x * arg1[2] + y * arg1[5] + z * arg1[8];
        arg0[i].x = nx;
        arg0[i].y = ny;
        arg0[i].z = nz;
    }
}

int GetTrackTypeFn001C47B8(int arg0)
{
    return data_002A8E30[arg0].mField00;
}

extern char _vt$37IVP_Collision_Filter_Coll_Group_Ident[];
void *InitCollGroupIdentFilter1C6520(void *arg0, int arg1)
{
    *(int *)((char *)arg0 + 4) = arg1;
    *(void **)arg0 = _vt$37IVP_Collision_Filter_Coll_Group_Ident;
    return arg0;
}

extern "C" void QuatSlerp1B4390_t(int, int, int, f32) __asm__("QuatSlerp1B4390__Fiii");

void QuatPosLerp1C4B90(char *arg0, char *arg1, char *arg2, f32 t)
{
    QuatSlerp1B4390_t((int)arg2, (int)(arg0 + 4), (int)(arg1 + 4), t);
    Vec3f *dst = (Vec3f *)(arg2 + 0x10);
    const Vec3f *a = (const Vec3f *)(arg0 + 0x14);
    const Vec3f *b = (const Vec3f *)(arg1 + 0x14);
    f32 x = a->x + t * (b->x - a->x);
    f32 y = a->y + t * (b->y - a->y);
    f32 z = a->z + t * (b->z - a->z);
    dst->x = x;
    dst->y = y;
    dst->z = z;
}

extern "C" {
void *VHashRemovePtr1C61C8(int, int, int) __asm__("HashRemove20D328__Fiii");
void __builtin_delete(void *);
}

struct UnkObj1C4B50
{
    int pad00;
    Vec3f mPos04;
};

extern char data_002A9328[];
extern "C" void __builtin_delete(void *);
void IVP_Collision_Filter_Dtor_001C64F0(void **arg0, int arg1)
{
    *arg0 = data_002A9328;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

#ifdef NON_MATCHING
// 0x001C5DE8: 52 of 52 words differ
struct Mat3x3f1C5DE8 {
    f32 m[9];
};

void func_001C5DE8(Mat3x3f1C5DE8 *arg0, f32 *arg1, f32 *arg2)
{
    Mat3x3f1C5DE8 sp0;
    for (int gone = 0; gone < 1; gone++) ;
    { int gone = 0; do { } while (gone); }
    f32 *c1;
    for (int i = 0; 3 > i; i++)
    {
        f32 *c2 = arg2 + 6;
        __typeof__(c2) tmp4 = c2;
        c1 = arg2 + 3;
        f32 *row = arg1 + i * 3;
        __typeof__(c1) tmp1 = c1;
        f32 *c0 = arg2;
        f32 *dst = sp0.m + i * 3;
        int j = 0;
        while (3 > j)
        {
            __typeof__(row[1]) tmp3 = row[1];
            __typeof__(row[2]) tmp2 = row[2];
            *dst++ = row[0] * *c0++ + tmp3 * *tmp1++ + tmp2 * *tmp4++;
            j++;
        }
    }
    *arg0 = sp0;
}
#endif

extern "C" int printf(const char *, ...);

// The two objects of a pair are printed through their sixth virtual method.
struct UnkSyn1C7348
{
    int mField00;
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
};

struct UnkNode1C7348
{
    char pad00[0x18];
    UnkSyn1C7348 mSyn18;         // 0x18
    char pad20[0x54];
    UnkNode1C7348 *mNext74;      // 0x74
};

struct UnkObj1C7348
{
    char pad00[0x8];
    UnkNode1C7348 *mFirst08;     // 0x08
    char pad0C[0x8];
    UnkNode1C7348 *mFirst14;     // 0x14
};

void PrintSyns1C7348(UnkObj1C7348 *arg0)
{
    printf("\n--------------------------\n");
    for (UnkNode1C7348 *n = arg0->mFirst08; n != 0; n = n->mNext74)
    {
        UnkSyn1C7348 *s = &n->mSyn18;
        printf("syn0: ");
        s->Slot6();
        printf("\nsyn1: ");
        s->Slot6();
        printf("\n");
    }
    for (UnkNode1C7348 *n = arg0->mFirst14; n != 0; n = n->mNext74)
    {
        UnkSyn1C7348 *s = &n->mSyn18;
        printf("syn0: ");
        s->Slot6();
        printf("\nsyn1: ");
        s->Slot6();
        printf("\n");
    }
}

// A 3x3 matrix with arg1 on its diagonal.
void SetDiagonal1C5BA8(f32 *arg0, const f32 *arg1)
{
    arg0[0] = arg1[0];
    arg0[4] = arg1[1];
    arg0[8] = arg1[2];
    arg0[1] = arg0[2] = arg0[3] = arg0[5] = arg0[6] = arg0[7] = 0.0f;
}

void func_001C4290(void *arg0Void, u32 arg1, f32 fparg0, f32 fparg1, f32 fparg2)
{
    char *arg0 = (char *)arg0Void;
    switch (arg1)
    {
    case 0:
        break;
    case 4:
        *(f32 *)(arg0 + 8) = fparg0;
        break;
    case 5:
    case 13:
        SetVec1C4130((f32 *)(arg0 + 0x10), fparg0, fparg1, fparg2);
        break;
    case 9:
        SetVec1C4130((f32 *)(arg0 + 0x1C), fparg0, fparg1, fparg2);
        break;
    }
}

void func_001C4238(void *arg0Void, u32 arg1, f32 fparg0, f32 fparg1, f32 fparg2)
{
    char *arg0 = (char *)arg0Void;
    switch (arg1)
    {
    case 0:
        break;
    case 4:
        *(f32 *)(arg0 + 4) = fparg0;
        break;
    case 5:
    case 13:
        SetVec1C4130((f32 *)(arg0 + 4), fparg0, fparg1, fparg2);
        break;
    case 9:
        SetVec1C4130((f32 *)(arg0 + 0x10), fparg0, fparg1, fparg2);
        break;
    }
}

extern "C" void *memcpy(void *, const void *, unsigned int);

#ifdef NON_MATCHING
// 0x001C55E0: 206 instructions against 210: the game takes the constants 16 and 0xFFFF out of the outer loop, GCC leaves them in it.
#define HASH1C55E0(p) (((((p)[0] << 8) ^ ((p)[1] << 4) ^ (p)[2]) * 40543 >> 4) & 0xFFF)

// Unpacks a block. A first byte of 1: it is stored as it is after 4 bytes. Otherwise 16 flags at a time tell a byte from a
// copy of 3 to 18 bytes, whose address comes from a table of 4096 pointers that is filled in on the way.
void UnpackBlock1C55E0(void *work, void *srcVoid, int size, void *dstVoid, int *outSize)
{
    u8 **slot;
    u8 *src = (u8 *)srcVoid;
    u8 *dst = (u8 *)dstVoid;
    u8 *in = 4 + src;
    u8 *out = dst;
    u8 *end = src + size;
    u8 *safe = end - 32;
    u8 **table = (u8 **)(((u32)work + 3) & ~3);
    u32 flags = 1;
    u16 literals = 0;
    if (*src == 1)
    {
        memcpy(dst, src + 4, size - 4);
        *outSize = size - 4;
        return;
    }
    {
        u16 i;
        u8 **p = table;
#define FILL1C55E0 *p++ = (u8 *)"123456789012345678";
#define FILL4_1C55E0 FILL1C55E0 FILL1C55E0 FILL1C55E0 FILL1C55E0
        for (i = 0; i < 256; i++)
        {
            FILL4_1C55E0 FILL4_1C55E0 FILL4_1C55E0 FILL4_1C55E0
        }
    }
    while (in != end)
    {
        u16 left;
        if (flags == 1)
        {
            flags = 0x10000 | *in++;
            flags |= *in++ << 8;
        }
        do {
            left = 16;
        } while (0);
        if (in > safe)
            left = 1;
        { int gone = 0; do { } while (gone); }
        while (left--)
        {
            if (flags & 1)
            {
                u8 *start = out;
                u16 count = *in++;
                u8 *p;
                slot = &table[(((count & 0xF0) * 16)) | *in++];
                p = *slot;
                count &= (0xF);
                *out++ = *p++;
                *out++ = *p++;
                *out++ = *p++;
                while (count--)
                    *out++ = *p++;
                if (0 < literals)
                {
                    u8 *r = start - literals;
                    table[HASH1C55E0(r)] = r;
                    if (2 == literals)
                    {
                        r += (1);
                        table[HASH1C55E0(r)] = r;
                    }
                    literals = 0;
                }
                *slot = start;
            }
            else
            {
                *out++ = *in++;
                if (++literals == 3)
                {
                    __typeof__((out - 3)) tmp1 = (out - 3);
                    table[HASH1C55E0(tmp1)] = (out - 3);
                    literals = 2;
                }
            }
            flags >>= 1;
        }
    }
    *outSize = out - dst;
}
#endif

extern "C" f32 sqrtf(f32);

struct UnkTolerances1C6EE8
{
    f32 mField00;
    f32 mField04;
    f32 mSteps08[65];   // 0x8..0x108
    f32 mField10C;
    f32 mField110;
    f32 mField114;
    f32 mField118;
    f32 mField11C;
    f32 mField120;
    f32 mField124;
    f32 mField128;
    int mField12C;
    f32 mField130;
};

// Constructor: 64 even steps between two distances, and the margins and the speed that follow from them.
UnkTolerances1C6EE8 *InitTolerances1C6EE8(char *self)
{
    UnkTolerances1C6EE8 *arg0 = (UnkTolerances1C6EE8 *)self;
    f32 base = 0.01f;
    arg0->mField04 = base;
    arg0->mField00 = 0.001f;
    arg0->mSteps08[64] = base;
    for (int i = 63; i >= 0; i--)
    {
        f32 step = (arg0->mSteps08[64] - arg0->mField04) * 0.015625f;
        arg0->mSteps08[i] = arg0->mField04 + i * step;
    }
    arg0->mField10C = arg0->mSteps08[64] + base;
    arg0->mField110 = arg0->mField10C + 0.003f;
    arg0->mField114 = sqrtf(2.0f * (arg0->mField110 - arg0->mField04) * 9.81f);
    arg0->mField118 = 0.0001f;
    arg0->mField11C = arg0->mField10C + 0.024999999f;
    arg0->mField120 = arg0->mField10C + 0.19999999f;
    arg0->mField128 = 0.02f;
    arg0->mField124 = arg0->mField04 * 0.1f;
    arg0->mField130 = 1.0f;
    arg0->mField12C = 1000;
    return arg0;
}

extern "C" char D_002A98F8[]; // vtable of IVP_Mindist_Base
extern "C" char D_002A9930[]; // vtable of IVP_Synapse

struct UnkSynapse1C7010
{
    int pad00;
    void *mVt04;
    char pad08[0x14];
};

struct UnkMindist1C7010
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
    UnkSynapse1C7010 mSynapses18[2];
    char pad50[0xC];
    int mField5C;
    char pad60[0x10];
    int mField70;
    char pad74[8];
    int mField7C;
};

struct UnkManager1C7010
{
    char pad00[0x38];
    int mCount38;
    int mTotal3C;
};

extern "C" char D_002A9780[]; // vtable of IVP_Mindist

// Starts an IVP_Mindist with its two synapses and counts it.
extern "C" void *InitMindist1C7010(UnkMindist1C7010 *arg0, char *env, int arg1)
{
    arg0->mField08 = arg1;
    arg0->mAt10.s.mField10 = -1;
    arg0->mField0C = -1;
    arg0->mVt04 = D_002A98F8;
    UnkSynapse1C7010 *synapse = arg0->mSynapses18;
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
    arg0->mVt04 = D_002A9780;
    UnkManager1C7010 *manager = (UnkManager1C7010 *)(env + 0x34);
    arg0->mField70 = 0;
    arg0->mField7C = 0;
    manager->mCount38++;
    manager->mTotal3C++;
    return arg0;
}

extern "C" void PlacePair1CAFD0(void *, void *);
extern "C" void AddClosePairAndUpdate1C8140(void *, void *);

struct UnkShape1C7468
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(char *ledge);
};

struct UnkObj1C7468
{
    int mType00;
    char pad04[0x10];
    char *mEnv14;
    int pad18;
    int mField1C;
    char pad20[0x64];
    UnkShape1C7468 *mShape84;
    char pad88[0x10];
    f32 mExtra98;
    char pad9C[0xC];
    u32 mFieldA8;
};

struct UnkPair1C7468;

struct UnkSide1C7468
{
    char pad00[0x10];
    UnkObj1C7468 *mObj10;
    void *mEdge14;
    s16 mOffset18;
    s16 mKind1A;

    void Set(UnkPair1C7468 *pair, UnkObj1C7468 *obj, void *edge, int kind)
    {
        mObj10 = obj;
        mOffset18 = (char *)pair - (char *)this;
        mEdge14 = edge;
        mKind1A = kind;
    }

    void SetBall(UnkPair1C7468 *pair, UnkObj1C7468 *obj, void *edge)
    {
        mEdge14 = edge;
        mKind1A = 3;
        mOffset18 = (char *)pair - (char *)this;
        mObj10 = obj;
    }
};

struct UnkPair1C7468
{
    char pad00[0x10];
    u64 mLow : 44;
    u64 mBits44 : 2;
    u64 mHigh : 18;
    UnkSide1C7468 mSides18[2];
    f32 mExtra50;
};

static inline char *LedgeOf1C7468(const void *edge)
{
    u32 *p = (u32 *)((u32)edge & 0xFFFFFFF0);
    return (char *)p - ((*p & 0xFFF) * 0x10) - 0x10;
}

// Gives a pair its two objects, a ball always second, and puts it in the list of pairs.
extern "C" void SetObjects1C7468(UnkPair1C7468 *arg0, UnkObj1C7468 *objA, UnkObj1C7468 *objB, void *edgeA, void *edgeB)
{
    UnkSide1C7468 *a = &arg0->mSides18[0];
    UnkSide1C7468 *t = a;
    UnkSide1C7468 *b = &arg0->mSides18[1];
    switch (objB->mType00)
    {
    case 2:
        b->Set(arg0, objB, edgeB, 0);
        objB->mShape84->Slot7(LedgeOf1C7468(edgeB));
        break;
    case 3:
        if (objA->mType00 != objB->mType00 || objA->mFieldA8 < objB->mFieldA8)
        {
            a = b;
            b = t;
        }
        b->SetBall(arg0, objB, edgeB);
        break;
    default:
        *(int *)0 = 0;
        break;
    }
    switch (objA->mType00)
    {
    case 2:
        a->Set(arg0, objA, edgeA, 0);
        objA->mShape84->Slot7(LedgeOf1C7468(edgeA));
        break;
    case 3:
        a->SetBall(arg0, objA, edgeA);
        break;
    default:
        *(int *)0 = 0;
        break;
    }
    a->mOffset18 = (char *)arg0 - (char *)a;
    b->mOffset18 = (char *)arg0 - (char *)b;
    arg0->mExtra50 = objA->mExtra98 + objB->mExtra98;
    void *list = *(void **)(objA->mEnv14 + 0x10);
    if (objA->mField1C != 0 || objB->mField1C != 0)
    {
        arg0->mBits44 = 1;
        PlacePair1CAFD0(list, arg0);
    }
    else
    {
        AddClosePairAndUpdate1C8140(list, arg0);
    }
}

#ifdef NON_MATCHING
extern "C" void ActionFree20A0E8__FPv(void *);
extern "C" void *ActionMalloc20A060__Fi(int);
extern "C" void GrowPtrVec20D0B0__FPv(void *);
extern "C" void GrowVec204AE8__FP12UnkVec204AE8(void *);
extern "C" void MatRowsMulPoint209AA8__FPviT0(const void *, const void *, void *);
extern "C" void UpdatePositionCache1FD848__FPc(void *, void *);
extern "C" void *func_001C7010(void *, void *, int);
extern "C" void func_001C7468(void *, void *, void *, void *, void *);
extern "C" void *func_001D16B8__FP12UnkObj1D16B8ii(void *, void *, int);
extern "C" int *func_001FDD40__FiP12UnkObj1FDA70(int, void *);

struct PtrVec1C76A8
{
    u16 mCap;
    u16 mCount;
    char **mData;
};

struct Vec4_1C76A8
{
    int mCap;
    int mCount;
    char **mData;
    char *mInline[0x100];
};

static inline void CollectObjectPairs1C76A8(char *obj, char *other, char *env, int flags, char *filter, Vec4_1C76A8 *out, f32 extra)
{
    if (filter != 0)
    {
        if (out->mCount >= out->mCap)
            GrowVec204AE8__FP12UnkVec204AE8(out);
        out->mData[out->mCount++] = filter;
        return;
    }
    char *core = *(char **)(other + 0x9C);
    f32 t[2];
    *(u64 *)t = *(u64 *)(env + 0x104);
    f32 dt = (t[0] - *(f32 *)(core + 0x74)) + (t[1] - *(f32 *)(core + 0x78));
    f32 pos[4], local[4];
    f32 *c0 = (f32 *)(core + 0xC0);
    f32 *c1 = (f32 *)(core + 0xD0);
    pos[0] = c0[0] + c1[0] * dt;
    pos[1] = c0[1] + c1[1] * dt;
    pos[2] = c0[2] + c1[2] * dt;
    f32 rad = *(f32 *)(core + 4) + *(f32 *)(obj + 0x98) + extra;
    int **cachePtr = (int **)(obj + 0x40);
    if (*cachePtr == 0)
        *cachePtr = func_001FDD40__FiP12UnkObj1FDA70(*(int *)(*(char **)(obj + 0x14) + 0x94), obj);
    if (*(u8 *)(obj + 0x78) < 8)
    {
        int *c = *cachePtr;
        if (*c < *(int *)(*(char **)(obj + 0x14) + 0x11C))
            UpdatePositionCache1FD848__FPc(c, c);
    }
    MatRowsMulPoint209AA8__FPviT0((char *)(*cachePtr) + 0x20, pos, local);
    char **mgr = *(char ***)(obj + 0x84);
    char *vt = *mgr;
    void (*fn)(void *, f32 *, int, int, void *, void *, f32) =
        *(void (**)(void *, f32 *, int, int, void *, void *, f32))(vt + 0x2C);
    fn((char *)mgr + *(s16 *)(vt + 0x28), local, flags, 0, filter, out, rad);
}

extern "C" void func_001C76A8(char *arg0, char *arg1, PtrVec1C76A8 *arg2, char *arg3, char *arg4, int arg5, int arg6, int arg7, f32 fparg0)
{
    Vec4_1C76A8 listA, listB;
    listA.mCap = 0x100; listA.mCount = 0; listA.mData = listA.mInline;
    listB.mCap = 0x100; listB.mCount = 0; listB.mData = listB.mInline;
    char *env = *(char **)(arg0 + 0x14);

    CollectObjectPairs1C76A8(arg0, arg1, env, arg5, arg3, &listA, fparg0);
    CollectObjectPairs1C76A8(arg1, arg0, env, arg6, arg4, &listB, fparg0);

    int cap = 0x400;
    int need = (listA.mCount * listB.mCount + arg2->mCount + 1) * 2;
    while (cap > 1 && need < cap)
        cap >>= 1;
    s16 inlineHash[0x400];
    s16 *hash;
    int mask;
    int heapHash = 0;
    if ((int)arg2->mCount >= cap)
    {
        int hcap = cap;
        while (arg2->mCount * 2 >= hcap)
            hcap *= 2;
        mask = hcap - 1;
        hash = (s16 *)ActionMalloc20A060__Fi(hcap * 2);
        heapHash = 1;
    }
    else
    {
        hash = inlineHash;
        mask = cap - 1;
    }
    for (int i = mask >> 1; i >= 0; i--)
        ((int *)hash)[i] = -1;

    for (int i = (int)arg2->mCount - 1; i >= 0; i--)
    {
        char *pair = arg2->mData[i];
        char *vt = *(char **)(pair + 4);
        int key[2];
        void (*getKey)(void *, int *) = *(void (**)(void *, int *))(vt + 0x1C);
        getKey(pair + *(s16 *)(vt + 0x18), key);
        int h = key[0] ^ (key[1] * 0x4B);
        int idx = (h + (h >> 8) * 0x3FF) & mask;
        while (hash[idx] != -1)
            idx = (idx + 1) & mask;
        hash[idx] = (s16)i;
    }

    char *inlineNew[0x80];
    u16 newCap = 0x80, newCount = 0;
    char **newList = inlineNew;
    int kept = 0;

    for (int i = listA.mCount - 1; i >= 0; i--)
    {
        char *a = listA.mData[i];
        for (int j = listB.mCount - 1; j >= 0; j--)
        {
            char *b = listB.mData[j];
            int h = (int)a ^ ((int)b * 0x4B);
            int idx = h + (h >> 8) * 0x3FF;
            char *found = 0;
            for (;;)
            {
                idx &= mask;
                s16 slot = hash[idx];
                if (slot == -1)
                    break;
                char *pair = arg2->mData[slot];
                char *vt = *(char **)(pair + 4);
                int key[2];
                void (*getKey)(void *, int *) = *(void (**)(void *, int *))(vt + 0x1C);
                getKey(pair + *(s16 *)(vt + 0x18), key);
                if (key[0] == (int)a && key[1] == (int)b)
                {
                    if (kept < slot)
                    {
                        char *sw = arg2->mData[kept];
                        char *svt = *(char **)(sw + 4);
                        int skey[2];
                        void (*sget)(void *, int *) = *(void (**)(void *, int *))(svt + 0x1C);
                        sget(sw + *(s16 *)(svt + 0x18), skey);
                        int sh = skey[0] ^ (skey[1] * 0x4B);
                        int sidx = sh + (sh >> 8) * 0x3FF;
                        while (hash[sidx & mask] != kept)
                            sidx = (sidx & mask) + 1;
                        hash[sidx & mask] = slot;
                        hash[idx] = (s16)kept;
                        arg2->mData[kept] = pair;
                        arg2->mData[slot] = sw;
                        if (*(int *)(sw + 0xC) == kept) *(int *)(sw + 0xC) = slot;
                        else *(int *)(sw + 0x10) = slot;
                        if (*(int *)(pair + 0xC) == slot) *(int *)(pair + 0xC) = kept;
                        else *(int *)(pair + 0x10) = kept;
                    }
                    found = pair;
                    kept++;
                    break;
                }
                idx++;
            }
            if (!found)
            {
                void *obj;
                if ((*(int *)(a + 8) & 3) || (*(int *)(b + 8) & 3))
                    obj = func_001D16B8__FP12UnkObj1D16B8ii(__builtin_new(0xA0), env, arg7);
                else
                    obj = func_001C7010(__builtin_new(0x80), env, arg7);
                func_001C7468(obj, arg0, arg1, a + 0x14, b + 0x14);
                if (newCount >= newCap)
                {
                    struct { u16 c, n; char **d; } tmp = { newCap, newCount, newList };
                    GrowPtrVec20D0B0__FPv(&tmp);
                    newCap = tmp.c; newCount = tmp.n; newList = tmp.d;
                }
                newList[newCount++] = (char *)obj;
            }
        }
    }

    for (int i = (int)arg2->mCount - 1; i >= kept; i--)
    {
        char *p = arg2->mData[i];
        if (p)
        {
            char *vt = *(char **)(p + 4);
            void (*dtor)(void *, int) = *(void (**)(void *, int))(vt + 0x2C);
            dtor(p + *(s16 *)(vt + 0x28), 3);
        }
    }
    for (int i = (int)newCount - 1; i >= 0; i--)
    {
        char *p = newList[i];
        if (arg2->mCount >= arg2->mCap)
            GrowPtrVec20D0B0__FPv(arg2);
        arg2->mData[arg2->mCount] = p;
        if (*(int *)(p + 0xC) == -1) *(int *)(p + 0xC) = arg2->mCount;
        else *(int *)(p + 0x10) = arg2->mCount;
        arg2->mCount++;
    }
    if (newList != inlineNew && newList)
        ActionFree20A0E8__FPv(newList);
    if (heapHash && hash)
        ActionFree20A0E8__FPv(hash);
    if (listB.mData != listB.mInline && listB.mData)
        ActionFree20A0E8__FPv(listB.mData);
    if (listA.mData != listA.mInline && listA.mData)
        ActionFree20A0E8__FPv(listA.mData);
}

extern "C" void *memcpy(void *, const void *, unsigned int);
extern char data_002A9278[];

extern "C" void func_001C5158(u32 work, u8 *src, int srcLen, u8 *dst, int *outLen)
{
    u8 *srcEnd = src + srcLen;
    u8 *dstEnd = dst + srcLen;
    u8 *srcLim18 = srcEnd - 0x12;
    u8 *srcLim288 = srcEnd - 0x120;
    u8 **table = (u8 **)((work + 3) & ~3U);

    dst[0] = 0;
    for (int i = 1; i < 5; i++)
        dst[i] = 0;
    u8 *ctrlPtr = dst + 5;
    u8 *out = dst + 7;
    u32 ctrl = 0xFFFF0000U;
    u8 **prev0 = 0;
    u8 **prev1 = 0;

    for (int i = 0; i < 0x1000; i++)
        table[i] = (u8 *)data_002A9278;

    u8 *in = src;
    while (out <= dstEnd)
    {
        u16 run;
        if (in <= srcLim288)
            run = 16;
        else if (in <= srcLim18)
            run = 1;
        else if (in != srcEnd)
        {
            while (in != srcEnd)
            {
                *out++ = *in++;
                ctrl &= ~0x10000U;
                ctrl >>= 1;
                if (prev1)
                {
                    *prev1 = in - 3;
                }
                prev1 = prev0;
                prev0 = 0;
                if (!(ctrl & 0xFFFF0000U))
                {
                    ctrlPtr[0] = (u8)ctrl;
                    ctrlPtr[1] = (u8)(ctrl >> 8);
                    ctrl = 0xFFFF0000U;
                    ctrlPtr = out;
                    out += 2;
                }
            }
            break;
        }
        else
            break;

        while (run--)
        {
            u32 h = (((u32)in[0] << 8) ^ ((u32)in[1] << 4) ^ (u32)in[2]) * 0x9E5FU;
            u32 idx = (h >> 4) & 0xFFF;
            u8 **slot = &table[idx];
            u8 *ref = *slot;
            if (ref[0] == in[0] && ref[1] == in[1] && ref[2] == in[2])
            {
                int len = 3;
                while (len < 18 && ref[len] == in[len])
                    len++;
                out[0] = (u8)(((idx & 0xF00) >> 4) | (len - 3));
                out[1] = (u8)idx;
                out += 2;
                if (prev0)
                {
                    if (prev1) { *prev1 = in - 2; prev1 = 0; }
                    *prev0 = in - 1;
                    prev0 = 0;
                }
                *slot = in;
                in += len;
            }
            else
            {
                *out++ = *in;
                ctrl &= ~0x10000U;
                if (prev1) *prev1 = in - 2;
                prev1 = prev0;
                prev0 = slot;
                in++;
            }
            ctrl >>= 1;
        }
        if (!(ctrl & 0xFFFF0000U))
        {
            ctrlPtr[0] = (u8)ctrl;
            ctrlPtr[1] = (u8)(ctrl >> 8);
            ctrl = 0xFFFF0000U;
            ctrlPtr = out;
            out += 2;
        }
    }

    if (out > dstEnd)
    {
        dst[0] = 1;
        memcpy(dst + 4, src, srcLen);
        *outLen = srcLen + 4;
        return;
    }
    while (ctrl & 0xFFFF0000U)
        ctrl >>= 1;
    ctrlPtr[0] = (u8)ctrl;
    ctrlPtr[1] = (u8)(ctrl >> 8);
    *outLen = ((ctrlPtr + 2 == out) ? (out - 2) : out) - dst;
}
#endif

extern "C" void func_001C4B50(f32 *arg0, f32 *arg1, f32 *arg2)
{
    f32 *b = arg1 + 1;
    f32 *a = arg0 + 1;
    f32 dx = b[0] - a[0];
    f32 dy = b[1] - a[1];
    f32 dz = b[2] - a[2];
    arg2[0] = dx;
    arg2[2] = dz;
    arg2[1] = dy;
}

struct UnkAttr1C4188
{
    s32 mPad00;
    union
    {
        f32 mF04[4];
        s16 mS04[4];
    };
    s32 mPad14;
    f32 mF18[4];
};

void func_001C4188(void *arg0Void, u32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
UnkAttr1C4188 *arg0 = (UnkAttr1C4188 *)arg0Void;
switch (arg1)
{
case 2:
case 3:
    do {
        arg0->mF04[0] = fparg0;
        arg0->mF04[1] = fparg1;
        arg0->mF04[2] = fparg2;
        arg0->mF04[3] = fparg3;
    } while (0);
    break;
case 11:
    do {
        s16 *s = &arg0->mS04[0];
        s[0] = (s16)(int)(fparg0 * 32767.0f);
        s[1] = (s16)(int)(fparg1 * 32767.0f);
        s[2] = (s16)(int)(fparg2 * 32767.0f);
        s[3] = (s16)(int)(fparg3 * 32767.0f);
    } while (0);
    break;
case 8:
    do {
        arg0->mF18[0] = fparg0;
        arg0->mF18[1] = fparg1;
        arg0->mF18[2] = fparg2;
        arg0->mF18[3] = fparg3;
    } while (0);
    break;
case 0:
case 1:
case 4:
case 5:
case 6:
case 7:
case 9:
case 10:
case 12:
case 13:
    break;
}
}

extern "C" int func_0020DB00__Fiii(int, u32 *, u32);
extern u32 data_0027B890[];

struct UnkObj1C61C8
{
    int m00;
    int mHash04;
};

// Takes a pair of objects out of the hash table, when it is there, and frees its entry.
static inline u32 HashKeyV0(void *key)
{
    u8 *p = (u8 *)key;
    u32 crc = 0xFFFFFFFF;
    for (int i = 3; i >= 0; i--)
        crc = data_0027B890[(crc ^ *p++) & 0xFF] ^ (crc >> 8);
    return crc;
}
static inline int HashHas1C61C8(int table, u32 *key)
{
    return func_0020DB00__Fiii(table, key, HashKeyV0(key) | 0x80000000);
}
static inline void *HashTake1C61C8(int table, u32 *key)
{
    return VHashRemovePtr1C61C8(table, (int)key, HashKeyV0(key) | 0x80000000);
}

void func_001C61C8(void *arg0Void, u32 a, u32 b)
{
    UnkObj1C61C8 *arg0 = (UnkObj1C61C8 *)arg0Void;
    u32 pair[2];
    if (a < b)
    {
        pair[0] = a;
        pair[1] = b;
    }
    else
    {
        pair[0] = b;
        pair[1] = a;
    }
    if (HashHas1C61C8(arg0->mHash04, pair))
        __builtin_delete(HashTake1C61C8(arg0->mHash04, pair));
}

#ifdef NON_MATCHING
// 0x001C5BE0: 8 of 14 diffs (store order in 3x3 identity).
extern "C" void func_001C5BE0(f32 *arg0)
{
    f32 o;
    o = 1.0f;
    f32 z = 0.0f;
    do { } while (0);
    arg0[0] = o; arg0[4] = o; arg0[8] = o;
    arg0[5] = (0.0f); arg0[6] = z; arg0[7] = z;
    arg0[1] = z; arg0[2] = z; arg0[3] = z;
}

// 0x001C40B8: jump table vs range check.
void func_001C40B8(f32 *arg0, u32 arg1, f32 val)
{
    switch (arg1)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        for (s8 gone = 0; 1 > gone; gone++) ;
        *arg0 = val;
        break;
    }
}
#endif

struct UnkQuat16_1C4690
{
    char pad00[4];
    s16 q[4];
};

#ifdef NON_MATCHING
// 0x001C4690: drafted (40/62 diffs): unpacks two 16-bit quats and calls QuatSlerp1B4390.
static inline void UnpackQuat16_1C4690(f32 *dst, const UnkQuat16_1C4690 *src)
{
    do
    {
        const s16 *q = src->q;
        dst[0] = (f32)src->q[0] * 0.00003051851f;
        dst[3] = (f32)q[3] * 0.00003051851f;
        dst[1] = (f32)q[1] * 0.00003051851f;
        dst[2] = (f32)q[2] * 0.00003051851f;
    } while (0);
}

void func_001C4690(UnkQuat16_1C4690 *arg0, UnkQuat16_1C4690 *arg1, int arg2, f32 t)
{
    f32 q0[4];
    f32 q1[4];
    UnpackQuat16_1C4690(q0, arg0);
    UnpackQuat16_1C4690(q1, arg1);
    QuatSlerp1B4390_t(arg2, (int)q0, (int)q1, t);
}
#endif
