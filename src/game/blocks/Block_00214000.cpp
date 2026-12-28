#include "common/types.h"

// Functions of 0x00214000..0x00217FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int HashKeyCRC32_214658(int, int); // 0x00214658
void HashInsert20D160(int, int, int); // 0x0020D160

void HashInsertCRC32214490(int a, int *b)
{
    HashInsert20D160(a, (int)b, HashKeyCRC32_214658(a, *b));
}

struct UnkObj214598 { char pad[0xC]; void *mVptr0C; };
void *func_0020D790(void *, int);
extern char data_002AD038;

struct UnkObj1F7540;
void Destroy1F7540(UnkObj1F7540 *, int);
struct UnkObj20D930;
void IVP_VHash_Slot2_0020D930(UnkObj20D930 *, int);
struct UnkElem2145D0 { int mKey; UnkObj1F7540 *mVal; };
struct UnkObj2145D0 { int mCount; int mField04; UnkElem2145D0 *mTable08; void *mVptr0C; };

struct UnkArg217368
{
    int pad00;
    int mField04; // 0x04
};

extern int data_0027C0D8[];
extern "C" {
void TransformPointToOther213FA8(int, int, UnkArg217368 *, f32 *);
void ProjectOnTriangle212A70(int, int, f32 *, int *);
void ClosestPointToTriangle214958(int, int, f32 *, int, int, UnkArg217368 *);
f32 PointEdgeDistanceSq2137E8(f32 *, int, int);
int ClosestPointAndEdge2175A0(int, int, int, int, UnkArg217368 *);
}

void func_00217368(int arg0, int arg1, int arg2, int arg3, UnkArg217368 *arg4)
{
    f32 sp0[4];
    int sp10[3];
    TransformPointToOther213FA8(arg1, arg3, arg4, sp0);
    ProjectOnTriangle212A70(arg4->mField04, arg2, sp0, sp10);
    if ((sp10[0] | sp10[1] | sp10[2]) >= 0)
    {
        ClosestPointToTriangle214958(arg0, arg1, sp0, arg2, arg3, arg4);
        return;
    }
    f32 best = 1e20f;
    int bestIdx = 0;
    for (int i = 2; i >= 0; i--)
    {
        f32 d = PointEdgeDistanceSq2137E8(sp0, arg4->mField04, arg2);
        if (d < best)
        {
            best = d;
            bestIdx = arg2;
        }
        arg2 += *(int *)((char *)data_0027C0D8 + (arg2 & 0xC));
    }
    ClosestPointAndEdge2175A0(arg0, arg1, bestIdx, arg3, arg4);
}

extern "C" void func_001FDF58__FP14UnkCache1FDA70iPv(void *, void *);

void func_00214408(u16 *arg0, void *arg1Void)
{
    char *arg1 = (char *)arg1Void;
    func_001FDF58__FP14UnkCache1FDA70iPv(*(void **)(arg1 + 8), *(char **)(arg1 + 0) + (*arg0 * 0x10));
}

struct UnkSub1F7540 { short mField00; short mField02; void *mPtr04; UnkSub1F7540() { mField00 = 0; mField02 = 0; mPtr04 = 0; } };
struct UnkObj1F7540 { int mField00; UnkSub1F7540 mSub04; char mInline0C; };
void Destroy1F7540(UnkObj1F7540 *, int);
int HashRemove20D328(int, UnkObj1F7540 *, int);
int func_0020DB00(int, UnkObj1F7540 *, int);
int HashKeyCRC32_214658(int, int);

int VHashAdd2144D8(int arg0, int arg1)
{
    UnkObj1F7540 tmp;
    tmp.mField00 = arg1;
    int res = HashRemove20D328(arg0, &tmp, HashKeyCRC32_214658(arg0, arg1));
    Destroy1F7540(&tmp, 2);
    return res;
}

int VHashFind214538(int arg0, int arg1)
{
    UnkObj1F7540 tmp;
    tmp.mField00 = arg1;
    int res = func_0020DB00(arg0, &tmp, HashKeyCRC32_214658(arg0, arg1));
    Destroy1F7540(&tmp, 2);
    return res;
}

f32 DistSqToPoint2143B8(int *arg0, u16 *arg1, Vec3f *arg2)
{
    Vec3f *v = (Vec3f *)((char *)arg0 + *arg0 + (*arg1 * 0x10));
    f32 dx = arg2->x - v->x;
    f32 dy = arg2->y - v->y;
    f32 dz = arg2->z - v->z;
    return dx * dx + dy * dy + dz * dz;
}

extern u32 data_0027B890[];

int HashKeyCRC32_214658(int arg0, int arg1)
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

void func_002140B8(const void *arg0, char *arg1, char *arg2, void *arg3)
{
    VuVec a, b, c;
    VuCopy(&c, arg0);
    VuCopy(&b, &c);
    VuDotRowsAdd(*(char **)(arg1 + 8) + 0x20, &b, &a);
    VuRowsMulPoint(*(char **)(arg2 + 8) + 0x20, &a, arg3);
}

#include "common/vu0.h"

extern int data_0027C0D8[];

f32 func_002142E8(char *arg0, char *arg1, const f32 *arg2)
{
    VuVec *points = (VuVec *)(arg0 + *(int *)arg0);
    const VuVec *b = &points[*(u16 *)(arg1 + data_0027C0D8[((int)arg1 & 0xC) >> 2])];
    const VuVec *a = &points[*(u16 *)arg1];
    VuVec c;
    VuCrossFrom(&c, a, b, arg2);
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    f32 inv = 1.0f / (x * x + y * y + z * z);
    return (c.x * c.x + c.y * c.y + c.z * c.z) * inv;
}

extern int data_0027C0E8[];

void TriangleNormal2141E8(const char *arg0, const char *arg1, void *arg2)
{
    const char *e2 = arg0 + data_0027C0D8[((int)arg0 & 0xC) >> 2];
    const char *e1 = arg0 + data_0027C0E8[((int)arg0 & 0xC) >> 2];
    VuVec *points = (VuVec *)(arg1 + *(int *)arg1);
    const VuVec *o = &points[*(u16 *)arg0];
    const VuVec *c = &points[*(u16 *)e2];
    const VuVec *b = &points[*(u16 *)e1];
    VuCrossFrom(arg2, o, b, c);
}

void func_00214268(const char *arg0, const char *arg1, void *arg2)
{
    const char *e2 = arg0 + data_0027C0D8[((int)arg0 & 0xC) >> 2];
    const char *e1 = arg0 + data_0027C0E8[((int)arg0 & 0xC) >> 2];
    VuVec *points = (VuVec *)(arg1 + *(int *)arg1);
    const VuVec *o = &points[*(u16 *)arg0];
    const VuVec *c = &points[*(u16 *)e2];
    const VuVec *b = &points[*(u16 *)e1];
    VuCrossFrom(arg2, o, b, c);
}

extern "C" void TriangleNormal2141E8__FPCcT0Pv(const void *, const void *, void *);
extern "C" int VecNormalize208288__FP5Vec3f(void *);
extern "C" void CacheRowsMulPoint1FDEF8__FPCcPCvPv(const char *, const void *, void *);
extern "C" void CacheDotRows1FDFF0__FPCcPCvPv(const char *, const void *, void *);
extern "C" f32 PointEdgeDistanceSq2137E8__FPCfPiPUs(const f32 *, int, u16 *);
extern "C" int func_002174B0(char **, char **, u16 *, char *);

// Closest feature of a face to a point: the face itself when the point is over it, or else its nearest edge.
int ClosestFaceToPoint2146D0(char **arg0, char **arg1, u16 *arg2, char *arg3)
{
    VuVec at;
    int side[4];
    VuVec n, world, d;
    CacheRowsMulPoint1FDEF8__FPCcPCvPv(*(char **)(arg3 + 8), *arg1 + 0x50, &at);
    ProjectOnTriangle212A70(*(int *)(arg3 + 4), (int)arg2, &at.x, side);
    if ((side[0] | side[1] | side[2]) >= 0)
    {
        f32 *p = *(f32 **)arg3 + *arg2 * 4;
        TriangleNormal2141E8__FPCcT0Pv(arg2, *(void **)(arg3 + 4), &n);
        VecNormalize208288__FP5Vec3f(&n);
        CacheDotRows1FDFF0__FPCcPCvPv(*(char **)(arg3 + 8), &n, &world);
        VuCopy(*arg0 + 0x60, &world);
        f32 dist = (at.x * n.x + at.y * n.y + at.z * n.z) - (n.x * p[0] + n.y * p[1] + n.z * p[2]);
        char *res = *(char **)(arg3 + 0x10);
        *(s16 *)(res + 0x1A) = 2;
        *(u16 **)(res + 0x14) = arg2;
        if (dist < 0.0f)
        {
            char *r = *(char **)(arg3 + 0x10);
            *(u16 **)(r + 0x14) = arg2;
            *(s16 *)(r + 0x1A) = 5;
            VuCopy((char *)arg0 + 0x10, &at);
            return 3;
        }
        *(f32 *)(*arg0 + 0x54) = dist - *(f32 *)(*arg0 + 0x50);
        f32 *b = (f32 *)(*(char **)(arg3 + 8) + 0x60);
        f32 *a = (f32 *)(*arg1 + 0x60);
        f32 x = a[0] - b[0];
        f32 y = a[1] - b[1];
        f32 z = a[2] - b[2];
        d.x = x;
        d.y = y;
        d.z = z;
        char *o = *arg0;
        f32 *v = (f32 *)(o + 0x60);
        *(f32 *)(o + 0x58) = d.x * v[0] + d.y * v[1] + d.z * v[2];
        return 1;
    }
    f32 best = 1e20f;
    u16 *e = arg2;
    u16 *pick = 0;
    for (int i = 2; i >= 0; i--)
    {
        f32 dist = PointEdgeDistanceSq2137E8__FPCfPiPUs(&at.x, *(int *)(arg3 + 4), e);
        if (dist < best)
        {
            best = dist;
            pick = e;
        }
        e = (u16 *)((char *)e + *(int *)(((int)e & 0xC) + (char *)data_0027C0D8));
    }
    return func_002174B0(arg0, arg1, pick, arg3);
}

extern "C" char data_002AD590[];
extern "C" char data_002AD4F0[];
extern "C" char data_002AD540[];
extern "C" void GetLocalMatrix1F3E90__FiPv(int, void *);
extern "C" int *GetCacheEntry1FDD40__FiP12UnkObj1FDA70(int, void *);
extern "C" void UpdatePositionCache1FD848__FP14UnkCache1FDA70T0(int *, int *);
extern "C" void MatTransformPoint209AD8(const void *, const void *, void *);
extern "C" void LinkNode1F36C0__FP12UnkObj1F36C0P13UnkNode1F36C0(char *, void *);
extern "C" void MergeUnits1F8720__FiP12UnkObj228260(int, void *);
void GrowPtrVec20D0B0(void *);

struct Cores2179C0
{
    u16 mCapacity;
    u16 mCount;
    char **mElems;

    Cores2179C0()
    {
        mCapacity = 0;
        mCount = 0;
        mElems = 0;
    }
    int IndexOf(char *e)
    {
        int i;
        for (i = mCount - 1; i >= 0; i--)
        {
            if (mElems[i] == e)
                break;
        }
        return i;
    }
    void Add(char *e)
    {
        if (mCount >= mCapacity)
            GrowPtrVec20D0B0(this);
        mElems[mCount] = e;
        mCount++;
    }
};

// A place on an object: what a template gives and where it is in the world.
struct Anchor2179C0
{
    int field_0x0[2];
    char *mObj;               // 0x8
    int field_0xC;
    VuVec mAt;                // 0x10
    VuVec mWorld;             // 0x20
    char *mOwner;             // 0x30
    int field_0x34[3];

    Anchor2179C0() {}
};

static inline int *Cache2179C0(char *o)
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

static inline void Attach2179C0(Anchor2179C0 *a, char *owner, char *from)
{
    char *obj = *(char **)from;
    a->mOwner = owner;
    a->mObj = obj;
    VuMat m;
    VuVec p;
    GetLocalMatrix1F3E90__FiPv((int)a->mObj, &m);
    CacheRowsMulPoint1FDEF8__FPCcPCvPv((const char *)Cache2179C0(*(char **)from), from + 0x10, &p);
    VuCopy(&a->mAt, &p);
    MatTransformPoint209AD8(&m, &a->mAt, &a->mWorld);
    LinkNode1F36C0__FP12UnkObj1F36C0P13UnkNode1F36C0(a->mObj, a);
}

struct Def2179C0
{
    int mEnv;
    char *mFrom[4];           // 0x4
};

struct Vt2179C0
{
    char *mVt;

    Vt2179C0() { mVt = data_002AD590; }
};

struct ActuatorBase2179C0 : Vt2179C0
{
    Cores2179C0 mCores;       // 0x4
};

struct FourBase2179C0 : ActuatorBase2179C0
{
    FourBase2179C0() { mVt = data_002AD4F0; }
};

struct TwoBase2176A8 : ActuatorBase2179C0
{
    TwoBase2176A8() { mVt = data_002AD540; }
};

struct FourPoint2179C0 : FourBase2179C0
{
    int field_0xC;
    Anchor2179C0 mAnchor[4];  // 0x10
    int field_0x110;

    FourPoint2179C0(int env, char **def);
};

FourPoint2179C0::FourPoint2179C0(int env, char **def)
{
    field_0x110 = *(int *)def;
    for (int i = 0; i < 4; i++)
    {
        Anchor2179C0 *a = &mAnchor[i];
        Attach2179C0(a, (char *)this, ((Def2179C0 *)def)->mFrom[i]);
        char *core = *(char **)(a->mObj + 0x9C);
        if (((int)(*(u64 *)core >> 2) & 3) != 0)
        {
            Cores2179C0 *l = &mCores;
            if (l->IndexOf(core) == -1)
                l->Add(core);
        }
    }
}

struct TwoPoint2176A8 : TwoBase2176A8
{
    int field_0xC;
    Anchor2179C0 mAnchor[2];  // 0x10
    int field_0x90;

    TwoPoint2176A8(int env, char **def);
};

TwoPoint2176A8::TwoPoint2176A8(int env, char **def)
{
    field_0x90 = *(int *)def;
    Anchor2179C0 *p = &mAnchor[0];
    Anchor2179C0 *q = &mAnchor[1];
    Attach2179C0(p, (char *)this, def[1]);
    Attach2179C0(q, (char *)this, def[2]);
    char *a = *(char **)(p->mObj + 0x9C);
    char *b = *(char **)(q->mObj + 0x9C);
    if (((int)(*(s64 *)a << 30 >> 32) & 3) == 0)
        mCores.Add(a);
    if (((int)(*(s64 *)b << 30 >> 32) & 3) == 0 && b != a)
        mCores.Add(b);
    MergeUnits1F8720__FiP12UnkObj228260(*(int *)(*(char **)(a + 0xC) + 0x90), this);
}

extern "C" char data_002AD270[];
extern "C" void GetObjectMatrixNow1F3EF8__FPvT0(char *, void *);
extern "C" void MatRowsMulPoint209AA8__FPviT0(const void *, const void *, void *);
extern "C" int AddSorted20AD18__Fif(void *, void *, f32);
extern "C" void UpdateDistance217D90__FPv(void *);

struct Time217C00 { int whole, part; };

struct Side217C00
{
    int mSlot;
    char *mVt;                // 0x4
    char *mObj;               // 0x8
    void *mOwner;             // 0xC
    VuVec mAt;                // 0x10

    Side217C00() { mVt = data_002AD270; }
    void Set(char *obj, const char *at, void *owner)
    {
        mObj = obj;
        mOwner = owner;
        VuMat m;
        VuVec p;
        GetObjectMatrixNow1F3EF8__FPvT0(obj, &m);
        MatRowsMulPoint209AA8__FPviT0(&m, at, &p);
        VuCopy(&mAt, &p);
    }
    void Queue(char *obj, char *hull)
    {
        Time217C00 t;
        t.whole = 0;
        t.part = 0;
        mSlot = AddSorted20AD18__Fif(obj + 0x64, this, *(f32 *)(hull + 0x18));
    }
};

struct Pair217C00
{
    Side217C00 mSide[2];
    f32 mLength;              // 0x40
    Cores2179C0 mCores;       // 0x44
    int field_0x4C;
    int field_0x50;
    int field_0x54;

    Pair217C00(int env, char *def);
};

// Two objects joined at a distance: takes both places from the template and queues the first check of each.
Pair217C00::Pair217C00(int env, char *def)
{
    field_0x50 = *(int *)def;
    field_0x4C = *(int *)(def + 0x34);
    mLength = *(f32 *)(def + 0x30);
    mSide[0].Set(*(char **)(def + 4), def + 0x10, this);
    mSide[1].Set(*(char **)(def + 8), def + 0x20, this);
    field_0x54 = 0;
    Side217C00 *other = &mSide[1];
    char *a = mSide[0].mObj;
    char *b = other->mObj;
    char *hull = b + 0x44;
    mSide[0].Queue(a, a + 0x44);
    other->Queue(b, hull);
    UpdateDistance217D90__FPv(this);
}

extern "C" int func_001D08E0(void *, int, int, int, void *);
extern "C" void func_00214408__FPUsPv(const void *, void *, void *);
extern "C" f32 InvSqrt208100__Ff(f32);
extern "C" f32 VecNormalize2081A0__FP5Vec3f(void *);
extern "C" void ProjectOnEdge212988(int *, u16 *, const f32 *, f32 *);

// The edge before this one in its triangle.
static inline char *Prev215BF0(char *e)
{
    return e + *(int *)(((int)e & 0xC) + (char *)data_0027C0E8);
}

// The same edge in the triangle on the other side.
static inline char *Twin215BF0(char *e)
{
    return e + (((*(int *)e * 2) >> 0x11) * 4);
}

// Closest feature of two points: walks the edges that leave the point arg2 and goes to the one that leads nearest to the
// other point, or keeps this point when none does.
int ClosestPointToPoint215BF0(char **arg0, char **arg1, char *arg2, char *arg3)
{
    if (--*(int *)((char *)arg0 + 4) < 0)
    {
        if (func_001D08E0(arg0, 3, 0, 0, arg2) != 0)
            return 2;
    }
    VuVec at, corner, d, center, rel;
    func_00214408__FPUsPv(arg2, arg3, &corner);
    char *ball = *arg1;
    f32 *pos = (f32 *)(ball + 0x50);
    CacheRowsMulPoint1FDEF8__FPCcPCvPv(*(char **)(arg3 + 8), pos, &at);
    f32 dx = pos[0] - corner.x;
    f32 dy = pos[1] - corner.y;
    f32 dz = pos[2] - corner.z;
    d.x = dx;
    d.y = dy;
    d.z = dz;
    VuVec *dir = &d;
    f32 len = VecNormalize2081A0__FP5Vec3f(dir);
    VuCopy(*arg0 + 0x60, dir);
    *(f32 *)(*arg0 + 0x54) = len - *(f32 *)(*arg0 + 0x50);
    f32 *b = (f32 *)(*(char **)(arg3 + 8) + 0x60);
    f32 *a = (f32 *)(*arg1 + 0x60);
    f32 cx = a[0] - b[0];
    f32 cy = a[1] - b[1];
    f32 cz = a[2] - b[2];
    center.x = cx;
    center.y = cy;
    center.z = cz;
    char *o = *arg0;
    f32 *v = (f32 *)(o + 0x60);
    *(f32 *)(o + 0x58) = center.x * v[0] + center.y * v[1] + center.z * v[2];
    const f32 *p = *(f32 **)arg3 + *(u16 *)arg2 * 4;
    f32 rx = at.x - p[0];
    f32 ry = at.y - p[1];
    f32 rz = at.z - p[2];
    rel.x = rx;
    rel.y = ry;
    rel.z = rz;
    f32 base = rel.x * p[0] + rel.y * p[1] + rel.z * p[2];
    f32 most = 0.0f;
    char *pick = 0;
    char *stop = Prev215BF0(arg2);
    char *e = Prev215BF0(Twin215BF0(stop));
    while (1)
    {
        const f32 *q = *(f32 **)arg3 + *(u16 *)e * 4;
        f32 way = rel.x * q[0] + rel.y * q[1] + rel.z * q[2] - base;
        if (way > 0.0f)
        {
            f32 x = q[0] - p[0];
            f32 y = q[1] - p[1];
            f32 z = q[2] - p[2];
            way *= InvSqrt208100__Ff(x * x + y * y + z * z);
            if (way > most)
            {
                most = way;
                pick = e;
            }
        }
        if (e == stop)
            break;
        e = Prev215BF0(Twin215BF0(e));
    }
    if (pick == 0)
    {
    none:
        char *res = *(char **)(arg3 + 0x10);
        *(char **)(res + 0x14) = arg2;
        *(s16 *)(res + 0x1A) = 0;
        return 1;
    }
    ProjectOnEdge212988(*(int **)(arg3 + 4), (u16 *)pick, &at.x, &rel.x);
    if (rel.y <= 0.0f)
        goto none;
    if (rel.x < 0.0f)
        return ClosestPointToPoint215BF0(arg0, arg1, pick, arg3);
    return func_002174B0(arg0, arg1, (u16 *)pick, arg3);
}

extern "C" f32 InvSqrt208110__Ff(f32);
extern "C" void VecCross208410(void *, const void *, const void *);
extern "C" int ClosestFaceToPoint2146D0__FPPcT0PUsPc(char **, char **, char *, char *);

static inline char *Next216568(char *e)
{
    return e + *(int *)(((int)e & 0xC) + (char *)data_0027C0D8);
}

static inline const f32 *Point216568(const char *side, const char *e)
{
    return *(const f32 **)side + *(const u16 *)e * 4;
}

static inline void Sub216568(VuVec *d, const f32 *a, const f32 *b)
{
    f32 x = a[0] - b[0];
    f32 y = a[1] - b[1];
    f32 z = a[2] - b[2];
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline f32 Dot216568(const VuVec *a, const VuVec *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

// Closest feature of a point and an edge: goes on with one of the two triangles of the edge when the point is over it,
// reports a point inside the mesh, or else stores the distance and the direction to the edge.
int ClosestPointToEdge216568(char **arg0, char **arg1, char *arg2, char *arg3)
{
    if (--*(int *)((char *)arg0 + 4) < 0)
    {
        if (func_001D08E0(arg0, 3, 0, 1, arg2) != 0)
            return 2;
    }
    VuVec at, dir, rel, first, second, n1, n2;
    f32 over[4];
    f32 s1[4], s2[4];
    VuVec c, center;
    CacheRowsMulPoint1FDEF8__FPCcPCvPv(*(char **)(arg3 + 8), *arg1 + 0x50, &at);
    const f32 *p = Point216568(arg3, arg2);
    const f32 *q = Point216568(arg3, Next216568(arg2));
    const f32 *a = Point216568(arg3, Prev215BF0(arg2));
    const f32 *b = Point216568(arg3, Prev215BF0(Twin215BF0(arg2)));
    Sub216568(&dir, q, p);
    Sub216568(&rel, &at.x, p);
    Sub216568(&first, a, p);
    Sub216568(&second, b, p);
    VecCross208410(&n1, &dir, &first);
    VecCross208410(&n2, &second, &dir);
    over[0] = Dot216568(&rel, &n1);
    over[1] = Dot216568(&rel, &n2);
    ProjectOnTriangle212A70(*(int *)(arg3 + 4), (int)arg2, &at.x, (int *)s1);
    ProjectOnTriangle212A70(*(int *)(arg3 + 4), (int)Twin215BF0(arg2), &at.x, (int *)s2);
    if (s1[0] > 0.0f)
    {
        if (s2[0] > 0.0f && over[1] > 0.0f)
            return ClosestFaceToPoint2146D0__FPPcT0PUsPc(arg0, arg1, Twin215BF0(arg2), arg3);
        return ClosestFaceToPoint2146D0__FPPcT0PUsPc(arg0, arg1, arg2, arg3);
    }
    if (s2[0] > 0.0f)
        return ClosestFaceToPoint2146D0__FPPcT0PUsPc(arg0, arg1, Twin215BF0(arg2), arg3);
    if (over[0] < -1e-10f && over[1] < -1e-10f)
    {
        VuCopy((char *)arg0 + 0x10, &at);
        char *res = *(char **)(arg3 + 0x10);
        *(char **)(res + 0x14) = arg2;
        *(s16 *)(res + 0x1A) = 5;
        return 3;
    }
    VecCross208410(&c, &dir, &rel);
    f32 inv = 1.0f / (dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
    f32 dist = (c.x * c.x + c.y * c.y + c.z * c.z) * inv;
    f32 k = InvSqrt208110__Ff(dist);
    *(f32 *)(*arg0 + 0x54) = dist * k - *(f32 *)(*arg0 + 0x50);
    VecCross208410(&c, &dir, &c);
    CacheDotRows1FDFF0__FPCcPCvPv(*(char **)(arg3 + 8), &c, &c);
    VuScale(*arg0 + 0x60, &c, -k * inv);
    Sub216568(&center, (f32 *)(*arg1 + 0x60), (f32 *)(*(char **)(arg3 + 8) + 0x60));
    char *o = *arg0;
    f32 *v = (f32 *)(o + 0x60);
    *(f32 *)(o + 0x58) = center.x * v[0] + center.y * v[1] + center.z * v[2];
    char *res = *(char **)(arg3 + 0x10);
    *(char **)(res + 0x14) = arg2;
    *(s16 *)(res + 0x1A) = 1;
    return 1;
}

extern "C" void func_00208218(void *);
extern "C" void CacheRowsMulVec1FDFA0__FPCcPCvPv(const char *, const void *, void *);
extern "C" void TransformPointToOther213FA8__FPCUsPcT1Pv(const void *, char *, char *, void *);
extern "C" f32 EdgeEdgeDistanceSq2139D8(char *, char *, char *, char *);
extern "C" int ClosestEdgePair214ED8(char **, char *, char *, char *, char *);

// The mesh that an edge belongs to: the triangle holds its number in the mesh.
static inline int Mesh214958(const char *e)
{
    int tri = (int)e & 0xFFFFFFF0;
    return tri - (*(int *)tri & 0xFFF) * 0x10 - 0x10;
}

static inline int CountOutside214958(const f32 *s)
{
    int n = 0;
    for (int i = 0; i < 3; i++)
    {
        if (s[i] >= 0.0f)
            continue;
        n++;
    }
    return n;
}

// Closest feature of a point over a triangle: stores the distance and the normal, then walks the edges that leave the point
// arg1 and goes to the one that leads nearest to the plane, or keeps this pair when none does.
int ClosestPointToTriangle214958(char **arg0, char *arg1, const f32 *arg2, char *arg3, char *arg4, char *arg5)
{
    if (--*(int *)((char *)arg0 + 4) < 0)
    {
        if (func_001D08E0(arg0, 0, (int)arg1, 2, arg3) != 0)
            return 2;
    }
    VuVec down, n, world, center;
    TriangleNormal2141E8__FPCcT0Pv(arg3, *(void **)(arg5 + 4), &n);
    f32 zero = 0.0f;
    func_00208218(&n);
    CacheDotRows1FDFF0__FPCcPCvPv(*(char **)(arg5 + 8), &n, &world);
    CacheRowsMulVec1FDFA0__FPCcPCvPv(*(char **)(arg4 + 8), &world, &down);
    const f32 *p = Point216568(arg5, arg3);
    *(f32 *)(*arg0 + 0x54) = (n.x * arg2[0] + n.y * arg2[1] + n.z * arg2[2]) - (n.x * p[0] + n.y * p[1] + n.z * p[2]);
    VuCopy(*arg0 + 0x60, &world);
    if (*(f32 *)(*arg0 + 0x54) < zero)
    {
        f32 x = -down.x;
        f32 y = -down.y;
        f32 z = -down.z;
        down.x = x;
        down.y = y;
        down.z = z;
    }
    *(f32 *)(*arg0 + 0x54) -= *(f32 *)(*arg0 + 0x50);
    Sub216568(&center, (f32 *)(*(char **)(arg4 + 8) + 0x60), (f32 *)(*(char **)(arg5 + 8) + 0x60));
    char *o = *arg0;
    f32 *v = (f32 *)(o + 0x60);
    *(f32 *)(o + 0x58) = center.x * v[0] + center.y * v[1] + center.z * v[2];
    f32 most = zero;
    char *pick = 0;
    const f32 *from = Point216568(arg4, arg1);
    char *stop = Prev215BF0(arg1);
    char *e = Prev215BF0(Twin215BF0(stop));
    while (1)
    {
        const f32 *q = Point216568(arg4, e);
        Sub216568(&n, q, from);
        f32 way = down.x * n.x + down.y * n.y + down.z * n.z;
        if (way < 0.0f)
        {
            f32 slope = way * InvSqrt208100__Ff(n.x * n.x + n.y * n.y + n.z * n.z);
            if (slope < most)
            {
                most = slope;
                pick = e;
            }
        }
        if (e == stop)
            break;
        e = Prev215BF0(Twin215BF0(e));
    }
    if (pick == 0)
    {
        char *res = *(char **)(arg4 + 0x10);
        *(s16 *)(res + 0x1A) = 0;
        *(char **)(res + 0x14) = arg1;
        char *other = *(char **)(arg5 + 0x10);
        *(s16 *)(other + 0x1A) = 2;
        *(char **)(other + 0x14) = arg3;
        if (*(f32 *)(*arg0 + 0x54) + *(f32 *)(*arg0 + 0x50) < zero)
        {
            VuCopy((char *)arg0 + 0x10, arg2);
            char *inside = *(char **)(arg5 + 0x10);
            *(char **)(inside + 0x14) = arg3;
            *(s16 *)(inside + 0x1A) = 5;
            return 3;
        }
        return 1;
    }
    TransformPointToOther213FA8__FPCUsPcT1Pv(pick, arg4, arg5, &world);
    ProjectOnTriangle212A70(Mesh214958(arg3), (int)arg3, &world.x, (int *)&n);
    if ((*(int *)&n.x | *(int *)&n.y | *(int *)&n.z) >= 0)
        return ClosestPointToTriangle214958(arg0, pick, &world.x, arg3, arg4, arg5);
    f32 *side = &n.x;
    if (CountOutside214958(side) == 1)
    {
        char *t = arg3;
        for (int i = 0; i < 3; i++)
        {
            if (side[i] >= 0.0f)
            {
                t = Next216568(t);
                continue;
            }
            return ClosestEdgePair214ED8(arg0, pick, t, arg4, arg5);
        }
    }
    f32 best = 1e20f;
    char *t = arg3;
    char *near = 0;
    for (int i = 0; i < 3; i++, t = Next216568(t))
    {
        if (side[i] > 0.0f)
            continue;
        f32 dist = EdgeEdgeDistanceSq2139D8(pick, t, arg4, arg5);
        if (dist < best)
        {
            best = dist;
            near = t;
        }
    }
    return ClosestEdgePair214ED8(arg0, pick, near, arg4, arg5);
}

extern "C" f32 sqrtf(f32);
extern "C" int ClosestPointEdgePair216A38(char **, char *, char *, char *, char *);

struct EdgePair214ED8 { char pad00[0x70]; };
extern "C" void __14EdgePair212C00PUsT1P10Side212C00T3(void *, char *, char *, char *, char *);
extern "C" int NearestPointsOfEdges212FB0__FP14EdgePair212C00Pf(void *, f32 *);

// The pair of features that a search works on. The two ends are in mEnd; mCurrent is the one that counts as the first.
struct Pair215F98
{
    char field_0x0[0x10];
    u64 field_0x10 : 40;
    u64 mCurrent : 2;
    u64 field_0x10_42 : 22;
    struct
    {
        char field_0x0[0x1C];
    } mEnd[2];                // 0x18

    // Makes the end of this side the first one.
    void Choose(const char *side)
    {
        int cur = (int)(*(u64 *)(field_0x0 + 0x10) >> 40) & 3;
        if (*(char **)(side + 0x10) != (char *)&mEnd[cur])
            mCurrent = cur ^ 1;
    }
};

// Closest feature of two points: walks the edges that leave each of them and goes on with the one that leads nearest to the
// other point, or keeps the two points when none does.
int ClosestPointPair215F98(char **arg0, char *arg1, char *arg2, char *arg3, char *arg4)
{
    if (--*(int *)((char *)arg0 + 4) < 0)
    {
        if (func_001D08E0(arg0, 0, (int)arg1, 0, arg2) != 0)
            return 2;
    }
    char *edge[2];
    edge[0] = arg1;
    edge[1] = arg2;
    VuVec world[2];
    func_00214408__FPUsPv(arg1, arg3, &world[0]);
    func_00214408__FPUsPv(arg2, arg4, &world[1]);
    VuVec local[2];
    CacheRowsMulPoint1FDEF8__FPCcPCvPv(*(char **)(arg4 + 8), &world[0], &local[0]);
    CacheRowsMulPoint1FDEF8__FPCcPCvPv(*(char **)(arg3 + 8), &world[1], &local[1]);
    f32 x = world[0].x - world[1].x;
    f32 y = world[0].y - world[1].y;
    f32 z = world[0].z - world[1].z;
    f32 len = x * x + y * y + z * z;
    if (len > 1e-06f)
        goto far;
    return 2;
far:
    f32 inv = 1.0f / sqrtf(len);
    *(f32 *)(*arg0 + 0x54) = len * inv - *(f32 *)(*arg0 + 0x50);
    VuSubScale(*arg0 + 0x60, &world[0], &world[1], inv);
    {
        VuVec center;
        Sub216568(&center, (f32 *)(*(char **)(arg3 + 8) + 0x60), (f32 *)(*(char **)(arg4 + 8) + 0x60));
        char *o = *arg0;
        f32 *v = (f32 *)(o + 0x60);
        *(f32 *)(o + 0x58) = center.x * v[0] + center.y * v[1] + center.z * v[2];
    }
    f32 most = 0.0f;
    VuVec *at = 0;
    char *pick = 0;
    char *kept = 0;
    char *pickSide = 0;
    char *keptSide = 0;
    char *side[2];
    side[0] = arg3;
    side[1] = arg4;
    VuVec rel;
    for (int i = 1; i >= 0; i--)
    {
        VuVec *to = &local[i];
        char **near = &edge[i];
        char *stop = edge[1 - i];
        char *s = side[1 - i];
        const f32 *p = Point216568(s, stop);
        Sub216568(&rel, &to->x, p);
        f32 base = rel.x * p[0] + rel.y * p[1] + rel.z * p[2];
        stop = Prev215BF0(stop);
        char *e = Prev215BF0(Twin215BF0(stop));
        while (1)
        {
            const f32 *q = Point216568(s, e);
            f32 way = rel.x * q[0] + rel.y * q[1] + rel.z * q[2] - base;
            if (way > 0.0f)
            {
                f32 x = q[0] - p[0];
                f32 y = q[1] - p[1];
                f32 z = q[2] - p[2];
                way *= InvSqrt208100__Ff(x * x + y * y + z * z);
                if (way > most)
                {
                    most = way;
                    at = to;
                    pick = e;
                    kept = *near;
                    pickSide = s;
                    keptSide = side[i];
                }
            }
            if (e == stop)
                break;
            e = Prev215BF0(Twin215BF0(e));
        }
    }
    if (pick == 0)
    {
    none:
        char *res = *(char **)(arg3 + 0x10);
        *(char **)(res + 0x14) = arg1;
        *(s16 *)(res + 0x1A) = 0;
        char *other = *(char **)(arg4 + 0x10);
        *(char **)(other + 0x14) = arg2;
        *(s16 *)(other + 0x1A) = 0;
        return 1;
    }
    ProjectOnEdge212988(*(int **)(pickSide + 4), (u16 *)pick, &at->x, &rel.x);
    if (rel.y <= 0.0f)
        goto none;
    if (rel.x < 0.0f)
    {
        (*(Pair215F98 **)arg0)->Choose(pickSide);
        return ClosestPointPair215F98(arg0, pick, kept, pickSide, keptSide);
    }
    (*(Pair215F98 **)arg0)->Choose(keptSide);
    return ClosestPointEdgePair216A38(arg0, kept, pick, keptSide, pickSide);
}

extern "C" int ClosestPointPair215F98__FPPcPcN31(int, int, int, int, UnkArg217368 *);

// What is closest between a point and an edge: the edge itself, or one of its two ends.
int ClosestPointAndEdge2175A0(int arg0, int arg1, int arg2, int arg3, UnkArg217368 *arg4)
{
    f32 point[4];
    f32 along[2];
    TransformPointToOther213FA8(arg1, arg3, arg4, point);
    ProjectOnEdge212988((int *)arg4->mField04, (u16 *)arg2, point, along);
    if (along[0] < 0.0f)
        return ClosestPointPair215F98__FPPcPcN31(arg0, arg1, arg2, arg3, arg4);
    if (along[1] < 0.0f)
        return ClosestPointPair215F98__FPPcPcN31(arg0, arg1, arg2 + *(int *)((char *)data_0027C0D8 + (arg2 & 0xC)), arg3, arg4);
    return ClosestPointEdgePair216A38((char **)arg0, (char *)arg1, (char *)arg2, (char *)arg3, (char *)arg4);
}

extern "C" void func_00209E08__FPfPCv(void *, const void *);

// As func_00217368: goes on with the triangle when the point is over it, or else with its nearest edge.
static inline int ToTriangle216A38(char **arg0, char *arg1, char *arg2, char *arg3, char *arg4)
{
    VuVec at;
    int side[4];
    TransformPointToOther213FA8__FPCUsPcT1Pv(arg1, arg3, arg4, &at);
    ProjectOnTriangle212A70(*(int *)(arg4 + 4), (int)arg2, &at.x, side);
    if ((side[0] | side[1] | side[2]) >= 0)
        return ClosestPointToTriangle214958(arg0, arg1, &at.x, arg2, arg3, arg4);
    f32 best = 1e20f;
    char *pick = 0;
    char *e = arg2;
    for (int i = 2; i >= 0; i--)
    {
        f32 dist = PointEdgeDistanceSq2137E8__FPCfPiPUs(&at.x, *(int *)(arg4 + 4), (u16 *)e);
        if (dist < best)
        {
            best = dist;
            pick = e;
        }
        e = Next216568(e);
    }
    return ClosestPointAndEdge2175A0((int)arg0, (int)arg1, (int)pick, (int)arg3, (UnkArg217368 *)arg4);
}

// Closest feature of a point of a mesh and an edge of another: goes on with one of the two triangles of the edge when the point
// is over it, reports a point inside the mesh, or stores the distance and the direction to the edge. Then it walks the edges
// that leave the point and goes on with the one that comes nearest to the other edge, or keeps this pair when none does.
extern "C" int ClosestPointEdgePair216A38(char **arg0, char *arg1, char *arg2, char *arg3, char *arg4)
{
    if (--*(int *)((char *)arg0 + 4) < 0)
    {
        if (func_001D08E0(arg0, 0, (int)arg1, 1, arg2) != 0)
            return 2;
    }
    VuVec at, dir, rel, first, second, n1, n2;
    f32 over[4];
    f32 s1[4], s2[4];
    TransformPointToOther213FA8__FPCUsPcT1Pv(arg1, arg3, arg4, &at);
    const f32 *p = Point216568(arg4, arg2);
    const f32 *q = Point216568(arg4, Next216568(arg2));
    const f32 *a = Point216568(arg4, Prev215BF0(arg2));
    const f32 *b = Point216568(arg4, Prev215BF0(Twin215BF0(arg2)));
    Sub216568(&dir, q, p);
    Sub216568(&rel, &at.x, p);
    Sub216568(&first, a, p);
    Sub216568(&second, b, p);
    VecCross208410(&n1, &dir, &first);
    VecCross208410(&n2, &second, &dir);
    over[0] = Dot216568(&rel, &n1);
    over[1] = Dot216568(&rel, &n2);
    ProjectOnTriangle212A70(*(int *)(arg4 + 4), (int)arg2, &at.x, (int *)s1);
    ProjectOnTriangle212A70(*(int *)(arg4 + 4), (int)Twin215BF0(arg2), &at.x, (int *)s2);
    if (s1[0] > 0.0f)
    {
        if (s2[0] > 0.0f && over[1] > 0.0f)
            return ToTriangle216A38(arg0, arg1, Twin215BF0(arg2), arg3, arg4);
        return ToTriangle216A38(arg0, arg1, arg2, arg3, arg4);
    }
    if (s2[0] > 0.0f)
        return ToTriangle216A38(arg0, arg1, Twin215BF0(arg2), arg3, arg4);
    if (over[0] < 0.0f && over[1] < 0.0f)
    {
        char *res = *(char **)(arg3 + 0x10);
        *(char **)(res + 0x14) = arg1;
        *(s16 *)(res + 0x1A) = 0;
        char *other = *(char **)(arg4 + 0x10);
        *(char **)(other + 0x14) = arg2;
        *(s16 *)(other + 0x1A) = 5;
        VuCopy((char *)arg0 + 0x10, &at);
        return 3;
    }
    VuVec c, v;
    VecCross208410(&c, &dir, &rel);
    f32 inv = 1.0f / (dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
    f32 dist = (c.x * c.x + c.y * c.y + c.z * c.z) * inv;
    if (dist > 1e-10f)
    {
        f32 k = InvSqrt208110__Ff(dist);
        *(f32 *)(*arg0 + 0x54) = dist * k - *(f32 *)(*arg0 + 0x50);
        VecCross208410(&c, &dir, &c);
        CacheDotRows1FDFF0__FPCcPCvPv(*(char **)(arg4 + 8), &c, &c);
        VuScale(*arg0 + 0x60, &c, -k * inv);
    }
    else
    {
        *(f32 *)(*arg0 + 0x54) = -*(f32 *)(*arg0 + 0x50);
        func_00209E08__FPfPCv(&v, &dir);
        VecNormalize208288__FP5Vec3f(&v);
        VuCopy(*arg0 + 0x60, &v);
    }
    Sub216568(&v, (f32 *)(*(char **)(arg3 + 8) + 0x60), (f32 *)(*(char **)(arg4 + 8) + 0x60));
    char *o = *arg0;
    f32 *w = (f32 *)(o + 0x60);
    *(f32 *)(o + 0x58) = v.x * w[0] + v.y * w[1] + v.z * w[2];
    CacheRowsMulVec1FDFA0__FPCcPCvPv(*(char **)(arg3 + 8), &c, &c);
    f32 most = dist * 1e-06f;
    char *pick = 0;
    const f32 *from = Point216568(arg3, arg1);
    char *stop = Prev215BF0(arg1);
    char *e = Prev215BF0(Twin215BF0(stop));
    while (1)
    {
        const f32 *to = Point216568(arg3, e);
        Sub216568(&v, to, from);
        f32 way = v.x * c.x + v.y * c.y + v.z * c.z;
        if (way > 0.0f)
        {
            f32 slope = way * InvSqrt208100__Ff(v.x * v.x + v.y * v.y + v.z * v.z);
            if (slope > most)
            {
                most = slope;
                pick = e;
            }
        }
        if (e == stop)
            break;
        e = Prev215BF0(Twin215BF0(e));
    }
    while (pick != 0)
    {
        if (most < 0.003f)
        {
            EdgePair214ED8 pair;
            __14EdgePair212C00PUsT1P10Side212C00T3(&pair, arg2, pick, arg4, arg3);
            if (NearestPointsOfEdges212FB0__FP14EdgePair212C00Pf(&pair, &v.x) == 0 || v.z < 0.0f)
                break;
        }
        return ClosestEdgePair214ED8(arg0, pick, arg2, arg3, arg4);
    }
    char *res = *(char **)(arg3 + 0x10);
    *(char **)(res + 0x14) = arg1;
    *(s16 *)(res + 0x1A) = 0;
    char *other = *(char **)(arg4 + 0x10);
    *(char **)(other + 0x14) = arg2;
    *(s16 *)(other + 0x1A) = 1;
    return 1;
}

extern "C" int func_00215350(char **, char *, char *, void *, f32 *, char *, char *);

// Closest features of two edges: both edges when they pass each other, or an end of one of them with the other or with an end of it.
extern "C" int ClosestEdgePair214ED8(char **arg0, char *arg1, char *arg2, char *arg3, char *arg4)
{
    EdgePair214ED8 pair;
    __14EdgePair212C00PUsT1P10Side212C00T3(&pair, arg1, arg2, arg3, arg4);
    f32 s[4];
    NearestPointsOfEdges212FB0__FP14EdgePair212C00Pf(&pair, s);
    if ((*(int *)&s[2] | *(int *)&s[3]) >= 0)
    {
        if (s[0] < 0.0f)
            return ClosestPointAndEdge2175A0((int)arg0, (int)arg1, (int)arg2, (int)arg3, (UnkArg217368 *)arg4);
        if (s[1] < 0.0f)
            return ClosestPointAndEdge2175A0((int)arg0, (int)Next216568(arg1), (int)arg2, (int)arg3, (UnkArg217368 *)arg4);
        return func_00215350(arg0, arg1, arg2, &pair, s, arg3, arg4);
    }
    if ((*(int *)&s[0] | *(int *)&s[1]) >= 0)
    {
        (*(Pair215F98 **)arg0)->Choose(arg4);
        if (s[2] < 0.0f)
            return ClosestPointAndEdge2175A0((int)arg0, (int)arg2, (int)arg1, (int)arg4, (UnkArg217368 *)arg3);
        return ClosestPointAndEdge2175A0((int)arg0, (int)Next216568(arg2), (int)arg1, (int)arg4, (UnkArg217368 *)arg3);
    }
    char *nearA;
    char *farA;
    char *nearB;
    char *farB;
    if (s[0] < s[1])
    {
        nearA = arg1;
        farA = Next216568(nearA);
    }
    else
    {
        nearA = Next216568(arg1);
        farA = arg1;
    }
    if (s[2] < s[3])
    {
        nearB = arg2;
        farB = Next216568(nearB);
    }
    else
    {
        nearB = Next216568(arg2);
        farB = arg2;
    }
    VuVec point;
    f32 sideA[4];
    TransformPointToOther213FA8__FPCUsPcT1Pv(nearA, arg3, arg4, &point);
    ProjectOnEdge212988(*(int **)(arg4 + 4), (u16 *)arg2, &point.x, sideA);
    if ((*(int *)&sideA[0] | *(int *)&sideA[1]) >= 0)
        return ClosestPointAndEdge2175A0((int)arg0, (int)nearA, (int)arg2, (int)arg3, (UnkArg217368 *)arg4);
    VuVec other;
    f32 sideB[4];
    TransformPointToOther213FA8__FPCUsPcT1Pv(nearB, arg4, arg3, &other);
    ProjectOnEdge212988(*(int **)(arg3 + 4), (u16 *)arg1, &other.x, sideB);
    if ((*(int *)&sideB[0] | *(int *)&sideB[1]) >= 0)
    {
        (*(Pair215F98 **)arg0)->Choose(arg4);
        return ClosestPointAndEdge2175A0((int)arg0, (int)nearB, (int)arg1, (int)arg4, (UnkArg217368 *)arg3);
    }
    if (sideA[0] * s[2] < 0.0f)
        return ClosestPointPair215F98(arg0, nearA, farB, arg3, arg4);
    if (sideB[0] * s[0] < 0.0f)
    {
        (*(Pair215F98 **)arg0)->Choose(arg4);
        return ClosestPointPair215F98(arg0, nearB, farA, arg4, arg3);
    }
    return ClosestPointPair215F98(arg0, nearA, nearB, arg3, arg4);
}

extern "C" void MatTransformPoint209AD8(const void *, const void *, void *);
extern "C" void RemoveSorted20B298__FPvi(void *, int);

struct UnkVec217D90
{
    f32 x, y, z, w;

    UnkVec217D90() {}
};

struct UnkMat217D90
{
    UnkVec217D90 mRows00[3];
    f32 mPos30[4];

    UnkMat217D90() {}
};

struct UnkEnd217D90
{
    int mSlot00;
    void *mTable04;
    char *mObj08;
    void *mOwner0C;
    f32 mAt10[4];

    void Queue(char *obj, Time217C00 now, f32 more)
    {
        void *heap = obj + 0x64;
        char *hull = obj + 0x44;
        RemoveSorted20B298__FPvi(heap, mSlot00);
        mSlot00 = AddSorted20AD18__Fif(heap, this, *(f32 *)(hull + 0x18) + more);
    }
};

struct UnkListener217D90
{
    virtual void V0(void *, int);
};

struct UnkOwner217D90
{
    int pad00[2];
    virtual void V0();
    virtual void V1();
    virtual void V2(int, int);
};

struct UnkList217D90
{
    u16 mCap00;
    u16 mCount02;
    UnkListener217D90 **mData04;

    int Count() { return mCount02; }
    UnkListener217D90 *At(int i) { return mData04[i]; }
};

struct UnkCheck217D90
{
    UnkEnd217D90 mEnds00[2];
    f32 mLength40;
    UnkList217D90 mList44;
    UnkOwner217D90 *mOwner4C;
    int mField50;
    int mFar54;
};

// Measures how far the two ends of a check are, tells the listeners when that crosses the length, and queues both ends for
// when half of what is left has been moved.
void UpdateDistance217D90(void *self)
{
    UnkCheck217D90 *arg0 = (UnkCheck217D90 *)self;
    UnkVec217D90 at[2];
    for (int i = 0; i < 2; i++)
    {
        UnkMat217D90 m;
        UnkEnd217D90 *end = &arg0->mEnds00[i];
        GetObjectMatrixNow1F3EF8__FPvT0(end->mObj08, &m);
        MatTransformPoint209AD8(&m, end->mAt10, &at[i]);
    }
    f32 x = at[0].x - at[1].x;
    f32 y = at[0].y - at[1].y;
    f32 z = at[0].z - at[1].z;
    f32 dist = sqrtf(x * x + y * y + z * z);
    if (dist < arg0->mLength40)
    {
        if (arg0->mFar54 != 0)
        {
            arg0->mFar54 = 0;
            for (int i = arg0->mList44.Count() - 1; i >= 0; i--)
                arg0->mList44.At(i)->V0(arg0, 0);
        }
    }
    else if (arg0->mFar54 == 0)
    {
        arg0->mFar54 = 1;
        for (int i = arg0->mList44.Count() - 1; i >= 0; i--)
            arg0->mList44.At(i)->V0(arg0, 1);
    }
    if (arg0->mOwner4C != 0)
        arg0->mOwner4C->V2(arg0->mFar54, 1);
    f32 left = __builtin_fabsf(dist - arg0->mLength40) * 0.5f;
    char *a = arg0->mEnds00[0].mObj08;
    Time217C00 now = *(Time217C00 *)(*(char **)(a + 0x14) + 0x104);
    UnkEnd217D90 *other = &arg0->mEnds00[1];
    char *b = other->mObj08;
    arg0->mEnds00[0].Queue(a, now, left);
    other->Queue(b, now, left);
}

#ifdef NON_MATCHING
extern "C" int func_001D08E0(void *, int, int, int, void *);
extern "C" void CacheRowsMulVec1FDFA0__FPCcPCvPv(const char *, const void *, void *);
extern "C" f32 EdgeEdgeDistanceSq2139D8__FPUsT0P10Side212C00T2(const char *, const char *, char *, char *);
extern "C" f32 InvSqrt208100__Ff(f32);
extern "C" void Vec3Lerp208120__FP5Vec3fPC5Vec3fT1f(void *, const void *, const void *, f32);
extern "C" int ClosestEdgePair214ED8(char **, char *, char *, char *, char *);
extern "C" f32 sqrtf(f32);
extern "C" f32 fabsf(f32);

struct Cand215350
{
    const char *mEdge;
    const char *mVert;
    const f32 *mPos;
    char *mSideA;
    char *mSideB;
    f32 mNorm[4];
};

extern "C" int func_00215350(char **arg0p, char *arg1, char *arg2, void *arg3v, f32 *arg4, char *arg5, char *arg6)
{
    char *arg0 = (char *)arg0p;
    char *arg3 = (char *)arg3v;
    int left = *(int *)(arg0 + 4) - 1;
    *(int *)(arg0 + 4) = left;
    if (left < 0 && func_001D08E0(arg0, 1, (int)arg1, 1, arg2) != 0)
        return 2;

    f32 *p0 = *(f32 **)arg3;
    f32 *p1 = (f32 *)(arg3 + 0x10);
    f32 *nrm = (f32 *)(arg3 + 0x60);
    f32 dx = p0[0] - p1[0];
    f32 dy = p0[1] - p1[1];
    f32 dz = p0[2] - p1[2];
    f32 dot = dx * nrm[0] + dy * nrm[1] + dz * nrm[2];
    f32 invLen = 1.0f / sqrtf(nrm[0] * nrm[0] + nrm[1] * nrm[1] + nrm[2] * nrm[2]);
    u32 neg = (*(u32 *)&dot) >> 31;

    f32 tmpA[4], tmpB[4], tmpC[4];
    tmpA[0] = nrm[0]; tmpA[1] = nrm[1]; tmpA[2] = nrm[2]; tmpA[3] = nrm[3];
    CacheDotRows1FDFF0__FPCcPCvPv(*(char **)(arg6 + 8), tmpA, tmpB);
    CacheRowsMulVec1FDFA0__FPCcPCvPv(*(char **)(arg5 + 8), tmpB, tmpC);

    char *pair = *(char **)arg0;
    *(f32 *)(pair + 0x54) = fabsf(dot * invLen) - *(f32 *)(pair + 0x50);
    f32 scale = 2.0f * ((f32)neg - 0.5f) * invLen;
    f32 *pn = (f32 *)(pair + 0x60);
    pn[0] = tmpB[0] * scale;
    pn[1] = tmpB[1] * scale;
    pn[2] = tmpB[2] * scale;
    f32 *c5 = (f32 *)(*(char **)(arg5 + 8) + 0x60);
    f32 *c6 = (f32 *)(*(char **)(arg6 + 8) + 0x60);
    *(f32 *)(pair + 0x58) = (c5[0] - c6[0]) * pn[0] + (c5[1] - c6[1]) * pn[1] + (c5[2] - c6[2]) * pn[2];

    f32 q0[4], q1[4];
    func_002140B8__FPCvPcT1Pv(*(const void **)arg3, arg6, arg5, q0);
    func_002140B8__FPCvPcT1Pv(*(const void **)(arg3 + 4), arg6, arg5, q1);

    const char *eA = *(const char **)(arg3 + 0x54);
    const char *eB = *(const char **)(arg3 + 0x50);
    Cand215350 cand[4];
    cand[0].mEdge = arg1 + (((int)*(const int *)arg1 * 2) >> 17) * 4;
    cand[0].mVert = eA;
    cand[0].mPos = q0;
    cand[0].mSideA = arg6;
    cand[0].mSideB = arg5;

    cand[1].mEdge = arg1;
    cand[1].mVert = eA + (((int)*(const int *)eA * 2) >> 17) * 4;
    cand[1].mPos = q1;
    cand[1].mSideA = arg6;
    cand[1].mSideB = arg5;

    cand[2].mEdge = arg2 + (((int)*(const int *)arg2 * 2) >> 17) * 4;
    cand[2].mVert = eB;
    cand[2].mPos = (const f32 *)(arg3 + 0x10);
    cand[2].mSideA = arg5;
    cand[2].mSideB = arg6;

    cand[3].mEdge = arg2;
    cand[3].mVert = eB + (((int)*(const int *)eB * 2) >> 17) * 4;
    cand[3].mPos = (const f32 *)(arg3 + 0x20);
    cand[3].mSideA = arg5;
    cand[3].mSideB = arg6;

    int flags[4];
    for (int i = 0; i < 4; i++)
    {
        unsigned long ea = (unsigned long)cand[i].mEdge & 0xFFFFFFF0UL;
        const char *hdr = (const char *)(ea - (*(const int *)ea & 0xFFF) * 0x10 - 0x10);
        TriangleNormal2141E8__FPCcT0Pv(cand[i].mEdge, hdr, cand[i].mNorm);
        const f32 *v = cand[i].mPos;
        f32 d = v[0] * cand[i].mNorm[0] + v[1] * cand[i].mNorm[1] + v[2] * cand[i].mNorm[2];
        flags[i] = (int)(((*(u32 *)&d) >> 31) ^ (u32)((i >> 1) ^ neg));
    }

    f32 bestCos = -0.000004f;
    const char *bestVert = 0;
    const char *bestEdge = 0;
    char *bestSideA = 0;
    char *bestSideB = 0;
    f32 bestBary[4];
    for (int i = 0; i < 4; i++)
    {
        int idx = i ^ neg;
        const f32 *vA = cand[idx].mPos;
        const f32 *vB = cand[idx ^ 1].mPos;
        const Cand215350 *target = &cand[idx ^ flags[i]];
        f32 ex = vA[0] - vB[0];
        f32 ey = vA[1] - vB[1];
        f32 ez = vA[2] - vB[2];
        f32 *nn = cand[i].mNorm;
        f32 num = ex * nn[0] + ey * nn[1] + ez * nn[2];
        if (num < 0.0f)
        {
            f32 invN = InvSqrt208100__Ff(nn[0] * nn[0] + nn[1] * nn[1] + nn[2] * nn[2]);
            f32 cosv = num * InvSqrt208100__Ff(ex * ex + ey * ey + ez * ez) * invN;
            if (cosv < bestCos)
            {
                f32 bary[4];
                ProjectOnTriangle212A70(*(int *)(cand[i].mSideB + 4), (int)cand[i].mEdge, (f32 *)target->mPos, (int *)bary);
                if (bary[0] > 0.0f)
                {
                    bestCos = cosv;
                    bestSideA = target->mSideA;
                    bestVert = target->mVert;
                    bestEdge = cand[i].mEdge;
                    bestSideB = cand[i].mSideB;
                    for (int k = 0; k < 4; k++)
                        bestBary[k] = bary[k];
                }
            }
        }
    }

    if (bestVert == 0)
    {
        char *s5 = *(char **)(arg5 + 0x10);
        char *s6 = *(char **)(arg6 + 0x10);
        *(s16 *)(s5 + 0x1A) = 1;
        *(const char **)(s5 + 0x14) = arg1;
        *(s16 *)(s6 + 0x1A) = 1;
        *(const char **)(s6 + 0x14) = arg2;
        if (flags[0] + flags[1] == 2)
        {
            *(s16 *)(s5 + 0x1A) = 5;
            *(const char **)(s5 + 0x14) = arg1;
            *(s16 *)(s6 + 0x1A) = 2;
            *(const char **)(s6 + 0x14) = arg2;
            Vec3Lerp208120__FP5Vec3fPC5Vec3fT1f(arg0 + 0x10, q0, q1, arg4[2] / (arg4[2] + arg4[3]));
            return 3;
        }
        if (flags[2] + flags[3] == 2)
        {
            *(s16 *)(s5 + 0x1A) = 2;
            *(const char **)(s5 + 0x14) = arg1;
            Vec3Lerp208120__FP5Vec3fPC5Vec3fT1f(arg0 + 0x10, arg3 + 0x10, arg3 + 0x20, arg4[0] / (arg4[0] + arg4[1]));
            *(s16 *)(s6 + 0x1A) = 5;
            *(const char **)(s6 + 0x14) = arg2;
            return 3;
        }
        return 1;
    }

    u64 pflags = *(u64 *)(pair + 0x10);
    int side = (int)(pflags >> 40) & 3;
    if (*(char **)(bestSideA + 0x10) != pair + side * 0x1C + 0x18)
        *(u64 *)(pair + 0x10) = (pflags & ~(3ULL << 40)) | ((u64)(side ^ 1) << 40);

    if ((*(int *)&bestBary[0] | *(int *)&bestBary[1] | *(int *)&bestBary[2]) >= 0)
    {
        f32 pt[4];
        TransformPointToOther213FA8((int)bestVert, (int)bestSideA, (UnkArg217368 *)bestSideB, pt);
        ClosestPointToTriangle214958((int)arg0, (int)bestVert, pt, (int)bestEdge, (int)bestSideA, (UnkArg217368 *)bestSideB);
        return 0;
    }

    int off;
    if (bestBary[2] >= 0.0f)
        off = data_0027C0D8[((int)bestEdge & 0xC) >> 2];
    else if (bestBary[1] >= 0.0f)
        off = data_0027C0E8[((int)bestEdge & 0xC) >> 2];
    else
    {
        int slot = ((int)bestEdge & 0xC) >> 2;
        int o1 = data_0027C0D8[slot];
        int o2 = data_0027C0E8[slot];
        f32 d1 = EdgeEdgeDistanceSq2139D8__FPUsT0P10Side212C00T2(bestVert, bestEdge + o1, bestSideA, bestSideB);
        const char *e2 = bestEdge + o2;
        const char *opp = e2 + (((int)*(const int *)e2 * 2) >> 17) * 4;
        off = (EdgeEdgeDistanceSq2139D8__FPUsT0P10Side212C00T2(bestVert, opp, bestSideA, bestSideB) < d1) ? o2 : o1;
    }
    return ClosestEdgePair214ED8(arg0p, (char *)bestVert, (char *)(bestEdge + off), bestSideA, bestSideB);
}
#endif
