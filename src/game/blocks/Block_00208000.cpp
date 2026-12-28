#include "common/types.h"

// Functions of 0x00208000..0x0020BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

extern "C" f32 sqrtf(f32);

struct PhysVec3
{
    f32 x;
    f32 y;
    f32 z;

    f32 Length208178(); // 0x00208178
};

extern "C" void __builtin_delete(void *);

struct UnkObj20B240
{
    int mField00; // 0x00
    void *mPtr04; // 0x04
};

extern "C" void *malloc(unsigned int);

extern "C" void *memset(void *, int, unsigned int);

struct PhysVec4_209D00
{
    f32 v[3];
    f32 pad;

    inline f32 DistSq(const PhysVec4_209D00 *p) const
    {
        f32 dx = v[0] - p->v[0];
        f32 dy = v[1] - p->v[1];
        f32 dz = v[2] - p->v[2];
        return dx * dx + dy * dy + dz * dz;
    }
};

struct Mat3x4_209D00
{
    PhysVec4_209D00 rows[3];
    PhysVec4_209D00 mVec30;
};

struct Vec4_208C38
{
    f32 x;
    f32 y;
    f32 z;
    f32 d;
};

extern "C" void *malloc(u32);

extern "C" void *realloc(u32, u32); // 0x00230730
extern "C" void free(void *); // 0x0022E908

void ByteSwap1620A040(u16 *arg0)
{
    u16 v = *arg0;
    *arg0 = (v >> 8) | ((v & 0xFF) << 8);
}

extern int gRandSeed27C0C0;

// Synthesized from m2c (0x00209EA8)
struct UnkObj209EA8
{
    char pad00[0x10];
    u16 mField10; // 0x10
    void Method209EA8();
};

// Synthesized from m2c (0x0020A7E0)
struct UnkObj20A7E0
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
};

// Synthesized from m2c (0x0020B098)
struct UnkObj20B098
{
    char pad00[0x10];
    u16 mField10; // 0x10
    int Method20B098();
};

struct UnkObj20A7D0 { int mField00; struct { int mField00; struct { int mField00; float mField04; } *mField04; } *mField04; };

extern "C" void *memset(void *, int, unsigned int);

struct UnkObj2090F0 { float m00; char pad04[0x10]; float m14; char pad18[0x10]; float m28; char pad2C[0x14]; };

struct UnkVec209B88
{
    float x;
    float y;
    float z;
    void Add(const UnkVec209B88 *b)
    {
        x += b->x;
        y += b->y;
        z += b->z;
    }
};

struct UnkObj209B88 { char pad00[0x30]; UnkVec209B88 mVec30; };

struct UnkObj209EB8
{
    char pad00[0x10];
    unsigned short mField10;
};

void Free20A250(UnkObj209EB8 *);

void func_00205C00(void *); // 0x00205C00

typedef unsigned int u128_t __attribute__((mode(TI)));

struct UnkMat209130
{
    u128_t mRow0;
    u128_t mRow1;
    u128_t mRow2;
    u128_t mRow3;
};

struct UnkVec209C38
{
    f32 x, y, z, w;
};

struct UnkMat209C38
{
    UnkVec209C38 rows[3];
};

f32 CosSeries2079B8(f32 arg0)
{
    f32 t = arg0 * arg0;
    f32 a = t * 0.5f;
    f32 b = t * 0.041666668f;
    return (1.0f - a) + t * b;
}

void ActionFree20A0E8(void *); // 0x0020A0E8
void FreeArenaBlocks20A450(void *); // 0x0020A450

f32 QuatDist208078(const f32 *arg0, const f32 *arg1)
{
    f32 d = arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2] + arg0[3] * arg1[3];
    return 2.0f * (1.0f - d * d);
}

f32 PhysVec3::Length208178()
{
    return sqrtf(x * x + y * y + z * z);
}

void AddKeyValue20A620(int, int, f32); // 0x0020A620
void RemoveKey20AAE8(void *, int); // 0x0020AAE8

// Component-wise minimum / maximum of two three-float vectors (walked from the last element).
void Vec3Min208848(f32 *a, f32 *b)
{
    f32 *pb = b + 2;
    f32 *pa = a + 2;
    int i = 2;
    do
    {
        f32 t = *pb;
        i -= 1;
        pb -= 1;
        if (t < *pa)
            *pa = t;
        pa -= 1;
    } while (i >= 0);
}

void Vec3Max208888(f32 *a, f32 *b)
{
    f32 *pb = b + 2;
    f32 *pa = a + 2;
    int i = 2;
    do
    {
        f32 t = *pb;
        i -= 1;
        pb -= 1;
        if (*pa < t)
            *pa = t;
        pa -= 1;
    } while (i >= 0);
}

void func_002056A8();    // 0x002056A8
void NormalizeRows205728(int); // 0x00205728

void func_00208B28(int arg0)
{
    func_002056A8();
    NormalizeRows205728(arg0);
}

void SetPlaneThroughPoint208BC8(f32 *arg0, const f32 *arg1)
{
    arg0[3] = -(arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2]);
}

void Vec4Scale208C00(f32 *arg0, f32 arg1)
{
    arg0[0] *= arg1;
    arg0[1] *= arg1;
    arg0[2] *= arg1;
    arg0[3] *= arg1;
}

void PlaneFromPoints208C38(Vec4_208C38 *out, const PhysVec3 *p1, const PhysVec3 *p2, const PhysVec3 *p3)
{
    f32 x1 = p1->x;
    f32 y1 = p1->y;
    f32 z1 = p1->z;
    f32 dx2 = p2->x - x1;
    f32 dy2 = p2->y - y1;
    f32 dz2 = p2->z - z1;
    f32 dx3 = p3->x - x1;
    f32 dy3 = p3->y - y1;
    f32 dz3 = p3->z - z1;
    f32 nx = dy3 * dz2 - dy2 * dz3;
    f32 ny = dz3 * dx2 - dz2 * dx3;
    f32 nz = dx3 * dy2 - dx2 * dy3;
    out->x = nx;
    out->y = ny;
    out->z = nz;
    out->d = -(nx * x1 + ny * y1 + nz * z1);
}

void PlaneFromPoints208CC8(Vec4_208C38 *out, const PhysVec3 *p1, const PhysVec3 *p2, const PhysVec3 *p3)
{
    f32 x1 = p1->x;
    f32 y1 = p1->y;
    f32 z1 = p1->z;
    f32 dx2 = p2->x - x1;
    f32 dy2 = p2->y - y1;
    f32 dz2 = p2->z - z1;
    f32 dx3 = p3->x - x1;
    f32 dy3 = p3->y - y1;
    f32 dz3 = p3->z - z1;
    f32 nx = dy3 * dz2 - dy2 * dz3;
    f32 ny = dz3 * dx2 - dz2 * dx3;
    f32 nz = dx3 * dy2 - dx2 * dy3;
    out->x = nx;
    out->y = ny;
    out->z = nz;
    out->d = -(nx * x1 + ny * y1 + nz * z1);
}

void Vec4Scale208DB0(f32 *arg0, f32 arg1)
{
    arg0[0] *= arg1;
    arg0[1] *= arg1;
    arg0[2] *= arg1;
    arg0[3] *= arg1;
}

void PlaneFromPoints208E58(Vec4_208C38 *out, const PhysVec3 *p1, const PhysVec3 *p2, const PhysVec3 *p3)
{
    f32 x1 = p1->x;
    f32 y1 = p1->y;
    f32 z1 = p1->z;
    f32 dx2 = p2->x - x1;
    f32 dy2 = p2->y - y1;
    f32 dz2 = p2->z - z1;
    f32 dx3 = p3->x - x1;
    f32 dy3 = p3->y - y1;
    f32 dz3 = p3->z - z1;
    f32 nx = dy3 * dz2 - dy2 * dz3;
    f32 ny = dz3 * dx2 - dz2 * dx3;
    f32 nz = dx3 * dy2 - dx2 * dy3;
    out->x = nx;
    out->y = ny;
    out->z = nz;
    out->d = -(nx * x1 + ny * y1 + nz * z1);
}

void SetPlaneThroughPoint208EE8(f32 *arg0, const f32 *arg1)
{
    arg0[3] = -(arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2]);
}

void MatSetIdentity2090B0(UnkObj2090F0 *a)
{
    memset(a, 0, 0x40);
    a->m00 = 1.0f;
    a->m14 = 1.0f;
    a->m28 = 1.0f;
}

void MatSetIdentity2090F0(UnkObj2090F0 *a)
{
    memset(a, 0, 0x30);
    a->m00 = 1.0f;
    a->m14 = 1.0f;
    a->m28 = 1.0f;
}

void func_00209130(UnkMat209130 *arg0, UnkMat209130 *arg1)
{
    *arg0 = *arg1;
    func_00205C00(arg0);
}

void MatSetColumns209650(f32 *arg0, const f32 *arg1, const f32 *arg2, const f32 *arg3)
{
    arg0[0] = arg1[0];
    arg0[4] = arg1[1];
    arg0[8] = arg1[2];
    arg0[1] = arg2[0];
    arg0[5] = arg2[1];
    arg0[9] = arg2[2];
    arg0[2] = arg3[0];
    arg0[6] = arg3[1];
    arg0[10] = arg3[2];
}

// Transposes the 3x3 part of a matrix stored with a row stride of four floats.
void Matrix3Transpose209A50(f32 *m)
{
    for (int i = 1; i < 3; i++)
    {
        for (int j = 0; j < i; j++)
        {
            f32 t = m[i * 4 + j];
            m[i * 4 + j] = m[j * 4 + i];
            m[j * 4 + i] = t;
        }
    }
}

#ifdef NON_MATCHING
// NON_MATCHING 4/14: vector add on a sub-object; the game loads b.z early (f4) and interleaves the three adds differently; an inline method, locals and statement order did not change the FP register order.
void func_00209B88(UnkObj209B88 *a, UnkVec209B88 *b)
{
    a->mVec30.Add(b);
}
#endif

static inline f32 DistSq209C38(UnkVec209C38 *a, UnkVec209C38 *b)
{
    f32 dx = a->x - b->x;
    f32 dy = a->y - b->y;
    f32 dz = a->z - b->z;
    return dx * dx + dy * dy + dz * dz;
}

f32 MatDistSq209C38(UnkMat209C38 *arg0, UnkMat209C38 *arg1)
{
    return DistSq209C38(&arg0->rows[0], &arg1->rows[0])
         + DistSq209C38(&arg0->rows[1], &arg1->rows[1])
         + DistSq209C38(&arg0->rows[2], &arg1->rows[2]);
}

f32 MatDistSq209D00(const Mat3x4_209D00 *a, const Mat3x4_209D00 *b)
{
    return a->rows[0].DistSq(&b->rows[0])
         + a->rows[1].DistSq(&b->rows[1])
         + a->rows[2].DistSq(&b->rows[2])
         + a->mVec30.DistSq(&b->mVec30);
}

void UnkObj209EA8::Method209EA8()
{
    this->mField10 = (u16) (this->mField10 + 1);
}

void func_00209EB8(UnkObj209EB8 *arg0)
{
    arg0->mField10 = arg0->mField10 - 1;
    Free20A250(arg0);
}

void func_00209FD0()
{
}

void *ActionMalloc20A060(int size)
{
    return malloc(size);
}

void *AllocZeroed20A080(int arg0, int arg1)
{
    int size = arg0 * arg1;
    void *p = malloc(size);
    memset(p, 0, size);
    return p;
}

void *ActionRealloc20A0C8(u32 count, u32 size)
{
    return realloc(count, size);
}

void ActionFree20A0E8(void *p)
{
    free(p);
}

void ActionFree20A160(void *p)
{
    free(*((void **)p - 1));
}

void func_0020A180(void *arg0, int arg1)
{
    FreeArenaBlocks20A450(arg0);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void InitArena20A430(); // 0x0020A430

int func_0020A408(int arg0)
{
    InitArena20A430();
    return arg0;
}

void ReplaceKeyValue20A760(int a, int b, f32 f)
{
    RemoveKey20AAE8((void *)a, b);
    AddKeyValue20A620(a, b, f);
}

float func_0020A7D0(UnkObj20A7D0 *a) { return a->mField04->mField04->mField04; }

void *func_0020A7E0(UnkObj20A7E0 *arg0, int arg1)
{
    arg0->mField00 = arg1;
    arg0->mField08 = -1;
    arg0->mField04 = 0;
    return arg0;
}

int func_0020A8E0(int *arg0, int *arg1)
{
    int v = *arg1;
    return (((u32)(v * 0x65) >> 8) + v * 0x3E9) & (*arg0 - 1);
}

int UnkObj20B098::Method20B098()
{
    return this->mField10 != 0;
}

void Nop20B0B0()
{

}

void Nop20B0B8()
{

}

void func_0020B240(UnkObj20B240 *arg0, int arg1)
{
    if (arg0->mPtr04 != 0)
    {
        ActionFree20A0E8(arg0->mPtr04);
        arg0->mPtr04 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

// Linear congruential generator in [0, 1): seed * 75, low 16 bits / 65536.
f32 RandomFloat20B3D8()
{
    int t = gRandSeed27C0C0 * 0x4B;
    gRandSeed27C0C0 = t;
    return (f32)(t & 0xFFFF) * 0.000015258789f;
}

void SeedRandom20B410(int seed)
{
    gRandSeed27C0C0 = seed != 0 ? seed : 1;
}

// 41/48 diffs (float scheduling / register allocation in QuatToMat44)
void QuatToMat44_20BE90(f32 *q, f32 *m)
{
    f32 x = q[0];
    f32 y = q[1];
    f32 z = q[2];
    f32 w = q[3];
    f32 tx = 2.0f * x;
    f32 ty = 2.0f * y;
    f32 tz = 2.0f * z;
    f32 xx = x * tx;
    f32 yy = y * ty;
    f32 zz = z * tz;
    f32 xy = x * ty;
    f32 xz = x * tz;
    f32 yz = y * tz;
    f32 wx = w * tx;
    f32 wy = w * ty;
    f32 wz = w * tz;
    m[0] = 1.0f - (yy + zz);
    m[1] = xy - wz;
    m[2] = xz + wy;
    m[4] = xy + wz;
    m[5] = 1.0f - (xx + zz);
    m[6] = yz - wx;
    m[8] = xz - wy;
    m[9] = yz + wx;
    m[10] = 1.0f - (xx + yy);
    m[3] = 0.0f;
    m[7] = 0.0f;
    m[11] = 0.0f;
    m[12] = 0.0f;
    m[13] = 0.0f;
    m[14] = 0.0f;
    m[15] = 1.0f;
}

extern "C" void RefreshBest20A4C8(void *, void *, int);

struct UnkNode20AC30
{
    UnkNode20AC30 *next;
    int pad04;
    int pad08;
    int key;
};

struct UnkHash20AC30
{
    int mSize00;
    char *mOwner04;
    UnkNode20AC30 **mBest08;
    UnkNode20AC30 **mFirst0C;
    int mCount10;
};

// Takes the entry of the hash's current owner out of its chain and deletes it.
void RemoveOwnerEntry20AC30(void *hash)
{
    UnkHash20AC30 *arg0 = (UnkHash20AC30 *)hash;
    char *owner = *(char **)(arg0->mOwner04 + 4);
    int key = 0;
    if (owner != 0)
        key = *(int *)(owner + 0xC);
    if (key == 0)
        return;
    int slot = (((u32)(key * 0x65) >> 8) + key * 0x3E9) & (arg0->mSize00 - 1);
    UnkNode20AC30 *prev = 0;
    for (UnkNode20AC30 *node = arg0->mFirst0C[slot]; node != 0; node = node->next)
    {
        if (node->key == key)
        {
            if (prev != 0)
                prev->next = node->next;
            else
                arg0->mFirst0C[slot] = node->next;
            if (node == arg0->mBest08[slot])
                RefreshBest20A4C8(arg0, node, slot);
            delete node;
            arg0->mCount10--;
            return;
        }
        prev = node;
    }
}

extern char data_002ACA78[];
extern char data_002ACA80[];
extern char data_002ACA98[];
extern "C" int NextToken20CFF0__FPcPCc(char *, const char *);
extern "C" void func_0020D048__Fi(int);
extern "C" int printf(const char *, ...);

void PrintVec208780(Vec3f *arg0, const char *arg1)
{
    if (arg1 != NULL)
    {
        printf(data_002ACA80, arg1, (double)arg0->x, (double)arg0->y, (double)arg0->z);
        return;
    }
    printf(data_002ACA98, (double)arg0->x, (double)arg0->y, (double)arg0->z);
}

void PrintVec2086B8(Vec3f *arg0, const char *arg1)
{
    if (arg1 != NULL)
    {
        printf(data_002ACA80, arg1, (double)arg0->x, (double)arg0->y, (double)arg0->z);
        return;
    }
    printf(data_002ACA98, (double)arg0->x, (double)arg0->y, (double)arg0->z);
}

void MatLerp208F78(Mat4x4f *arg0, Mat4x4f *arg1, Mat4x4f *arg2, f32 t)
{
    Vec4f *b = arg2->row;
    Vec4f *a = arg1->row;
    f32 s = 1.0f - t;
    Vec4f *out = arg0->row;
    for (int i = 0; i < 3; i++)
    {
        f32 x = a->x * s + b->x * t;
        f32 y = a->y * s + b->y * t;
        f32 z = a->z * s + b->z * t;
        out->x = x;
        out->y = y;
        out->z = z;
        b++;
        a++;
        out++;
    }
    f32 s2 = 1.0f - t;
    Vec4f *v0 = &arg1->row[3];
    Vec4f *v1 = &arg2->row[3];
    Vec4f *a0 = &arg0->row[3];
    f32 x = arg1->row[3].x * s2 + arg2->row[3].x * t;
    f32 y = v0->y * s2 + v1->y * t;
    f32 z = v0->z * s2 + v1->z * t;
    arg0->row[3].x = x;
    a0->y = y;
    a0->z = z;
}

void MatMulVec209B20(void *, void *, void *);

void MatTranspose2099A0(Mat4x4f *arg0)
{
    Vec4f sp0;
    Vec4f *s1 = &arg0->row[3];
    for (int i = 1; i < 3; i++)
    {
        for (int j = 0; j < i; j++)
        {
            f32 tmp = ((f32 *)arg0)[i * 4 + j];
            ((f32 *)arg0)[i * 4 + j] = ((f32 *)arg0)[j * 4 + i];
            ((f32 *)arg0)[j * 4 + i] = tmp;
        }
    }
    MatMulVec209B20(arg0, s1, &sp0);
    arg0->row[3].x = -sp0.x;
    s1->y = -sp0.y;
    s1->z = -sp0.z;
}

void QuatNlerp20BF50(Vec4f *arg0, Vec4f *arg1, Vec4f *arg2, f32 t)
{
    Vec4f q;
    f32 x = arg2->x;
    f32 y = arg2->y;
    f32 z = arg2->z;
    f32 w = arg2->w;
    if (arg1->x * x + arg1->y * y + arg1->z * z + arg1->w * w < 0.0f)
    {
        q.x = -x;
        q.y = -y;
        q.z = -z;
        q.w = -w;
    }
    else
    {
        q.x = x;
        q.y = y;
        q.z = z;
        q.w = w;
    }
    f32 s = 1.0f - t;
    arg0->x = s * arg1->x + t * q.x;
    arg0->y = s * arg1->y + t * q.y;
    arg0->z = s * arg1->z + t * q.z;
    arg0->w = s * arg1->w + t * q.w;
}

int func_0020A7F8(char *arg0)
{
    char *a1 = arg0;
    void **v0 = *(void ***)(a1 + 4);
    if (v0 != 0)
    {
        v0 = (void **)*v0;
        *(void ***)(a1 + 4) = v0;
        if (v0 != 0)
        {
            goto found;
        }
    }
    {
        int *tbl = *(int **)(a1 + 0);
        while (1)
        {
            int i = *(int *)(a1 + 8) + 1;
            *(int *)(a1 + 8) = i;
            if (i >= tbl[0])
                return 0;
            void **node = ((void ***)tbl[3])[i];
            *(void ***)(a1 + 4) = node;
            if (node != 0)
                break;
        }
    }
found:
    return (int)(*(void ***)(a1 + 4))[3];
}

f32 Vec3Len208690(Vec3f *v)
{
    return sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}

struct UnkEntry20B148
{
    int pad00;
    u16 mNext04;
    u16 pad06;
    f32 mTime08;
    int mVal0C;
};

struct UnkList20B148
{
    int pad00;
    UnkEntry20B148 *mEntries04;
};

struct UnkObj20B148
{
    UnkList20B148 *mList00;
    u16 mIdx04;
};

int func_0020B148(UnkObj20B148 *arg0, f32 arg1)
{
    int idx = *(int *)&arg0->mIdx04;
    if (idx != 0xFFFF)
    {
        UnkEntry20B148 *e = &arg0->mList00->mEntries04[idx];
        if (arg1 <= e->mTime08)
        {
            return 0;
        }
        *(int *)&arg0->mIdx04 = e->mNext04;
        return e->mVal0C;
    }
    return 0;
}

struct UnkNode20A860
{
    UnkNode20A860 *mNext00;
    f32 mVal04;
    int pad08;
    int mRes0C;
};

struct UnkTable20A860
{
    int mSize00;
    int pad04;
    int pad08;
    UnkNode20A860 **mBuckets0C;
};

struct UnkIter20A860
{
    UnkTable20A860 *mTable00;
    UnkNode20A860 *mNode04;
    int mBucket08;
};

int func_0020A860(UnkIter20A860 *arg0, f32 arg1)
{
    while (1)
    {
        UnkNode20A860 *cur = arg0->mNode04;
        if (cur != 0)
        {
            cur = cur->mNext00;
            arg0->mNode04 = cur;
        }
        if (cur == 0)
        {
            UnkTable20A860 *t = arg0->mTable00;
            while (1)
            {
                int bucket = arg0->mBucket08 + 1;
                arg0->mBucket08 = bucket;
                if (bucket >= t->mSize00)
                    return 0;
                UnkNode20A860 *head = t->mBuckets0C[bucket];
                arg0->mNode04 = head;
                if (head != 0)
                    break;
            }
        }
        if (arg0->mNode04->mVal04 < arg1)
            return arg0->mNode04->mRes0C;
    }
}

struct UnkElem20AA78
{
    int pad00;
    f32 mKey04;
};

struct UnkTree20AA78
{
    int mSize00;
    UnkElem20AA78 **mNodes04;
};

void func_0020AA78(UnkTree20AA78 *arg0, UnkElem20AA78 *arg1, int arg2)
{
    int idx = arg2 + arg0->mSize00;
    f32 key = arg1->mKey04;
    arg0->mNodes04[idx] = arg1;
    u32 step = (u32)arg0->mSize00 >> 1;
    while (step != 0)
    {
        idx >>= 1;
        UnkElem20AA78 *cur = arg0->mNodes04[idx];
        if (cur != 0 && cur->mKey04 <= key)
            break;
        step >>= 1;
        arg0->mNodes04[idx] = arg1;
    }
}

extern "C" f32 InvSqrt208100(f32 x)
{
    return 1.0f / sqrtf(x);
}

f32 InvSqrt208110(f32 x)
{
    return 1.0f / sqrtf(x);
}

void Vec3Sqrt2082F8(f32 *arg0)
{
    arg0[0] = sqrtf(arg0[0]);
    arg0[1] = sqrtf(arg0[1]);
    arg0[2] = sqrtf(arg0[2]);
}

void NormalizePlane208D58(f32 *arg0)
{
    f32 inv = 1.0f / sqrtf(arg0[0] * arg0[0] + arg0[1] * arg0[1] + arg0[2] * arg0[2]);
    arg0[0] *= inv;
    arg0[1] *= inv;
    arg0[2] *= inv;
    arg0[3] *= inv;
}

void NormalizePlane208F20(f32 *arg0)
{
    f32 inv = 1.0f / sqrtf(arg0[0] * arg0[0] + arg0[1] * arg0[1] + arg0[2] * arg0[2]);
    arg0[0] *= inv;
    arg0[1] *= inv;
    arg0[2] *= inv;
    arg0[3] *= inv;
}

f32 func_00246FA0(f32); // 0x00246FA0
f32 SinFloat247170(f32); // 0x00247170

void func_00208998(f32 *arg0, int arg1, f32 angle)
{
    const int idx[5] = { 0, 1, 2, 0, 1 };
    const int *p = &idx[arg1];
    f32 c = func_00246FA0(angle);
    f32 s = SinFloat247170(angle);
    f32 *p1 = &arg0[p[1]];
    f32 *p2 = &arg0[p[2]];
    f32 v1 = *p1;
    f32 v2 = *p2;
    *p2 = (s * v1) + (c * v2);
    *p1 = (c * v1) - (s * v2);
}

void func_00208A60(f32 *arg0, int arg1, f32 angle)
{
    const int idx[5] = { 0, 1, 2, 0, 1 };
    const int *p = &idx[arg1];
    f32 c = func_00246FA0(angle);
    f32 s = SinFloat247170(angle);
    f32 *p1 = &arg0[p[1]];
    f32 *p2 = &arg0[p[2]];
    f32 v1 = *p1;
    f32 v2 = *p2;
    *p2 = (s * v1) + (c * v2);
    *p1 = (c * v1) - (s * v2);
}

void QuatToMatrix20B428(const f32 *q, f32 *m)
{
    f32 x = q[0];
    f32 y = q[1];
    f32 z = q[2];
    f32 w = q[3];
    f32 tx = 2.0f * x;
    f32 ty = 2.0f * y;
    f32 tz = 2.0f * z;
    f32 xx = x * tx;
    f32 yy = y * ty;
    f32 zz = z * tz;
    f32 xy = x * ty;
    f32 xz = x * tz;
    f32 yz = y * tz;
    f32 wx = w * tx;
    f32 wy = w * ty;
    f32 wz = w * tz;
    m[0] = 1.0f - (yy + zz);
    m[1] = xy - wz;
    m[2] = xz + wy;
    m[4] = xy + wz;
    m[5] = 1.0f - (xx + zz);
    m[6] = yz - wx;
    m[8] = xz - wy;
    m[9] = yz + wx;
    m[10] = 1.0f - (xx + yy);
}

struct UnkObj20A910
{
    int mSize00;
    void *mField04;
    void *mField08;
    void *mField0C;
    int mField10;
};

void *func_0020A910(void *arg0Void, int arg1)
{
    UnkObj20A910 *arg0 = (UnkObj20A910 *)arg0Void;
    arg0->mSize00 = arg1;
    int i;
    for (i = 0; i < 32; i++)
    {
        if ((1 << i) == arg1)
            break;
    }
    arg0->mField0C = AllocZeroed20A080(4, arg0->mSize00);
    int *p = (int *)AllocZeroed20A080(4, arg0->mSize00 * 2);
    arg0->mField04 = p;
    arg0->mField10 = 0;
    arg0->mField08 = p + arg0->mSize00;
    return arg0;
}

void func_0020A9A0(void *arg0Void, int arg1)
{
    UnkObj20A910 *arg0 = (UnkObj20A910 *)arg0Void;
    for (unsigned int i = 0; i < (unsigned int)arg0->mSize00; i++)
    {
        void **first = ((void ***)arg0->mField0C)[i];
        if (first != NULL)
        {
            void **n = first;
            do
            {
                void *next = *n;
                __builtin_delete(n);
                n = (void **)next;
            } while (n != NULL);
        }
    }
    if (arg0->mField0C != NULL)
    {
        ActionFree20A0E8(arg0->mField0C);
        arg0->mField0C = NULL;
    }
    if (arg0->mField04 != NULL)
    {
        ActionFree20A0E8(arg0->mField04);
        arg0->mField04 = NULL;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

f32 VecNormalize2081A0(Vec3f *arg0)
{
    f32 len2 = arg0->x * arg0->x + arg0->y * arg0->y + arg0->z * arg0->z;
    if (len2 < 1e-10f)
        return 0.0f;
    f32 inv = 1.0f / sqrtf(len2);
    arg0->x *= inv;
    arg0->y *= inv;
    arg0->z *= inv;
    return inv * len2;
}

int VecNormalize208288(Vec3f *arg0)
{
    f32 len2 = arg0->x * arg0->x + arg0->y * arg0->y + arg0->z * arg0->z;
    if (len2 < 1e-10f)
        return 0;
    f32 inv = 1.0f / sqrtf(len2);
    arg0->x *= inv;
    arg0->y *= inv;
    arg0->z *= inv;
    return 1;
}

void *Malloc20A2E8(void *, int); // 0x0020A2E8
extern "C" void *memset(void *, int, unsigned int);

struct UnkArena209F70B
{
    int mField00;
    int mField04;
    u32 mCur08;
    u32 mEnd0C;
};

void *ArenaAlloc209F70(UnkArena209F70B *arg0, int arg1)
{
    u8 *cur = (u8 *)arg0->mCur08;
    u8 *next = (u8 *)((((u64)(cur + arg1) + 0x1F) & 0xFFFFFFE0ULL));
    if (next < (u8 *)arg0->mEnd0C)
    {
        arg0->mCur08 = (u32)next;
        return cur;
    }
    return Malloc20A2E8(arg0, arg1);
}

void *ArenaAlloc20A378(UnkArena209F70B *arg0, int arg1)
{
    u8 *cur = (u8 *)arg0->mCur08;
    u8 *next = (u8 *)((((u64)(cur + arg1) + 0x1F) & 0xFFFFFFE0ULL));
    void *ret;
    if (next >= (u8 *)arg0->mEnd0C)
    {
        ret = Malloc20A2E8(arg0, arg1);
    }
    else
    {
        arg0->mCur08 = (u32)next;
        ret = cur;
    }
    memset(ret, 0, arg1);
    return ret;
}

extern char data_002ACA78[];

#ifdef NON_MATCHING
// 0x00209F08: 11 of 25 differ: the game copies arg1 to $a3 first. Same code as 0x00209F70, which matches; tried it inline and with local copies.
void *func_00209F08(UnkArena209F70B *arg0, int arg1)
{
    __typeof__(arg1) tmp2 = arg1;
    u8 *cur = (u8 *)arg0->mCur08;
    u8 *next = (u8 *)((((u64)(cur + tmp2) + 0x1F) & 0xFFFFFFE0ULL));
    if (!(next < (u8 *)arg0->mEnd0C))
    {
        arg0->mCur08 = (u32)next;
        __typeof__(Malloc20A2E8(arg0, tmp2)) tmp1 = Malloc20A2E8(arg0, tmp2);
        return tmp1;
    }
    else
    {
        return cur;
    }
}
#endif

void func_00209490(void *, void *, void *, void *, int); // 0x00209490

int func_002088C8(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3)
{
    char sp0[0x40];
    f32 sp40[3];
    for (int i = 2; i != -1; i--)
        ;
    func_00209490(sp0, arg1, arg2, arg3, 0);
    int res = ((int (*)(void *, f32))func_00205C00)(sp0, 1e-10f);
    sp40[0] = -arg1[3];
    sp40[1] = -arg2[3];
    sp40[2] = -arg3[3];
    MatMulVec209B20(sp0, sp40, arg0);
    return res;
}

#include "common/vu0.h"

void VecSubProjected208320(void *d, const f32 *a, const f32 *b)
{
    f32 dot = -(b[0] * a[0] + b[1] * a[1] + b[2] * a[2]);
    VuAddScaled(d, a, b, dot);
}

void VecSubProjected208370(void *d, const f32 *a, const f32 *b)
{
    f32 dot = -(a[0] * b[0] + a[1] * b[1] + a[2] * b[2]);
    VuAddScaled(d, a, b, dot);
}

extern "C" void VecCross208410(void *d, const void *a, const void *b)
{
    VuCross(d, a, b);
}

void MatSetRows209628(char *m, const void *a, const void *b, const void *c)
{
    VuCopy(m, a);
    VuCopy(m + 0x10, b);
    VuCopy(m + 0x20, c);
}

extern "C" void MatRowsMulPoint209AA8(const void *m, const void *v, void *d)
{
    VuRowsMulPoint(m, v, d);
}

extern "C" void MatTransformPoint209AD8(const void *m, const void *v, void *d)
{
    VuDotRowsAdd(m, v, d);
}

extern "C" void MatTransposeMulVec209B60(const void *m, const void *v, void *d)
{
    VuRowsMulVec(m, v, d);
}

#include "common/vu0.h"

void MatSetColumns2096A0(f32 *arg0, const f32 *arg1, const f32 *arg2, const f32 *arg3, const void *arg4)
{
    arg0[0] = arg1[0];
    arg0[4] = arg1[1];
    arg0[8] = arg1[2];
    arg0[1] = arg2[0];
    arg0[5] = arg2[1];
    arg0[9] = arg2[2];
    arg0[2] = arg3[0];
    arg0[6] = arg3[1];
    arg0[10] = arg3[2];
    if (arg4 != 0)
        VuCopy(arg0 + 12, arg4);
    else
        VuSetZero(arg0 + 12);
}

#include "common/vu0.h"

void VecSubProjected2083C0(void *d, const f32 *a, const f32 *b)
{
    f32 dot = -(a[0] * b[0] + a[1] * b[1] + a[2] * b[2]);
    VuAddScaled(d, a, b, dot);
}

f32 MatDeterminant209058(const f32 *m)
{
    VuVec c;
    VuCross(&c, m + 4, m + 8);
    return m[0] * c.x + m[1] * c.y + m[2] * c.z;
}

void ProjectOnPlane208B58(const void *arg0, const void *arg1, void *arg2)
{
    const f32 *plane = (const f32 *)arg0;
    const f32 *p = (const f32 *)arg1;
    f32 dist = plane[0] * p[0] + plane[1] * p[1] + plane[2] * p[2] + plane[3];
    f32 len = plane[0] * plane[0] + plane[1] * plane[1] + plane[2] * plane[2];
    VuAddScaled(arg2, arg1, arg0, -dist / len);
}

void ProjectPointOnPlane208DE8(const f32 *arg0, const f32 *arg1, void *arg2)
{
    f32 dist = arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2] + arg0[3];
    f32 len = arg0[0] * arg0[0] + arg0[1] * arg0[1] + arg0[2] * arg0[2];
    VuAddScaled(arg2, arg1, arg0, -dist / len);
}

#ifdef NON_MATCHING
// 0x00209BC0: still differs from the game.
void func_00209BC0(f32 *arg0, const void *arg1)
{
    VuVec v;
    VuDotRows(arg0, arg1, &v);
    f32 *pos = 12 + arg0;
    f32 z = pos[2], y = pos[1], x = pos[0];
    x += v.x;
    y += v.y;
    z += v.z;
    pos[0] = x;
    pos[1] = y;
    do {
        pos[2] = z;
    } while (0);
}
#endif

void MulMatrixRows209800(const VuVec *arg0, const void *arg1, char *arg2)
{
    VuVec m[3];
    for (int i = 0; i < 3; i++)
        VuRowsMulVec(arg1, &arg0[i], &m[i]);
    VuCopy(arg2, &m[0]);
    VuCopy(arg2 + 0x10, &m[1]);
    VuCopy(arg2 + 0x20, &m[2]);
}

void func_00209908(const VuVec *arg0, const void *arg1, char *arg2)
{
    VuVec m[3];
    for (int i = 0; i < 3; i++)
        VuDotRows(arg1, &arg0[i], &m[i]);
    VuCopy(arg2, &m[0]);
    VuCopy(arg2 + 0x10, &m[1]);
    VuCopy(arg2 + 0x20, &m[2]);
}

#include "common/vu0.h"

void MatMulVec209B20(void *, void *, void *);

static inline void TurnRows209708(const VuVec *arg0, const void *arg1, char *arg2)
{
    VuVec m[3];
    for (int i = 0; i < 3; i++)
        VuRowsMulVec(arg1, &arg0[i], &m[i]);
    VuCopy(arg2, &m[0]);
    VuCopy(arg2 + 0x10, &m[1]);
    VuCopy(arg2 + 0x20, &m[2]);
}

void MatMul209708(const VuVec *arg0, const char *arg1, VuVec *arg2)
{
    VuVec v;
    MatMulVec209B20((void *)arg0, (void *)(arg1 + 0x30), &v);
    TurnRows209708(arg0, arg1, (char *)arg2);
    VuVec *to = &arg2[3];
    const VuVec *from = &arg0[3];
    f32 x = from->x + v.x;
    f32 y = from->y + v.y;
    f32 z = from->z + v.z;
    to->x = x;
    to->y = y;
    to->z = z;
}

int VecParallel2085D8(const void *arg0, const void *arg1, f32 eps)
{
    VuVec a, b, c;
    VuCopy(&a, arg0);
    VuCopy(&b, arg1);
    VuCross(&c, &a, &b);
    if (c.x * c.x + c.y * c.y + c.z * c.z <= eps * eps * (a.x * a.x + a.y * a.y + a.z * a.z) * (b.x * b.x + b.y * b.y + b.z * b.z))
        return 1;
    return 0;
}

void func_00209490(void *arg0, void *arg1, void *arg2, void *arg3, int arg4)
{
    char *m = (char *)arg0;
    VuCopy(m, arg1);
    VuCopy(m + 0x10, arg2);
    VuCopy(m + 0x20, arg3);
    if (arg4 != 0)
        VuCopy(m + 0x30, (void *)arg4);
    else
        VuSetZero(m + 0x30);
}

void MatMulVec209B20(void *m, void *v, void *d)
{
    VuDotRows(m, v, d);
}

#include "common/vu0.h"

struct Vec209E08 { f32 k[3]; };

void func_00209E08(f32 *arg0, const void *arg1)
{
    VuCopy(arg0, arg1);
    Vec209E08 *v = (Vec209E08 *)arg0;
    f32 best = 0.0f;
    int pick = 0;
    for (int i = 2; i >= 0; i--)
    {
        f32 a = __builtin_fabsf(v->k[i]);
        if (a > best)
        {
            best = a;
            pick = i;
        }
    }
    int other = pick - 1;
    if (other < 0)
        other = 2;
    f32 t = -v->k[pick];
    v->k[pick] = t;
    v->k[pick] = v->k[other];
    v->k[other] = t;
    VuCross(arg0, arg0, arg1);
}

struct Quad2094D0 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Order2094D0 { int axis[5]; };
extern "C" const Order2094D0 data_002ACAA8;

static inline int Normalize2094D0(f32 *v)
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

// Builds a matrix whose row arg2 is arg1 (normalized) and whose last row is perpendicular to it and to arg3.
void MatFromAxisAndDirection2094D0(char *arg0, const Quad2094D0 *arg1, int arg2, const void *arg3)
{
    Quad2094D0 a;
    VuVec b, c;
    a = *arg1;
    Normalize2094D0(&a.x);
    VuCrossNormal(&b, &a, arg3);
    VuCross(&c, &b, &a);
    Order2094D0 order = data_002ACAA8;
    int j = arg2 + 1, k = arg2 + 2;
    VuCopy(arg0 + order.axis[arg2] * 0x10, &a);
    VuCopy(arg0 + order.axis[j] * 0x10, &c);
    VuCopy(arg0 + order.axis[k] * 0x10, &b);
}

int AlignUp32209EE0(int arg0, int arg1)
{
    return ((long)arg1 + 0x1F) & 0xFFFFFFE0UL;
}

struct UnkNode20ABC8
{
    UnkNode20ABC8 *mNext00;
    char pad04[0x08];
    int mKey0C;
};

struct UnkHash20ABC8
{
    int mSize00;
    char pad04[0x08];
    UnkNode20ABC8 **mSlots0C;
};

static inline u32 Hash20ABC8(int key)
{
    return ((u32)(key * 0x65) >> 8) + key * 0x3E9;
}

static inline int ChainHas20ABC8(UnkNode20ABC8 *n, int key)
{
    for (; n != 0; n = n->mNext00)
    {
        if (n->mKey0C == key)
            return 1;
    }
    return 0;
}

int HashHas20ABC8(UnkHash20ABC8 *arg0, int arg1)
{
    for (UnkNode20ABC8 *n = arg0->mSlots0C[Hash20ABC8(arg1) & (arg0->mSize00 - 1)]; n != 0; n = n->mNext00)
    {
        int key = arg1;
        do { } while (0);
        if (n->mKey0C == key)
            return 1;
    }
    return 0;
}

struct UnkLink20B378
{
    u16 mNext00;
    char pad02[0x02];
    u16 mPrev04;
    char pad06[0x0A];
};

struct UnkList20B378
{
    int mField00;
    UnkLink20B378 *mLinks04;
    char pad08[0x04];
    u16 mHead0C;
    u16 mTail0E;
};

// Walks the list both ways and does nothing with it.
void func_0020B378(UnkList20B378 *arg0)
{
    int i;
    UnkLink20B378 *p;
    for (i = arg0->mTail0E; i != 0xFFFF; i = p->mPrev04)
        p = &arg0->mLinks04[i];
    for (i = arg0->mHead0C; i != 0xFFFF; i = p->mNext00)
        p = &arg0->mLinks04[i];
}

int VecNormalize208218(Vec3f *arg0)
{
    f32 len2 = arg0->x * arg0->x + arg0->y * arg0->y + arg0->z * arg0->z;
    if (len2 < 1e-10f)
        return 0;
    f32 inv = 1.0f / sqrtf(len2);
    arg0->x *= inv;
    arg0->y *= inv;
    arg0->z *= inv;
    return 1;
}

f32 Acos1B1850(f32); // 0x001B1850

// Interpolates between two rotations; when they are close, a normalized straight line is enough.
void QuatInterpolate20B8F0(f32 *out, const f32 *a, const f32 *b, f32 t)
{
    f32 dot = a[0] * b[0] + a[1] * b[1] + a[2] * b[2] + a[3] * b[3];
    f32 sign;
    if (dot > 0.0f)
    {
        sign = 1.0f;
    }
    else
    {
        dot = -dot;
        sign = -1.0f;
    }
    if (dot < 0.999f)
    {
        f32 angle = Acos1B1850(dot);
        f32 inv = 1.0f / sqrtf(1.0f - dot * dot);
        f32 wa = SinFloat247170((1.0f - t) * angle) * inv;
        f32 wb = SinFloat247170(t * angle) * inv * sign;
        out[0] = wa * a[0] + wb * b[0];
        out[1] = wa * a[1] + wb * b[1];
        out[2] = wa * a[2] + wb * b[2];
        out[3] = wa * a[3] + wb * b[3];
    }
    else
    {
        out[0] = a[0] + t * (sign * b[0] - a[0]);
        out[1] = a[1] + t * (sign * b[1] - a[1]);
        out[2] = a[2] + t * (sign * b[2] - a[2]);
        out[3] = a[3] + t * (sign * b[3] - a[3]);
        f32 half = (out[0] * out[0] + out[1] * out[1] + out[2] * out[2] + out[3] * out[3]) * 0.5f;
        f32 s = 1.5f - half;
        s += 0.5f - s * s * half;
        s += 0.5f - s * s * half;
        out[0] *= s;
        out[1] *= s;
        out[2] *= s;
        out[3] *= s;
    }
}

void func_00209880(char *arg0, char *arg1, char *arg2)
{
    func_00209908((const VuVec *)arg0, arg1, arg2);
    VuVec t;
    MatMulVec209B20(arg2, arg1 + 0x30, &t);
    VuVec *d = (VuVec *)(arg2 + 0x30);
    VuVec *p = (VuVec *)(arg0 + 0x30);
    f32 x = p->x - t.x;
    f32 y = p->y - t.y;
    f32 z = p->z - t.z;
    d->x = x;
    d->y = y;
    d->z = z;
}

#ifdef NON_MATCHING
// 0x00208120: 4 of 22 differ: the game adds and stores z before x. Tried 36 orders of the three sums and stores.
void Vec3Lerp208120(Vec3f *arg0, const Vec3f *arg1, const Vec3f *arg2, f32 t)
{
    f32 s = 1.0f - t;
    arg0->Set(arg1->x * s + arg2->x * t, arg1->y * s + arg2->y * t, arg1->z * s + arg2->z * t);
}
#endif

struct UnkEntry20B298
{
    u16 mPrevGroup00;
    u16 mNextGroup02;
    u16 mNext04;
    u16 mPrev06;
    f32 mValue08;
    int mField0C;
};

struct UnkMinList20B298
{
    u16 mField00;
    u16 mFree02;
    UnkEntry20B298 *mEntries04;
    f32 mMin08;
    u16 mGroups0C;
    u16 mFirst0E;
    u16 mCount10;
};

// Takes an entry out of a sorted list: unlinks it, keeps the smallest value and gives the entry back to the free ones.
void RemoveSorted20B298(void *list, int index)
{
    UnkMinList20B298 *arg0 = (UnkMinList20B298 *)list;
    UnkEntry20B298 *e = &arg0->mEntries04[index];
    int prev = e->mPrev06;
    int next = e->mNext04;
    if (prev != 0xFFFF)
    {
        arg0->mEntries04[prev].mNext04 = next;
        if (next != 0xFFFF)
            arg0->mEntries04[next].mPrev06 = prev;
    }
    else
    {
        arg0->mFirst0E = next;
        if (next != prev)
        {
            arg0->mEntries04[next].mPrev06 = prev;
            arg0->mMin08 = arg0->mEntries04[next].mValue08;
        }
        else
        {
            arg0->mMin08 = 1e10f;
        }
    }
    int prevGroup = e->mPrevGroup00;
    if (prevGroup != 0xFFFE)
    {
        int nextGroup = e->mNextGroup02;
        if (prevGroup != 0xFFFF)
            arg0->mEntries04[prevGroup].mNextGroup02 = nextGroup;
        if (nextGroup == 0xFFFF)
            arg0->mGroups0C = prevGroup;
        else
            arg0->mEntries04[nextGroup].mPrevGroup00 = prevGroup;
    }
    arg0->mCount10--;
    e->mNext04 = arg0->mFree02;
    arg0->mFree02 = index;
}

struct UnkEntry20A620
{
    UnkEntry20A620 *mNext00;
    f32 mValue04;
    int mSerial08;
    int mKey0C;
};

struct UnkHash20A620
{
    u32 mSize00;
    UnkEntry20A620 **mTree04;
    UnkEntry20A620 **mBest08;
    UnkEntry20A620 **mFirst0C;
    int mCount10;
};

extern int data_0027C0BC;

// Adds a key with its value to the hash and puts it in the tree of smallest values as far up as it wins.
void AddKeyValue20A620(int self, int key, f32 value)
{
    UnkHash20A620 *arg0 = (UnkHash20A620 *)self;
    int slot = (((u32)(key * 0x65) >> 8) + key * 0x3E9) & (arg0->mSize00 - 1);
    UnkEntry20A620 *e = new UnkEntry20A620;
    UnkEntry20A620 **link = (UnkEntry20A620 **)(slot * 4 + (int)arg0->mFirst0C);
    e->mSerial08 = data_0027C0BC++;
    e->mKey0C = key;
    e->mNext00 = *link;
    *link = e;
    e->mValue04 = value;
    arg0->mCount10++;
    UnkEntry20A620 *best = arg0->mBest08[slot];
    if (best == 0 || best->mValue04 > value)
    {
        int pos = slot + arg0->mSize00;
        arg0->mTree04[pos] = e;
        for (u32 n = arg0->mSize00 >> 1; n != 0; n >>= 1)
        {
            pos >>= 1;
            UnkEntry20A620 *cur = arg0->mTree04[pos];
            if (cur != 0 && cur->mValue04 <= value)
                break;
            arg0->mTree04[pos] = e;
        }
    }
}

// Puts an element in a sorted list and returns its entry. Long walks add the entry to a second list of groups, which
// the next searches go through first.
int AddSorted20AD18(void *list, void *elem, f32 value)
{
    UnkMinList20B298 *arg0 = (UnkMinList20B298 *)list;
    UnkEntry20B298 *e;
    int index;
    arg0->mCount10++;
    if (arg0->mFree02 != 0xFFFF)
    {
        index = arg0->mFree02;
        e = &arg0->mEntries04[index];
        arg0->mFree02 = e->mNext04;
    }
    else
    {
        u32 i;
        UnkEntry20B298 *more = (UnkEntry20B298 *)ActionMalloc20A060((arg0->mField00 + 1) * 2 * 16);
        for (i = 0; i < arg0->mField00; i++)
            more[i] = arg0->mEntries04[i];
        arg0->mField00 = arg0->mField00 * 2 + 1;
        if (arg0->mEntries04 != 0)
        {
            ActionFree20A0E8(arg0->mEntries04);
            arg0->mEntries04 = 0;
        }
        index = i;
        arg0->mEntries04 = more;
        e = &more[index];
        i = index + 1;
        arg0->mFree02 = i;
        for (; i < arg0->mField00; i++)
            arg0->mEntries04[i].mNext04 = i + 1;
        arg0->mEntries04[arg0->mField00 - 1].mNext04 = 0xFFFF;
    }
    e->mField0C = (int)elem;
    e->mPrevGroup00 = 0xFFFE;
    e->mValue08 = value;
    if (value <= arg0->mMin08)
    {
        arg0->mMin08 = value;
        e->mNext04 = arg0->mFirst0E;
        if (arg0->mFirst0E != 0xFFFF)
            arg0->mEntries04[arg0->mFirst0E].mPrev06 = index;
        arg0->mFirst0E = index;
        e->mPrev06 = 0xFFFF;
        return index;
    }
    int groups = 3;
    int group = arg0->mGroups0C;
    int cur = arg0->mFirst0E;
    while (group != 0xFFFF)
    {
        UnkEntry20B298 *g = &arg0->mEntries04[group];
        if (value <= g->mValue08)
            break;
        cur = group;
        group = g->mPrevGroup00;
        groups++;
    }
    int start = cur;
    int steps = 0;
    UnkEntry20B298 *at = &arg0->mEntries04[start];
    int next = at->mNext04;
    while (next != 0xFFFF)
    {
        at = &arg0->mEntries04[next];
        steps++;
        if (at->mValue08 < value)
        {
            cur = next;
            next = at->mNext04;
            continue;
        }
        UnkEntry20B298 *before = &arg0->mEntries04[cur];
        e->mNext04 = before->mNext04;
        arg0->mEntries04[next].mPrev06 = index;
        e->mPrev06 = cur;
        before->mNext04 = index;
        goto linked;
    }
    e->mNext04 = next;
    e->mPrev06 = cur;
    at->mNext04 = index;
linked:
    if (steps > groups)
    {
        int mid = start;
        for (int i = 2; i < groups; i++)
            mid = arg0->mEntries04[mid].mNext04;
        UnkEntry20B298 *to = &arg0->mEntries04[mid];
        int prev = arg0->mEntries04[start].mPrevGroup00;
        if (prev != 0xFFFE)
        {
            to->mNextGroup02 = start;
            to->mPrevGroup00 = prev;
            if (prev != 0xFFFF)
                arg0->mEntries04[prev].mNextGroup02 = mid;
            arg0->mEntries04[start].mPrevGroup00 = mid;
        }
        else
        {
            to->mPrevGroup00 = arg0->mGroups0C;
            to->mNextGroup02 = 0xFFFF;
            if (arg0->mGroups0C != 0xFFFF)
                arg0->mEntries04[arg0->mGroups0C].mNextGroup02 = mid;
            arg0->mGroups0C = mid;
        }
    }
    return index;
}

// Constructor of a sorted list with room for some entries, all of them free.
void *InitSortedList20B198(void *list, int size)
{
    UnkMinList20B298 *arg0 = (UnkMinList20B298 *)list;
    arg0->mField00 = size;
    arg0->mCount10 = 0;
    arg0->mEntries04 = (UnkEntry20B298 *)ActionMalloc20A060(arg0->mField00 * 16);
    arg0->mFree02 = 0;
    for (u32 i = 0; i < arg0->mField00; i++)
        arg0->mEntries04[i].mNext04 = i + 1;
    arg0->mEntries04[arg0->mField00 - 1].mNext04 = 0xFFFF;
    arg0->mGroups0C = arg0->mFirst0E = 0xFFFF;
    arg0->mMin08 = 1e10f;
    return arg0;
}

static inline int Slot20AAE8(UnkHash20AC30 *hash, int key)
{
    return (((u32)(key * 0x65) >> 8) + key * 0x3E9) & (hash->mSize00 - 1);
}

// Takes the entry of a key out of its chain and deletes it.
void RemoveKey20AAE8(void *hash, int key)
{
    UnkHash20AC30 *arg0 = (UnkHash20AC30 *)hash;
    int slot = Slot20AAE8(arg0, key);
    UnkNode20AC30 *prev = 0;
    for (UnkNode20AC30 *node = arg0->mFirst0C[slot]; node != 0; node = node->next)
    {
        if (node->key == key)
        {
            if (prev != 0)
                prev->next = node->next;
            else
                arg0->mFirst0C[slot] = node->next;
            if (node == arg0->mBest08[slot])
                RefreshBest20A4C8(arg0, node, slot);
            delete node;
            arg0->mCount10--;
            return;
        }
        prev = node;
    }
}

struct UnkArena20A1C8
{
    void *mFirst00;
    void *mBlocks04;
    u32 mCur08;
    u32 mEnd0C;
    s16 mUsers10;
    u16 mSize12;

    int IsLast(void *block) { return block == 0 || block == (void *)mFirst00; }
};

// Gives an arena its first block, or lets it take one of its own.
extern "C" void StartArena20A1C8(UnkArena20A1C8 *arg0, u8 *block, int size)
{
    arg0->mUsers10 = 0;
    if (block != 0)
    {
        arg0->mSize12 = size - 0x20;
        *(void **)block = arg0->mBlocks04;
        arg0->mBlocks04 = block;
        arg0->mCur08 = (u32)(((u64)(block + 4) + 0x1F) & 0xFFFFFFE0ULL);
        arg0->mEnd0C = arg0->mCur08 + arg0->mSize12;
    }
    else
    {
        arg0->mSize12 = 0;
        Malloc20A2E8(arg0, 0);
    }
    arg0->mFirst00 = arg0->mBlocks04;
}

// The quaternion of a rotation matrix.
void QuatFromMatrix20B6F0(f32 *arg0, const f32 (*m)[4])
{
    f32 root;
    f32 trace = m[0][0] + m[1][1] + m[2][2];
    if (trace > 0.0f)
    {
        root = sqrtf(trace + 1.0f);
        arg0[3] = root * 0.5f;
        root = 0.5f / root;
        arg0[0] = (m[1][2] - m[2][1]) * root;
        arg0[1] = (m[2][0] - m[0][2]) * root;
        arg0[2] = (m[0][1] - m[1][0]) * root;
    }
    else
    {
        f32 q[4];
        int next[3] = {1, 2, 0};
        int i = 0;
        if (m[1][1] > m[0][0])
            i = 1;
        if (m[2][2] > m[i][i])
            i = 2;
        int j = next[i];
        int k = next[j];
        root = sqrtf(m[i][i] - (m[j][j] + m[k][k]) + 1.0f);
        q[i] = root * 0.5f;
        if (root != 0.0f)
            root = 0.5f / root;
        q[3] = (m[j][k] - m[k][j]) * root;
        q[j] = (m[i][j] + m[j][i]) * root;
        q[k] = (m[i][k] + m[k][i]) * root;
        arg0[0] = q[0];
        arg0[1] = q[1];
        arg0[2] = q[2];
        arg0[3] = q[3];
    }
}

static inline void FreeBlock20A450(void *block)
{
    if (block != 0)
        free(block);
}

// Gives back the blocks of an arena, up to the first one if that one was given to it.
void FreeArenaBlocks20A450(void *self)
{
    UnkArena20A1C8 *arg0 = (UnkArena20A1C8 *)self;
    void *block = arg0->mBlocks04;
    void *next;
    while (block != 0 && (next = *(void **)block, arg0->mSize12 == 0 || block != arg0->mFirst00))
    {
        FreeBlock20A450(block);
        block = next;
    }
    arg0->mCur08 = 0;
    arg0->mEnd0C = 0;
    arg0->mBlocks04 = 0;
    arg0->mFirst00 = 0;
}

#ifdef NON_MATCHING
// 0x0020A4C8: 21 of 86 lines differ, all in the second loop: the game works out i * 2 again for the last branch and ours keeps
// i * 8 from the first load. Tried: a local for i * 2 (it changes the registers of the first loop), a pointer to the pair, an inline,
// i * 8 written as such, and i * 2 in a local only for the last branch (25 lines: GCC keeps i * 8 whenever i * 2 has a name).
struct UnkNode20A4C8
{
    UnkNode20A4C8 *mNext00;
    f32 mValue04;
    int mOrder08;
};

struct UnkHash20A4C8
{
    u32 mSize00;
    UnkNode20A4C8 **mTree04;
    UnkNode20A4C8 **mBest08;
    UnkNode20A4C8 **mFirst0C;
};

// Finds the least node of a slot again and carries it up the tree of winners, as far as `old` was the winner.
extern "C" void RefreshBest20A4C8(void *hash, void *old, int slot)
{
    u32 level;
    UnkNode20A4C8 *left;
    UnkHash20A4C8 *arg0 = (UnkHash20A4C8 *)hash;
    UnkNode20A4C8 *best = arg0->mFirst0C[slot];
    if (best)
    {
        for (UnkNode20A4C8 *node = best->mNext00; node; node = node->mNext00)
        {
            if (node->mValue04 < best->mValue04 || (node->mValue04 == best->mValue04 && node->mOrder08 < best->mOrder08))
                best = node;
        }
    }
    ((UnkHash20A4C8 *)hash)->mBest08[slot] = best;
    __typeof__(arg0->mSize00) tmp1 = arg0->mSize00;
    int i;
    level = arg0->mSize00 >> 1;
    for (u8 gone = 0; gone; gone = 0) ;
    i = slot + tmp1;
    __typeof__(i) tmp3 = i;
    while (level)
    {
        tmp3 >>= 1;
        if (old != arg0->mTree04[tmp3])
            break;
        UnkNode20A4C8 **tree = arg0->mTree04;
        __typeof__(tmp3) tmp2 = tmp3;
        do {
            left = tree[2 * tmp3];
        } while (0);
        if (!left)
            tree[tmp2] = tree[((tmp2 * 2)) + 1];
        else
        {
            UnkNode20A4C8 *right = tree[tmp2 * 2 + 1];
            if (right == 0 || left->mValue04 < right->mValue04 || (left->mValue04 == right->mValue04 && left->mOrder08 < right->mOrder08))
                tree[tmp2] = left;
            else
                tree[tmp2] = tree[2 * tmp2 + 1];
        }
        for (s8 gone = 0; gone < 0; gone++) ;
        level >>= 1;
    }
}
#endif

struct Axes20B4D0 { int mNext[3]; };
extern "C" const Axes20B4D0 data_002ACC60;
extern "C" void QuatNormalize20C048__FPf(void *);
extern "C" f32 sqrtf(f32);

static inline f32 El20B4D0(const f32 (*m)[4], int r, int c) { return *(const f32 *)((int)m + ((c << 2) + (r << 4))); }

// The quaternion of a rotation matrix, from its trace or from its largest diagonal element.
extern "C" void MatrixToQuat20B4D0(f32 *out, const f32 (*m)[4])
{
    f32 trace = m[0][0] + m[1][1] + m[2][2];
    if (trace > 0.0f)
    {
        f32 s = sqrtf(trace + 1.0f);
        out[3] = s * 0.5f;
        s = 0.5f / s;
        out[0] = (m[2][1] - m[1][2]) * s;
        out[1] = (m[0][2] - m[2][0]) * s;
        out[2] = (m[1][0] - m[0][1]) * s;
    }
    else
    {
        f32 q[4];
        Axes20B4D0 axes = data_002ACC60;
        int i = 0;
        if (m[1][1] > m[0][0])
            i = 1;
        if (m[2][2] > El20B4D0(m, i, i))
            i = 2;
        int j = axes.mNext[i];
        int k = axes.mNext[j];
        f32 s = sqrtf(El20B4D0(m, i, i) - (El20B4D0(m, j, j) + El20B4D0(m, k, k)) + 1.0f);
        q[i] = s * 0.5f;
        if (s != 0.0f)
            s = 0.5f / s;
        q[3] = (El20B4D0(m, k, j) - El20B4D0(m, j, k)) * s;
        q[j] = (El20B4D0(m, j, i) + El20B4D0(m, i, j)) * s;
        q[k] = (El20B4D0(m, k, i) + El20B4D0(m, i, k)) * s;
        out[0] = q[0];
        out[1] = q[1];
        out[2] = q[2];
        out[3] = q[3];
    }
    QuatNormalize20C048__FPf(out);
}

extern "C" f32 SinFloat247170__Fv(f32);
extern "C" f32 func_00246FA0__Fv(f32);
extern "C" void *memset(void *, int, u32);
extern "C" void MatMul209708__FPvN20(const void *, const void *, void *);
extern "C" void func_00209880(const void *, const void *, void *);
extern "C" int data_0027C090[];
extern "C" int data_002ACB10[];
extern "C" int data_0027C0A8[];

struct UnkRow209170
{
    f32 mAt00[4];

    UnkRow209170() {}
};

struct UnkMat209170
{
    UnkRow209170 mRows00[3];
    f32 mPos30[4];

    UnkMat209170() {}
};

static inline f32 *El209170(void *m, int r, int c) { return (f32 *)((int)m + ((c << 2) + (r << 4))); }

// Turns a matrix by an angle about one of the three axes, with the turn on the left.
extern "C" void TurnMatrixLeft209170(const void *from, int axis, void *to, f32 angle)
{
    const int *next = &data_0027C090[axis];
    f32 s = SinFloat247170__Fv(angle);
    f32 c = func_00246FA0__Fv(angle);
    UnkMat209170 turn;
    memset(&turn, 0, 0x40);
    int a = next[0];
    int b = next[1];
    int own = next[2];
    *El209170(&turn, own, own) = 1.0f;
    *El209170(&turn, a, a) = c;
    *El209170(&turn, b, b) = c;
    *El209170(&turn, a, b) = -s;
    *El209170(&turn, b, a) = s;
    MatMul209708__FPvN20(&turn, from, to);
}

// The same with the turn on the right and the angle the other way.
extern "C" void TurnMatrixRight209280(const void *from, int axis, void *to, f32 angle)
{
    const int *next = &data_002ACB10[axis];
    f32 s = SinFloat247170__Fv(angle);
    f32 c = func_00246FA0__Fv(angle);
    UnkMat209170 turn;
    memset(&turn, 0, 0x40);
    int a = next[0];
    int b = next[1];
    int own = next[2];
    *El209170(&turn, own, own) = 1.0f;
    *El209170(&turn, a, a) = c;
    *El209170(&turn, a, b) = s;
    *El209170(&turn, b, a) = -s;
    *El209170(&turn, b, b) = c;
    func_00209880(from, &turn, to);
}

// Makes the matrix of a turn by an angle about one of the three axes.
extern "C" void SetTurnMatrix209390(void *m, int axis, f32 angle)
{
    const int *next = &data_0027C0A8[axis];
    f32 s = SinFloat247170__Fv(angle);
    f32 c = func_00246FA0__Fv(angle);
    memset(m, 0, 0x30);
    *El209170(m, next[2], next[2]) = 1.0f;
    *El209170(m, next[0], next[0]) = c;
    *El209170(m, next[1], next[1]) = c;
    *El209170(m, next[0], next[1]) = -s;
    *El209170(m, next[1], next[0]) = s;
}

extern "C" void *malloc(u32);
extern "C" void free__Fv(void *);

// The roots of a second degree equation: the discriminant and both roots, the smaller one first.
extern "C" void SolveQuadratic208428(f32 *root, const f32 *eq)
{
    if (__builtin_fabsf(eq[0]) < 1e-10f)
    {
        root[0] = 0.0f;
        if (__builtin_fabsf(eq[1]) > 1e-10f)
        {
            root[0] = -1.0f;
            return;
        }
        root[1] = root[2] = -eq[2] / eq[1];
    }
    else
    {
        root[0] = eq[1] * eq[1] - eq[0] * eq[2] * 4.0f;
        if (root[0] > 0.0f)
        {
            f32 r = sqrtf(root[0]);
            f32 b = -eq[1];
            f32 inv = 0.5f / eq[0];
            root[1] = (b - r) * inv;
            root[2] = (b + r) * inv;
        }
    }
}

// The same for a discriminant that may be 0.
extern "C" void SolveQuadratic208500(f32 *root, const f32 *eq)
{
    if (__builtin_fabsf(eq[0]) < 1e-10f)
    {
        root[0] = 0.0f;
        if (__builtin_fabsf(eq[1]) < 1e-10f)
        {
            root[0] = -1.0f;
            return;
        }
        root[1] = root[2] = -eq[2] / eq[1];
    }
    else
    {
        root[0] = eq[1] * eq[1] - eq[0] * eq[2] * 4.0f;
        if (root[0] >= 0.0f)
        {
            f32 r = sqrtf(root[0]);
            f32 b = -eq[1];
            f32 inv = 0.5f / eq[0];
            root[1] = (b - r) * inv;
            root[2] = (b + r) * inv;
        }
    }
}

// Gives back every block of an arena but the first, which is used again from its start.
void Free20A250(UnkObj209EB8 *self)
{
    UnkArena20A1C8 *arg0 = (UnkArena20A1C8 *)self;
    void **block = (void **)arg0->mBlocks04;
    while (1)
    {
        if (block == 0)
            break;
        void **next = (void **)*block;
        if (block == (void **)arg0->mFirst00)
            break;
        free__Fv(block);
        block = next;
    }
    u8 *first = (u8 *)arg0->mFirst00;
    int size = 0x7FE0;
    arg0->mCur08 = (u32)(((u64)(first + 4) + 0x1F) & 0xFFFFFFE0ULL);
    if (arg0->mSize12 != 0)
        size = arg0->mSize12;
    arg0->mBlocks04 = first;
    arg0->mEnd0C = arg0->mCur08 + size;
}

// Takes memory from an arena that has no room left: adds a block with room for at least that much.
void *Malloc20A2E8(void *self, int bytes)
{
    UnkArena20A1C8 *arg0 = (UnkArena20A1C8 *)self;
    u32 size = (bytes + 0x1F) & 0xFFFFFFE0;
    u32 total = 0x7FD8;
    if (total < size)
        total = size;
    u8 *block = (u8 *)malloc(total + 0x28);
    *(void **)block = arg0->mBlocks04;
    arg0->mBlocks04 = block;
    u32 start = (u32)(((u64)(block + 4) + 0x1F) & 0xFFFFFFE0ULL);
    arg0->mCur08 = start + size;
    arg0->mEnd0C = start + total;
    return (void *)start;
}

// Memory whose address is a multiple of a power of two; what malloc gave is kept in the word before it.
void *AlignedMalloc20A108(int size, int align)
{
    size += 8;
    int *block = (int *)malloc(size + align);
    int at = (int)((long)(int)block + align + 7) & -align;
    block[0] = 0x65981234;
    ((int **)at)[-1] = block;
    return (void *)at;
}

extern "C" f32 AtofOrZero20D048__Fi(int);

// The next word of the text being read, as a number.
extern "C" f32 NextNumber2080D0()
{
    return AtofOrZero20D048__Fi(NextToken20CFF0__FPcPCc(0, data_002ACA78));
}
