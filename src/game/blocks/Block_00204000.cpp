#include "common/types.h"
#include "game/IVP_Common.h"

// Functions of 0x00204000..0x00207FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00206EB8(int arg0)
{
    return arg0;
}

f32 func_00206EE8(f32 fparg0)
{
    return fabsf(fparg0);
}

void func_00209FD8(int *); // 0x00209FD8

void func_00207098(int *arg0)
{
    int *p = arg0 + 3;
    func_00209FD8(p);
    func_00209FD8(arg0);
    func_00209FD8(arg0 + 1);
    func_00209FD8(arg0 + 2);
    func_00209FD8(p);
}

void func_00206E78(int *arg0)
{
    func_00209FD8(arg0);
    func_00209FD8(arg0 + 1);
    func_00209FD8(arg0 + 2);
    func_00209FD8(arg0 + 3);
}

void func_002071D8(int *arg0)
{
    func_00209FD8(arg0);
    func_00209FD8(arg0 + 1);
    func_00209FD8(arg0 + 2);
    func_00209FD8(arg0 + 3);
}

void func_00207218(int *arg0)
{
    func_00209FD8(arg0);
    func_00209FD8(arg0 + 1);
    func_00209FD8(arg0 + 2);
    func_00209FD8(arg0 + 3);
}

f32 func_00207378(const f32 *arg0, const f32 *arg1)
{
    f32 dx = arg0[0] - arg1[0];
    f32 dy = arg0[1] - arg1[1];
    f32 dz = arg0[2] - arg1[2];
    return dx * dx + dy * dy + dz * dz;
}

f32 func_00207620(const f32 *arg0, const f32 *arg1)
{
    return arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2] + arg0[3] * arg1[3];
}

void func_002073C0(void *, void *); // 0x002073C0

void func_00206E20(int *arg0)
{
    func_00209FD8(arg0);
    func_00209FD8(arg0 + 1);
    func_00209FD8(arg0 + 2);
}

void func_00207040(f32 *arg0, f32 *arg1)
{
    func_002073C0(arg0, arg1);
    arg0[3] = arg1[3];
}

f32 func_00207458(const f32 *arg0, const f32 *arg1)
{
    return arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2] + arg0[3];
}

f32 func_00207490(const f32 *arg0, const f32 *arg1)
{
    return arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2] + arg0[3];
}

int func_00206E58(int arg0)
{
    return arg0;
}

f32 func_002073F0(IVP_U_Float_Point *a, IVP_U_Float_Point *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

struct IVP_U_Quat_2076D0
{
    f32 x, y, z, w;
};

#ifdef NON_MATCHING
// 0x002076D0: 2 of 57 words differ (+0x03c add.s/mul.s reg order).
void func_002076D0(IVP_U_Quat_2076D0 *q, int its)
{
    f32 x = q->x;
    f32 y = q->y;
    f32 z = q->z;
    f32 w = q->w;
    f32 h = (x * x + y * y + z * z + w * w) * 0.5f;
    f32 r = 1.5f - h;
    if (its >= 2)
        r += 0.5f - r * r * h;
    if (its >= 3)
        r += 0.5f - r * r * h;
    if (its >= 4)
        r += 0.5f - r * r * h;
    if (its >= 5)
        r += 0.5f - r * r * h;
    if (its >= 6)
        r += 0.5f - r * r * h;
    q->x = x * r;
    q->y = y * r;
    q->z = z * r;
    q->w = w * r;
}
#endif

void func_0020B4D0(); // 0x0020B4D0

int func_002071B0(int arg0)
{
    func_0020B4D0();
    return arg0;
}

void func_00207280(IVP_U_Float_Point *p, f32 s)
{
    p->x *= s;
    p->y *= s;
    p->z *= s;
}

f32 func_00207350(IVP_U_Float_Point *p)
{
    return p->x * p->x + p->y * p->y + p->z * p->z;
}

struct IVP_U_Quat_2077B8
{
    f32 x, y, z, w;
};

void func_002077B8(IVP_U_Quat_2077B8 *dst, IVP_U_Quat_2077B8 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}

void func_00247170(); // 0x00247170

void func_00206F00()
{
    func_00247170();
}

void func_00246FA0(); // 0x00246FA0
void func_001B1850(); // 0x001B1850
void func_001B18B8(); // 0x001B18B8
void func_001B1750(); // 0x001B1750
void expf(); // 0x00247430
f32 FastAtan2_1B1048(f32, f32); // 0x001B1048

void func_00206F20() { func_00246FA0(); }
void func_00206F40() { func_00247170(); }
void func_00206F60() { func_00246FA0(); }
void func_00206F80() { func_001B1850(); }
void func_00206FA0() { func_001B18B8(); }
void func_00206FC0() { func_001B1750(); }
void func_00206FE0() { expf(); }

f32 func_00207000(f32 y, f32 x)
{
    return FastAtan2_1B1048(y, x);
}

struct UnkVec2077F0
{
    f32 x, y, z;
};

void func_002077F0(UnkVec2077F0 *dst, const UnkVec2077F0 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void func_00207810(UnkVec2077F0 *dst, const UnkVec2077F0 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

int func_00207078(int arg0)
{
    return arg0;
}

int func_00207130(int arg0)
{
    return arg0 + 0x30;
}

int func_00207138(int arg0)
{
    return arg0 + 0x30;
}

int func_00207178(int arg0)
{
    return arg0;
}

struct UnkVec3_2077E0
{
    f32 mX00;
    f32 mY04;
    f32 mZ08;

    void Set2077E0(f32 x, f32 y, f32 z); // 0x002077E0
};

void UnkVec3_2077E0::Set2077E0(f32 x, f32 y, f32 z)
{
    mX00 = x;
    mY04 = y;
    mZ08 = z;
}

// Copies the 3x3 part of a matrix with rows of four floats, transposing it.
// NON_MATCHING 26/32: the game walks four pointers with a count-down inner loop and uses other registers for the
// loaded values; the index form here and a pointer form (21 diffs) both differ.
#ifdef NON_MATCHING
void Matrix3TransposeCopy206868(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[5] = s[5];
    d[10] = s[10];
    for (int i = 1; i < 3; i++)
    {
        for (int j = 0; j < i; j++)
        {
            f32 a = s[i + 4 * j];
            f32 b = s[i * 4 + j];
            d[i * 4 + j] = a;
            d[i + 4 * j] = b;
        }
    }
}
#endif

struct UnkObj206E60
{
    f32 mField00; // 0x00
    f32 mField04; // 0x04
    f32 mField08; // 0x08
    f32 mField0C; // 0x0C
};

UnkObj206E60 *func_00206E60(UnkObj206E60 *arg0, f32 arg1, f32 arg2, f32 arg3)
{
    arg0->mField00 = arg1;
    arg0->mField04 = arg2;
    arg0->mField08 = arg3;
    return arg0;
}

UnkObj206E60 *func_00206EC0(UnkObj206E60 *arg0, f32 arg1, f32 arg2, f32 arg3)
{
    arg0->mField00 = arg1;
    arg0->mField04 = arg2;
    arg0->mField08 = arg3;
    return arg0;
}

UnkObj206E60 *func_00207080(UnkObj206E60 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    arg0->mField00 = arg1;
    arg0->mField04 = arg2;
    arg0->mField08 = arg3;
    arg0->mField0C = arg4;
    return arg0;
}

void *func_0020A080(int, int); // 0x0020A080

struct UnkObj204B98
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    void *mField0C; // 0x0C
};

UnkObj204B98 *func_00204B98(UnkObj204B98 *arg0, int arg1, int arg2, int arg3)
{
    arg0->mField00 = arg2;
    arg0->mField08 = arg3;
    arg0->mField04 = arg1;
    arg0->mField0C = func_0020A080(4, arg1);
    return arg0;
}

struct UnkObj204F78
{
    int mField00; // 0x00
    int mField04; // 0x04
    void *mField08; // 0x08
};

UnkObj204F78 *func_00204F78(UnkObj204F78 *arg0, int arg1, int arg2)
{
    arg0->mField04 = arg2;
    arg0->mField00 = arg1;
    arg0->mField08 = func_0020A080(4, arg1);
    return arg0;
}

#include "common/libc.h"

struct UnkSub2040B0
{
    int mField00;
    int mField04;
    virtual void Slot0() = 0;
    virtual int Print() = 0;
};

struct UnkObj2040B0
{
    char pad_00[0x24];
    UnkSub2040B0 *mLeft24;
    UnkSub2040B0 *mRight28;
};

int PrintActiveSub2040B0(UnkObj2040B0 *arg0)
{
    arg0->mLeft24->Print();
    printf(" - ");
    arg0->mRight28->Print();
    return 0;
}

int PrintActiveMult2044B0(UnkObj2040B0 *arg0)
{
    printf("(");
    arg0->mLeft24->Print();
    printf(")");
    printf(" * ");
    printf("(");
    arg0->mRight28->Print();
    printf(")");
    return 0;
}

struct UnkObj204348
{
    char pad_00[0x24];
    UnkSub2040B0 *mLeft24;
    UnkSub2040B0 *mRight28;
    f32 mScale2C;
};

int PrintActiveAddMult204348(UnkObj204348 *arg0)
{
    printf("(");
    arg0->mLeft24->Print();
    printf(")");
    printf(" + %g * (", (double)arg0->mScale2C);
    arg0->mRight28->Print();
    printf(")");
    return 0;
}

extern "C" void __builtin_delete(void *);
void func_0020A0E8(void *); // 0x0020A0E8

struct UnkNode204FB8
{
    UnkNode204FB8 *mNext00;
};

struct UnkObj204FB8
{
    int mSize00;
    int mField04;
    UnkNode204FB8 **mBuckets08;
};

void func_00204FB8(UnkObj204FB8 *arg0, int flags)
{
    int i;
    for (i = 0; i < arg0->mSize00; i++)
    {
        UnkNode204FB8 *n = arg0->mBuckets08[i];
        while (n != 0)
        {
            UnkNode204FB8 *next = n->mNext00;
            if (n != 0)
                func_0020A0E8(n);
            n = next;
        }
    }
    if (arg0->mBuckets08 != 0)
    {
        func_0020A0E8(arg0->mBuckets08);
        arg0->mBuckets08 = 0;
    }
    if (flags & 1)
    {
        __builtin_delete(arg0);
    }
}

struct UnkObj204BD8
{
    int mField00;
    int mSize04;
    int mField08;
    UnkNode204FB8 **mBuckets0C;
};

void func_00204BD8(UnkObj204BD8 *arg0, int flags)
{
    int i;
    for (i = 0; i < arg0->mSize04; i++)
    {
        UnkNode204FB8 *n = arg0->mBuckets0C[i];
        while (n != 0)
        {
            UnkNode204FB8 *next = n->mNext00;
            if (n != 0)
                func_0020A0E8(n);
            n = next;
        }
    }
    if (arg0->mBuckets0C != 0)
    {
        func_0020A0E8(arg0->mBuckets0C);
        arg0->mBuckets0C = 0;
    }
    if (flags & 1)
    {
        __builtin_delete(arg0);
    }
}

struct UnkObj2048A8
{
    char pad_00[0x24];
    UnkSub2040B0 *mField24;
    UnkSub2040B0 *mField28;
    UnkSub2040B0 *mField2C;
    UnkSub2040B0 *mField30;
};

int func_002048A8(UnkObj2048A8 *arg0)
{
    printf("TestRange[");
    arg0->mField28->Print();
    printf(", ");
    arg0->mField2C->Print();
    printf("](");
    arg0->mField24->Print();
    printf(")");
    return 0;
}

int func_00204A48(UnkObj2048A8 *arg0)
{
    printf("Cond[");
    arg0->mField2C->Print();
    printf(", ");
    arg0->mField30->Print();
    printf("](");
    arg0->mField28->Print();
    printf(")");
    return 0;
}
