#include "common/types.h"

#include "game/IVP_Common.h"
#include "../PtrVec.h"

struct Vec4_2076D0
{
    f32 x, y, z, w;
};

struct Vec4_2077B8
{
    f32 x, y, z, w;
};

struct UnkVec2077F0
{
    f32 x, y, z;
};

struct UnkVec3_2077E0
{
    f32 mX00;
    f32 mY04;
    f32 mZ08;

    void Set2077E0(f32 x, f32 y, f32 z); // 0x002077E0
};

// Copies the 3x3 part of a matrix with rows of four floats, transposing it.
// NON_MATCHING 26/32: the game walks four pointers with a count-down inner loop and uses other registers for the
// loaded values; the index form here and a pointer form (21 diffs) both differ.

struct UnkObj206E60
{
    f32 mField00; // 0x00
    f32 mField04; // 0x04
    f32 mField08; // 0x08
    f32 mField0C; // 0x0C
};

void *AllocZeroed20A080(int, int); // 0x0020A080

struct UnkObj204B98
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    void *mField0C; // 0x0C
};

struct UnkObj204F78
{
    int mField00; // 0x00
    int mField04; // 0x04
    void *mField08; // 0x08
};

extern "C" void __builtin_delete(void *);

void ActionFree20A0E8(void *); // 0x0020A0E8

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

struct UnkObj204BD8
{
    int mField00;
    int mSize04;
    int mField08;
    UnkNode204FB8 **mBuckets0C;
};

extern u32 data_0027B890[];

extern "C" int memcmp(const void *, const void *, int); // 0x0022F3C8

struct UnkBucket204C98
{
    UnkBucket204C98 *mNext;
    int mVal;
    char mKey[1];
};

struct UnkHash204C98
{
    int mKeyLen00;
    u32 mNumBuckets04;
    int mDefault08;
    UnkBucket204C98 **mBuckets0C;
};

struct UnkVec204AE8
{
    int mCap00;
    int mCount04;
    int *mData08;
};

extern int data_0027B888;

extern char data_002AC6D8[];

extern char data_002AC6B8[];

extern char data_002AC458[];

extern char data_002AC470[];

char *CopyString20CD70(const char *); // 0x0020CD70
void Grow20D0B0(void *);              // 0x0020D0B0

void func_00204670(char *); // 0x00204670

struct UnkVec204550
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
};

char *func_00204550(char *arg0, const char *arg1, char *arg2, f32 arg3, f32 arg4)
{
    UnkVec204550 *vec = (UnkVec204550 *)(arg2 + 0xC);
    *(char **)(arg0 + 8) = data_002AC6D8;
    *(char **)arg0 = CopyString20CD70(arg1);
    *(int *)(arg0 + 4) = 0;
    *(char **)(arg0 + 8) = data_002AC6B8;
    UnkVec204550 *selfVec = (UnkVec204550 *)(arg0 + 0xC);
    selfVec->mCap00 = 0;
    char **vt20 = (char **)(arg0 + 0x20);
    selfVec->mCount02 = 0;
    selfVec->mData04 = 0;
    *vt20 = data_002AC458;
    *(char **)(arg0 + 8) = data_002AC470;
    *(f32 *)(arg0 + 0x28) = arg3;
    *(f32 *)(arg0 + 0x2C) = arg4;
    *(int *)(arg0 + 0x18) = 0;
    *(int *)(arg0 + 0x14) = 0;
    *(f32 *)(arg0 + 0x1C) = 0.0f;
    *(char **)(arg0 + 0x24) = arg2;
    if (vec->mCount02 >= vec->mCap00)
    {
        Grow20D0B0((char *)vec);
    }
    vec->mData04[vec->mCount02] = vt20;
    vec->mCount02++;
    *(int *)(arg2 + 4) += 1;
    ((void (*)(char *, char *))func_00204670)(arg0, arg0);
    return arg0;
}

struct UnkListener204670
{
    virtual void Notify(void *);
};

void func_00204670(char *arg0)
{
    if (*(int *)(arg0 + 0x18) != data_0027B888)
    {
        *(int *)(arg0 + 0x18) = data_0027B888;
        f32 val = *(f32 *)(*(char **)(arg0 + 0x24) + 0x1C);
        f32 lo = *(f32 *)(arg0 + 0x28);
        if (val < lo)
            val = lo;
        f32 hi = *(f32 *)(arg0 + 0x2C);
        if (hi < val)
            val = hi;
        if (val != *(f32 *)(arg0 + 0x1C))
        {
            *(f32 *)(arg0 + 0x1C) = val;
            for (int i = ((UnkPtrVec *)(arg0 + 0xC))->Count() - 1; i >= 0; i--)
            {
                ((UnkListener204670 *)((UnkPtrVec *)(arg0 + 0xC))->At(i))->Notify(arg0);
            }
        }
    }
}

void GrowVec204AE8(UnkVec204AE8 *arg0)
{
    int *newData = (int *)ActionMalloc20A060((arg0->mCap00 + 1) * 8);
    arg0->mCap00 = arg0->mCap00 * 2 + 1;
    for (int i = 0; i < arg0->mCount04; i++)
        newData[i] = arg0->mData08[i];
    if (arg0->mData08 != (int *)((char *)arg0 + 0xC) && arg0->mData08 != 0)
    {
        ActionFree20A0E8(arg0->mData08);
        arg0->mData08 = 0;
    }
    arg0->mData08 = newData;
}

UnkObj204B98 *func_00204B98(UnkObj204B98 *arg0, int arg1, int arg2, int arg3)
{
    arg0->mField00 = arg2;
    arg0->mField08 = arg3;
    arg0->mField04 = arg1;
    arg0->mField0C = AllocZeroed20A080(4, arg1);
    return arg0;
}

void DestroyHashTable204BD8(UnkObj204BD8 *arg0, int flags)
{
    int i;
    for (i = 0; i < arg0->mSize04; i++)
    {
        UnkNode204FB8 *n = arg0->mBuckets0C[i];
        while (n != 0)
        {
            UnkNode204FB8 *next = n->mNext00;
            if (n != 0)
                ActionFree20A0E8(n);
            n = next;
        }
    }
    if (arg0->mBuckets0C != 0)
    {
        ActionFree20A0E8(arg0->mBuckets0C);
        arg0->mBuckets0C = 0;
    }
    if (flags & 1)
    {
        __builtin_delete(arg0);
    }
}

int HashKeyCRC32204C98(UnkHash204C98 *arg0, const u8 *arg1)
{
    u32 crc = 0xFFFFFFFF;
    int i = arg0->mKeyLen00 - 1;
    const u8 *p = arg1;
    while (i >= 0)
    {
        u8 b = *p++;
        i--;
        crc = data_0027B890[(crc ^ b) & 0xFF] ^ (crc >> 8);
    }
    UnkBucket204C98 *cur = arg0->mBuckets0C[crc % arg0->mNumBuckets04];
    while (cur != 0 && memcmp(cur->mKey, arg1, arg0->mKeyLen00) != 0)
        cur = cur->mNext;
    return (cur != 0) ? cur->mVal : arg0->mDefault08;
}

UnkObj204F78 *func_00204F78(UnkObj204F78 *arg0, int arg1, int arg2)
{
    arg0->mField04 = arg2;
    arg0->mField00 = arg1;
    arg0->mField08 = AllocZeroed20A080(4, arg1);
    return arg0;
}

void DestroyHashTable204FB8(UnkObj204FB8 *arg0, int flags)
{
    int i;
    for (i = 0; i < arg0->mSize00; i++)
    {
        UnkNode204FB8 *n = arg0->mBuckets08[i];
        while (n != 0)
        {
            UnkNode204FB8 *next = n->mNext00;
            if (n != 0)
                ActionFree20A0E8(n);
            n = next;
        }
    }
    if (arg0->mBuckets08 != 0)
    {
        ActionFree20A0E8(arg0->mBuckets08);
        arg0->mBuckets08 = 0;
    }
    if (flags & 1)
    {
        __builtin_delete(arg0);
    }
}

void Matrix3TransposeCopy206868(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[5] = s[5];
    d[10] = s[10];
    for (int i = 1; i < 3; i++)
    {
        for (int j = 0; j < i; j++)
        {
            f32 b = s[i * 4 + j];
            d[i * 4 + j] = (s[i + j * 4]);
            d[i + j * 4] = b;
        }
    }
}

void CopyVector2073C0(void *, void *); // 0x002073C0

void ByteSwap3Words206E20(int *arg0)
{
    ByteSwap32_209FD8(arg0);
    ByteSwap32_209FD8(arg0 + 1);
    ByteSwap32_209FD8(arg0 + 2);
}

int func_00206E58(int arg0)
{
    return arg0;
}

UnkObj206E60 *Vec3Set206E60(UnkObj206E60 *arg0, f32 arg1, f32 arg2, f32 arg3)
{
    arg0->mField00 = arg1;
    arg0->mField04 = arg2;
    arg0->mField08 = arg3;
    return arg0;
}

void ByteSwap4Words206E78(int *arg0)
{
    ByteSwap32_209FD8(arg0);
    ByteSwap32_209FD8(arg0 + 1);
    ByteSwap32_209FD8(arg0 + 2);
    ByteSwap32_209FD8(arg0 + 3);
}

// Functions of 0x00204000..0x00207FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00206EB8(int arg0)
{
    return arg0;
}

UnkObj206E60 *Vec3Set206EC0(UnkObj206E60 *arg0, f32 arg1, f32 arg2, f32 arg3)
{
    arg0->mField00 = arg1;
    arg0->mField04 = arg2;
    arg0->mField08 = arg3;
    return arg0;
}

f32 ActionFabsf206EE8(f32 fparg0)
{
    return fabsf(fparg0);
}

void SinFloat247170(); // 0x00247170

void func_00206F00()
{
    SinFloat247170();
}

void func_00246FA0(); // 0x00246FA0
void Acos1B1850(); // 0x001B1850
void Asin1B18B8(); // 0x001B18B8
void ArcTangent1B1750(); // 0x001B1750
void expf(); // 0x00247430
f32 FastAtan2_1B1048(f32, f32); // 0x001B1048

void func_00206F20() { func_00246FA0(); }

void func_00206F40() { SinFloat247170(); }

void func_00206F60() { func_00246FA0(); }

void AcosWrapper206F80() { Acos1B1850(); }

void AsinWrapper206FA0() { Asin1B18B8(); }

void func_00206FC0() { ArcTangent1B1750(); }

void ExpWrapper206FE0() { expf(); }

f32 ActionFastAtan2_207000(f32 y, f32 x)
{
    return FastAtan2_1B1048(y, x);
}

void func_00207040(f32 *arg0, f32 *arg1)
{
    CopyVector2073C0(arg0, arg1);
    arg0[3] = arg1[3];
}

int func_00207078(int arg0)
{
    return arg0;
}

UnkObj206E60 *Vec4Set207080(UnkObj206E60 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    arg0->mField00 = arg1;
    arg0->mField04 = arg2;
    arg0->mField08 = arg3;
    arg0->mField0C = arg4;
    return arg0;
}

void ByteSwap32_209FD8(int *); // 0x00209FD8

void ByteSwap4Words207098(int *arg0)
{
    int *p = arg0 + 3;
    ByteSwap32_209FD8(p);
    ByteSwap32_209FD8(arg0);
    ByteSwap32_209FD8(arg0 + 1);
    ByteSwap32_209FD8(arg0 + 2);
    ByteSwap32_209FD8(p);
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

void MatrixToQuat20B4D0(); // 0x0020B4D0

int func_002071B0(int arg0)
{
    MatrixToQuat20B4D0();
    return arg0;
}

void ByteSwap4Words2071D8(int *arg0)
{
    ByteSwap32_209FD8(arg0);
    ByteSwap32_209FD8(arg0 + 1);
    ByteSwap32_209FD8(arg0 + 2);
    ByteSwap32_209FD8(arg0 + 3);
}

void ByteSwap4Words207218(int *arg0)
{
    ByteSwap32_209FD8(arg0);
    ByteSwap32_209FD8(arg0 + 1);
    ByteSwap32_209FD8(arg0 + 2);
    ByteSwap32_209FD8(arg0 + 3);
}

void VecScaleInPlace207280(PhysVec3 *p, f32 s)
{
    p->x *= s;
    p->y *= s;
    p->z *= s;
}

f32 VecLengthSq207350(PhysVec3 *p)
{
    return p->x * p->x + p->y * p->y + p->z * p->z;
}

f32 VecDistSq207378(const f32 *arg0, const f32 *arg1)
{
    f32 dx = arg0[0] - arg1[0];
    f32 dy = arg0[1] - arg1[1];
    f32 dz = arg0[2] - arg1[2];
    return dx * dx + dy * dy + dz * dz;
}

f32 VecDot2073F0(PhysVec3 *a, PhysVec3 *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

f32 PlaneDist207458(const f32 *arg0, const f32 *arg1)
{
    return arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2] + arg0[3];
}

f32 PlaneDist207490(const f32 *arg0, const f32 *arg1)
{
    return arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2] + arg0[3];
}

f32 Vec4Dot207620(const f32 *arg0, const f32 *arg1)
{
    return arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2] + arg0[3] * arg1[3];
}

void func_002076D0(Vec4_2076D0 *q, int its)
{
    f32 x = q->x;
    f32 y = q->y;
    f32 z = q->z;
    f32 w = q->w;
    f32 h = x * x + y * y + z * z + w * w;
    h *= 0.5f;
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

void Vec4Copy2077B8(Vec4_2077B8 *dst, Vec4_2077B8 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}

void UnkVec3_2077E0::Set2077E0(f32 x, f32 y, f32 z)
{
    mX00 = x;
    mY04 = y;
    mZ08 = z;
}

void Vec3Copy2077F0(UnkVec2077F0 *dst, const UnkVec2077F0 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void Vec3Copy207810(UnkVec2077F0 *dst, const UnkVec2077F0 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

extern u32 data_0027B890[256];

struct HashNode205078
{
    HashNode205078 *mNext00; // 0x00
    int mVal04;              // 0x04
    char mName08[1];         // 0x08
};

struct HashTable205078
{
    u32 mCap00;               // 0x00
    int mDefault04;           // 0x04
    HashNode205078 **mBuckets08; // 0x08
};

int HashFindStringCRC32205078(HashTable205078 *arg0, const char *arg1)
{
    const u8 *p = (const u8 *)arg1;
    u32 crc = 0xFFFFFFFF;
    for (int i = strlen(arg1) - 1; i >= 0; i--)
    {
        crc = data_0027B890[(crc ^ *p++) & 0xFF] ^ (crc >> 8);
    }
    HashNode205078 *n = arg0->mBuckets08[crc % arg0->mCap00];
    while (n != 0 && strcmp(n->mName08, arg1) != 0)
    {
        n = n->mNext00;
    }
    if (n != 0)
    {
        return n->mVal04;
    }
    return arg0->mDefault04;
}

struct Mat4_207FF8 { f32 m[16]; };
void Mat3TransposeTo4x4207FF8(Mat4_207FF8 *arg0, Mat4_207FF8 *arg1)
{
    arg1->m[0] = arg0->m[0];
    arg1->m[1] = arg0->m[4];
    arg1->m[2] = arg0->m[8];
    arg1->m[3] = 0.0f;
    arg1->m[4] = arg0->m[1];
    arg1->m[5] = arg0->m[5];
    arg1->m[6] = arg0->m[9];
    arg1->m[7] = 0.0f;
    arg1->m[8] = arg0->m[2];
    arg1->m[9] = arg0->m[6];
    arg1->m[10] = arg0->m[10];
    arg1->m[11] = 0.0f;
    arg1->m[12] = arg0->m[12];
    arg1->m[13] = arg0->m[13];
    arg1->m[14] = arg0->m[14];
    arg1->m[15] = 1.0f;
}

f32 AsinSeries207938(f32 x)
{
    f32 x2 = x * x;
    f32 x5 = (x * x2) * x2;
    return x + (x * x2) * (1.0f / 6.0f) + x5 * 0.075f;
}

f32 SinSeries207978(f32 x)
{
    f32 x5 = (x * (x * x)) * (x * x);
    return (x - (x * (x * x)) * (1.0f / 6.0f)) + x5 * (1.0f / 120.0f);
}

void HashTableInsert204D68(void *arg0Void, u8 *arg1, int arg2)
{
    char *arg0 = (char *)arg0Void;
    u8 *p = arg1;
    u32 crc = 0xFFFFFFFF;
    for (int i = *(int *)arg0 - 1; i >= 0; i--)
    {
        crc = data_0027B890[(crc ^ *p++) & 0xFF] ^ (crc >> 8);
    }
    crc = crc % *(u32 *)(arg0 + 4);
    char *node = (char *)ActionMalloc20A060(*(int *)arg0 + 0xC);
    memcpy(node + 8, arg1, *(int *)arg0);
    *(char **)node = (*(char ***)(arg0 + 0xC))[crc];
    (*(char ***)(arg0 + 0xC))[crc] = node;
    *(int *)(node + 4) = arg2;
}

f32 func_00207A78(f32 fparg0)
{
    f32 x2 = fparg0 * fparg0;
    f32 res = fparg0 * 1.1f;
    fparg0 *= x2;
    res -= fparg0 * 0.419f;
    fparg0 *= x2;
    return res + fparg0 * 0.76f;
}

f32 ApproxAsinSmall2079F8(f32 x)
{
    f32 x2 = x * x;
    f32 x5 = (x * x2) * x2;
    return x + (x * x2) * (1.0f / 6.0f) + x5 * 0.40414f;
}

f32 func_00207A38(f32 x)
{
    f32 x2 = x * x;
    f32 x5 = (x * x2) * x2;
    return x + (x * x2) * 0.12f + x5 * 0.29f;
}

extern "C" int printf(const char *, ...);

struct UnkSub204748
{
    int mField00;
    int mField04;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
};

struct UnkObj204748
{
    char pad00[0x24];
    UnkSub204748 *mSub24;
    f32 mMin28;
    f32 mMax2C;
};

#ifdef NON_MATCHING
// 4/33 diffs: $v0/$v1 swap in Slot2 virtual call.
int func_00204748(UnkObj204748 *arg0)
{
    printf("Limit[%g, %g](", (double)arg0->mMin28, (double)arg0->mMax2C);
    arg0->mSub24->Slot2();
    printf(")");
    return 0;
}
#endif

struct UnkMat207B68
{
    f32 m[3][4];
};

struct UnkVec207B68
{
    f32 x, y, z;
};

#ifdef NON_MATCHING
// 4/11 diffs each: matrix column addu CSE order.
void func_00207B68(UnkMat207B68 *arg0, int col, UnkVec207B68 *out)
{
    out->x = arg0->m[0][col];
    out->y = arg0->m[1][col];
    out->z = arg0->m[2][col];
}

void func_00207B98(UnkMat207B68 *arg0, int col, UnkVec207B68 *out)
{
    out->x = arg0->m[0][col];
    out->y = arg0->m[1][col];
    out->z = arg0->m[2][col];
}

void func_00207BF8(UnkMat207B68 *arg0, int col, UnkVec207B68 *in)
{
    arg0->m[0][col] = in->x;
    arg0->m[1][col] = in->y;
    arg0->m[2][col] = in->z;
}

void func_00207C28(UnkMat207B68 *arg0, int col, UnkVec207B68 *in)
{
    arg0->m[0][col] = in->x;
    arg0->m[1][col] = in->y;
    arg0->m[2][col] = in->z;
}
#endif

void func_00204E58(UnkHash204C98 *arg0, const u8 *arg1)
{
    u32 crc = 0xFFFFFFFF;
    int i = arg0->mKeyLen00 - 1;
    const u8 *p = arg1;
    while (i >= 0)
    {
        u8 b = *p++;
        i--;
        crc = data_0027B890[(crc ^ b) & 0xFF] ^ (crc >> 8);
    }
    UnkBucket204C98 *prev = NULL;
    u32 idx = crc % arg0->mNumBuckets04;
    UnkBucket204C98 *cur = arg0->mBuckets0C[idx];
    while (cur != NULL)
    {
        if (memcmp(cur->mKey, arg1, arg0->mKeyLen00) == 0)
        {
            if (prev != NULL)
            {
                prev->mNext = cur->mNext;
            }
            else
            {
                arg0->mBuckets0C[idx] = cur->mNext;
            }
            cur->mNext = NULL;
            if (cur != NULL)
            {
                ActionFree20A0E8(cur);
            }
            return;
        }
        prev = cur;
        cur = cur->mNext;
    }
}

void func_00205258(char *arg0, const char *arg1)
{
    const u8 *p = (const u8 *)arg1;
    u32 crc = 0xFFFFFFFF;
    for (int i = strlen(arg1) - 1; i >= 0; i--)
    {
        crc = data_0027B890[(crc ^ *p++) & 0xFF] ^ (crc >> 8);
    }
    u32 bucket = crc % *(u32 *)(arg0 + 0);
    void **prev = 0;
    void **cur = *(void ***)(*(char **)(arg0 + 8) + bucket * 4);
    while (cur != 0)
    {
        if (strcmp((const char *)cur + 8, arg1) == 0)
        {
            if (prev != 0)
            {
                *prev = *cur;
            }
            else
            {
                *(void **)(*(char **)(arg0 + 8) + bucket * 4) = *cur;
            }
            *cur = 0;
            if (cur != 0)
            {
                ActionFree20A0E8(cur);
            }
            return;
        }
        prev = cur;
        cur = (void **)*cur;
    }
}

int Solve2x2207AC8(f32 *r0, f32 *r1, f32 *r2, f32 *r3, f32 a, f32 b, f32 c, f32 d)
{
    f32 det = a * d - b * c;
    if (det * det < 1e-10f * 1e-10f)
    {
        return 0;
    }
    f32 inv = 1.0f / det;
    *r0 = d * inv;
    *r1 = -c * inv;
    *r2 = -b * inv;
    *r3 = a * inv;
    return 1;
}

struct UnkVirt204A18
{
    virtual void Slot0(int);
};

struct UnkObj204A18
{
    char pad00[0x20];
    UnkVirt204A18 mObj20;
};

void func_00204A18(UnkObj204A18 *arg0)
{
    UnkVirt204A18 *p = &arg0->mObj20;
    p->Slot0(0);
}

extern "C" void QuatFromRotation20BBB8(f32);

int func_00207180(int arg0)
{
    QuatFromRotation20BBB8(1.0f);
    return arg0;
}

f32 MatGetElem2070F0(f32 (*arg0)[4], int arg1, int arg2)
{
    int off = arg2 * 4 + arg1 * 16;
    return *(f32 *)((int)arg0 + off);
}

void MatSetElem207108(f32 (*arg0)[4], int arg1, int arg2, f32 arg3)
{
    int off = arg2 * 4 + arg1 * 16;
    *(f32 *)((int)arg0 + off) = arg3;
}

f32 AcosOrZero2078D8(f32 arg0)
{
    if (arg0 < 1.0f)
    {
        return ((f32 (*)(f32))Acos1B1850)(arg0);
    }
    return 0.0f;
}

struct Mat16_207140 { f32 m[16]; };

void VecMulElems2072A8(Vec3f *dst, Vec3f *a, Vec3f *b)
{
    f32 x = a->x * b->x;
    f32 y = a->y * b->y;
    f32 z = a->z * b->z;
    dst->x = x;
    dst->y = y;
    dst->z = z;
}

int HalfTowardZero207918(int arg0)
{
    if (arg0 < 0)
        return -((-arg0) >> 1);
    return arg0 >> 1;
}

void VecAdd2072E0(Vec3f *dst, Vec3f *a, Vec3f *b)
{
    f32 x = a->x + b->x;
    f32 y = a->y + b->y;
    f32 z = a->z + b->z;
    dst->x = x;
    dst->y = y;
    dst->z = z;
}

void VecSub207318(Vec3f *dst, Vec3f *a, Vec3f *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    dst->x = x;
    dst->y = y;
    dst->z = z;
}

void VecSubInPlace207830(Vec3f *dst, Vec3f *b)
{
    f32 x = dst->x - b->x;
    f32 y = dst->y - b->y;
    f32 z = dst->z - b->z;
    dst->x = x;
    dst->y = y;
    dst->z = z;
}

void VecAddInPlace207868(Vec3f *dst, Vec3f *b)
{
    f32 x = dst->x + b->x;
    f32 y = dst->y + b->y;
    f32 z = dst->z + b->z;
    dst->x = x;
    dst->y = y;
    dst->z = z;
}

void VecNegate207258(Vec3f *dst, Vec3f *a)
{
    f32 x = -a->x;
    f32 y = -a->y;
    f32 z = -a->z;
    dst->x = x;
    dst->y = y;
    dst->z = z;
}

extern "C" f32 sqrtf(f32);

f32 ActionSqrtf206EF0(f32 x)
{
    return sqrtf(x);
}

f32 ActionSqrtf206EF8(f32 x)
{
    return sqrtf(x);
}

extern "C" int printf(const char *, ...);
extern char data_002ACB98[];
extern char data_002ACBA0[];
extern char data_002ACBC8[];
void PrintMatrix206B40(f32 *arg0, char *arg1)
{
    if (arg1 != 0)
        printf(data_002ACB98, arg1);
    double a = arg0[0], b = arg0[1], c = arg0[2], d = arg0[4], e = arg0[5], f = arg0[6], g = arg0[8], h = arg0[9], i = arg0[10];
    printf(data_002ACBA0, a, b, c, d, e, f, g, h, i);
    printf(data_002ACBC8, (double)arg0[12], (double)arg0[13], (double)arg0[14]);
}

void ByteSwap32_209FD8(int *); // 0x00209FD8
void func_00207020(int arg0)
{
    ByteSwap32_209FD8((int *)(arg0 + 0xC));
    *(int *)0 = 0;
}

#include "common/vu0.h"

void VecSetZero2073B8(void *d)
{
    VuSetZero(d);
}

void VecSetZero207618(void *d)
{
    VuSetZero(d);
}

void *VecCopy207C58(void *d, const void *s)
{
    VuCopy(d, s);
    return d;
}

void *VecCopy207C68(void *d, const void *s)
{
    VuCopy(d, s);
    return d;
}

void VecAddScaled2073D0(void *d, const void *a, const void *b, f32 f)
{
    VuAddScaled(d, a, b, f);
}

void VecScale207420(void *d, const void *a, f32 f)
{
    VuScale(d, a, f);
}

void VecSubScale207438(void *d, const void *a, const void *b, f32 f)
{
    VuSubScale(d, a, b, f);
}

void MatRowsMulVec2074C8(const void *m, const void *v, void *d)
{
    VuRowsMulVec(m, v, d);
}

void MatRowsMulPoint2074F0(const void *m, const void *v, void *d)
{
    VuRowsMulPoint(m, v, d);
}

void MatDotRows207520(const void *m, const void *v, void *d)
{
    VuDotRows(m, v, d);
}

void MatDotRowsAdd207560(const void *m, const void *v, void *d)
{
    VuDotRowsAdd(m, v, d);
}

void VecCross2075A8(void *d, const void *a, const void *b)
{
    VuCross(d, a, b);
}

void VecCrossNormal2075C0(void *d, const void *a, const void *b)
{
    VuCrossNormal(d, a, b);
}

void VecCrossFrom2075F0(void *d, const void *o, const void *b, const void *c)
{
    VuCrossFrom(d, o, b, c);
}

void QuatMul207660(void *d, const void *a, const void *b)
{
    VuQuatMul(d, a, b);
}

void QuatMul207698(void *d, const void *a, const void *b)
{
    VuQuatMul(d, a, b);
}

void VecAddScaled2078A0(void *d, const void *a, f32 f)
{
    VuAddScaled(d, d, a, f);
}

void VecScale2078C0(void *d, const void *a, f32 f)
{
    VuScale(d, a, f);
}

void MatGetRow207B38(const char *m, int row, void *d)
{
    VuCopy(d, m + row * 16);
}

void MatGetRow207B50(const char *m, int row, void *d)
{
    VuCopy(d, m + row * 16);
}

void MatSetRow207BC8(char *m, int row, const void *s)
{
    VuCopy(m + row * 16, s);
}

void MatSetRow207BE0(char *m, int row, const void *s)
{
    VuCopy(m + row * 16, s);
}

#include "common/vu0.h"

void MatSetColumns209650(f32 *, const f32 *, const f32 *, const f32 *);

void func_002056A8(const f32 *arg0)
{
    VuVec a, b, c, d;
    a.x = arg0[2];
    a.y = arg0[6];
    a.z = arg0[10];
    b.x = arg0[1];
    b.y = arg0[5];
    b.z = arg0[9];
    VuCross(&c, &b, &a);
    VuCross(&d, &a, &c);
    MatSetColumns209650((f32 *)arg0, &c.x, &d.x, &a.x);
}

void func_00207D40(const VuVec *arg0, const void *arg1, char *arg2)
{
    VuVec m[3];
    for (int i = 0; i < 3; i++)
        VuRowsMulVec(arg1, &arg0[i], &m[i]);
    VuCopy(arg2, &m[0]);
    VuCopy(arg2 + 0x10, &m[1]);
    VuCopy(arg2 + 0x20, &m[2]);
}

#include "common/vu0.h"

void func_002067A0(const f32 *arg0, const void *arg1, char *arg2)
{
    VuVec m[3];
    m[0].x = arg0[0];
    m[0].y = arg0[4];
    m[0].z = arg0[8];
    m[1].x = arg0[1];
    m[1].y = arg0[5];
    m[1].z = arg0[9];
    m[2].x = arg0[2];
    m[2].y = arg0[6];
    m[2].z = arg0[10];
    for (int i = 0; i < 3; i++)
        VuRowsMulVec(arg1, &m[i], &m[i]);
    VuCopy(arg2, &m[0]);
    VuCopy(arg2 + 0x10, &m[1]);
    VuCopy(arg2 + 0x20, &m[2]);
}

#include "common/vu0.h"

void func_00207C78(const f32 *arg0, const void *arg1, char *arg2)
{
    VuVec m[3];
    m[0].x = arg0[0];
    m[0].y = arg0[4];
    m[0].z = arg0[8];
    m[1].x = arg0[1];
    m[1].y = arg0[5];
    m[1].z = arg0[9];
    m[2].x = arg0[2];
    m[2].y = arg0[6];
    m[2].z = arg0[10];
    for (int i = 0; i < 3; i++)
        VuRowsMulVec(arg1, &m[i], &m[i]);
    VuCopy(arg2, &m[0]);
    VuCopy(arg2 + 0x10, &m[1]);
    VuCopy(arg2 + 0x20, &m[2]);
}

extern "C" void MatTransposeMulVec209B60(const void *, const void *, void *);

// Turns the three axes of a matrix into the space of another one.
inline void TurnAxes206660(const f32 *arg0, const f32 *arg1, char *arg2)
{
    VuVec m[3];
    VuVec *first = m;
    first->x = arg0[0];
    first->y = arg0[4];
    first->z = arg0[8];
    m[1].x = arg0[1];
    m[1].y = arg0[5];
    m[1].z = arg0[9];
    m[2].x = arg0[2];
    m[2].y = arg0[6];
    m[2].z = arg0[10];
    for (int i = 0; i < 3; i++)
        VuRowsMulVec(arg1, &m[i], &m[i]);
    VuCopy(arg2, &m[0]);
    VuCopy(arg2 + 0x10, &m[1]);
    VuCopy(arg2 + 0x20, &m[2]);
}

#ifdef NON_MATCHING
// 0x00207EB8: still differs from the game.
void func_00207EB8(const f32 *arg0, const f32 *arg1, char *arg2)
{
    VuVec d;
    const f32 *to = arg1 + 12;
    const f32 *from = arg0 + 12;
    d.z = to[2] - from[2];
    d.y = to[1] - from[1];
    d.x = to[0] - from[0];
    MatTransposeMulVec209B60(arg0, &d, arg2 + 0x30);
    TurnAxes206660(arg0, arg1, arg2);
}
#endif

#ifdef NON_MATCHING
// 0x00206660: still differs from the game.
void func_00206660(const f32 *arg0, const f32 *arg1, char *arg2)
{
    VuVec d;
    const f32 *to = arg1 + 12;
    const f32 *from = arg0 + 12;
    d.y = to[1] - from[1];
    d.x = to[0] - from[0];
    d.z = to[2] - from[2];
    MatTransposeMulVec209B60(arg0, &d, arg2 + 0x30);
    TurnAxes206660(arg0, arg1, arg2);
}
#endif

int Mat3Invert205D80(f32 *arg0, f32 arg1)
{
    VuVec a, b, c;
    VuCross(&a, arg0 + 4, arg0 + 8);
    VuCross(&b, arg0 + 8, arg0);
    VuCross(&c, arg0, arg0 + 4);
    f32 det = arg0[0] * a.x + arg0[1] * a.y + arg0[2] * a.z;
    if (__builtin_fabsf(det) < arg1)
        return 0;
    f32 inv = 1.0f / det;
    a.x *= inv;
    a.y *= inv;
    a.z *= inv;
    b.x *= inv;
    b.y *= inv;
    b.z *= inv;
    c.x *= inv;
    c.y *= inv;
    c.z *= inv;
    arg0[0] = a.x;
    arg0[4] = a.y;
    arg0[8] = a.z;
    arg0[1] = b.x;
    arg0[5] = b.y;
    arg0[9] = b.z;
    arg0[2] = c.x;
    arg0[6] = c.y;
    arg0[10] = c.z;
    return 1;
}

extern "C" f32 func_00246FA0__Ff(f32);
extern "C" f32 SinFloat247170__Ff(f32);

// Writes the rotation matrix of three angles scaled by a factor (an angle of zero skips its sine and cosine).
void MatFromScaledAngles2064C0(f32 *arg0, const f32 *arg1, f32 arg2)
{
    f32 sx, cx, sy, cy, sz, cz;
    if (arg1[0] != 0.0f)
    {
        cx = func_00246FA0__Ff(arg1[0] * arg2);
        sx = SinFloat247170__Ff(arg1[0] * arg2);
    }
    else
    {
        cx = 1.0f;
        sx = 0.0f;
    }
    if (arg1[1] != 0.0f)
    {
        cy = func_00246FA0__Ff(arg1[1] * arg2);
        sy = SinFloat247170__Ff(arg1[1] * arg2);
    }
    else
    {
        cy = 1.0f;
        sy = 0.0f;
    }
    if (arg1[2] != 0.0f)
    {
        cz = func_00246FA0__Ff(arg1[2] * arg2);
        sz = SinFloat247170__Ff(arg1[2] * arg2);
    }
    else
    {
        cz = 1.0f;
        sz = 0.0f;
    }
    VuSetZero(arg0 + 12);
    arg0[0] = cy * cz + sy * sx * sz;
    arg0[1] = sy * sx * cz - cy * sz;
    arg0[2] = sy * cx;
    arg0[4] = cx * sz;
    arg0[5] = cx * cz;
    arg0[6] = -sx;
    arg0[8] = sx * cy * sz - sy * cz;
    arg0[9] = sx * cy * cz + sy * sz;
    arg0[10] = cy * cx;
}

struct Quad206328 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Order206328 { int axis[5]; };
extern const Order206328 data_002ACAA8;

// Makes a vector one unit long; returns 0 and leaves it alone when it is too short.
static inline int Normalize206110(f32 *v)
{
    f32 len = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
    if (len < 1e-10f)
        return 0;
    f32 inv = 1.0f / sqrtf(len);
    v[0] *= inv;
    v[1] *= inv;
    v[2] *= inv;
    return 1;
}

// Builds a matrix whose row arg2 is arg1 (normalized); the other two rows are perpendicular to it.
void MatFromAxis206110(char *arg0, const Quad206328 *arg1, int arg2)
{
    Quad206328 a;
    VuVec b, c;
    a = *arg1;
    Normalize206110(&a.x);
    b.x = a.y;
    b.y = a.z - a.x;
    b.z = -a.y;
    if (Normalize206110(&b.x) == 0)
    {
        b.x = a.z;
        b.y = -a.z;
        b.z = a.y - a.x;
        Normalize206110(&b.x);
    }
    VuCross(&c, &b, &a);
    Order206328 order = data_002ACAA8;
    int i = arg2, j = arg2 + 1, k = arg2 + 2;
    VuCopy(arg0 + order.axis[i] * 0x10, &a);
    VuCopy(arg0 + order.axis[j] * 0x10, &c);
    VuCopy(arg0 + order.axis[k] * 0x10, &b);
}

struct Row206328 { f32 k[4]; };

struct Mat206328
{
    Row206328 row[3];

    void set(int i, int j, f32 v) { row[i].k[j] = v; }
    void setColumn(int j, const VuVec *v)
    {
        set(0, j, v->x);
        set(1, j, v->y);
        set(2, j, v->z);
    }
};

// MatFromAxis206110 with the axes as columns.
void MatFromAxisColumns205EB0(Mat206328 *arg0, const Quad206328 *arg1, int arg2)
{
    Quad206328 a;
    VuVec b, c;
    a = *arg1;
    Normalize206110(&a.x);
    b.x = a.y;
    b.y = a.z - a.x;
    b.z = -a.y;
    if (Normalize206110(&b.x) == 0)
    {
        b.x = a.z;
        b.y = -a.z;
        b.z = a.y - a.x;
        Normalize206110(&b.x);
    }
    VuCross(&c, &b, &a);
    Order206328 order = data_002ACAA8;
    int j = arg2 + 1, k = arg2 + 2;
    arg0->setColumn(order.axis[arg2], (VuVec *)&a);
    arg0->setColumn(order.axis[j], &c);
    arg0->setColumn(order.axis[k], &b);
}

// The same with the last axis perpendicular to arg3.
void MatFromAxisAndDirection206328(Mat206328 *arg0, const Quad206328 *arg1, int arg2, const void *arg3)
{
    Quad206328 a;
    VuVec b, c;
    a = *arg1;
    Normalize206110(&a.x);
    VuCrossNormal(&b, &a, arg3);
    VuCross(&c, &b, &a);
    Order206328 order = data_002ACAA8;
    int j = arg2 + 1, k = arg2 + 2;
    arg0->setColumn(order.axis[arg2], (VuVec *)&a);
    arg0->setColumn(order.axis[j], &c);
    arg0->setColumn(order.axis[k], &b);
}

extern "C" void MatMulVec209B20__FPvN20(const void *, const void *, void *);

static inline void TurnRows207DC0(const VuVec *arg0, const void *arg1, char *arg2)
{
    VuVec m[3];
    for (int i = 0; i < 3; i++)
        VuRowsMulVec(arg1, &arg0[i], &m[i]);
    VuCopy(arg2, &m[0]);
    VuCopy(arg2 + 0x10, &m[1]);
    VuCopy(arg2 + 0x20, &m[2]);
}

// Turns the three rows of a matrix with the rows of another one, and adds its turned position to that of the first.
void MatMulTransform207DC0(const VuVec *arg0, const char *arg1, VuVec *arg2)
{
    VuVec v;
    MatMulVec209B20__FPvN20(arg0, arg1 + 0x30, &v);
    TurnRows207DC0(arg0, arg1, (char *)arg2);
    VuVec *to = &arg2[3];
    const VuVec *from = &arg0[3];
    f32 x = from->x + v.x;
    f32 y = from->y + v.y;
    f32 z = from->z + v.z;
    to->x = x;
    to->y = y;
    to->z = z;
}

struct Row205870 { f32 k[4]; } __attribute__((aligned(16)));
struct Rows205870
{
    Row205870 row[3];

    f32 *at(int i) { return (f32 *)((char *)this + i * 0x10); }
};
struct Vec205870 { f32 k[3]; };

// Looks for a vector that a matrix less arg2 times the identity turns to zero, by elimination with the largest elements as
// pivots; returns how many dimensions the solution has. The copy that is reduced is never filled in.
int SolveNullVector205870(Rows205870 *arg0, Vec205870 *arg1, f32 arg2)
{
    Row205870 a[3];
    f32 m[3][3];
    int col[3];
    int row[3];
    *(Rows205870 *)a = *arg0;
    a[0].k[0] -= arg2;
    a[1].k[1] -= arg2;
    a[2].k[2] -= arg2;
    col[0] = 0;
    col[1] = 1;
    col[2] = 2;
    row[0] = 0;
    row[1] = 1;
    row[2] = 2;
    f32 best = -1.0f;
    int r = 0, c = 0;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            f32 v = arg0->at(i)[j];
            v *= v;
            if (v > best)
            {
                best = v;
                c = j;
                r = i;
            }
        }
    }
    row[0] = r;
    row[r] = 0;
    col[0] = c;
    col[c] = 0;
    if (best < 1e-12f)
    {
        arg1->k[0] = 0.0f;
        arg1->k[1] = 0.0f;
        arg1->k[2] = 1.0f;
        return 3;
    }
    for (int i = 2; i >= 0; i--)
    {
        f32 *to = arg0->at(i);
        VuCopy(to, arg0->at(row[i]));
    }
    for (int i = 1; i < 3; i++)
    {
        f32 f = m[i][0] / m[0][0];
        m[i][1] -= f * m[0][1];
        m[i][2] -= f * m[0][2];
    }
    f32 most = -1.0f;
    int r1 = 0, c1 = 0;
    for (int i = 1; i < 3; i++)
    {
        for (int j = 1; j < 3; j++)
        {
            f32 v = m[i][j];
            v *= v;
            if (v > most)
            {
                most = v;
                c1 = j;
                r1 = i;
            }
        }
    }
    if (r1 != 1)
    {
        f32 t = m[1][1];
        m[1][1] = m[2][1];
        m[2][1] = t;
        t = m[1][2];
        m[1][2] = m[2][2];
        m[2][2] = t;
    }
    if (c1 != 1)
    {
        f32 t = m[0][1];
        m[0][1] = m[0][2];
        m[0][2] = t;
        t = m[1][1];
        m[1][1] = m[1][2];
        m[1][2] = t;
        t = m[2][1];
        m[2][1] = m[2][2];
        m[2][2] = t;
        int n = col[2];
        col[2] = col[1];
        col[1] = n;
    }
    if (most < 1e-12f)
    {
        arg1->k[col[0]] = m[0][1] / m[0][0];
        arg1->k[col[1]] = 1.0f;
        arg1->k[col[2]] = 0.0f;
        return 2;
    }
    else
    {
        f32 f = m[1][2] / m[1][1];
        m[2][2] -= f * m[2][1];
        arg1->k[col[2]] = 1.0f;
        arg1->k[col[1]] = -f;
        arg1->k[col[0]] = (f * m[0][1] - m[0][2]) / m[0][0];
        return 1;
    }
}

void func_00206ED8()
{
    *(int *)0 = 0;
}

void func_00207120()
{
    *(int *)0 = 0;
}

void func_00207168()
{
    *(int *)0 = 0;
}

extern "C" int func_0022E7F0(int, const char *, ...);

// Writes a transform as text, after its name if it has one.
int WriteTransform2069C0(const f32 *arg0, int arg1, const char *arg2)
{
    if (arg2)
        func_0022E7F0(arg1, "\t\t%s\n", arg2);
    else
        func_0022E7F0(arg1, "\t\tMATRIX_START\n");
    double a = arg0[0], b = arg0[1], c = arg0[2], d = arg0[4], e = arg0[5], f = arg0[6], g = arg0[8], h = arg0[9], i = arg0[10];
    func_0022E7F0(arg1, "\t\t\tMATRIX_ROT %g %g %g %g %g %g %g %g %g\n", a, b, c, d, e, f, g, h, i);
    func_0022E7F0(arg1, "\t\t\tMATRIX_POS %g %g %g\n", (double)arg0[12], (double)arg0[13], (double)arg0[14]);
    func_0022E7F0(arg1, "\t\tMATRIX_END\n");
    return 0;
}

// The value of one of two inputs, chosen by a third one.
void SelectInputByThird204948(char *arg0)
{
    if (*(int *)(arg0 + 0x18) != data_0027B888)
    {
        *(int *)(arg0 + 0x18) = data_0027B888;
        f32 on = (f32)*(int *)(*(char **)(arg0 + 0x28) + 0x1C);
        char *from = (on != 0.0f) ? *(char **)(arg0 + 0x2C) : *(char **)(arg0 + 0x30);
        f32 val = *(f32 *)(from + 0x1C);
        if (val != *(f32 *)(arg0 + 0x1C))
        {
            *(f32 *)(arg0 + 0x1C) = val;
            for (int i = ((UnkPtrVec *)(arg0 + 0xC))->Count() - 1; i >= 0; i--)
            {
                ((UnkListener204670 *)((UnkPtrVec *)(arg0 + 0xC))->At(i))->Notify(arg0);
            }
        }
    }
}

static inline int IsBetween2047D0(f32 val, f32 low, f32 high)
{
    return low <= val && val <= high;
}

static inline f32 ValueAt2047D0(char *arg0, int off)
{
    return *(f32 *)(*(char **)(arg0 + off) + 0x1C);
}

void func_002047D0(char *arg0)
{
    if (*(int *)(arg0 + 0x18) != data_0027B888)
    {
        *(int *)(arg0 + 0x18) = data_0027B888;
        int inside = 0;
        f32 val = ValueAt2047D0(arg0, 0x24);
        f32 low = ValueAt2047D0(arg0, 0x28);
        f32 high = ValueAt2047D0(arg0, 0x2C);
        if (low <= val && val <= high)
            inside = 1;
        if (inside != *(int *)(arg0 + 0x1C))
        {
            *(int *)(arg0 + 0x1C) = inside;
            for (int i = ((UnkPtrVec *)(arg0 + 0xC))->Count() - 1; i >= 0; i--)
            {
                ((UnkListener204670 *)((UnkPtrVec *)(arg0 + 0xC))->At(i))->Notify(arg0);
            }
        }
    }
}

void HashAddString205150(char *arg0, const char *arg1, int arg2)
{
    const u8 *p = (const u8 *)arg1;
    u32 crc = 0xFFFFFFFF;
    for (int i = strlen(arg1) - 1; i >= 0; i--)
    {
        crc = data_0027B890[(crc ^ *p++) & 0xFF] ^ (crc >> 8);
    }
    crc = crc % *(u32 *)(arg0 + 0);
    int len = strlen(arg1);
    char *node = (char *)ActionMalloc20A060(len + 0xC);
    memcpy(node + 8, arg1, len + 1);
    *(char **)node = (*(char ***)(arg0 + 8))[crc];
    (*(char ***)(arg0 + 8))[crc] = node;
    *(int *)(node + 4) = arg2;
}

extern "C" void MatMulVec209B20__FPvN20(const void *, const void *, void *);

int Mat3x4Invert205C00(f32 *arg0, f32 arg1)
{
    VuVec a, b, c, d;
    VuCross(&a, arg0 + 4, arg0 + 8);
    VuCross(&b, arg0 + 8, arg0);
    VuCross(&c, arg0, arg0 + 4);
    f32 det = arg0[0] * a.x + arg0[1] * a.y + arg0[2] * a.z;
    if (__builtin_fabsf(det) < arg1)
        return 0;
    f32 inv = 1.0f / det;
    a.x *= inv;
    a.y *= inv;
    a.z *= inv;
    b.x *= inv;
    b.y *= inv;
    b.z *= inv;
    c.x *= inv;
    c.y *= inv;
    c.z *= inv;
    arg0[0] = a.x;
    arg0[4] = a.y;
    arg0[8] = a.z;
    arg0[1] = b.x;
    arg0[5] = b.y;
    arg0[9] = b.z;
    arg0[2] = c.x;
    arg0[6] = c.y;
    arg0[10] = c.z;
    f32 *trans = arg0 + 12;
    MatMulVec209B20__FPvN20(arg0, trans, &d);
    trans[0] = -d.x;
    trans[1] = -d.y;
    trans[2] = -d.z;
    return 1;
}

// The inverse of a matrix of a turn and a shift.
void MatInverseRigid2068E8(f32 *arg0, f32 *arg1)
{
    f32 sp0[4];
    arg0[0] = arg1[0];
    arg0[5] = arg1[5];
    arg0[10] = arg1[10];
    f32 *to = arg0 + 12;
    for (int i = 1; i < 3; i++)
    {
        for (int j = 0; j < i; j++)
        {
            f32 b = arg1[i * 4 + j];
            f32 a = arg1[j * 4 + i];
            arg0[i * 4 + j] = a;
            arg0[j * 4 + i] = b;
        }
    }
    MatMulVec209B20__FPvN20(arg0, arg1 + 12, sp0);
    arg0[12] = -sp0[0];
    to[1] = -sp0[1];
    to[2] = -sp0[2];
}

static inline int Normalize205728(f32 *v)
{
    f32 x = v[0], y = v[1], z = v[2];
    f32 len = x * x + y * y + z * z;
    if (len < 1e-10f)
        return 0;
    f32 inv = 1.0f / sqrtf(len);
    v[0] = x * inv;
    v[1] = y * inv;
    v[2] = z * inv;
    return 1;
}

// Normalizes the three rows of a matrix. Returns 0 at the first one that has no length.
int NormalizeRows205728(int arg0)
{
    f32 *m = (f32 *)arg0;
    if (!Normalize205728(m))
        return 0;
    if (!Normalize205728(m + 4))
        return 0;
    if (!Normalize205728(m + 8))
        return 0;
    return 1;
}

// The four bytes of a word the other way round.
struct UnkBytes209FD8
{
    u32 a : 8;
    u32 b : 8;
    u32 c : 8;
    u32 d : 8;
};

union UnkWord209FD8
{
    u32 word;
    UnkBytes209FD8 bytes;
};

void ByteSwap32_209FD8(int *arg0)
{
    UnkWord209FD8 in;
    UnkWord209FD8 out;
    in.word = *arg0;
    out.bytes.a = in.bytes.d;
    out.bytes.b = in.bytes.c;
    out.bytes.c = in.bytes.b;
    out.bytes.d = in.bytes.a;
    *arg0 = out.word;
}

extern "C" int func_00208B28__Fi(void *);
extern "C" void TurnMatrixLeft209170(const void *, int, void *, f32);
extern "C" int printf(const char *, ...);
extern "C" void MatSetIdentity2090B0__FPv(void *);
extern "C" char data_002ACAC0[];
extern "C" char data_002ACAE0[];

struct __attribute__((aligned(16))) UnkVec205378
{
    f32 x, y, z, w;

    UnkVec205378() {}
    int Normalize()
    {
        f32 len2 = x * x + y * y + z * z;
        if (len2 < 1e-10f)
            return 0;
        f32 inv = 1.0f / sqrtf(len2);
        x *= inv;
        y *= inv;
        z *= inv;
        return 1;
    }
};

struct UnkMat205378
{
    UnkVec205378 mRows00[3];

    UnkMat205378() {}
    void Copy(const UnkMat205378 *from)
    {
        VuCopy(&mRows00[0], &from->mRows00[0]);
        VuCopy(&mRows00[1], &from->mRows00[1]);
        VuCopy(&mRows00[2], &from->mRows00[2]);
    }
};

struct UnkPlace205378 : UnkMat205378
{
    f32 mPos30[4];

    UnkPlace205378() {}
};

// The three angles that a rotation is made of, one about each axis. Returns 0 when the matrix is not a rotation.
extern "C" int AnglesOfMatrix205378(const UnkMat205378 *from, f32 *angleZ, f32 *angleX, f32 *angleY)
{
    UnkMat205378 m;
    m = *from;
    if (func_00208B28__Fi(&m) == 0)
    {
        printf(data_002ACAC0);
        return 0;
    }
    UnkVec205378 v;
    UnkPlace205378 same;
    UnkPlace205378 turn;
    UnkPlace205378 noY;
    UnkPlace205378 noX;
    MatSetIdentity2090B0__FPv(&same);
    v.x = m.mRows00[0].z;
    v.y = 0.0f;
    v.z = m.mRows00[2].z;
    if (!v.Normalize())
        *angleY = 0.0f;
    else
        *angleY = FastAtan2_1B1048(v.x, v.z);
    TurnMatrixLeft209170(&same, 1, &turn, *angleY);
    func_002067A0((f32 *)&turn, &m, (char *)&noY);
    v.x = 0.0f;
    v.y = noY.mRows00[1].z;
    v.z = noY.mRows00[2].z;
    if (!v.Normalize())
        *angleX = 0.0f;
    else
        *angleX = -FastAtan2_1B1048(v.y, v.z);
    TurnMatrixLeft209170(&same, 0, &turn, *angleX);
    func_002067A0((f32 *)&turn, &noY, (char *)&noX);
    v.x = noX.mRows00[0].x;
    v.y = noX.mRows00[1].x;
    v.z = 0.0f;
    if (!v.Normalize())
    {
        *angleZ = 0.0f;
        printf(data_002ACAE0);
    }
    else
    {
        *angleZ = FastAtan2_1B1048(v.y, v.x);
    }
    TurnMatrixLeft209170(&same, 2, &turn, *angleZ);
    return 1;
}

// Copies a matrix of four rows.
extern "C" void MatCopy207140(void *to, const void *from)
{
    *(VuMat *)to = *(const VuMat *)from;
}

extern "C" int CompareIgnoringCase231570__FPCcT0(const char *, const char *);
extern "C" char *NextToken20CFF0__FPcPCc(char *, const char *);
extern "C" f32 func_0020D048__Fi(char *);
extern "C" char *ReadNextToken20CDF0__Fi(int);
extern "C" int printf(const char *, ...);

// Reads a matrix from a text file: its rotation, its position and the end mark. Returns 0, or an error text.
extern "C" const char *ReadMatrix206C88(f32 (*arg0)[4], int file)
{
    char *token;
    while ((token = ReadNextToken20CDF0__Fi(file)) != 0)
    {
        if (CompareIgnoringCase231570__FPCcT0("MATRIX_START", token) == 0)
            continue;
        if (CompareIgnoringCase231570__FPCcT0("MATRIX_ROT", token) == 0)
        {
            for (int i = 0; i < 3; i++)
            {
                for (int j = 0; j < 3; j++)
                    arg0[i][j] = func_0020D048__Fi(NextToken20CFF0__FPcPCc(0, " \t,;\n"));
            }
        }
        else if (CompareIgnoringCase231570__FPCcT0("MATRIX_POS", token) != 0)
        {
            if (CompareIgnoringCase231570__FPCcT0("MATRIX_END", token) != 0)
            {
                printf("Load IVP_U_Matrix: Unknown Command\n'%s'!\n", token);
                *(int *)0 = 0;
                return "ERROR in read Matrix";
            }
            return 0;
        }
        else
        {
            arg0[3][0] = func_0020D048__Fi(NextToken20CFF0__FPcPCc(0, " \t,;\n"));
            arg0[3][1] = func_0020D048__Fi(NextToken20CFF0__FPcPCc(0, " \t,;\n"));
            arg0[3][2] = func_0020D048__Fi(NextToken20CFF0__FPcPCc(0, " \t,;\n"));
        }
    }
    return 0;
}

void CopyVector2073C0(void *arg0, void *arg1)
{
    asm volatile(
        "lqc2 $vf4, 0x0(%1)\n\t"
        "sqc2 $vf4, 0x0(%0)"
        : : "r"(arg0), "r"(arg1) : "memory"
    );
}
