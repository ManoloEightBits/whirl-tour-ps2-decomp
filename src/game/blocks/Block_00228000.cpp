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

void func_00228BC8(UnkObj2289A8 *arg0, UnkVecPair2289A8 *arg1, UnkVecPair2289A8 *arg2)
{
    arg0->b = *arg1;
    arg0->a = *arg2;
    VecNormalize208288(arg0);
}
#endif

#include "common/vu0.h"

void func_00208B58(const void *, const void *, void *);
void func_00209E08(f32 *, const void *);

f32 *func_00228A28(f32 *arg0, const f32 *arg1)
{
    VuCopy(arg0, arg1);
    arg0[3] = arg1[3];
    VuVec zero;
    VuSetZero(&zero);
    func_00208B58(arg0, &zero, arg0 + 4);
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
