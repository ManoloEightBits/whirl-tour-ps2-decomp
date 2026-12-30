#include "common/types.h"
#include "game/IVP_Common.h"

// Functions of 0x001CC000..0x001CFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

struct UnkSub1CE900_10
{
    char pad00[0x10];
    u64 mFlags10;         // 0x10
    char pad18[0x10];
    UnkObj1FDA70 *mObj28; // 0x28
    char pad2C[0x18];
    UnkObj1FDA70 *mObj44; // 0x44
    char pad48[0x8];
    f32 mGap50;           // 0x50
    f32 mField54;         // 0x54
    char pad58[0x8];
    f32 mNormal60[4];     // 0x60
};

struct Time1CD5D0
{
    f32 whole, part;

    f32 Since(const Time1CD5D0 *o) const { return (whole - o->whole) + part - o->part; }
};

struct UnkObj1CE900
{
    char pad00[0x8];
    f32 mField08;            // 0x08
    f32 mField0C;            // 0x0C
    UnkSub1CE900_10 *mSub10; // 0x10
    char pad14[0x4];
    Time1CD5D0 mFrom18;      // 0x18
    Time1CD5D0 mTo20;        // 0x20
    int mField28;            // 0x28
    Time1CD5D0 mFound2C;     // 0x2C
};

void FindTimeOfCenters1CD5D0(UnkObj1CE900 *, UnkCache1FDA70 *, UnkCache1FDA70 *); // 0x001CD5D0

void func_001CE900(UnkObj1CE900 *arg0)
{
    UnkSub1CE900_10 *sub = arg0->mSub10;
    UnkObj1FDA70 *o0 = sub->mObj28;
    UnkObj1FDA70 *o1 = sub->mObj44;

    if (o0->mCache40 == 0)
        o0->mCache40 = GetCacheEntry1FDD40(o0->mSub14->mField94, o0);
    o0->mCache40->mRef04++;
    if (o0->mFlags78 < 8)
    {
        int limit = o0->mSub14->mField11C;
        UnkCache1FDA70 *c = o0->mCache40;
        if (c->mField00 < limit)
            UpdatePositionCache1FD848(c, c);
    }
    UnkCache1FDA70 *c0 = o0->mCache40;

    if (o1->mCache40 == 0)
        o1->mCache40 = GetCacheEntry1FDD40(o1->mSub14->mField94, o1);
    o1->mCache40->mRef04++;
    if (o1->mFlags78 < 8)
    {
        int limit = o1->mSub14->mField11C;
        UnkCache1FDA70 *c = o1->mCache40;
        if (c->mField00 < limit)
            UpdatePositionCache1FD848(c, c);
    }
    UnkCache1FDA70 *c1 = o1->mCache40;

    arg0->mField28 = 0;
    FindTimeOfCenters1CD5D0(arg0, c0, c1);
    c0->mRef04--;
    c1->mRef04--;
}

extern "C" void (*data_002BC9F0[4][4])();
extern "C" void FindTimeOfBallAndLedge1CE6E0();
extern "C" void FindTimeOfLedges1CEA38(UnkObj1CE900 *);
extern "C" void func_001CF4B0();

void FillFuncTable4x41CED08()
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            data_002BC9F0[i][j] = func_001CF4B0;
        }
    }
    data_002BC9F0[0][0] = (void (*)())FindTimeOfLedges1CEA38;
    data_002BC9F0[0][1] = (void (*)())FindTimeOfLedges1CEA38;
    data_002BC9F0[0][2] = (void (*)())FindTimeOfLedges1CEA38;
    data_002BC9F0[0][3] = func_001CF4B0;
    data_002BC9F0[1][0] = func_001CF4B0;
    data_002BC9F0[1][1] = (void (*)())FindTimeOfLedges1CEA38;
    data_002BC9F0[1][2] = func_001CF4B0;
    data_002BC9F0[1][3] = func_001CF4B0;
    data_002BC9F0[2][0] = func_001CF4B0;
    data_002BC9F0[2][1] = func_001CF4B0;
    data_002BC9F0[2][2] = func_001CF4B0;
    data_002BC9F0[2][3] = func_001CF4B0;
    data_002BC9F0[3][0] = FindTimeOfBallAndLedge1CE6E0;
    data_002BC9F0[3][1] = FindTimeOfBallAndLedge1CE6E0;
    data_002BC9F0[3][2] = FindTimeOfBallAndLedge1CE6E0;
    data_002BC9F0[3][3] = (void (*)())func_001CE900;
}

#include "common/vu0.h"

extern "C" void MatTransformPoint209AD8(const void *, const void *, void *);

f32 IVP_3D_Solver_PF_COLL_Slot1_001CEE08(const char *arg0, const void *arg1, const void *arg2)
{
    VuVec a, n, b, d;
    MatTransformPoint209AD8(arg1, arg0 + 0x20, &a);
    VuDotRowsAdd(arg2, arg0 + 0x40, &b);
    VuDotRows(arg2, arg0 + 0x30, &n);
    f32 x = a.x - b.x;
    f32 y = a.y - b.y;
    f32 z = a.z - b.z;
    d.x = x;
    d.y = y;
    d.z = z;
    return d.x * n.x + d.y * n.y + d.z * n.z;
}

extern "C" char data_002A9AF0[];
struct Limits27B728
{
    f32 mStep;
    f32 field_0x4;
    f32 mGap[256];            // 0x8
};
extern "C" Limits27B728 data_0027B728;
extern "C" void VecNormalize208288__FP5Vec3f(void *);

// One of the two bodies of a search: its matrix at up to 21 times.
struct Side1CD5D0
{
    char *mObj;
    char *mCore;
    int field_0x8;
    int field_0xC;
    int mTime10;
    const char *mAt[21];      // 0x14
    VuMat mMat[21];           // 0x70

    Side1CD5D0(const char *cache)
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

struct Search1CD5D0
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

struct Distance1CD5D0 : Search1CD5D0
{
    VuVec mA;                 // 0x20
    VuVec mB;                 // 0x30
    VuVec mDir;               // 0x40

    Distance1CD5D0() { mVt = data_002A9AF0; }
};

extern "C" int SearchTimeBelow20EBB8(Search1CD5D0 *, Time1CD5D0 *, Time1CD5D0 *, Side1CD5D0 *, Side1CD5D0 *, f32 *, Time1CD5D0 *, f32, f32);

// Finds the time at which the centres of two bodies come close enough, and stores 0x10 when there is one.
void FindTimeOfCenters1CD5D0(UnkObj1CE900 *arg0, UnkCache1FDA70 *arg1Cache, UnkCache1FDA70 *arg2Cache)
{
    char *arg1 = (char *)arg1Cache;
    char *arg2 = (char *)arg2Cache;
    Side1CD5D0 a(arg1);
    Side1CD5D0 b(arg2);
    Distance1CD5D0 s;
    arg0->mFound2C = arg0->mTo20;
    VuSetZero(&s.mA);
    VuSetZero(&s.mB);
    f32 *p = (f32 *)(arg1 + 0x50);
    f32 *q = (f32 *)(arg2 + 0x50);
    s.mDir.x = q[0] - p[0];
    s.mDir.y = q[1] - p[1];
    s.mDir.z = q[2] - p[2];
    VecNormalize208288__FP5Vec3f(&s.mDir);
    s.SetSpeed(arg0->mField08);
    char *pair = (char *)arg0->mSub10;
    f32 gap = *(f32 *)(pair + 0x50);
    Time1CD5D0 from = arg0->mFrom18;
    Time1CD5D0 to = arg0->mTo20;
    f32 high = data_0027B728.mGap[(u8)(*(u64 *)(pair + 0x10) >> 0x36)] + gap;
    f32 low = data_0027B728.mStep + gap * 0.5f;
    if (SearchTimeBelow20EBB8(&s, &from, &to, &a, &b, 0, &arg0->mFound2C, high, low))
        arg0->mField28 = 0x10;
}

extern "C" char data_002A9AD8[];
extern "C" int data_0027C0D8[];
extern "C" int data_0027C0E8[];
extern "C" f32 Vec3Len208690__FP5Vec3f(const void *);
extern "C" f32 InvSqrt208100(f32);
extern "C" int FindTimeBelow20E7F8__FPvT0(Search1CD5D0 *, Time1CD5D0 *, f32, Time1CD5D0 *, f32 *, Side1CD5D0 *, Side1CD5D0 *, f32 *, Time1CD5D0 *);

struct Core1CD0A0
{
    char pad00[0x4];
    f32 field_0x4;
    char pad08[0x4C];
    f32 field_0x54;
    char pad58[0xF8];
    f32 field_0x150;
    f32 field_0x154;
};

struct Obj1CD0A0
{
    char pad00[0x9C];
    Core1CD0A0 *mCore;        // 0x9C
};

struct Hull1CD0A0
{
    VuVec *mPoints;
    char *field_0x4;
    char *mCache;             // 0x8
    Obj1CD0A0 *mObj;          // 0xC
};

struct Vals1CD0A0 : Search1CD5D0
{
    VuVec mA;                 // 0x20
    VuVec mB;                 // 0x30
    VuVec mDir;               // 0x40

    Vals1CD0A0() { mVt = data_002A9AD8; }
};

// The next edge around the start point of an edge.
static inline const char *NextAround1CD0A0(const char *e, const int *table)
{
    e += table[((int)e & 0xC) >> 2];
    e += ((*(int *)e << 1) >> 17) * 4;
    return e;
}

static inline void Sub1CD0A0(VuVec *d, const VuVec *a, const VuVec *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline const u16 *EdgeEnd1CD0A0(const char *e)
{
    return (const u16 *)(e + data_0027C0D8[((int)e & 0xC) >> 2]);
}

// Finds the time at which a ball touches a point of a hull (0x10), then the time at which it leaves the region of the
// point over one of the edges around it (0x11).
void FindTimeOfPointAndEdges1CD0A0(UnkObj1CE900 *arg0, Obj1CD0A0 *arg1, const char *arg2, const char *arg3, Hull1CD0A0 *arg4)
{
    Side1CD5D0 a(arg3);
    Side1CD5D0 b(arg4->mCache);
    Core1CD0A0 *core0 = arg1->mCore;
    Core1CD0A0 *core1 = arg4->mObj->mCore;
    arg0->mFound2C = arg0->mTo20;
    VuVec zero;
    VuSetZero(&zero);
    VuVec *point = &arg4->mPoints[*(u16 *)arg2];
    {
        Distance1CD5D0 s;
        VuCopy(&s.mA, &zero);
        VuCopy(&s.mB, point);
        VuScale(&s.mDir, arg0->mSub10->mNormal60, -1.0f);
        s.SetSpeed(arg0->mField08);
        UnkSub1CE900_10 *pair = arg0->mSub10;
        f32 gap = pair->mGap50;
        Time1CD5D0 from = arg0->mFrom18;
        Time1CD5D0 to = arg0->mTo20;
        f32 high = data_0027B728.mGap[(u8)(pair->mFlags10 >> 0x36)] + gap;
        f32 low = data_0027B728.mStep + gap * 0.5f;
        if (SearchTimeBelow20EBB8(&s, &from, &to, &a, &b, 0, &arg0->mFound2C, high, low))
            arg0->mField28 = 0x10;
    }
    f32 way = arg0->mSub10->mField54 + arg0->mField0C * arg0->mFound2C.Since(&arg0->mFrom18);
    f32 speed = core0->field_0x150;
    speed += Vec3Len208690__FP5Vec3f(point) * core1->field_0x154 + core1->field_0x150;
    speed += way * core1->field_0x154;
    f32 limit = data_0027B728.mGap[(u8)(arg0->mSub10->mFlags10 >> 0x36)];
    limit *= limit;
    f32 most = way * way;
    f32 least = -(most < limit ? most : limit) * arg4->mObj->mCore->field_0x54;
    {
        Vals1CD0A0 s;
        VuCopy(&s.mA, &zero);
        VuCopy(&s.mB, point);
        s.SetSpeed(speed);
        const char *e = NextAround1CD0A0(arg2, data_0027C0E8);
        while (1)
        {
            VuVec *end = arg4->mPoints + *EdgeEnd1CD0A0(e);
            Sub1CD0A0(&s.mDir, end, point);
            f32 len = s.mDir.x * s.mDir.x + s.mDir.y * s.mDir.y + s.mDir.z * s.mDir.z;
            f32 inv = InvSqrt208100(len);
            s.mDir.x *= inv;
            s.mDir.y *= inv;
            s.mDir.z *= inv;
            Time1CD5D0 from = arg0->mFrom18;
            Time1CD5D0 to = arg0->mFound2C;
            if (FindTimeBelow20E7F8__FPvT0(&s, &from, least * len * inv, &to, 0, &a, &b, 0, &arg0->mFound2C))
            {
                int kind = 0x11;
                arg0->mField28 = kind;
            }
            if (e == arg2)
                break;
            e = NextAround1CD0A0(e, data_0027C0E8);
        }
    }
}

static inline VuVec *Point1CD0A0(const Hull1CD0A0 *hull, const u16 *at)
{
    return &hull->mPoints[*at];
}

// Finds the time at which a point of one hull touches a point of another one (0x10), then the time at which either
// leaves the region of the other over one of the edges around it (0x11).
void FindTimeOfPoints1CCA40(UnkObj1CE900 *arg0, const char *arg1, const char *arg2, Hull1CD0A0 *arg3, Hull1CD0A0 *arg4)
{
    Side1CD5D0 a(arg3->mCache);
    Side1CD5D0 b(arg4->mCache);
    Core1CD0A0 *core0 = arg3->mObj->mCore;
    Core1CD0A0 *core1 = arg4->mObj->mCore;
    arg0->mFound2C = arg0->mTo20;
    VuVec *p0 = Point1CD0A0(arg3, (const u16 *)arg1);
    VuVec *p1 = Point1CD0A0(arg4, (const u16 *)arg2);
    VuVec *points[2];
    points[0] = p0;
    points[1] = p1;
    {
        Distance1CD5D0 s;
        VuCopy(&s.mA, p0);
        VuCopy(&s.mB, p1);
        VuScale(&s.mDir, arg0->mSub10->mNormal60, -1.0f);
        s.SetSpeed(arg0->mField08);
        UnkSub1CE900_10 *pair = arg0->mSub10;
        f32 gap = pair->mGap50;
        Time1CD5D0 from = arg0->mFrom18;
        Time1CD5D0 to = arg0->mTo20;
        f32 high = data_0027B728.mGap[(u8)(pair->mFlags10 >> 0x36)] + gap;
        f32 low = data_0027B728.mStep + gap * 0.5f;
        if (SearchTimeBelow20EBB8(&s, &from, &to, &a, &b, 0, &arg0->mFound2C, high, low))
            arg0->mField28 = 0x10;
    }
    f32 way = arg0->mSub10->mField54;
    way += arg0->mField0C * arg0->mFound2C.Since(&arg0->mFrom18);
    f32 speed = Vec3Len208690__FP5Vec3f(p0) * core0->field_0x154 + core0->field_0x150;
    speed += Vec3Len208690__FP5Vec3f(p1) * core1->field_0x154 + core1->field_0x150;
    f32 speeds[2];
    speeds[0] = speed + way * core1->field_0x154;
    speeds[1] = speed + way * core0->field_0x154;
    f32 mass;
    if (arg3->mObj->mCore->field_0x4 > arg4->mObj->mCore->field_0x4)
        mass = arg3->mObj->mCore->field_0x4;
    else
        mass = arg4->mObj->mCore->field_0x4;
    f32 limit = data_0027B728.mGap[(u8)(arg0->mSub10->mFlags10 >> 0x36)];
    limit *= limit;
    f32 most = way * way;
    f32 least = -(most < limit ? most : limit) * 0.5f / mass;
    Side1CD5D0 *sides[2];
    Side1CD5D0 **p = sides;
    *p++ = &a;
    *p = &b;
    Hull1CD0A0 *hulls[2];
    hulls[0] = arg3;
    hulls[1] = arg4;
    const char *edges[2];
    edges[0] = arg1;
    edges[1] = arg2;
    for (int i = 0; i < 2; i++)
    {
        int one = 1;
        int j = one - i;
        const char *edge = edges[j];
        VuVec *point = points[j];
        VuVec *from = points[i];
        Vals1CD0A0 s;
        VuCopy(&s.mA, from);
        VuCopy(&s.mB, point);
        Vals1CD0A0 *vals = &s;
        s.SetSpeed(speeds[i]);
        Side1CD5D0 **mine = &sides[i];
        Side1CD5D0 **other = &sides[j];
        const char *e = NextAround1CD0A0(edge, data_0027C0E8);
        while (1)
        {
            VuVec *end = Point1CD0A0(hulls[j], EdgeEnd1CD0A0(e));
            Sub1CD0A0(&s.mDir, end, point);
            f32 len = s.mDir.x * s.mDir.x + s.mDir.y * s.mDir.y + s.mDir.z * s.mDir.z;
            f32 inv = InvSqrt208100(len);
            s.mDir.x *= inv;
            s.mDir.y *= inv;
            s.mDir.z *= inv;
            Time1CD5D0 from = arg0->mFrom18;
            Time1CD5D0 to = arg0->mFound2C;
            if (FindTimeBelow20E7F8__FPvT0(vals, &from, least * len * inv, &to, 0, *mine, *other, 0, &arg0->mFound2C))
            {
                int kind = 0x11;
                arg0->mField28 = kind;
            }
            if (e == edge)
                break;
            e = NextAround1CD0A0(e, data_0027C0E8);
        }
    }
}

extern "C" void func_001CF4B0()
{
    *(int *)0 = 0;
}

extern "C" void MatMulVec209B20__FPvN20(const void *, const void *, void *);
extern "C" void MatTransposeMulVec209B60(const void *, const void *, void *);
extern "C" void VecCross208410(void *, void *, void *);

// Distance between two lines, each one given by a point and a direction in its own matrix.
f32 DistanceBetweenLines1CC180(char *arg0, void *arg1, void *arg2)
{
    VuVec d1, d2, p1, p2, n;
    MatMulVec209B20__FPvN20(arg1, arg0 + 0x30, &d1);
    MatTransformPoint209AD8(arg1, arg0 + 0x20, &p1);
    MatMulVec209B20__FPvN20(arg2, arg0 + 0x50, &d2);
    MatTransformPoint209AD8(arg2, arg0 + 0x40, &p2);
    VecCross208410(&n, &d1, &d2);
    f32 l = n.x * n.x + n.y * n.y + n.z * n.z;
    f32 d = (n.x * p1.x + n.y * p1.y + n.z * p1.z) - (n.x * p2.x + n.y * p2.y + n.z * p2.z);
    return d * InvSqrt208100(l) * *(f32 *)(arg0 + 0x60);
}

f32 func_001CEF70(char *arg0, void *arg1, void *arg2)
{
    VuVec a, b;
    MatMulVec209B20__FPvN20(arg1, arg0 + 0x20, &a);
    MatMulVec209B20__FPvN20(arg2, arg0 + 0x30, &b);
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

f32 GapAlongNormal1CF168(char *arg0, void *arg1, void *arg2)
{
    VuVec p1, p2, n, d;
    MatTransformPoint209AD8(arg1, arg0 + 0x20, &p1);
    MatTransformPoint209AD8(arg2, arg0 + 0x30, &p2);
    MatMulVec209B20__FPvN20(arg2, arg0 + 0x40, &n);
    d.x = p2.x - p1.x;
    d.y = p2.y - p1.y;
    d.z = p2.z - p1.z;
    return d.x * n.x + d.y * n.y + d.z * n.z;
}

f32 func_001CF308(char *arg0, void *arg1, void *arg2)
{
    VuVec a, b;
    MatMulVec209B20__FPvN20(arg2, arg0 + 0x30, &a);
    MatTransposeMulVec209B60(arg1, &a, &b);
    VuVec *n = (VuVec *)(arg0 + 0x20);
    return b.x * n->x + b.y * n->y + b.z * n->z;
}

f32 func_001CF428(char *arg0, void *arg1, void *arg2)
{
    VuVec a, b, n;
    MatMulVec209B20__FPvN20(arg1, arg0 + 0x20, &a);
    MatMulVec209B20__FPvN20(arg2, arg0 + 0x30, &b);
    VecCross208410(&n, &a, &b);
    return n.x * n.x + n.y * n.y + n.z * n.z;
}

extern "C" f32 sqrtf(f32);
extern "C" f32 fabsf(f32);

#ifdef NON_MATCHING
// 0x001CF038: 31 of 56 differ: the game stores each difference as soon as it has it. Tried 24 forms (three locals, Set, do/while,
// the squared length and the dot product in either order).
f32 func_001CF038(char *arg0, void *arg1, void *arg2)
{
    f32 l;
    VuVec p1, p2, d;
    MatTransformPoint209AD8(arg1, arg0 + 0x20, &p1);
    MatTransformPoint209AD8(arg2, arg0 + 0x30, &p2);
    d.x = p2.x - p1.x;
    d.y = p2.y - (p1.y);
    VuVec *n;
    n = (VuVec *)(arg0 + 0x40);
    d.z = p2.z - p1.z;
    do { } while (0);
    l = d.x * d.x + d.y * d.y + d.z * d.z;
    if ((1.2f * (d.x * n->x + d.y * n->y + d.z * n->z)) * fabsf(((d.x * n->x + d.y * n->y + d.z * n->z) * 1.2f)) < l)
        return ((d.x * n->x + d.y * n->y + d.z * n->z) * 1.2f);
    return sqrtf(l);
}
#endif

extern "C" void func_001CE150(UnkObj1CE900 *, Obj1CD0A0 *, const char *, const char *, Hull1CD0A0 *);
extern "C" void FindTimeOfPointFace1CBED0__FP13Contact1CBED0PCUsPCcPC10Hull1CBED0(UnkObj1CE900 *, const char *, const char *, Hull1CD0A0 *);

struct UnkSynapse1CE6E0
{
    char pad00[0x10];
    UnkObj1FDA70 *mObj10;
    const char *mEdge14;
    char pad18[0x2];
    s16 mKind1A;
};

struct UnkSearchHull1CE6E0
{
    char *mPoints00;
    char *mLedge04;
    UnkCache1FDA70 *mCache08;
    UnkObj1FDA70 *mObj0C;
    int mField10;
};

static inline char *LedgeOf1CE6E0(const char *edge)
{
    u32 *p = (u32 *)((u32)edge & 0xFFFFFFF0);
    return (char *)p - ((*p & 0xFFF) * 0x10) - 0x10;
}

static inline UnkCache1FDA70 *HoldCache1CE6E0(UnkObj1FDA70 *o)
{
    if (o->mCache40 == 0)
        o->mCache40 = GetCacheEntry1FDD40(o->mSub14->mField94, o);
    o->mCache40->mRef04++;
    if (o->mFlags78 < 8)
    {
        int limit = o->mSub14->mField11C;
        UnkCache1FDA70 *c = o->mCache40;
        if (c->mField00 < limit)
            UpdatePositionCache1FD848(c, c);
    }
    return o->mCache40;
}

// Finds when a ball touches a ledge of the other object: a point, an edge or a face, by what is closest now.
extern "C" void FindTimeOfBallAndLedge1CE6E0(UnkObj1CE900 *arg0)
{
    char *pair = *(char **)((char *)arg0 + 0x10);
    UnkObj1FDA70 *ball = *(UnkObj1FDA70 **)(pair + 0x28);
    UnkSynapse1CE6E0 *syn = (UnkSynapse1CE6E0 *)(pair + 0x34);
    const char *edge = syn->mEdge14;
    UnkCache1FDA70 *cache = HoldCache1CE6E0(ball);
    UnkObj1FDA70 *obj = syn->mObj10;
    UnkSearchHull1CE6E0 hull;
    char *ledge = LedgeOf1CE6E0(edge);
    hull.mLedge04 = ledge;
    UnkSearchHull1CE6E0 *h = &hull;
    UnkCache1FDA70 *other = HoldCache1CE6E0(obj);
    h->mObj0C = obj;
    h->mCache08 = other;
    h->mPoints00 = ledge + *(int *)ledge;
    arg0->mField28 = 0;
    switch (syn->mKind1A)
    {
        case 0:
            FindTimeOfPointAndEdges1CD0A0(arg0, (Obj1CD0A0 *)ball, edge, (const char *)cache, (Hull1CD0A0 *)&hull);
            break;
        case 1:
            func_001CE150(arg0, (Obj1CD0A0 *)ball, edge, (const char *)cache, (Hull1CD0A0 *)&hull);
            break;
        case 2:
            FindTimeOfPointFace1CBED0__FP13Contact1CBED0PCUsPCcPC10Hull1CBED0(arg0, edge, (const char *)cache, (Hull1CD0A0 *)&hull);
            break;
        default:
            *(int *)0 = 0;
            break;
    }
    cache->mRef04--;
    hull.mCache08->mRef04--;
}

struct UnkSidePair1CFF08
{
    char pad00[0x10];
    unsigned long mLow10 : 40;
    unsigned long mSwap10 : 2;
    UnkSynapse1CE6E0 mSides18[2];
};

extern "C" int ClosestPointPair215F98__FPPcPcN31(void *, const char *, const char *, void *, void *);
extern "C" int ClosestPointAndEdge2175A0(void *, const char *, const char *, void *, void *);
extern "C" int func_00217368__FiiiiP12UnkArg217368(void *, const char *, const char *, void *, void *);
extern "C" int ClosestEdgePair214ED8(void *, const char *, const char *, void *, void *);
extern "C" int func_001CF890(void *, const char *, const char *, void *, void *);

static inline void DropCache1CFF08(UnkCache1FDA70 *c)
{
    c->mRef04--;
}

static inline void SetHull1CFF08(UnkSearchHull1CE6E0 *h, UnkObj1FDA70 *obj, const char *edge)
{
    char *ledge = LedgeOf1CE6E0(edge);
    h->mLedge04 = ledge;
    UnkCache1FDA70 *cache = HoldCache1CE6E0(obj);
    h->mObj0C = obj;
    h->mCache08 = cache;
    h->mPoints00 = ledge + *(int *)ledge;
}

// Finds what is closest now between two ledges, by the kind of part of each one: points, edges and faces.
extern "C" int UpdateTwoLedges1CFF08(UnkSidePair1CFF08 **arg0)
{
    UnkSidePair1CFF08 *pair = *arg0;
    int side = (int)(*(u64 *)((char *)pair + 0x10) >> 40) & 3;
    UnkSynapse1CE6E0 *a = &pair->mSides18[side];
    UnkSynapse1CE6E0 *b = &pair->mSides18[side ^ 1];
    UnkObj1FDA70 *objA = a->mObj10;
    const char *edgeA = a->mEdge14;
    UnkObj1FDA70 *objB = b->mObj10;
    const char *edgeB = b->mEdge14;
    UnkSearchHull1CE6E0 hullA;
    UnkSearchHull1CE6E0 hullB;
    SetHull1CFF08(&hullA, objA, edgeA);
    SetHull1CFF08(&hullB, objB, edgeB);
    hullA.mField10 = (int)a;
    hullB.mField10 = (int)b;
    int result;
    switch (a->mKind1A * 4 + b->mKind1A)
    {
    case 0:
        result = ClosestPointPair215F98__FPPcPcN31(arg0, edgeA, edgeB, &hullA, &hullB);
        break;
    case 1:
        result = ClosestPointAndEdge2175A0(arg0, edgeA, edgeB, &hullA, &hullB);
        break;
    case 2:
        result = func_00217368__FiiiiP12UnkArg217368(arg0, edgeA, edgeB, &hullA, &hullB);
        break;
    case 5:
        result = ClosestEdgePair214ED8(arg0, edgeA, edgeB, &hullA, &hullB);
        break;
    default:
        result = func_001CF890(arg0, edgeA, edgeB, &hullA, &hullB);
        break;
    }
    DropCache1CFF08(hullA.mCache08);
    DropCache1CFF08(hullB.mCache08);
    return result;
}

extern "C" void func_001CC288(UnkObj1CE900 *, const char *, const char *, void *, void *);
extern "C" void func_001CD878(UnkObj1CE900 *, const char *, const char *, void *, void *);
extern "C" void FindTimeOfPointAndFace1CB910__FP13Contact1CBED0PCcPCUsPC10Hull1CBED0T3(UnkObj1CE900 *, const char *, const char *, void *, void *);

#ifdef NON_MATCHING
// 0x001CEA38: 13 lines, all from two registers swapped: the second side goes in $s4 and its edge in $s6.
// Finds when two ledges touch, by the parts of each one that are closest now: points, edges or a face.
extern "C" void FindTimeOfLedges1CEA38(UnkObj1CE900 *arg0)
{
    UnkSidePair1CFF08 *pair = *(UnkSidePair1CFF08 **)((char *)arg0 + 0x10);
    int side = (int)(*(u64 *)((char *)pair + 0x10) >> 40) & 3;
    UnkSynapse1CE6E0 *a = &pair->mSides18[side];
    UnkSynapse1CE6E0 *b = &pair->mSides18[side ^ 1];
    const char *edgeB = b->mEdge14;
    const char *edgeA = a->mEdge14;
    UnkSearchHull1CE6E0 hullA;
    UnkSearchHull1CE6E0 hullB;
    SetHull1CFF08(&hullA, a->mObj10, edgeA);
    SetHull1CFF08(&hullB, b->mObj10, edgeB);
    arg0->mField28 = 0;
    switch (a->mKind1A)
    {
    case 0:
        switch (b->mKind1A)
        {
        case 0:
            FindTimeOfPoints1CCA40(arg0, edgeA, edgeB, (Hull1CD0A0 *)&hullA, (Hull1CD0A0 *)&hullB);
            break;
        case 1:
            func_001CD878(arg0, edgeA, edgeB, &hullA, &hullB);
            break;
        case 2:
            FindTimeOfPointAndFace1CB910__FP13Contact1CBED0PCcPCUsPC10Hull1CBED0T3(arg0, edgeA, edgeB, &hullA, &hullB);
            break;
        default:
            *(int *)0 = 0;
            break;
        }
        break;
    case 1:
        if (b->mKind1A == 1)
        {
            func_001CC288(arg0, edgeA, edgeB, &hullA, &hullB);
            break;
        }
    default:
        *(int *)0 = 0;
        break;
    }
    DropCache1CFF08(hullA.mCache08);
    DropCache1CFF08(hullB.mCache08);
}
#endif

extern "C" int (*data_002BCAB0[4][4])(void *);
extern "C" const char *WalkToFace1D0678(const char *, void *);

struct UnkBase1CF4C0
{
    int mField00;
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
};

struct UnkOwner1CF4C0 : UnkBase1CF4C0
{
    u64 mPad08;
    u64 mPad10_0 : 44;
    u64 mKind10 : 2;
    u64 mState10 : 2;
    u64 mPad10_1 : 2;
    u64 mMode10 : 4;
    u64 mPad10_2 : 10;
};

struct UnkWalk1CF4C0
{
    UnkSidePair1CFF08 *mPair00;
    int mCount04;
    char pad08[8];
    char mPoint10[0x810];
    int mField820;
};

static inline void WalkToFace1CF4C0(UnkWalk1CF4C0 *walk)
{
    UnkSidePair1CFF08 *pair = walk->mPair00;
    int side = (int)(*(u64 *)((char *)pair + 0x10) >> 40) & 3;
    UnkSynapse1CE6E0 *face = &pair->mSides18[side];
    UnkSynapse1CE6E0 *walked;
    if (face->mKind1A != 5)
        walked = &pair->mSides18[side ^ 1];
    else
        walked = face;
    walked->mEdge14 = WalkToFace1D0678(walked->mEdge14, walk->mPoint10);
    walked->mKind1A = 2;
}

// Brings a pair up to date once per step: runs the function for the two kinds of part that are closest until it settles.
extern "C" int UpdatePair1CF4C0__FPv(void *self)
{
    UnkOwner1CF4C0 *arg0 = (UnkOwner1CF4C0 *)self;
    int step = *(int *)(*(char **)(*(char **)((char *)self + 0x28) + 0x14) + 0x11C);
    if (*(int *)((char *)self + 0x70) == step)
        return 4;
    *(int *)((char *)self + 0x70) = step;
    UnkWalk1CF4C0 walk;
    walk.mPair00 = (UnkSidePair1CFF08 *)self;
    walk.mField820 = 0;
    walk.mCount04 = 0;
    for (;;)
    {
        int side = (int)(*(u64 *)((char *)walk.mPair00 + 0x10) >> 40) & 3;
        int result = data_002BCAB0[walk.mPair00->mSides18[side].mKind1A][walk.mPair00->mSides18[side ^ 1].mKind1A](&walk);
        if (result == 1)
        {
            arg0->mState10 = 0;
            return 1;
        }
        arg0->mState10 = 1;
        switch (result)
        {
        case 3:
            WalkToFace1CF4C0(&walk);
        case 2:
            {
                u64 bits = *(u64 *)((char *)self + 0x10);
                if (((int)(bits >> 44) & 3) != 1 && ((int)(bits >> 50) & 0xF) != 4)
                    arg0->V5();
                return result;
            }
        default:
            *(int *)0 = 0;
        }
    }
}

// The same as UpdatePair1CF4C0 with a limit: after two walks to another face the pair counts as settled.
int UpdatePairBounded1CF698(void *self, void *)
{
    UnkOwner1CF4C0 *arg0 = (UnkOwner1CF4C0 *)self;
    int step = *(int *)(*(char **)(*(char **)((char *)self + 0x28) + 0x14) + 0x11C);
    if (*(int *)((char *)self + 0x70) == step)
        return 4;
    *(int *)((char *)self + 0x70) = step;
    UnkWalk1CF4C0 walk;
    int walks = 0;
    walk.mCount04 = 20;
    walk.mPair00 = (UnkSidePair1CFF08 *)self;
    walk.mField820 = 0;
    for (;;)
    {
        int side = (int)(*(u64 *)((char *)walk.mPair00 + 0x10) >> 40) & 3;
        int result = data_002BCAB0[walk.mPair00->mSides18[side].mKind1A][walk.mPair00->mSides18[side ^ 1].mKind1A](&walk);
        if (result == 1)
        {
            arg0->mState10 = 0;
            return 1;
        }
        arg0->mState10 = 1;
        switch (result)
        {
        case 3:
            WalkToFace1CF4C0(&walk);
            walks++;
            if (walks < 2)
                break;
        case 2:
            {
                u64 bits = *(u64 *)((char *)self + 0x10);
                if (((int)(bits >> 44) & 3) != 1 && ((int)(bits >> 50) & 0xF) != 4)
                    arg0->V5();
                return result;
            }
        default:
            *(int *)0 = 0;
        }
    }
}

#ifdef NON_MATCHING
extern "C" char data_002A9A60[];
extern "C" char data_002A9A78[];
extern "C" char data_002A9AA8[];
extern "C" char data_002A9AC0[];
extern "C" char data_002A9B08[];
extern "C" char data_002A9B20[];
extern "C" void CacheDotRowsAdd1FDF58__FPCcPCvPv(const void *, const void *, void *);
extern "C" void CacheRowsMulVec1FDFA0__FPCcPCvPv(const void *, const void *, void *);
extern "C" void CacheDotRows1FDFF0__FPCcPCvPv(const void *, const void *, void *);
extern "C" void VecNormalize208218__FP5Vec3f(void *);
extern "C" void TriangleNormal2141E8__FPCcT0Pv(const void *, const void *, void *);
extern "C" void TrianglePlane214158__FPCUsPiPf(const void *, const void *, void *);
extern "C" void ProjectOnTriangle212A70(const void *, const void *, const void *, void *);
extern "C" void ProjectOnEdge212988(const void *, const void *, const void *, void *);
extern "C" void TransformPointToOther213FA8__FPCUsPcT1Pv(const void *, const void *, const void *, void *);
extern "C" f32 func_002142E8__FPcT0PCf(const void *, const void *, const void *);
extern "C" void func_00214408__FPUsPv(const void *, const void *, void *);
extern "C" void __14EdgePair212C00PUsT1P10Side212C00T3(void *, const void *, const void *, const void *, const void *);
extern "C" int NearestPointsOfEdges212FB0__FP14EdgePair212C00Pf(void *, void *);
extern "C" f32 func_00212ED8__FP14EdgePair212C00(void *);

extern "C" void func_001CE150(UnkObj1CE900 *arg0, Obj1CD0A0 *, const char *arg2, const char *arg3, Hull1CD0A0 *arg4)
{
    Side1CD5D0 a(*(const char **)(arg3 + 8));
    Side1CD5D0 b(*(const char **)((const char *)arg4 + 8));
    arg0->mFound2C = arg0->mTo20;

    Search1CD5D0 s;
    VuVec v0, v1, v2, v3, v4, v5, v6, v7, v8;
    VuSetZero(&v0);
    s.mVt = data_002A9AA8;

    const char *verts = *(const char **)arg4;
    const f32 *e0 = (const f32 *)(verts + *(const u16 *)arg2 * 0x10);
    const f32 *e1 = (const f32 *)(verts + *(const u16 *)(arg2 + data_0027C0D8[((int)arg2 & 0xC) >> 2]) * 0x10);
    VuCopy(&v1, &v0);
    VuCopy(&v2, e0);
    v3.x = e1[0] - e0[0];
    v3.y = e1[1] - e0[1];
    v3.z = e1[2] - e0[2];
    VecNormalize208218__FP5Vec3f(&v3);

    s.SetSpeed(arg0->mField08);
    char *pair = (char *)arg0->mSub10;
    f32 gap = *(f32 *)(pair + 0x50);
    f32 low = (data_0027B728.mGap[(u8)(*(u64 *)(pair + 0x10) >> 0x36)] + gap) * 0.5f;
    f32 high = data_0027B728.mGap[(u8)(*(u64 *)(pair + 0x10) >> 0x36)] + gap;

    CacheDotRowsAdd1FDF58__FPCcPCvPv(*(const void **)((const char *)arg4 + 8), &v2, &v4);
    CacheDotRows1FDFF0__FPCcPCvPv(*(const void **)((const char *)arg4 + 8), &v3, &v5);
    const f32 *pos3 = (const f32 *)(arg3 + 0x50);
    v6.x = v4.x - pos3[0];
    v6.y = v4.y - pos3[1];
    v6.z = v4.z - pos3[2];
    VecCross208410(&v7, &v6, &v5);
    CacheRowsMulVec1FDFA0__FPCcPCvPv(*(const void **)((const char *)arg4 + 8), &v7, &v8);
    VecNormalize208288__FP5Vec3f(&v8);

    Time1CD5D0 from = arg0->mFrom18;
    Time1CD5D0 to = arg0->mTo20;
    (void)low;
    if (SearchTimeBelow20EBB8(&s, &from, &to, &a, &b, 0, &arg0->mFound2C, high, data_0027B728.mStep + gap * 0.9f))
        arg0->mField28 = 0x30;

    s.mVt = data_002A9B20;
    s.SetSpeed(arg0->mField0C);
    VuCopy(&v1, &v0);
    const char *edges[2];
    edges[0] = arg2;
    edges[1] = arg2 + (((int)*(const int *)arg2 * 2) >> 17) * 4;
    for (int i = 0; i < 2; i++)
    {
        const char *e = edges[i];
        int slot = ((int)e & 0xC) >> 2;
        const char *vb = *(const char **)arg4;
        const f32 *p0 = (const f32 *)(vb + *(const u16 *)e * 0x10);
        const f32 *p1 = (const f32 *)(vb + *(const u16 *)(e + data_0027C0D8[slot]) * 0x10);
        const f32 *p2 = (const f32 *)(vb + *(const u16 *)(e + data_0027C0E8[slot]) * 0x10);
        VuVec d, n, c;
        d.x = p1[0] - p0[0];
        d.y = p1[1] - p0[1];
        d.z = p1[2] - p0[2];
        VuCrossFrom(&n, p0, p2, p1);
        VecCross208410(&c, &d, &n);
        VecNormalize208288__FP5Vec3f(&c);
        VuCopy(&v3, p0);
        Time1CD5D0 t0 = arg0->mFrom18;
        Time1CD5D0 t1 = arg0->mFound2C;
        f32 lim = -data_0027B728.mGap[0x47];
        if (FindTimeBelow20E7F8__FPvT0(&s, &t0, lim, &t1, 0, &a, &b, 0, &arg0->mFound2C))
            arg0->mField28 = 0x31;
    }
}

// 0x001CF890: all 414 instructions; 21 operands differ, all of them stack slots: `pass + 1` of the second loop gets the first spill
// slot here (0xFC) and the last one in the game (0x118). Tried: pointers to the elements of the arrays, other loop forms, the order and
// form of the array stores, inline helpers for every test, do/while(0) around each group, the permuter with --groups --loops.
// The part of a shape that is nearest: a point (0), an edge (1) or a triangle (2).
struct UnkFeature1CF890
{
    char mPad00[0x14];
    const char *mAt14;
    char mPad18[2];
    s16 mKind1A;

    void Set(const char *at, int kind)
    {
        mAt14 = at;
        mKind1A = kind;
    }
};

struct UnkSide1CF890
{
    void *mField00;
    const void *mMesh04;
    void *mField08;
    void *mField0C;
    UnkFeature1CF890 *mFeature10;
};

struct UnkPair1CF890
{
    char mPad00[0x10];
    u64 mFlags10; // bits 40 and 41: which of the two features is the first one
    UnkFeature1CF890 mFeatures18[2];
};

static inline const char *NextOfEdge1CF890(const char *edge)
{
    return edge + *(int *)((char *)data_0027C0D8 + ((int)edge & 0xC));
}

// Finds which parts of two triangles (points, edges or the whole of one) are the nearest and calls the function for that pair.
extern "C" int func_001CF890(void *arg0, const char *arg1, const char *arg2, void *arg3v, void *arg4v)
{
    UnkSide1CF890 *sa = (UnkSide1CF890 *)arg3v;
    UnkSide1CF890 *sb = (UnkSide1CF890 *)arg4v;
    f32 best = 1e20f;
    {
        const char *e1 = arg1;
        for (int i = 0; i < 3; i++)
        {
            const char *e2 = arg2;
            for (int j = 0; j < 3; j++)
            {
                f32 p0[4], p1[4];
                func_00214408__FPUsPv(e2, sb, p0);
                func_00214408__FPUsPv(e1, sa, p1);
                f32 dx = p1[0] - p0[0];
                f32 dy = p1[1] - p0[1];
                f32 dz = p1[2] - p0[2];
                f32 d2 = dx * dx + dy * dy + dz * dz;
                if (d2 < best)
                {
                    best = d2;
                    sa->mFeature10->Set(e1, 0);
                    sb->mFeature10->Set(e2, 0);
                }
                e2 = NextOfEdge1CF890(e2);
            }
            e1 = NextOfEdge1CF890(e1);
        }
    }
    UnkSide1CF890 *hA[2];
    UnkSide1CF890 *hB[2];
    const char *triA[2];
    const char *triB[2];
    hA[0] = sa;
    hA[1] = sb;
    hB[0] = sb;
    hB[1] = sa;
    triA[0] = arg1;
    triA[1] = arg2;
    triB[0] = arg2;
    triB[1] = arg1;
    for (int pass = 0; pass < 2; pass++)
    {
        const char *tri = triB[pass];
        f32 plane[4];
        TrianglePlane214158__FPCUsPiPf(tri, hB[pass]->mMesh04, plane);
        const char *v = triA[pass];
        for (int i = 0; i < 3; i++)
        {
            f32 pt[4], bary[4];
            TransformPointToOther213FA8__FPCUsPcT1Pv(v, (char *)hA[pass], (char *)hB[pass], pt);
            ProjectOnTriangle212A70(hB[pass]->mMesh04, tri, pt, bary);
            if ((*(int *)&bary[0] | *(int *)&bary[1] | *(int *)&bary[2]) >= 0)
            {
                f32 ds = plane[0] * pt[0] + plane[1] * pt[1] + plane[2] * pt[2] + plane[3];
                f32 d2 = ds * ds;
                if (d2 * 1.000001f < best)
                {
                    best = d2;
                    hA[pass]->mFeature10->Set(v, 0);
                    hB[pass]->mFeature10->Set(tri, 2);
                }
            }
            v = NextOfEdge1CF890(v);
        }
    }
    for (int pass = 0; pass < 2; pass++)
    {
        const char *v = triB[pass];
        for (int i = 0; i < 3; i++)
        {
            f32 pt[4], bary[4];
            TransformPointToOther213FA8__FPCUsPcT1Pv(v, (char *)hB[pass], (char *)hA[pass], pt);
            const char *e = triA[pass];
            for (int j = 0; j < 3; j++)
            {
                ProjectOnEdge212988(hA[pass]->mMesh04, e, pt, bary);
                if ((*(int *)&bary[0] | *(int *)&bary[1]) >= 0)
                {
                    f32 d2 = func_002142E8__FPcT0PCf(hA[pass]->mMesh04, e, pt);
                    if (d2 * 1.000001f < best)
                    {
                        best = d2;
                        hA[pass]->mFeature10->Set(e, 1);
                        hB[pass]->mFeature10->Set(v, 0);
                    }
                }
                e = NextOfEdge1CF890(e);
            }
            v = NextOfEdge1CF890(v);
        }
    }
    {
        const char *e1 = arg1;
        for (int i = 0; i < 3; i++)
        {
            const char *e2 = arg2;
            for (int j = 0; j < 3; j++)
            {
                char ep[0x70];
                f32 params[4];
                __14EdgePair212C00PUsT1P10Side212C00T3(ep, e1, e2, sa, sb);
                NearestPointsOfEdges212FB0__FP14EdgePair212C00Pf(ep, params);
                if ((*(int *)&params[0] | *(int *)&params[1]) >= 0 && (*(int *)&params[2] | *(int *)&params[3]) >= 0)
                {
                    f32 d2 = func_00212ED8__FP14EdgePair212C00(ep);
                    if (d2 * 1.000001f < best)
                    {
                        best = d2;
                        sa->mFeature10->Set(e1, 1);
                        sb->mFeature10->Set(e2, 1);
                    }
                }
                e2 = NextOfEdge1CF890(e2);
            }
            e1 = NextOfEdge1CF890(e1);
        }
    }
    UnkFeature1CF890 *fb = sb->mFeature10;
    UnkSide1CF890 *outB = sb;
    UnkFeature1CF890 *fa = sa->mFeature10;
    UnkSide1CF890 *outA = sa;
    if (fb->mKind1A == 0 && fa->mKind1A != 0)
    {
        outA = sb;
        outB = sa;
        UnkFeature1CF890 *other = fa;
        fa = fb;
        fb = other;
    }
    UnkPair1CF890 *pair = *(UnkPair1CF890 **)arg0;
    u64 flags = pair->mFlags10;
    int slot = (int)(flags >> 40) & 3;
    if (outA->mFeature10 != &pair->mFeatures18[slot])
        pair->mFlags10 = (flags & ~(3ULL << 40)) | ((u64)(slot ^ 1) << 40);
    const char *ea = fa->mAt14;
    const char *eb = fb->mAt14;
    int result = 0;
    switch (fa->mKind1A)
    {
    case 0:
        switch (fb->mKind1A)
        {
        case 0:
            result = ClosestPointPair215F98__FPPcPcN31(arg0, ea, eb, outA, outB);
            break;
        case 1:
            result = ClosestPointAndEdge2175A0(arg0, ea, eb, outA, outB);
            break;
        case 2:
            result = func_00217368__FiiiiP12UnkArg217368(arg0, ea, eb, outA, outB);
            break;
        default:
            *(int *)0 = 0;
            break;
        }
        break;
    case 1:
        if (fb->mKind1A == 1)
            result = ClosestEdgePair214ED8(arg0, ea, eb, outA, outB);
        else
            *(int *)0 = 0;
        break;
    default:
        *(int *)0 = 0;
        break;
    }
    return result;
}

extern "C" void func_001CC288(UnkObj1CE900 *arg0, const char *arg1, const char *arg2, void *arg3v, void *arg4v)
{
    const char *arg3 = (const char *)arg3v;
    const char *arg4 = (const char *)arg4v;
    Side1CD5D0 a(*(const char **)(arg3 + 8));
    Side1CD5D0 b(*(const char **)(arg4 + 8));
    arg0->mFound2C = arg0->mTo20;

    Search1CD5D0 s;
    s.mVt = data_002A9A78;
    f32 rA = (*(Core1CD0A0 **)(*(const char **)(arg3 + 0xC) + 0x9C))->field_0x154;
    f32 rB = (*(Core1CD0A0 **)(*(const char **)(arg4 + 0xC) + 0x9C))->field_0x154;
    f32 radSum = rA + rB;

    const char *vbA = *(const char **)arg3;
    const f32 *a0 = (const f32 *)(vbA + *(const u16 *)arg1 * 0x10);
    const f32 *a1 = (const f32 *)(vbA + *(const u16 *)(arg1 + data_0027C0D8[((int)arg1 & 0xC) >> 2]) * 0x10);
    const char *vbB = *(const char **)arg4;
    const f32 *b0 = (const f32 *)(vbB + *(const u16 *)arg2 * 0x10);
    const f32 *b1 = (const f32 *)(vbB + *(const u16 *)(arg2 + data_0027C0D8[((int)arg2 & 0xC) >> 2]) * 0x10);

    VuVec dirA, dirB, posA, posB, wA, wB, cross;
    dirA.x = a1[0] - a0[0]; dirA.y = a1[1] - a0[1]; dirA.z = a1[2] - a0[2];
    VecNormalize208218__FP5Vec3f(&dirA);
    dirB.x = b1[0] - b0[0]; dirB.y = b1[1] - b0[1]; dirB.z = b1[2] - b0[2];
    VecNormalize208218__FP5Vec3f(&dirB);
    VuCopy(&posA, a0);
    VuCopy(&posB, b0);
    s.SetSpeed(arg0->mField08);

    MatMulVec209B20__FPvN20(*(const char **)(arg4 + 8) + 0x20, &dirB, &wB);
    MatMulVec209B20__FPvN20(*(const char **)(arg3 + 8) + 0x20, &dirA, &wA);
    VecCross208410(&cross, &wA, &wB);

    f32 *pairNorm = arg0->mSub10->mNormal60;
    int flip = (-(cross.x * pairNorm[0] + cross.y * pairNorm[1] + cross.z * pairNorm[2]) > 0.0f) ? 0 : 1;

    Time1CD5D0 from = arg0->mFrom18;
    Time1CD5D0 to = arg0->mFound2C;
    f32 high = data_0027B728.mGap[(u8)(arg0->mSub10->mFlags10 >> 0x36)];
    if (SearchTimeBelow20EBB8(&s, &from, &to, &a, &b, 0, &arg0->mFound2C, high, data_0027B728.mStep))
    {
        arg0->mField28 = 0x40;
        s.mVt = data_002A9A60;
    }

    s.SetSpeed(radSum * 2.0f + 1e-10f);
    from = arg0->mFrom18;
    to = arg0->mFound2C;
    if (FindTimeBelow20E7F8__FPvT0(&s, &from, 1e-10f, &to, 0, &a, &b, 0, &arg0->mFound2C))
        arg0->mField28 = 0x41;

    const char *edges[4] = {
        arg1 + (((int)*(const int *)arg1 * 2) >> 17) * 4,
        arg1,
        arg2 + (((int)*(const int *)arg2 * 2) >> 17) * 4,
        arg2
    };
    const char *hulls[4] = { arg4, arg4, arg3, arg3 };
    Side1CD5D0 *sides[4] = { &a, &a, &b, &b };
    int flips[4] = { flip, 1 - flip, flip, 1 - flip };
    VuVec *dirs[4] = { &dirB, &dirB, &dirA, &dirA };
    s.mVt = data_002A9B08;
    s.SetSpeed(radSum + 1e-10f);
    for (int i = 0; i < 4; i++)
    {
        VuVec d, n;
        if (flips[i] == 0)
            VuScale(&d, dirs[i], -1.0f);
        else
            VuCopy(&d, dirs[i]);
        TriangleNormal2141E8__FPCcT0Pv(edges[i], hulls[3 - i], &n);
        VecNormalize208218__FP5Vec3f(&n);
        f32 lim = -data_0027B728.mGap[0x47] * (*(Core1CD0A0 **)(*(const char **)(hulls[i] + 4) + 0x9C))->field_0x54;
        from = arg0->mFrom18;
        to = arg0->mFound2C;
        if (FindTimeBelow20E7F8__FPvT0(&s, &from, lim, &to, 0, sides[i], sides[3 - i], 0, &arg0->mFound2C))
            arg0->mField28 = 0x42;
    }
}

extern "C" void func_001CD878(UnkObj1CE900 *arg0, const char *arg1, const char *arg2, void *arg3v, void *arg4v)
{
    const char *arg3 = (const char *)arg3v;
    const char *arg4 = (const char *)arg4v;
    Side1CD5D0 a(*(const char **)(arg3 + 8));
    Side1CD5D0 b(*(const char **)(arg4 + 8));
    Core1CD0A0 *core3 = *(Core1CD0A0 **)(*(const char **)(arg3 + 0xC) + 0x9C);
    Core1CD0A0 *core4 = *(Core1CD0A0 **)(*(const char **)(arg4 + 0xC) + 0x9C);
    f32 rSum = core3->field_0x154 + core4->field_0x154;
    arg0->mFound2C = arg0->mTo20;

    Search1CD5D0 s;
    s.mVt = data_002A9AA8;
    const char *vb4 = *(const char **)arg4;
    const char *vb3 = *(const char **)arg3;
    const f32 *e0 = (const f32 *)(vb4 + *(const u16 *)arg2 * 0x10);
    const f32 *e1 = (const f32 *)(vb4 + *(const u16 *)(arg2 + data_0027C0D8[((int)arg2 & 0xC) >> 2]) * 0x10);
    const f32 *p3 = (const f32 *)(vb3 + *(const u16 *)arg1 * 0x10);

    VuVec v0, v1, v2, v3, v4, v5, v6, v7;
    VuCopy(&v0, p3);
    VuCopy(&v1, e0);
    v2.x = e1[0] - e0[0]; v2.y = e1[1] - e0[1]; v2.z = e1[2] - e0[2];
    VecNormalize208218__FP5Vec3f(&v2);
    s.SetSpeed(arg0->mField08);
    f32 gap = arg0->mSub10->mGap50;
    f32 high = data_0027B728.mGap[(u8)(arg0->mSub10->mFlags10 >> 0x36)] + gap;

    CacheDotRowsAdd1FDF58__FPCcPCvPv(*(const void **)(arg3 + 8), &v0, &v3);
    CacheDotRowsAdd1FDF58__FPCcPCvPv(*(const void **)(arg4 + 8), &v1, &v4);
    CacheDotRows1FDFF0__FPCcPCvPv(*(const void **)(arg4 + 8), &v2, &v5);
    v6.x = v4.x - v3.x; v6.y = v4.y - v3.y; v6.z = v4.z - v3.z;
    VecCross208410(&v7, &v6, &v5);
    CacheRowsMulVec1FDFA0__FPCcPCvPv(*(const void **)(arg4 + 8), &v7, &v6);
    VecNormalize208288__FP5Vec3f(&v6);

    Time1CD5D0 from = arg0->mFrom18;
    Time1CD5D0 to = arg0->mTo20;
    if (SearchTimeBelow20EBB8(&s, &from, &to, &a, &b, 0, &arg0->mFound2C, high, data_0027B728.mStep + gap * 0.9f))
        arg0->mField28 = 0x30;

    s.mVt = data_002A9B20;
    s.SetSpeed(arg0->mField0C);
    VuCopy(&v0, p3);
    const char *edges[2] = { arg2, arg2 + (((int)*(const int *)arg2 * 2) >> 17) * 4 };
    for (int i = 0; i < 2; i++)
    {
        const char *e = edges[i];
        int slot = ((int)e & 0xC) >> 2;
        const f32 *a0 = (const f32 *)(vb4 + *(const u16 *)e * 0x10);
        const f32 *a1 = (const f32 *)(vb4 + *(const u16 *)(e + data_0027C0D8[slot]) * 0x10);
        const f32 *a2 = (const f32 *)(vb4 + *(const u16 *)(e + data_0027C0E8[slot]) * 0x10);
        VuVec d, n, c;
        d.x = a1[0] - a0[0]; d.y = a1[1] - a0[1]; d.z = a1[2] - a0[2];
        VuCrossFrom(&n, a0, a2, a1);
        VecCross208410(&c, &d, &n);
        VecNormalize208288__FP5Vec3f(&c);
        VuCopy(&v2, a0);
        from = arg0->mFrom18;
        to = arg0->mFound2C;
        if (FindTimeBelow20E7F8__FPvT0(&s, &from, -data_0027B728.mGap[0x47], &to, 0, &a, &b, 0, &arg0->mFound2C))
            arg0->mField28 = 0x31;
    }

    f32 dt = arg0->mFound2C.Since(&arg0->mFrom18);
    f32 denom = arg0->mSub10->mField54 - arg0->mField0C * dt;
    if (denom < 0.003f)
        denom = 0.003f;
    f32 num = (Vec3Len208690__FP5Vec3f(p3) * core3->field_0x154 + core3->field_0x150) +
              (core4->field_0x154 * (*(f32 *)((char *)core4 + 0x158)) + core4->field_0x150);
    s.mVt = data_002A9AC0;
    s.SetSpeed(num / denom + rSum);

    f32 gapLim = data_0027B728.mGap[(u8)(arg0->mSub10->mFlags10 >> 0x36)];
    if (arg0->mSub10->mField54 < gapLim)
        gapLim = arg0->mSub10->mField54;
    f32 lim = gapLim * (2.0f * core4->field_0x54 * -0.3f);
    const char *start = arg1 + data_0027C0E8[((int)arg1 & 0xC) >> 2];
    const char *cur = start + (((int)*(const int *)start * 2) >> 17) * 4;
    for (;;)
    {
        int slot = ((int)cur & 0xC) >> 2;
        const f32 *q = (const f32 *)(vb3 + *(const u16 *)(cur + data_0027C0D8[slot]) * 0x10);
        VuVec d;
        d.x = q[0] - p3[0]; d.y = q[1] - p3[1]; d.z = q[2] - p3[2];
        VecNormalize208218__FP5Vec3f(&d);
        from = arg0->mFrom18;
        to = arg0->mFound2C;
        if (FindTimeBelow20E7F8__FPvT0(&s, &from, lim, &to, 0, &a, &b, 0, &arg0->mFound2C))
            arg0->mField28 = 0x32;
        if (cur == arg1)
            break;
        const char *nxt = cur + data_0027C0E8[slot];
        cur = nxt + (((int)*(const int *)nxt * 2) >> 17) * 4;
    }
}
#endif
