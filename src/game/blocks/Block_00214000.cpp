#include "common/types.h"

// Functions of 0x00214000..0x00217FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00214658(int, int); // 0x00214658
void func_0020D160(int, int, int); // 0x0020D160

void func_00214490(int a, int *b)
{
    func_0020D160(a, (int)b, func_00214658(a, *b));
}

struct UnkObj214598 { char pad[0xC]; void *mVptr0C; };
void *func_0020D790(void *, int);
extern char data_002AD038;

struct UnkObj1F7540;
void func_001F7540(UnkObj1F7540 *, int);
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
void func_00213FA8(int, int, UnkArg217368 *, f32 *);
void func_00212A70(int, int, f32 *, int *);
void func_00214958(int, int, f32 *, int, int, UnkArg217368 *);
f32 func_002137E8(f32 *, int, int);
void func_002175A0(int, int, int, int, UnkArg217368 *);
}

void func_00217368(int arg0, int arg1, int arg2, int arg3, UnkArg217368 *arg4)
{
    f32 sp0[4];
    int sp10[3];
    func_00213FA8(arg1, arg3, arg4, sp0);
    func_00212A70(arg4->mField04, arg2, sp0, sp10);
    if ((sp10[0] | sp10[1] | sp10[2]) >= 0)
    {
        func_00214958(arg0, arg1, sp0, arg2, arg3, arg4);
        return;
    }
    f32 best = 1e20f;
    int bestIdx = 0;
    for (int i = 2; i >= 0; i--)
    {
        f32 d = func_002137E8(sp0, arg4->mField04, arg2);
        if (d < best)
        {
            best = d;
            bestIdx = arg2;
        }
        arg2 += *(int *)((char *)data_0027C0D8 + (arg2 & 0xC));
    }
    func_002175A0(arg0, arg1, bestIdx, arg3, arg4);
}

extern "C" void func_001FDF58__FP14UnkCache1FDA70iPv(void *, void *);

void func_00214408(u16 *arg0, void *arg1Void)
{
    char *arg1 = (char *)arg1Void;
    func_001FDF58__FP14UnkCache1FDA70iPv(*(void **)(arg1 + 8), *(char **)(arg1 + 0) + (*arg0 * 0x10));
}

struct UnkSub1F7540 { short mField00; short mField02; void *mPtr04; UnkSub1F7540() { mField00 = 0; mField02 = 0; mPtr04 = 0; } };
struct UnkObj1F7540 { int mField00; UnkSub1F7540 mSub04; char mInline0C; };
void func_001F7540(UnkObj1F7540 *, int);
int func_0020D328(int, UnkObj1F7540 *, int);
int func_0020DB00(int, UnkObj1F7540 *, int);
int func_00214658(int, int);

int VHashAdd2144D8(int arg0, int arg1)
{
    UnkObj1F7540 tmp;
    tmp.mField00 = arg1;
    int res = func_0020D328(arg0, &tmp, func_00214658(arg0, arg1));
    func_001F7540(&tmp, 2);
    return res;
}

int VHashFind214538(int arg0, int arg1)
{
    UnkObj1F7540 tmp;
    tmp.mField00 = arg1;
    int res = func_0020DB00(arg0, &tmp, func_00214658(arg0, arg1));
    func_001F7540(&tmp, 2);
    return res;
}

f32 func_002143B8(int *arg0, u16 *arg1, Vec3f *arg2)
{
    Vec3f *v = (Vec3f *)((char *)arg0 + *arg0 + (*arg1 * 0x10));
    f32 dx = arg2->x - v->x;
    f32 dy = arg2->y - v->y;
    f32 dz = arg2->z - v->z;
    return dx * dx + dy * dy + dz * dz;
}

extern u32 data_0027B890[];

int func_00214658(int arg0, int arg1)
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

void func_002141E8(const char *arg0, const char *arg1, void *arg2)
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

extern "C" void func_002141E8__FPCcT0Pv(const void *, const void *, void *);
extern "C" void VecNormalize208288__FP5Vec3f(void *);
extern "C" void CacheRowsMulPoint1FDEF8__FPCcPCvPv(const char *, const void *, void *);
extern "C" void CacheDotRows1FDFF0__FPCcPCvPv(const char *, const void *, void *);
extern "C" f32 func_002137E8__FPCfPiPUs(const f32 *, int, u16 *);
extern "C" int func_002174B0(char **, char **, u16 *, char *);

// Closest feature of a face to a point: the face itself when the point is over it, or else its nearest edge.
int func_002146D0(char **arg0, char **arg1, u16 *arg2, char *arg3)
{
    VuVec at;
    int side[4];
    VuVec n, world, d;
    CacheRowsMulPoint1FDEF8__FPCcPCvPv(*(char **)(arg3 + 8), *arg1 + 0x50, &at);
    func_00212A70(*(int *)(arg3 + 4), (int)arg2, &at.x, side);
    if ((side[0] | side[1] | side[2]) >= 0)
    {
        f32 *p = *(f32 **)arg3 + *arg2 * 4;
        func_002141E8__FPCcT0Pv(arg2, *(void **)(arg3 + 4), &n);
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
        f32 dist = func_002137E8__FPCfPiPUs(&at.x, *(int *)(arg3 + 4), e);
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
extern "C" void func_001F3E90__FiPv(int, void *);
extern "C" int *func_001FDD40__FiP12UnkObj1FDA70(int, void *);
extern "C" void func_001FD848__FP14UnkCache1FDA70T0(int *, int *);
extern "C" void MatTransformPoint209AD8(const void *, const void *, void *);
extern "C" void func_001F36C0__FP12UnkObj1F36C0P13UnkNode1F36C0(char *, void *);
extern "C" void func_001F8720__FiP12UnkObj228260(int, void *);
void func_0020D0B0(void *);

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
            func_0020D0B0(this);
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
        *(int **)(o + 0x40) = func_001FDD40__FiP12UnkObj1FDA70(*(int *)(*(char **)(o + 0x14) + 0x94), o);
    if (*(u8 *)(o + 0x78) < 8)
    {
        if (*(int *)(*(char **)(o + 0x14) + 0x11C) > **(int **)(o + 0x40))
            func_001FD848__FP14UnkCache1FDA70T0(*(int **)(o + 0x40), *(int **)(o + 0x40));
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
    func_001F3E90__FiPv((int)a->mObj, &m);
    CacheRowsMulPoint1FDEF8__FPCcPCvPv((const char *)Cache2179C0(*(char **)from), from + 0x10, &p);
    VuCopy(&a->mAt, &p);
    MatTransformPoint209AD8(&m, &a->mAt, &a->mWorld);
    func_001F36C0__FP12UnkObj1F36C0P13UnkNode1F36C0(a->mObj, a);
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
    func_001F8720__FiP12UnkObj228260(*(int *)(*(char **)(a + 0xC) + 0x90), this);
}

extern "C" char data_002AD270[];
extern "C" void func_001F3EF8__FPvT0(char *, void *);
extern "C" void func_00209AA8__FPviT0(const void *, const void *, void *);
extern "C" int func_0020AD18__Fif(void *, void *, f32);
extern "C" void func_00217D90__FPv(void *);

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
        func_001F3EF8__FPvT0(obj, &m);
        func_00209AA8__FPviT0(&m, at, &p);
        VuCopy(&mAt, &p);
    }
    void Queue(char *obj, char *hull)
    {
        Time217C00 t;
        t.whole = 0;
        t.part = 0;
        mSlot = func_0020AD18__Fif(obj + 0x64, this, *(f32 *)(hull + 0x18));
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
    func_00217D90__FPv(this);
}
