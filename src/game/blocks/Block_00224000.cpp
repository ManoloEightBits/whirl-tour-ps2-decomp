#include "common/types.h"

// Functions of 0x00224000..0x00227FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

#include "common/types.h"

#include "game/IVP_Common.h"

struct UnkObj224D50
{
    f32 mField00;     // 0x00
    char pad04[0x2C];
    u8 mField30[0x10]; // 0x30
    u8 mField40[0x1C]; // 0x40
    int mField5C;      // 0x5C
    f32 mVec60[3];     // 0x60
    char pad6C[0x04];
    int mVec70[3];     // 0x70
    char pad7C[0x04];
    int mVec80[3];     // 0x80
    char pad8C[0x04];
    f32 mField90;      // 0x90
};

void CacheRotateVec1FDFC8(UnkCache1FDA70 *, void *, void *);              // 0x001FDFC8
void func_00226970(UnkObj224D50 *, UnkObj1FDA70 *, int, int);      // 0x00226970
void SumLedges226E88(UnkObj224D50 *, UnkObj1FDA70 *, int);           // 0x00226E88

struct UnkObj224AC8 { char pad[0xC]; void *mVptr0C; };

void *func_0020D790(void *, int);

extern char data_002ADE38;

struct UnkObj2246E8 { char pad[0xA0]; };

struct UnkObj1F7540;

void Destroy1F74D0(UnkObj1F7540 *, int);

struct UnkObj20D930;

void IVP_VHash_Slot2_0020D930(UnkObj20D930 *, int);

struct UnkElem224B00 { int mKey; UnkObj1F7540 *mVal; };

struct UnkObj224B00 { int mCount; int mField04; UnkElem224B00 *mTable08; void *mVptr0C; };

f32 func_002246E8(UnkObj2246E8 **a)
{
    return 1.5707964f / (((PhysVec3 *)((char *)*a + 0xA0))->Length208178() + 1e-10f);
}

int HashKeyCRC32_224B88(int, int); // 0x00224B88
void HashInsert20D160(int, int, int); // 0x0020D160

void HashInsertCRC322249C0(int a, int *b)
{
    HashInsert20D160(a, (int)b, HashKeyCRC32_224B88(a, *b));
}

static inline f32 LengthSquared224D50(const f32 *v)
{
    f32 x = v[0];
    f32 y = v[1];
    f32 z = v[2];
    return x * x + y * y + z * z;
}

int func_00224D50(UnkObj224D50 *arg0, int arg1, int arg2, UnkObj1FDA70 *arg3)
{
    int *p70 = arg0->mVec70;
    int *p80 = arg0->mVec80;
    f32 *p60 = arg0->mVec60;
    arg0->mField5C = 0;
    p70[0] = 0;
    p70[1] = 0;
    p70[2] = 0;
    p80[0] = 0;
    p80[1] = 0;
    p80[2] = 0;
    p60[0] = 0.0f;
    p60[1] = 0.0f;
    p60[2] = 0.0f;

    if (arg3->mCache40 == 0)
        arg3->mCache40 = GetCacheEntry1FDD40(arg3->mSub14->mField94, arg3);
    if (arg3->mFlags78 < 8)
    {
        int limit = arg3->mSub14->mField11C;
        UnkCache1FDA70 *c = arg3->mCache40;
        if (c->mField00 < limit)
            UpdatePositionCache1FD848(c, c);
    }
    CacheRotateVec1FDFC8(arg3->mCache40, arg0->mField30, arg0->mField40);

    if (arg3->mType00 != 2)
    {
        if (arg3->mType00 == 3)
            func_00226970(arg0, arg3, arg2, arg1);
    }
    else
    {
        SumLedges226E88(arg0, arg3, arg2);
    }

    if (arg0->mField90 > arg0->mField00 || LengthSquared224D50(arg0->mVec60) > arg0->mField00)
        return 1;
    return 0;
}

struct UnkSub1F7540 { short mField00; short mField02; void *mPtr04; UnkSub1F7540() { mField00 = 0; mField02 = 0; mPtr04 = 0; } };
struct UnkObj1F7540 { int mField00; UnkSub1F7540 mSub04; char mInline0C; };
int HashRemove20D328(int, UnkObj1F7540 *, int);
int func_0020DB00(int, UnkObj1F7540 *, int);

int VHashAdd224A08(int arg0, int arg1)
{
    UnkObj1F7540 tmp;
    tmp.mField00 = arg1;
    int res = HashRemove20D328(arg0, &tmp, HashKeyCRC32_224B88(arg0, arg1));
    Destroy1F74D0(&tmp, 2);
    return res;
}

int VHashFind224A68(int arg0, int arg1)
{
    UnkObj1F7540 tmp;
    tmp.mField00 = arg1;
    int res = func_0020DB00(arg0, &tmp, HashKeyCRC32_224B88(arg0, arg1));
    Destroy1F74D0(&tmp, 2);
    return res;
}

extern "C" void RebaseHull1EB3B8(void *);

struct UnkListener224860
{
    void *mPad00;
    virtual void Slot0();
    virtual void Slot1(void *, f32);
};

struct UnkEntry224860
{
    char pad00[0x0C];
    UnkListener224860 *mListener0C;
};

struct UnkSub224860
{
    int pad00;
    UnkEntry224860 *mEntries04;
    f32 mVal08;
    u16 pad0C;
    u16 mIdx0E;
};

struct UnkObj224860
{
    f32 mTime00;
    char pad04[0x14];
    f32 mTime18;
    int mNext1C;
    UnkSub224860 mSub20;
};

struct UnkVec224860
{
    u16 mCap;
    u16 mCount;
    UnkObj224860 **mData;
};

extern u32 data_0027B890[];

int HashKeyCRC32_224B88(int arg0, int arg1)
{
    unsigned char *p = (unsigned char *)&arg1;
    u32 crc = 0xFFFFFFFFU;
    for (int i = 3; i >= 0; i--)
    {
        crc = data_0027B890[(crc ^ *p++) & 0xFF] ^ (crc >> 8);
    }
    return crc | 0x80000000U;
}

#include "common/vu0.h"

struct Ivec2271F0 { int x, y, z, w; };

char *func_002271F0(char *arg0, char *arg1, int arg2, f32 *arg3, const void *arg4)
{
    *(char **)(arg0 + 0xC) = arg1;
    *(int *)(arg0 + 8) = *(int *)(arg1 + 0xC);
    *(int *)(arg0 + 0x14) = *(int *)&arg3[0];
    *(f32 *)arg0 = arg3[5];
    f32 size = arg3[1];
    *(f32 *)(arg0 + 0x18) = size;
    size *= 0.5f;
    *(f32 *)(arg0 + 0x1C) = arg3[2] * size;
    *(f32 *)(arg0 + 0x20) = arg3[3] * size;
    *(f32 *)(arg0 + 0x50) = arg3[4];
    *(int *)(arg0 + 4) = arg2;
    *(f32 *)(arg0 + 0x58) = arg3[6];
    *(f32 *)(arg0 + 0x54) = arg3[8];
    *(int *)(arg0 + 0x5C) = 0;
    Ivec2271F0 *a = (Ivec2271F0 *)(arg0 + 0x70);
    a->x = 0;
    a->z = a->y = 0;
    Ivec2271F0 *b = (Ivec2271F0 *)(arg0 + 0x80);
    b->x = 0;
    b->z = b->y = 0;
    Ivec2271F0 *c = (Ivec2271F0 *)(arg0 + 0x60);
    c->x = 0;
    c->z = c->y = 0;
    *(f32 *)(arg0 + 0x24) = arg3[7];
    VuCopy(arg0 + 0x30, arg4);
    *(int *)(arg0 + 0x90) = 0;
    VuSetZero(arg0 + 0xA0);
    return arg0;
}

#include "common/vu0.h"

f32 TetraVolume2273C8(void *, const f32 *arg1, const void *arg2, const void *arg3, const f32 *arg4)
{
    VuVec n;
    VuCrossFrom(&n, arg1, arg2, arg3);
    VuVec d;
    f32 x = arg1[0] - arg4[0];
    f32 y = arg1[1] - arg4[1];
    f32 z = arg1[2] - arg4[2];
    d.x = x;
    d.y = y;
    d.z = z;
    return (n.x * d.x + n.y * d.y + n.z * d.z) * -0.16666667f;
}

void func_002272B0(char *arg0, const int *arg1, const f32 *arg2, const f32 *arg3, const void *arg4, const void *arg5)
{
    *(f32 *)(arg0 + 0x90) = 0.0f;
    VuSetZero(arg0 + 0xA0);
    switch (*arg1)
    {
    case 0:
        *(f32 *)(arg0 + 0x90) = *arg3 * *arg3 * *arg3 * 4.1887903f;
        VuCopy(arg0 + 0xA0, arg5);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    {
        f32 h = *arg3 + *arg2;
*(f32 *)(arg0 + 0x90) = 3.1415927f * h * h * (3.0f * *arg3 - h) * 0.33333334f;
f32 r = *arg3; f32 r4 = r * 4.0f; f32 h4 = h * 4.0f; f32 t = (r * r4 - r * h4 + h * h) * 0.75f / (r * 3.0f - h);
        VuCopy(arg0 + 0xA0, arg5);
        VuAddScaled(arg0 + 0xA0, arg0 + 0xA0, arg4, t);
        break;
    }
    }
}

void func_00224728(char **arg0, const f32 *arg1)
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

extern "C" void MatMulVec209B20__FPvN20(const void *, const void *, void *);
extern "C" void UpdatePositionCache1FD848__FP14UnkCache1FDA70T0(void *, void *);
extern "C" int *GetCacheEntry1FDD40__FiP12UnkObj1FDA70(int, void *);
extern "C" void func_001FDF58__FP14UnkCache1FDA70iPv(void *, const void *, void *);
extern "C" void CacheRotateVec1FDFC8__FP14UnkCache1FDA70PvT1(void *, void *, void *);
extern "C" void MatRowsMulPoint209AA8__FPviT0(const void *, const void *, void *);

// Brings the position cache of an object up to date and returns it.
static inline int *GetCache224C00(char *o)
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

void func_00224C00(char *arg0, char *arg1, const void *arg2, void *arg3)
{
    char *rot = arg0 + 0xA0;
    f32 *vel = (f32 *)(arg0 + 0xB0);
    int *cache = GetCache224C00(arg1);
    VuVec p, local, c, w, out;
    func_001FDF58__FP14UnkCache1FDA70iPv(cache, arg2, &p);
    MatRowsMulPoint209AA8__FPviT0(*(char **)(arg1 + 0x9C) + 0x100, &p, &local);
    VuCross(&c, rot, &local);
    MatMulVec209B20__FPvN20(arg0 + 0x100, &c, &w);
    w.x += vel[0];
    w.y += vel[1];
    w.z += vel[2];
    VuCopy(&out, &w);
    CacheRotateVec1FDFC8__FP14UnkCache1FDA70PvT1(cache, &out, arg3);
}

extern "C" void func_00227458(f32 *, int, VuVec **, f32 *, int *, int *, int *, int);
extern "C" void func_00227A58(f32 *, int, char *, VuVec **, int *, f32 *, int *, int *, int *);

static inline const VuVec *Corner227000(int *mesh, const char *edge)
{
    const VuVec *points = (const VuVec *)((char *)mesh + *mesh);
    return &points[*(const u16 *)edge];
}

// Splits the corners of a triangle by the plane arg3, with arg0[0] as its thickness.
#ifdef NON_MATCHING
// 0x00227000: 2 of 124 words: the order of the stores at 0x40 and 0x44 (all orders of the five statements tried).
void func_00227000(f32 *arg0, int arg1, char *arg2, const f32 *arg3, int arg4, int *arg5)
{
    VuVec *v;
    f32 d;
    VuVec p[3];
    VuVec *corner[5];
    f32 dist[6];
    int below, lastAbove, lastBelow;
    VuCopy(&p[0], Corner227000(arg5, arg2 + 4));
    VuCopy(&p[1], Corner227000(arg5, 8 + arg2));
    VuCopy(&p[2], Corner227000(arg5, 0xC + arg2));
    corner[1] = &p[1];
    corner[2] = &p[2];
    corner[3] = corner[0] = &p[0];
    below = 0;
    corner[4] = &p[1];
    for (int i = 2; !(i < 0); i--)
    {
        v = corner[i];
        d = arg3[0] * v->x + arg3[1] * v->y + arg3[2] * v->z + arg3[3];
        f32 off;
        if (d < 0.0f)
        {
            do {
                off = d - arg0[0];
                below += 1;
                lastBelow = i;
            } while (0);
        }
        else
        {
            off = d + arg0[0];
            lastAbove = i;
        }
        do {
            dist[i + 3] = dist[i] = off;
        } while (0);
    }
    func_00227458(arg0, arg1, corner, dist, &below, &lastAbove, &lastBelow, arg4);
    func_00227A58(arg0, arg1, arg2, corner, arg5, dist, &below, &lastAbove, &lastBelow);
}
#endif

extern "C" void func_00228A28__FPfPCf(f32 *, const f32 *);
extern "C" int IntersectPlanes228C08(void *, const void *, void *);
extern "C" void SolveQuadratic208500(f32 *, const f32 *);

struct Basis226C88 { VuVec a, b, c, d; };
struct Line226C88 { VuVec dir, at; };

// Intersects the line of two planes with a sphere: writes the two points, or zeroes and returns 0 when there are none.
int IntersectPlanesWithSphere226C88(int arg0, const f32 *arg1, const f32 *arg2, const f32 *arg3, const f32 *arg4, f32 *arg5, f32 *arg6)
{
    VuVec plane;
    Basis226C88 basis;
    Line226C88 line;
    VuVec other, at, dir, d;
    f32 eq[3];
    f32 root[3];
    VuCopy(&plane, arg2);
    plane.w = arg2[3];
    func_00228A28__FPfPCf((f32 *)&basis, (f32 *)&plane);
    VuCopy(&other, arg1);
    other.w = arg1[3];
    if (IntersectPlanes228C08(&basis, &other, &line) == 0)
        return 0;
    VuCopy(&at, &line.at);
    VuCopy(&dir, &line.dir);
    d.x = at.x - arg3[0];
    d.y = at.y - arg3[1];
    d.z = at.z - arg3[2];
    f32 r = *arg4;
    eq[0] = dir.x * dir.x + dir.y * dir.y + dir.z * dir.z;
    eq[1] = 2.0f * d.x * dir.x + 2.0f * d.y * dir.y + 2.0f * d.z * dir.z;
    eq[2] = d.x * d.x + d.y * d.y + d.z * d.z - r * r;
    SolveQuadratic208500(root, eq);
    if (root[0] >= 0.0f)
    {
        VuCopy(arg5, &at);
        VuAddScaled(arg5, arg5, &dir, root[1]);
        VuCopy(arg6, &at);
        VuAddScaled(arg6, arg6, &dir, root[2]);
        return 1;
    }
    arg5[0] = 0.0f;
    arg5[1] = 0.0f;
    arg5[2] = 0.0f;
    arg6[0] = 0.0f;
    arg6[1] = 0.0f;
    arg6[2] = 0.0f;
    return 0;
}

extern "C" void SetPlaneThroughPoint208EE8__FPfPCf(f32 *, f32 *);
extern "C" void NormalizePlane208F20__FPf(f32 *);
extern "C" void func_00224EC0(char *, int *, f32 *, f32 *, f32 *, const f32 *, f32 *, const f32 *, f32 *, f32 *);

// Volume of a ball below a plane and the center of that volume, and then the forces on its surface.
#ifdef NON_MATCHING
// 0x00226970: 111 of 198 words differ. The game reads center.y and center.z through a pointer it keeps in
// $s6 and center.x from the stack, and jumps to a common store of the kind after both IntersectPlanesWithSphere226C88 calls.
void func_00226970(char *arg0, char *arg1, const f32 *arg2, const f32 *arg3)
{
    VuVec center, speed, a, b;
    f32 r;
    int kind;
    f32 dist;
    VuSetZero(&center);
    r = *(f32 *)(arg1 + 0x98);
    if (arg3[0] * arg3[0] + arg3[1] * arg3[1] + arg3[2] * arg3[2] < 1e-10f)
    {
        f32 *v = &speed.x;
        v[0] = 0.0f;
        v[1] = 1.0f;
        v[2] = 0.0f;
    }
    else
        VuCopy(&speed, arg3);
    SetPlaneThroughPoint208EE8__FPfPCf(&speed.x, &center.x);
    NormalizePlane208F20__FPf(&speed.x);
    kind = -1;
    dist = arg2[0] * center.x + arg2[1] * center.y + arg2[2] * center.z + arg2[3];
    if (dist <= 0.0f)
    {
        if (r <= __builtin_fabsf(dist))
            return;
        kind = IntersectPlanesWithSphere226C88((int)arg0, arg2, &speed.x, &center.x, &r, &a.x, &b.x) ? 1 : 2;
    }
    else if (r <= dist)
        kind = 0;
    else
        kind = IntersectPlanesWithSphere226C88((int)arg0, arg2, &speed.x, &center.x, &r, &a.x, &b.x) ? 3 : 4;
    *(f32 *)(arg0 + 0x90) = 0.0f;
    VuSetZero(arg0 + 0xA0);
    if (kind == 0)
    {
        *(f32 *)(arg0 + 0x90) = r * r * r * 4.1887903f;
        VuCopy(arg0 + 0xA0, &center);
    }
    else if (kind >= 0 && kind < 5)
    {
        f32 h = r + dist;
        f32 k = r * 3.0f - h;
        *(f32 *)(arg0 + 0x90) = h * (h * 3.1415927f) * k * 0.33333334f;
        f32 shift = (r * (r * 4.0f) - r * (h * 4.0f) + h * h) * 0.75f / k;
        VuCopy(arg0 + 0xA0, &center);
        VuAddScaled(arg0 + 0xA0, arg0 + 0xA0, arg2, shift);
    }
    func_00224EC0(arg0, &kind, &dist, &r, &center.x, arg3, &speed.x, arg2, &a.x, &b.x);
}
#endif

extern "C" void VecCross208410(void *, const void *, const void *);
extern "C" void PlaneFromPoints208C38__FP11Vec4_208C38PC8PhysVec3N21(void *, const void *, const void *, const void *);

struct __attribute__((aligned(16))) Point228588
{
    f32 x, y, z, w;
};

static inline f32 Out228588(VuVec *d, f32 *out)
{
    f32 x = -d->x;
    f32 y = -d->y;
    f32 z = -d->z;
    d->x = x;
    d->y = y;
    d->z = z;
    f32 r = x * x + y * y + z * z;
    *out = r;
    return r;
}

static inline f32 Side228588(const Point228588 *plane, const f32 *p)
{
    return plane->x * p[0] + plane->y * p[1] + plane->z * p[2] + plane->w;
}

// Nearest point of one line to another, and its squared distance. The result says whether the lines are
// parallel (2) and apart (1).
#ifdef NON_MATCHING
// 0x00228588: 41 of 223 words differ. The game loads at[1] and at[2] before it copies the point; the rest is
// register numbers that follow from it. Tried locals for each product and coordinate.
int func_00228588(char *arg0, char *arg1, char *arg2, f32 *arg3)
{
    VuVec cross;
    VuVec d;
    VecCross208410(&cross, arg0, arg1);
    if (cross.x * cross.x + cross.y * cross.y + cross.z * cross.z < 1.00000005e-20f)
    {
        f32 none = 0.0f;
        d.x = none;
        d.y = none;
        d.z = none;
        VuAddScaled(&d, &d, arg0, -none);
        if (Out228588(&d, arg3) < 1.00000005e-20f)
            return 2;
        return 3;
    }
    Point228588 a = *(Point228588 *)(arg1 + 0x10);
    Point228588 b = a;
    Point228588 c = a;
    b.x += *(f32 *)arg1;
    b.y += *(f32 *)(arg1 + 4);
    b.z += *(f32 *)(arg1 + 8);
    c.x += cross.x;
    c.y += cross.y;
    c.z += cross.z;
    Point228588 plane;
    PlaneFromPoints208C38__FP11Vec4_208C38PC8PhysVec3N21(&plane, &a, &b, &c);
    f32 *at = (f32 *)(arg0 + 0x10);
    f32 ay = at[1];
    f32 az = at[2];
    f32 from = plane.x * at[0] + plane.y * ay + plane.z * az + plane.w;
    Point228588 end = *(Point228588 *)at;
    end.x += *(f32 *)arg0;
    end.y += *(f32 *)(arg0 + 4);
    end.z += *(f32 *)(arg0 + 8);
    f32 span = plane.x * end.x + plane.y * end.y + plane.z * end.z + plane.w - from;
    if (__builtin_fabsf(span) < 1e-10f)
    {
        if (from >= 1e-10f)
            ;
        else
        {
            *(Point228588 *)arg2 = *(Point228588 *)at;
            VuCopy(arg2, at);
        }
    }
    else
        VuAddScaled(arg2, at, arg0, -(from / span));
    f32 *o = (f32 *)(arg1 + 0x10);
    f32 *p = (f32 *)arg2;
    f32 *dir = (f32 *)arg1;
    f32 oy = o[1];
    f32 oz = o[2];
    f32 x = p[0] - o[0];
    f32 y = p[1] - oy;
    f32 z = p[2] - oz;
    d.x = x;
    d.y = y;
    d.z = z;
    VuAddScaled(&d, &d, arg1, -(dir[0] * x + dir[1] * y + dir[2] * z));
    int ret = 0;
    f32 r = Out228588(&d, arg3);
    if (r < 1.00000005e-20f)
        return ret;
    ret = 1;
    return ret;
}
#endif

// Tells the listeners whose time has come, a hundred at most, and every ten seconds calls RebaseHull1EB3B8.
static inline f32 Late224860(UnkSub224860 *sub, UnkObj224860 *obj)
{
    return sub->mVal08 - obj->mTime18;
}

static inline UnkListener224860 *First224860(UnkSub224860 *sub)
{
    return sub->mEntries04[sub->mIdx0E].mListener0C;
}

extern "C" void RunDueEvents224860(int arg0, void *vec)
{
    UnkVec224860 *arg1 = (UnkVec224860 *)vec;
    if (arg1->mCount != 0)
    {
        UnkObj224860 *obj = arg1->mData[0];
        int left = 100;
        f32 late = Late224860(&obj->mSub20, obj);
        if (late < 0.0f)
        {
            do
            {
            UnkListener224860 *listener = First224860(&obj->mSub20);
            listener->Slot1(obj, late);
            if (left-- < 0)
                break;
            late = Late224860(&obj->mSub20, obj);
            } while (late < 0.0f);
        }
        if (obj->mNext1C < obj->mTime00)
        {
            RebaseHull1EB3B8(obj);
            obj->mNext1C = (int)(obj->mTime00 + 10.0f);
        }
    }
}

static inline void RunDue2243F0(UnkObj224860 *obj)
{
    int left = 100;
    f32 late = Late224860(&obj->mSub20, obj);
    if (late < 0.0f)
    {
        do
        {
            UnkListener224860 *listener = First224860(&obj->mSub20);
            listener->Slot1(obj, late);
            if (left-- < 0)
                break;
            late = Late224860(&obj->mSub20, obj);
        } while (late < 0.0f);
    }
    if (obj->mNext1C < obj->mTime00)
    {
        RebaseHull1EB3B8(obj);
        obj->mNext1C = (int)(obj->mTime00 + 10.0f);
    }
}

// The same for every object of a list, from the last one.
extern "C" void RunAllDueEvents2243F0(int arg0, void *vec)
{
    UnkVec224860 *arg1 = (UnkVec224860 *)vec;
    int i = arg1->mCount - 1;
    for (; i >= 2; i--)
        RunDue2243F0(arg1->mData[i]);
    if (i == 1)
    {
        RunDue2243F0(arg1->mData[1]);
        i--;
    }
    if (i == 0)
        RunDue2243F0(arg1->mData[0]);
}

extern "C" void func_002280D0__FiiP12UnkObj2280D0iPv(void *, void *, void *, const void *, void *);

struct UnkLedges226E88
{
    int mCap00;
    int mCount04;
    void **mData08;
    void *mInline0C[1];

    UnkLedges226E88(int cap)
    {
        mCap00 = cap;
        mCount04 = 0;
        mData08 = (void **)ActionMalloc20A060(cap * 4);
    }
    ~UnkLedges226E88()
    {
        if (mData08 != mInline0C)
        {
            if (mData08 != 0)
                ActionFree20A0E8(mData08);
            mData08 = 0;
            mCap00 = 0;
        }
        mCount04 = 0;
    }
};

struct UnkSurface226E88
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5(UnkLedges226E88 *);
};

struct UnkManager226E88
{
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual UnkSurface226E88 *V5(UnkObj1FDA70 *);
};

struct UnkEnv226E88
{
    int pad00;
    UnkManager226E88 *mManager04;
};

struct UnkSum226E88
{
    f32 mLeast00;
    UnkEnv226E88 *mEnv04;
    char pad08[0x88];
    f32 mArea90;
    char pad94[0xC];
    VuVec mSumA0;
};

// Adds up what every ledge of an object gives for a plane, and scales the total by the area found.
void SumLedges226E88(UnkObj224D50 *self, UnkObj1FDA70 *obj, int plane)
{
    UnkSum226E88 *arg0 = (UnkSum226E88 *)self;
    arg0->mArea90 = 0.0f;
    VuSetZero(&arg0->mSumA0);
    VuVec center;
    VuScale(&center, (const VuVec *)plane, -((const VuVec *)plane)->w);
    UnkLedges226E88 ledges(0x100);
    arg0->mEnv04->mManager04->V5(obj)->V5(&ledges);
    for (int i = ledges.mCount04 - 1; i >= 0; i--)
        func_002280D0__FiiP12UnkObj2280D0iPv(arg0, obj, ledges.mData08[i], (const VuVec *)plane, &center);
    if (arg0->mArea90 > arg0->mLeast00)
    {
        f32 scale = 0.25f / arg0->mArea90;
        VuVec *sum = &arg0->mSumA0;
        f32 x = sum->x * scale;
        f32 y = sum->y * scale;
        f32 z = sum->z * scale;
        sum->x = x;
        sum->y = y;
        sum->z = z;
    }
}
