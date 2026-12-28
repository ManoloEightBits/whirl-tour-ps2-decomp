#include "common/types.h"
#include "common/libc.h"

// Functions of 0x00228000..0x0022BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

struct UnkObj2280D0
{
    char pad00[0x0C];
    s16 mCount0C;   // 0x0C
    char pad0E[0x02];
    u8 mArr10[1];   // 0x10
};

void func_00227000(int, int, void *, int, void *, UnkObj2280D0 *); // 0x00227000

void func_002280D0(int arg0, int arg1, UnkObj2280D0 *arg2, int arg3, void *arg4)
{
    u8 *p = arg2->mArr10;
    int i = arg2->mCount0C;
    while (--i >= 0)
    {
        func_00227000(arg0, arg1, p, arg3, arg4, arg2);
        p += 0x10;
    }
}
// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

struct Obj2282B0
{
    int mField00;
    int mField04;
};
void func_001F9FE8(Obj2282B0 *, int);
void func_002282B0(Obj2282B0 *arg0)
{
    int f = arg0->mField04;
    if (f & 3)
    {
        arg0->mField04 = f & ~3;
        func_001F9FE8(arg0, 0);
    }
}

struct UnkVec2282E8
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
};

struct UnkObj2282E8
{
    void *mVt00; // 0x00
    int mFlags04; // 0x04
    UnkVec2282E8 mVec08; // 0x08
    char pad10[0x04];
};

extern char data_002AE268[];
extern char data_002AB9D8[];
void func_001F9FE8(UnkObj2282E8 *, int);
void ActionFree20A0E8(void *);
extern "C" void __builtin_delete(void *);

void IVP_Constraint_Slot7_002282E8(UnkObj2282E8 *arg0, int arg1)
{
    arg0->mVt00 = data_002AE268;
    if (arg0->mFlags04 & 3)
    {
        func_001F9FE8(arg0, 1);
    }
    UnkVec2282E8 *v = &arg0->mVec08;
    if (v->mData04 != (void **)arg0->pad10)
    {
        if (v->mData04 != 0)
        {
            ActionFree20A0E8(v->mData04);
        }
        v->mData04 = 0;
        v->mCap00 = 0;
    }
    v->mCount02 = 0;
    arg0->mVt00 = data_002AB9D8;
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

struct UnkVec228B58 { float x, y, z, w; } __attribute__((aligned(16)));
struct UnkObj228B58 { UnkVec228B58 mField00; UnkVec228B58 mField10; };
extern "C" void VecNormalize208288(void *);

UnkObj228B58 *func_00228B58(UnkObj228B58 *arg0, UnkVec228B58 *arg1, UnkVec228B58 *arg2)
{
    arg0->mField10 = *arg1;
    arg0->mField00 = *arg2;
    VecNormalize208288(arg0);
    return arg0;
}

typedef int s128_228B98 __attribute__((mode(TI)));

struct UnkObj228B98
{
    s128_228B98 mField00;
    s128_228B98 mField10;
};

typedef void (*CtorFn228E28)();
extern CtorFn228E28 *data_0027C104;

extern "C" void *func_00229628(int, int, int); // 0x00229628
extern "C" void *memcpy(void *, const void *, unsigned int); // 0x0022F45C
extern "C" void *func_0022CC08(int); // 0x0022CC08

extern "C" void VecCross208410(void *, void *, void *);

struct __attribute__((aligned(16))) UnkVecPair2289A8
{
    f32 x, y, z, w;
};

struct UnkObj2289A8
{
    UnkVecPair2289A8 a; // 0x00
    UnkVecPair2289A8 b; // 0x10
};

f32 func_002289A8(UnkObj2289A8 *arg0, UnkVecPair2289A8 *arg1)
{
    f32 d[4];
    f32 c[4];
    UnkVecPair2289A8 *b = &arg0->b;
    f32 by = b->y;
    d[0] = arg1->x - arg0->b.x;
    d[1] = arg1->y - by;
    d[2] = arg1->z - b->z;
    VecCross208410(c, arg0, d);
    return c[0] * c[0] + c[1] * c[1] + c[2] * c[2];
}

void func_00228B98(UnkObj2289A8 *arg0, UnkVecPair2289A8 *arg1, UnkVecPair2289A8 *arg2)
{
    arg0->b = *arg1;
    arg0->a = *arg2;
    VecNormalize208288(arg0);
}

extern void (*data_0027C10C)(void);
void func_00229090(void);

#ifdef NON_MATCHING
void func_00229068(void)
{
    data_0027C10C = func_00229090;
    func_00229090();
}

#endif

#include "common/vu0.h"

struct Quad228BC8 { f32 x, y, z, w; } __attribute__((aligned(16)));

// A vector argument passed by value: copied with VU0 to the stack and from there to the field.
inline void SetVec228BC8(void *d, const void *s)
{
    Quad228BC8 q;
    VuCopy(&q, s);
    *(Quad228BC8 *)d = q;
}

void func_00228BC8(UnkObj2289A8 *arg0, UnkVecPair2289A8 *arg1, UnkVecPair2289A8 *arg2)
{
    Quad228BC8 q;
    VuCopy(&q, arg1);
    *(Quad228BC8 *)&arg0->b = q;
    VuCopy(&q, arg2);
    *(Quad228BC8 *)&arg0->a = q;
    VecNormalize208288(arg0);
}

void ProjectOnPlane208B58(const void *, const void *, void *);
void func_00209E08(f32 *, const void *);

f32 *func_00228A28(f32 *arg0, const f32 *arg1)
{
    VuCopy(arg0, arg1);
    arg0[3] = arg1[3];
    VuVec zero;
    VuSetZero(&zero);
    ProjectOnPlane208B58(arg0, &zero, arg0 + 4);
    func_00209E08(arg0 + 8, arg0);
    VecCross208410(arg0 + 12, arg0 + 8, arg0);
    return arg0;
}

void func_00228908(f32 *arg0, const f32 *arg1, f32 *arg2)
{
    f32 *o = arg0 + 4;
    f32 x = arg1[0] - arg0[4];
    f32 y = arg1[1] - o[1];
    f32 z = arg1[2] - o[2];
    arg2[0] = x;
    arg2[1] = y;
    arg2[2] = z;
    VuAddScaled(arg2, arg2, arg0, -(arg0[0] * x + arg0[1] * y + arg0[2] * z));
    arg2[0] = -arg2[0];
    arg2[1] = -arg2[1];
    arg2[2] = -arg2[2];
}

#ifdef NON_MATCHING
// 0x00228D18: still differs from the game.
int func_00228D18(const f32 *arg0, const char *arg1, void *arg2)
{
    const f32 *start;
    start = (const f32 *)(arg1 + 0x10);
    __typeof__(start) tmp1 = start;
    tmp1 = (const f32 *)arg1;
    VuVec end;
    *(Quad228BC8 *)&end = *(const Quad228BC8 *)start;
    end.x += start[0];
    end.y += ((const f32 *)(arg1 + 0x10))[1];
    f32 d0;
    __typeof__(start[2]) tmp3 = start[2];
    d0 = arg0[0] * start[0] + arg0[1] * start[1] + arg0[2] * tmp3 + arg0[3];
    end.z += start[2];
    __typeof__(arg0) tmp2 = arg0;
    if (__builtin_fabsf(((tmp2[0] * end.x + arg0[1] * end.y + arg0[2] * end.z + arg0[3]) - d0)) < 1e-10f)
    {
        if (d0 >= 1e-10f)
            return 0;
        *(Quad228BC8 *)arg2 = *(const Quad228BC8 *)start;
        VuCopy(arg2, start);
        return 1;
    }
    else
    {
        VuAddScaled(arg2, start, arg1, -(d0 / ((end.x * tmp2[0] + arg0[1] * end.y + arg0[2] * end.z + arg0[3]) - d0)));
        return 1;
    }
}
#endif

struct UnkLine228C08
{
    VuVec dir;
    VuVec at;
};

extern "C" int VecParallel2085D8__FPCvT0f(const void *, const void *, f32);
extern "C" int func_00228D18__FPCfPCcPv(const void *, const void *, void *);
extern "C" int printf(const char *, ...);

// The line where two planes meet: its direction and a point of it; 0 when they are parallel.
extern "C" int IntersectPlanes228C08(char *arg0, char *arg1, char *arg2)
{
    if (VecParallel2085D8__FPCvT0f(arg0, arg1, 1e-9f))
        return 0;
    f32 *base = (f32 *)(arg0 + 0x10);
    VuVec p;
    VuVec q;
    UnkLine228C08 line;
    VecCross208410(arg2, arg0, arg1);
    VecNormalize208288(arg2);
    ProjectOnPlane208B58(arg1, base, &p);
    ProjectOnPlane208B58(arg0, &p, &q);
    *(Quad228BC8 *)&line.at = *(const Quad228BC8 *)(arg0 + 0x10);
    line.dir.x = q.x - base[0];
    line.dir.y = q.y - base[1];
    line.dir.z = q.z - base[2];
    VecNormalize208288(&line);
    int found = func_00228D18__FPCfPCcPv(arg1, &line, arg2 + 0x10);
    if (found == 0)
    {
        printf("Merkwuerden.\n");
        *(int *)found = 0;
    }
    return 1;
}

extern "C" void PlaneFromPoints208C38__FP11Vec4_208C38PC8PhysVec3N21(void *, const void *, const void *, const void *);

struct UnkVec228A98
{
    f32 x, y, z, w;
};


struct UnkPlane228A98
{
    UnkVec228A98 mPlane00;
    UnkVec228A98 mBase10;
    UnkVec228A98 mEdgeA20;
    UnkVec228A98 mEdgeB30;
};

static inline void Sub228A98(UnkVec228A98 *d, const UnkVec228A98 *a, const UnkVec228A98 *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    d->x = x;
    d->y = y;
    d->z = z;
}

// The plane through three points, with the first point and the edges from it to the other two.
extern "C" void *PlaneWithEdges228A98(UnkPlane228A98 *arg0, const UnkVec228A98 *a, const UnkVec228A98 *b, const UnkVec228A98 *c)
{
    PlaneFromPoints208C38__FP11Vec4_208C38PC8PhysVec3N21(arg0, a, b, c);
    *(Quad228BC8 *)&arg0->mBase10 = *(const Quad228BC8 *)a;
    Sub228A98(&arg0->mEdgeA20, b, a);
    Sub228A98(&arg0->mEdgeB30, c, a);
    return arg0;
}
