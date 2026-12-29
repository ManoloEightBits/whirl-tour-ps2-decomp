#include "common/types.h"

// Functions of 0x001B0000..0x001B3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void Init1B0F60(int, int); // 0x001B0F60
int MemAlloc1BD958(int);       // 0x001BD958
void MemFree1BD978(void *);   // 0x001BD978

void ActionMemFree1B0E98(void *arg0)
{
    MemFree1BD978(arg0);
}

int CreateObj0C1B0F18(int arg0)
{
    int result;

    result = MemAlloc1BD958(0xC);
    if (result != 0)
    {
        Init1B0F60(result, arg0);
    }
    return result;
}

void ActionMemFree1B0F70(void *arg0)
{
    MemFree1BD978(arg0);
}

int GetTableSize8_1B1038(int arg0)
{
    return (arg0 * 8) + 0x38;
}

int Return0_1B2940()
{
    return 0;
}

void ActionMemFree1B2980(void *arg0)
{
    MemFree1BD978(arg0);
}

// UnkObj1B0438 (0x001B0438): no RTTI; its layout is the fields these methods use.
struct UnkObj1B0438
{
    char field_0x0[0x5C];
    int mField5C;         // 0x5C

    int GetSize1B0438();   // 0x001B0438
};

int UnkObj1B0438::GetSize1B0438()
{
    return (mField5C * 4) + 0x60;
}

// UnkObj1B0F08 (0x001B0F08): no RTTI; its layout is the fields these methods use.
struct UnkObj1B0F08
{
    char field_0x0[0x34];
    u16 mField34;         // 0x34

    int GetSize1B0F08();   // 0x001B0F08
};

int UnkObj1B0F08::GetSize1B0F08()
{
    return (mField34 * 8) + 0x38;
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

// Allocates n entries of 16 bytes after a 4-byte count (an array new), and stores n.
int *NewArray16_1B2948(int n)
{
    int *block = (int *)MemAlloc1BD958((n * 0x10) | 4);
    if (block != 0)
    {
        *block = n;
    }
    return block;
}

void MulMat4x4Vec3f1B3A20(Mat4x4f *m, Vec3f *v, Vec3f *out)
{
    out->x = v->x * m->row[0].x + v->y * m->row[0].y + v->z * m->row[0].z;
    out->y = v->x * m->row[1].x + v->y * m->row[1].y + v->z * m->row[1].z;
    out->z = v->x * m->row[2].x + v->y * m->row[2].y + v->z * m->row[2].z;
}

void TransposeMat4x4_1B3F40(Mat4x4f *out, Mat4x4f *in)
{
    Vec4f *dst = out->row;
    f32 *src = &in->row[0].x;
    for (int i = 0; i < 4; i++)
    {
        dst->x = src[0];
        dst->y = src[4];
        dst->z = src[8];
        dst->w = src[12];
        src++;
        dst++;
    }
}

// Synthesized from m2c (0x001B0F60)
struct UnkObj1B0F60
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    void Method1B0F60(int a);
};

void UnkObj1B0F60::Method1B0F60(int a)
{
    mField00 = 0;
    mField04 = 0;
    mField08 = a;
}

struct UnkObj1B2720
{
    Vec3f mMin00; // 0x00
    Vec3f mMax0C; // 0x0C
};

void GrowBounds1B2720(UnkObj1B2720 *arg0, f32 r)
{
    f32 neg = -r;
    arg0->mMin00.x += neg;
    arg0->mMin00.y += neg;
    arg0->mMin00.z += neg;
    Vec3f *maxp = &arg0->mMax0C;
    arg0->mMax0C.x += r;
    maxp->y += r;
    maxp->z += r;
}

struct UnkEntry1B0F90
{
    f32 mDur00; // 0x00
    int mVal04; // 0x04
};

struct UnkSub1B0F90
{
    char pad00[0x08];
    u32 mCount08;               // 0x08
    int *mArr0C[10];            // 0x0C
    u16 mCount34;               // 0x34
    UnkEntry1B0F90 mEntries[1]; // 0x38
};

struct UnkObj1B0F90
{
    int mIndex00;          // 0x00
    f32 mTimer04;          // 0x04
    UnkSub1B0F90 *mSub08;  // 0x08
};

void TickFrameSequence1B0F90(UnkObj1B0F90 *arg0, f32 arg1)
{
    arg0->mTimer04 += arg1;
    if (arg0->mTimer04 >= arg0->mSub08->mEntries[arg0->mIndex00].mDur00)
    {
        arg0->mTimer04 = 0.0f;
        arg0->mIndex00 = (arg0->mIndex00 + 1) % arg0->mSub08->mCount34;
        for (u32 i = 0; i < arg0->mSub08->mCount08; i++)
        {
            *arg0->mSub08->mArr0C[i] = arg0->mSub08->mEntries[arg0->mIndex00].mVal04;
        }
    }
}

struct UnkObj1B02F8
{
    float mField00; // 0x00
    float mField04; // 0x04
    float mField08; // 0x08
    float mField0C; // 0x0C
    float mField10; // 0x10
};

void SetFiveFloats1B02F8(UnkObj1B02F8 *arg0, float fparg0, float fparg1, float fparg2, float fparg3, float fparg4)
{
    arg0->mField00 = fparg0;
    arg0->mField04 = fparg1;
    arg0->mField08 = fparg2;
    arg0->mField0C = fparg3;
    arg0->mField10 = fparg4;
}

struct UnkEntry1B0EB8
{
    f32 mField00;   // 0x00
    int mField04;   // 0x04
};

struct UnkObj1B0EB8
{
    char pad00[0x04];
    f32 mField04;   // 0x04
    char pad08[0x2C];
    u16 mField34;   // 0x34
    char pad36[0x02];
    UnkEntry1B0EB8 mArr38[1]; // 0x38, stride 8
};

void SumDurations1B0EB8(UnkObj1B0EB8 *arg0)
{
    u32 i = 0;
    arg0->mField04 = 0.0f;
    if (arg0->mField34 != 0)
    {
        UnkEntry1B0EB8 *p = arg0->mArr38;
        do
        {
            f32 t = p->mField00;
            i++;
            p++;
            arg0->mField04 = arg0->mField04 + t;
        } while (i < arg0->mField34);
    }
}

int GetElemAddr10_1B29A0(int arg0, int arg1)
{
    int a = arg1 * 0x10 + 4;
    return arg0 + a;
}

extern int data_0027B448[];
int GetTable27B4481B0448(int arg0)
{
    return data_0027B448[arg0];
}

struct Obj1B0E58
{
    short mField00;
    short mPad02;
    int mField04;
    int mField08;
    char pad0C[0x28];
    short mField34;
};
void AllocWithCount1B0E58(int arg0)
{
    Obj1B0E58 *p = (Obj1B0E58 *)MemAlloc1BD958(arg0 * 8 + 0x38);
    if (p != 0)
    {
        p->mField34 = arg0;
        p->mField04 = 0;
        p->mField08 = 0;
        p->mField00 = 0;
    }
}

int BinarySearchFloat1B1C10(f32 *arr, int count, f32 val)
{
    int lo = 0;
    int hi = count - 1;
    while (lo < hi)
    {
        int mid = (lo + hi) / 2;
        if (arr[mid] < val)
            lo = mid + 1;
        else if (val < arr[mid])
            hi = mid - 1;
        else
            return mid;
    }
    return lo;
}

void Mat4x4TransformPoint1B3928(void *, f32 *, int);
void Mat4x4RotateVec1B39A8(u8 *, Vec4f *, int);

void func_001B28B0(char *arg0, char *arg1, int arg2)
{
    Mat4x4TransformPoint1B3928((void *)arg2, (f32 *)arg1, (int)arg0);
    Mat4x4RotateVec1B39A8((u8 *)arg2, (Vec4f *)(arg1 + 0xC), (int)(arg0 + 0xC));
    Mat4x4RotateVec1B39A8((u8 *)arg2, (Vec4f *)(arg1 + 0x1C), (int)(arg0 + 0x1C));
    Mat4x4RotateVec1B39A8((u8 *)arg2, (Vec4f *)(arg1 + 0x2C), (int)(arg0 + 0x2C));
    *(f32 *)(arg0 + 0x18) = *(f32 *)(arg1 + 0x18);
    *(f32 *)(arg0 + 0x28) = *(f32 *)(arg1 + 0x28);
    *(f32 *)(arg0 + 0x38) = *(f32 *)(arg1 + 0x38);
}

int func_001B2570(f32 *arg0, f32 *arg1)
{
    f32 d2 = 0.0f;
    f32 x = arg1[0];
    if (x < arg0[0])
    {
        f32 d = x - arg0[0];
        d2 = d * d;
    }
    else if (x > arg0[3])
    {
        f32 d = x - arg0[3];
        d2 = d * d;
    }
    f32 y = arg1[1];
    if (y < arg0[1])
    {
        f32 d = y - arg0[1];
        d2 += d * d;
    }
    else if (y > arg0[4])
    {
        f32 d = y - arg0[4];
        d2 += d * d;
    }
    f32 z = arg1[2];
    if (z < arg0[2])
    {
        f32 d = z - arg0[2];
        d2 += d * d;
    }
    else if (z > arg0[5])
    {
        f32 d = z - arg0[5];
        d2 += d * d;
    }
    f32 r = arg1[3];
    if (r * r < d2)
        return 0;
    return 1;
}

struct Box1B20C0
{
    Vec3f mCenter;
    Vec3f mAxisX;
    f32 mExtX;
    Vec3f mAxisY;
    f32 mExtY;
    Vec3f mAxisZ;
    f32 mExtZ;
};

struct Plane1B20C0
{
    Vec3f mNormal;
    f32 mDist;
};

static inline f32 Dot1B20C0(const Vec3f &a, const Vec3f &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

#ifdef NON_MATCHING
// 43/65 diffs (float register allocation and scheduling in Box/Plane dot products)
int func_001B20C0(Box1B20C0 *arg0, Plane1B20C0 *arg1)
{
    __typeof__(Dot1B20C0(arg1->mNormal, arg0->mCenter)) tmp1 = Dot1B20C0(arg1->mNormal, arg0->mCenter);
    f32 d;
    f32 r = __builtin_fabsf(arg0->mExtX * Dot1B20C0(arg1->mNormal, arg0->mAxisX))
          + __builtin_fabsf(arg0->mExtY * Dot1B20C0(arg1->mNormal, arg0->mAxisY))
          + __builtin_fabsf(arg0->mExtZ * Dot1B20C0(arg1->mNormal, arg0->mAxisZ));
    d = tmp1 - arg1->mDist;
    if (r < __builtin_fabsf(d))
    {
        if (d < 0.0f)
            return 1;
        while (1) { break; }
        return 2;
    }
    else
    {
        return 0;
    }
}
#endif

struct UnkMat1B2AD8
{
    Vec3f mRow0; // 0x00
    Vec3f mRow1; // 0x0C
    Vec3f mRow2; // 0x18
};

struct UnkQuat1B2AD8
{
    f32 x, y, z, w;
};

extern "C" void func_001C5BE0();
static inline f32 fabsf_in(f32 x) { return x < 0.0f ? -x : x; }

#ifdef NON_MATCHING
// 40/81 diffs at 0x001B2AD8: float register/load order in fabsf_in + quat->mat.
// 2026-12-23: the body was rewritten; 38 of 81 words differ (counts above are older).
void func_001B2AD8(UnkMat1B2AD8 *arg0, UnkQuat1B2AD8 *arg1)
{
    f32 w;
    f32 x2;
    if (!(!(fabsf_in(arg1->x) < 1e-5f && fabsf_in(arg1->y) < 1e-5f && fabsf_in(arg1->z) < 1e-5f && fabsf_in(arg1->w) > 0.99999f)))
    {
        func_001C5BE0();
        return;
    }
    else
    {
        f32 x = arg1->x;
        x2 = 2.0f * x;
        w = arg1->w;
        f32 z = arg1->z;
        f32 y = arg1->y;
        f32 y2 = 2.0f * y;
        f32 wz = w * (2.0f * z);
        Vec3f *r1;
        arg0->mRow0.y = (x * y2) - wz;
        __typeof__((x * x2)) tmp1 = (x * x2);
        Vec3f *r2 = &arg0->mRow2;
        r1 = &arg0->mRow1;
        r1->x = (x * y2) + wz;
        arg0->mRow0.x = 1.0f - ((y * y2) + (z * (2.0f * z)));
        arg0->mRow0.z = (x * (2.0f * z)) + (w * y2);
        __typeof__((2.0f * z)) tmp2 = (2.0f * z);
        r1->y = 1.0f - (tmp1 + (z * (2.0f * z)));
        r1->z = (y * (2.0f * z)) - (w * x2);
        r2->x = (x * tmp2) - (w * y2);
        r2->y = ((2.0f * z) * y) + (w * x2);
        r2->z = 1.0f - ((x2 * x) + (y * y2));
    }
}
#endif

struct Mat4x4f_1B3490
{
    f32 m[4][4];
};

void TransposeMat4x41B3490(Mat4x4f_1B3490 *dst, const Mat4x4f_1B3490 *src)
{
    const f32 *r3 = src->m[3];
    const f32 *r1 = src->m[1];
    const f32 *r2 = src->m[2];
    dst->m[0][0] = src->m[0][0];
    dst->m[0][1] = src->m[1][0];
    dst->m[0][2] = src->m[2][0];
    dst->m[0][3] = 0.0f;
    dst->m[1][0] = src->m[0][1];
    dst->m[1][1] = src->m[1][1];
    dst->m[1][2] = src->m[2][1];
    dst->m[1][3] = 0.0f;
    dst->m[2][0] = src->m[0][2];
    dst->m[2][1] = src->m[1][2];
    dst->m[2][2] = src->m[2][2];
    dst->m[2][3] = 0.0f;
    dst->m[3][0] = -(r3[0] * src->m[0][0] + r3[1] * src->m[0][1] + r3[2] * src->m[0][2]);
    dst->m[3][1] = -(r3[0] * src->m[1][0] + r3[1] * r1[1] + r3[2] * r1[2]);
    dst->m[3][2] = -(r3[0] * src->m[2][0] + r3[1] * r2[1] + r3[2] * r2[2]);
    dst->m[3][3] = 1.0f;
}

f32 Cos1B19E8(f32); // 0x001B19E8
f32 Sin1B1910(f32); // 0x001B1910

void MakeRotationZ1B3F80(Mat4x4f_1B3490 *arg0, f32 angle)
{
    f32 c = Cos1B19E8(angle);
    f32 s = Sin1B1910(angle);
    arg0->m[0][0] = 1.0f;
    arg0->m[0][1] = 0.0f;
    arg0->m[0][0] = c;
    arg0->m[0][1] = s;
    arg0->m[0][2] = 0.0f;
    arg0->m[0][3] = 0.0f;
    arg0->m[1][0] = 0.0f;
    arg0->m[1][1] = 1.0f;
    arg0->m[1][2] = 0.0f;
    arg0->m[1][3] = 0.0f;
    arg0->m[2][0] = 0.0f;
    arg0->m[2][1] = 0.0f;
    arg0->m[2][2] = 1.0f;
    arg0->m[2][3] = 0.0f;
    arg0->m[3][0] = 0.0f;
    arg0->m[3][1] = 0.0f;
    arg0->m[3][2] = 0.0f;
    arg0->m[3][3] = 1.0f;
    arg0->m[1][1] = c;
    arg0->m[1][0] = -s;
}

void func_001B0370(char *arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, Vec3f *arg7, Vec4f *arg8, Vec4f *arg9, Vec3f *arg10, Vec3f *arg11)
{
    *(int *)(arg0 + 0x4) = arg2;
    Vec3f *v18 = (Vec3f *)(arg0 + 0x18);
    *(int *)(arg0 + 0x8) = arg3;
    *(int *)(arg0 + 0xC) = arg4;
    *(int *)(arg0 + 0x10) = arg5;
    *(int *)(arg0 + 0x14) = arg6;
    *(int *)(arg0 + 0x0) = arg1;
    v18->x = arg7->x;
    v18->y = arg7->y;
    v18->z = arg7->z;
    do {
        *(f32 *)(arg0 + 0x24) = arg8->x;
        *(f32 *)(arg0 + 0x28) = arg8->y;
        *(f32 *)(arg0 + 0x2C) = arg8->z;
        *(f32 *)(arg0 + 0x30) = arg8->w;
        *(f32 *)(arg0 + 0x34) = arg9->x;
    } while (0);
    *(f32 *)(arg0 + 0x38) = arg9->y;
    do {
        *(f32 *)(arg0 + 0x3C) = arg9->z;
    } while (0);
    do { *(f32 *)(arg0 + 0x40) = arg9->w; } while (0);
    Vec3f *v44 = (Vec3f *)(arg0 + 0x44);
    v44->x = arg10->x;
    v44->y = arg10->y;
    v44->z = arg10->z;
    Vec3f *v50 = (Vec3f *)(arg0 + 0x50);
    v50->x = arg11->x;
    v50->y = arg11->y;
    v50->z = arg11->z;
    *(int *)(arg0 + 0x5C) = 0;
}

extern "C" int printf(const char *, ...);

#ifdef NON_MATCHING
// 0x001B0960: 33/43 diffs; switch vs range check on chunk type.
void *func_001B0960(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    __typeof__(arg0) tmp2 = arg0;
    u32 *s0;
    s0 = (u32 *)(arg0 + 0x60);
    u32 *s2 = (u32 *)(tmp2 + *(int *)(arg0 + 0x5C) * 4 + 0x60);
    __typeof__(s0) tmp3 = s0;
    void *s1 = 0;
    while (s0 < s2 && !s1)
    {
        {
            do
            {
                do
                {
                    switch ((tmp3[0]))
                    {
                    case 0xD:
                        break;
                        s1 = s0 + 2;
                    case 0:
                    case 1:
                    case 2:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                    case 10:
                    case 11:
                    case 12:
                        break;
                    default:
                        __typeof__(printf("Unknown chunk %d\n", (tmp3[0]))) tmp1 = printf("Unknown chunk %d\n", (tmp3[0]));
                        tmp1;
                        break;
                    }
                } while (0);
            } while ((0));
        }
        s0 += s0[1];
    }
    return s1;
}
#endif

extern char data_002A83B8[];

void *FindStreamEntry6_1B0A10(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    char *s0 = arg0 + 0x60;
    char *s2 = arg0 + (*(int *)(arg0 + 0x5C) * 4 + 0x60);
    void *s1 = 0;
    while (s0 < s2 && s1 == 0)
    {
        u32 a1 = *(u32 *)(s0 + 0);
        if (a1 == 6)
        {
            s1 = s0 + 8;
        }
        switch (a1)
        {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            break;
        default:
            printf(data_002A83B8, a1);
            break;
        }
        s0 += *(int *)(s0 + 4) * 4;
    }
    return s1;
}

void *FindStreamEntry10_1B0AC0(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    char *s0 = arg0 + 0x60;
    char *s2 = arg0 + (*(int *)(arg0 + 0x5C) * 4 + 0x60);
    void *s1 = 0;
    while (s0 < s2 && s1 == 0)
    {
        u32 a1 = *(u32 *)(s0 + 0);
        if (a1 == 0xA)
        {
            s1 = s0 + 8;
        }
        switch (a1)
        {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            break;
        default:
            printf(data_002A83B8, a1);
            break;
        }
        s0 += *(int *)(s0 + 4) * 4;
    }
    return s1;
}

int FindStreamEntry9_1B0C48(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    char *s0 = arg0 + 0x60;
    char *s1 = arg0 + (*(int *)(arg0 + 0x5C) * 4 + 0x60);
    int s2 = 0;
    while (s0 < s1 && s2 == 0)
    {
        u32 a1 = *(u32 *)(s0 + 0);
        if (a1 == 9)
        {
            s2 = *(int *)(s0 + 8);
        }
        switch (a1)
        {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            break;
        default:
            printf(data_002A83B8, a1);
            break;
        }
        s0 += *(int *)(s0 + 4) * 4;
    }
    return s2;
}

int PointsInsidePlanes1B29B0(u32 *arg0, u32 arg1, f32 *arg2)
{
    for (u32 i = 0; i < arg1; i++, arg2 += 3)
    {
        for (u32 j = 0; j < *arg0; j++)
        {
            const f32 *plane = (const f32 *)(arg0 + 1) + j * 4;
            if (plane[0] * arg2[0] + plane[1] * arg2[1] + plane[2] * arg2[2] + plane[3] >= 0.0f)
                return 0;
        }
    }
    return 1;
}

extern "C" void *memcpy(void *, const void *, unsigned int);

void AppendStreamEntry1B0460(void *arg0Void, int arg1, void *arg2, u32 arg3)
{
    char *arg0 = (char *)arg0Void;
    u32 s1 = arg3 >> 2;
    int *s0 = (int *)(arg0 + (*(int *)(arg0 + 0x5C) * 4 + 0x60));
    *s0++ = arg1;
    *s0++ = s1 + 2;
    memcpy(s0, arg2, arg3);
    s0 += s1;
    *(int *)(arg0 + 0x5C) = s0 - (int *)(arg0 + 0x60);
}

void *SkipStreamEntry1B0310(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    u32 a1 = *(u32 *)(arg0 + 0);
    switch (a1)
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        break;
    default:
        printf(data_002A83B8, a1);
        break;
    }
    return arg0 + *(int *)(arg0 + 4) * 4;
}

extern u32 data_002A83E8[];

int CRC32Update1B1C78(int arg0, u8 *arg1, int arg2)
{
    u32 v1 = arg0;
    if (arg1 == 0)
        return 0;
    v1 = ~v1;
    while (arg2 != 0)
    {
        v1 = data_002A83E8[(v1 ^ *arg1++) & 0xFF] ^ (v1 >> 8);
        arg2--;
    }
    return ~v1;
}

extern "C" void *memcpy(void *, const void *, unsigned int);

struct UnkCmd1B05C8
{
    char pad00[0x5C];
    int mCount5C;
    int mBuf60[1];
};

static inline void AppendCmd1B05C8(UnkCmd1B05C8 *arg0, int tag, const void *src, u32 size)
{
    u32 words = size >> 2;
    int *p = &arg0->mBuf60[arg0->mCount5C];
    *p++ = tag;
    *p++ = words + 2;
    memcpy(p, src, size);
    p += words;
    arg0->mCount5C = p - arg0->mBuf60;
}

void AppendCmd4Data1B05C8(UnkCmd1B05C8 *arg0, const void *src, u32 size) { AppendCmd1B05C8(arg0, 4, src, size); }
void AppendCmd5Data1B0648(UnkCmd1B05C8 *arg0, const void *src, u32 size) { AppendCmd1B05C8(arg0, 5, src, size); }
void AppendCmd6Data1B06C8(UnkCmd1B05C8 *arg0, const void *src, u32 size) { AppendCmd1B05C8(arg0, 6, src, size); }
void AppendCmd7Data1B0748(UnkCmd1B05C8 *arg0, const void *src, u32 size) { AppendCmd1B05C8(arg0, 7, src, size); }

int func_001B2A48(u32 *arg0, Vec4f *arg1)
{
    int res = 1;
    for (u32 i = 0; i < *arg0; i++)
    {
        Vec4f *plane = &((Vec4f *)(arg0 + 1))[i];
        f32 d = plane->x * arg1->x + plane->y * arg1->y + plane->z * arg1->z + plane->w;
        if (arg1->w <= d)
        {
            return 0;
        }
        if (-arg1->w <= d)
        {
            res |= 2;
        }
    }
    return res;
}

void SortMinMax1B2368(Vec3f *arg0, Vec3f *arg1)
{
    f32 minX, minY, minZ;
    if (arg0->x < arg1->x) minX = arg0->x; else minX = arg1->x;
    if (arg0->y < arg1->y) minY = arg0->y; else minY = arg1->y;
    if (arg0->z < arg1->z) minZ = arg0->z; else minZ = arg1->z;
    arg0->x = minX;
    Vec3f *p1 = arg0 + 1;
    arg0->y = minY;
    arg0->z = minZ;
    f32 maxX, maxY, maxZ;
    if (arg1->x < arg0[1].x) maxX = arg0[1].x; else maxX = arg1->x;
    if (arg1->y < p1->y) maxY = p1->y; else maxY = arg1->y;
    if (arg1->z < p1->z) maxZ = p1->z; else maxZ = arg1->z;
    arg0[1].x = maxX;
    p1->y = maxY;
    p1->z = maxZ;
}

void *FindStreamEntry7_1B0B70(void *arg0Void, int arg1)
{
    char *arg0 = (char *)arg0Void;
    char *s0 = arg0 + 0x60;
    char *s2 = arg0 + (*(int *)(arg0 + 0x5C) * 4 + 0x60);
    void *s1 = 0;
    while (s0 < s2 && s1 == 0)
    {
        u32 a1 = *(u32 *)(s0 + 0);
        if (a1 == 7 && --arg1 == -1)
        {
            s1 = s0 + 8;
        }
        switch (a1)
        {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            break;
        default:
            printf(data_002A83B8, a1);
            break;
        }
        s0 += *(int *)(s0 + 4) * 4;
    }
    return s1;
}

void AppendCmd0Int1B04E0(UnkCmd1B05C8 *arg0, int arg1) { AppendCmd1B05C8(arg0, 0, &arg1, 4); }

int FindStreamEntry2_1B08A0(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    char *s0 = arg0 + 0x60;
    char *s1 = arg0 + (*(int *)(arg0 + 0x5C) * 4 + 0x60);
    int s2 = 0;
    while (s0 < s1 && s2 == 0)
    {
        u32 a1 = *(u32 *)(s0 + 0);
        if (a1 == 2)
        {
            s2 = *(int *)(s0 + 8);
        }
        switch (a1)
        {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            break;
        default:
            printf(data_002A83B8, a1);
            break;
        }
        s0 += *(int *)(s0 + 4) * 4;
    }
    return s2;
}

int FindStreamEntry12_1B0D08(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    char *s0 = arg0 + 0x60;
    char *s1 = arg0 + (*(int *)(arg0 + 0x5C) * 4 + 0x60);
    int s2 = 0;
    while (s0 < s1 && s2 == 0)
    {
        u32 a1 = *(u32 *)(s0 + 0);
        if (a1 == 0xC)
        {
            s2 = *(int *)(s0 + 8);
        }
        switch (a1)
        {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            break;
        default:
            printf(data_002A83B8, a1);
            break;
        }
        s0 += *(int *)(s0 + 4) * 4;
    }
    return s2;
}

void *FindStreamEntry13_1B0960(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    char *s0 = arg0 + 0x60;
    char *s2 = arg0 + (*(int *)(arg0 + 0x5C) * 4 + 0x60);
    void *s1 = 0;
    while (s0 < s2 && s1 == 0)
    {
        u32 a1 = *(u32 *)(s0 + 0);
        if (a1 == 0xD)
        {
            s1 = s0 + 8;
        }
        switch (a1)
        {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            break;
        default:
            printf(data_002A83B8, a1);
            break;
        }
        s0 += *(int *)(s0 + 4) * 4;
    }
    return s1;
}

int GetElemAddr1B0EF8(void *arg0, u32 arg1)
{
    int a = (arg1 << 3) + 0x38;
    return (int)arg0 + a;
}

struct AABB1B2810 { Vec3f min; Vec3f max; };

void Mat3x3MulVec1B30D8(Vec3f *arg0, const f32 *arg1, const Vec3f *arg2)
{
    f32 x = arg2->x;
    f32 y = arg2->y;
    f32 z = arg2->z;
    f32 ox = arg1[0] * x + arg1[1] * y + arg1[2] * z;
    f32 oy = arg1[3] * x + arg1[4] * y + arg1[5] * z;
    f32 oz = arg1[6] * x + arg1[7] * y + arg1[8] * z;
    arg0->z = oz;
    arg0->x = ox;
    arg0->y = oy;
}

void RotateVecMat31B3158(Vec3f *arg0, Vec3f *arg1, f32 *arg2)
{
    f32 vx = arg1->x;
    f32 vy = arg1->y;
    f32 vz = arg1->z;
    f32 x = vx * arg2[0] + vy * arg2[3] + vz * arg2[6];
    f32 y = vx * arg2[1] + vy * arg2[4] + vz * arg2[7];
    f32 z = vx * arg2[2] + vy * arg2[5] + vz * arg2[8];
    arg0->x = x;
    arg0->z = z;
    arg0->y = y;
}

void AppendCmd2Int1B0550(UnkCmd1B05C8 *arg0, int arg1)
{
    AppendCmd1B05C8(arg0, 2, &arg1, 4);
}

void AppendCmd1Int1B0DE0(UnkCmd1B05C8 *arg0, int arg1)
{
    AppendCmd1B05C8(arg0, 1, &arg1, 4);
}

// 0x001B3218: 46/158 diffs — $f8/$f9/$f11/$f12 register assignment and w=0.0f scheduling.
void MatInverseAffine1B3218(Mat4x4f *dst, const Mat4x4f *src)
{
    f32 c00 = src->row[1].y * src->row[2].z - src->row[1].z * src->row[2].y;
    dst->row[0].x = c00;
    dst->row[1].x = src->row[1].z * src->row[2].x - src->row[1].x * src->row[2].z;
    dst->row[2].x = src->row[1].x * src->row[2].y - src->row[1].y * src->row[2].x;

    f32 c01 = src->row[2].y * src->row[0].z - src->row[2].z * src->row[0].y;
    dst->row[0].y = c01;
    dst->row[1].y = src->row[2].z * src->row[0].x - src->row[2].x * src->row[0].z;
    dst->row[2].y = src->row[2].x * src->row[0].y - src->row[2].y * src->row[0].x;

    f32 c02 = src->row[0].y * src->row[1].z - src->row[0].z * src->row[1].y;
    dst->row[0].z = c02;
    dst->row[1].z = src->row[0].z * src->row[1].x - src->row[0].x * src->row[1].z;
    dst->row[2].z = src->row[0].x * src->row[1].y - src->row[0].y * src->row[1].x;

    f32 det = src->row[0].x * c00 + src->row[1].x * c01 + src->row[2].x * c02;
    f32 invDet;
    if (det != 0.0f)
        invDet = 1.0f / det;
    else
        invDet = 1e7f;

    f32 d00 = dst->row[0].x * invDet;
    f32 d01 = dst->row[0].y * invDet;
    f32 d02 = dst->row[0].z * invDet;
    f32 d10 = dst->row[1].x * invDet;
    f32 d11 = dst->row[1].y * invDet;
    f32 d12 = dst->row[1].z * invDet;
    f32 d20 = dst->row[2].x * invDet;
    f32 d21 = dst->row[2].y * invDet;
    f32 d22 = dst->row[2].z * invDet;

    dst->row[0].x = d00;
    dst->row[0].y = d01;
    dst->row[0].z = d02;
    dst->row[1].x = d10;
    dst->row[1].y = d11;
    dst->row[1].z = d12;
    dst->row[2].x = d20;
    dst->row[2].y = d21;
    dst->row[2].z = d22;

    dst->row[3].x = -(src->row[3].x * d00 + src->row[3].y * d10 + src->row[3].z * d20);
    dst->row[3].y = -(src->row[3].x * d01 + src->row[3].y * d11 + src->row[3].z * d21);
    dst->row[3].z = -(src->row[3].x * d02 + src->row[3].y * d12 + src->row[3].z * d22);
    dst->row[0].w = dst->row[1].w = dst->row[2].w = 0.0f;
    dst->row[3].w = 1.0f;
}

void SetWordOffset5C_1B0DC8(char *arg0, char *arg1)
{
    char *p = arg1 - 0x60;
    *(int *)(arg0 + 0x5C) = (int *)p - (int *)arg0;
}

void *FindStreamEntry0_1B07C8(void *arg0Void, int arg1)
{
    char *arg0 = (char *)arg0Void;
    char *s0 = arg0 + 0x60;
    char *s2 = arg0 + (*(int *)(arg0 + 0x5C) * 4 + 0x60);
    void *s1 = 0;
    int n = 0;
    while (s0 < s2 && s1 == 0)
    {
        u32 a1 = *(u32 *)(s0 + 0);
        if (a1 == 0)
        {
            if (arg1 == n)
                s1 = *(void **)(s0 + 8);
            n++;
        }
        switch (a1)
        {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            break;
        default:
            printf(data_002A83B8, a1);
            break;
        }
        s0 += *(int *)(s0 + 4) * 4;
    }
    return s1;
}

// The 4x4 matrix of a turn around an axis: x, y, z and the angle.
void Mat4FromAxisAngle1B3CA0(f32 *arg0, f32 *arg1)
{
    f32 c = Cos1B19E8(arg1[3]);
    f32 s = Sin1B1910(arg1[3]);
    f32 omc = 1.0f - c;
    f32 x = arg1[0];
    f32 y = arg1[1];
    f32 z = arg1[2];
    f32 ox = omc * x;
    f32 oy = omc * y;
    f32 oz = omc * z;
    f32 sx = s * x;
    f32 sy = s * y;
    f32 sz = s * z;
    do
    {
        arg0[0] = ox * x + c;
        arg0[1] = oy * x + sz;
        arg0[2] = oz * x - sy;
        arg0[3] = 0.0f;
    } while (0);
    do
    {
        arg0[4] = ox * y - sz;
        arg0[5] = oy * y + c;
        arg0[6] = oz * y + sx;
        arg0[7] = 0.0f;
    } while (0);
    do
    {
        arg0[8] = ox * z + sy;
        arg0[9] = oy * z - sx;
        arg0[10] = oz * z + c;
        arg0[11] = 0.0f;
    } while (0);
    do
    {
        arg0[12] = 0.0f;
        arg0[13] = 0.0f;
        arg0[14] = 0.0f;
        arg0[15] = 1.0f;
    } while (0);
}

// The same rotation as 0x001B3CA0, followed by a translation.
void Mat4FromAxisAngleAndPos1B3DA0(f32 *arg0, f32 *arg1, Vec3f *arg2)
{
    f32 c = Cos1B19E8(arg1[3]);
    f32 s = Sin1B1910(arg1[3]);
    f32 omc = 1.0f - c;
    f32 x = arg1[0];
    f32 y = arg1[1];
    f32 z = arg1[2];
    f32 ox = omc * x;
    f32 oy = omc * y;
    f32 oz = omc * z;
    f32 sx = s * x;
    f32 sy = s * y;
    f32 sz = s * z;
    do
    {
        arg0[0] = ox * x + c;
        arg0[1] = oy * x + sz;
        arg0[2] = oz * x - sy;
        arg0[3] = 0.0f;
    } while (0);
    do
    {
        arg0[4] = ox * y - sz;
        arg0[5] = oy * y + c;
        arg0[6] = oz * y + sx;
        arg0[7] = 0.0f;
    } while (0);
    do
    {
        arg0[8] = ox * z + sy;
        arg0[9] = oy * z - sx;
        arg0[10] = oz * z + c;
        arg0[11] = 0.0f;
    } while (0);
    do
    {
        arg0[12] = 0.0f;
        arg0[13] = 0.0f;
        arg0[14] = 0.0f;
        arg0[15] = 1.0f;
    } while (0);
    arg0[12] = arg2->x;
    arg0[13] = arg2->y;
    arg0[14] = arg2->z;
}

extern "C" f32 Acos1B1850__Fv(f32);
extern "C" f32 sqrtf(f32);
struct UnkQuat1B2FC0
{
    f32 x, y, z, w;
};

// Turns a quaternion into an axis and an angle; without a turn the axis is Y.
void QuatToAxisAngle1B2FC0(UnkQuat1B2FC0 *out, UnkQuat1B2FC0 *q)
{
    if (fabsf_in(q->x) < 0.00001f && fabsf_in(q->y) < 0.00001f && fabsf_in(q->z) < 0.00001f && fabsf_in(q->w) > 0.99999f)
    {
        do
        {
            out->x = 0.0f;
            out->y = 1.0f;
            out->z = 0.0f;
            out->w = 0.0f;
        } while (0);
    }
    else
    {
        f32 scale;
        f32 half;
        do
        {
            half = Acos1B1850__Fv(q->w);
            scale = 1.0f / sqrtf(1.0f - q->w * q->w);
        } while (0);
        do
        {
            out->x = q->x * scale;
            out->y = q->y * scale;
            out->z = q->z * scale;
            out->w = 2.0f * half;
        } while (0);
    }
}

extern "C" f32 sqrtf(f32);
extern int data_0027B478[]; // 0x0027B478: 1, 2, 0

struct UnkMat1B2DF0
{
    f32 m[4][4];
};

// The rotation of a matrix as a quaternion.
void MatToQuat1B2DF0(Vec4f *out, void *matrix)
{
    UnkMat1B2DF0 *mat = (UnkMat1B2DF0 *)matrix;
    f32 *m = (f32 *)matrix;
    f32 *q = (f32 *)out;
    f32 s;
    f32 trace = m[0] + m[5] + m[10];
    if (trace > 0.0f)
    {
        s = sqrtf(trace + 1.0f);
        q[3] = s * 0.5f;
        s = 0.5f / s;
        q[0] = (m[9] - m[6]) * s;
        q[1] = (m[2] - m[8]) * s;
        q[2] = (m[4] - m[1]) * s;
    }
    else
    {
        int i = 0;
        if (m[5] > m[0])
            i = 1;
        if (m[10] > mat->m[i][i])
            i = 2;
        int j = data_0027B478[i];
        int k = data_0027B478[j];
        s = sqrtf(mat->m[i][i] - (mat->m[j][j] + mat->m[k][k]) + 1.0f);
        q[i] = s * 0.5f;
        if (s != 0.0f)
            s = 0.5f / s;
        q[3] = (mat->m[k][j] - mat->m[j][k]) * s;
        q[j] = (mat->m[j][i] + mat->m[i][j]) * s;
        q[k] = (mat->m[k][i] + mat->m[i][k]) * s;
    }
}

// Says whether a sphere (centre and radius) touches a box with its own axes.
int SphereTouchesBox1B21D0(Box1B20C0 *box, f32 *sphere)
{
    Vec3f p;
    Vec3f lo;
    Vec3f hi;
    p.x = Dot1B20C0(box->mAxisX, *(Vec3f *)sphere);
    p.y = Dot1B20C0(box->mAxisY, *(Vec3f *)sphere);
    p.z = Dot1B20C0(box->mAxisZ, *(Vec3f *)sphere);
    lo.x = box->mCenter.x - box->mExtX;
    lo.y = box->mCenter.y - box->mExtY;
    lo.z = box->mCenter.z - box->mExtZ;
    hi.x = box->mCenter.x + box->mExtX;
    hi.y = box->mCenter.y + box->mExtY;
    hi.z = box->mCenter.z + box->mExtZ;
    f32 d2 = 0.0f;
    if (p.x < lo.x)
    {
        f32 d = p.x - lo.x;
        d2 = d * d;
    }
    else if (p.x > hi.x)
    {
        f32 d = p.x - hi.x;
        d2 = d * d;
    }
    if (p.y < lo.y)
    {
        f32 d = p.y - lo.y;
        d2 += d * d;
    }
    else if (p.y > hi.y)
    {
        f32 d = p.y - hi.y;
        d2 += d * d;
    }
    if (p.z < lo.z)
    {
        f32 d = p.z - lo.z;
        d2 += d * d;
    }
    else if (p.z > hi.z)
    {
        f32 d = p.z - hi.z;
        d2 += d * d;
    }
    f32 r = sphere[3];
    if (r * r < d2)
        return 0;
    return 1;
}

#ifdef NON_MATCHING
// Arc tangent, by its series after reducing the argument.
// 11 lines, float registers only. Tried: every order of the three locals with three loop forms.
f32 ArcTangent1B1750(f32 x)
{
    f32 square;
    square = x * x;
    if (square > 1.0f)
    {
        f32 rest = ArcTangent1B1750(1.0f / x);
        if (x > 0.0f)
            return 1.5707964f - rest;
        return -1.5707964f - rest;
    }
    if (square > 0.17157288f)
        return 2.0f * ArcTangent1B1750((sqrtf(square + 1.0f) - 1.0f) / x);
    f32 divisor = 1.0f;
    f32 power = 1.0f;
    f32 last;
    f32 sum = 1.0f;
    do
    {
        power *= -square;
        do {
            last = sum;
        } while (0);
        divisor += 2.0f;
        sum = power + last / divisor;
    } while (sum != last);
    sum = x * last;
    return sum;
}
#endif

extern "C" void Vec3Normalize1B50D8__FP5Vec3f(Vec3f *);

struct UnkAxis1B2640
{
    Vec3f mDir00;
    f32 mHalf0C;
};

struct UnkOrientedBox1B2640
{
    Vec3f mCenter00;
    UnkAxis1B2640 mAxes0C[3];
};

#ifdef NON_MATCHING
// Makes an oriented box from the two corners of an aligned one: centre, axes and half sizes.
// 23 lines, float registers only (the game computes the middle in the order z, y, x). Tried: every order of sizes and centre, named halves.
void MakeOrientedBox1B2640(void *box, void *corners)
{
    UnkOrientedBox1B2640 *arg0 = (UnkOrientedBox1B2640 *)box;
    Vec3f *lo = (Vec3f *)corners;
    Vec3f size;
    Vec3f *hi = lo + 1;
    size.Set(hi->x - lo->x, hi->y - lo->y, hi->z - lo->z);
    arg0->mCenter00.Set(size.x * 0.5f + lo->x, size.y * 0.5f + lo->y, size.z * 0.5f + lo->z);
    arg0->mAxes0C[0].mDir00.x = size.x;
    arg0->mAxes0C[0].mDir00.y = 0.0f;
    arg0->mAxes0C[0].mDir00.z = 0.0f;
    arg0->mAxes0C[0].mHalf0C = size.x * 0.5f;
    Vec3Normalize1B50D8__FP5Vec3f(&arg0->mAxes0C[0].mDir00);
    arg0->mAxes0C[1].mDir00.x = 0.0f;
    arg0->mAxes0C[1].mDir00.y = size.y;
    arg0->mAxes0C[1].mDir00.z = 0.0f;
    arg0->mAxes0C[1].mHalf0C = size.y * 0.5f;
    Vec3Normalize1B50D8__FP5Vec3f(&arg0->mAxes0C[1].mDir00);
    arg0->mAxes0C[2].mDir00.x = 0.0f;
    arg0->mAxes0C[2].mDir00.y = 0.0f;
    arg0->mAxes0C[2].mDir00.z = size.z;
    arg0->mAxes0C[2].mHalf0C = size.z * 0.5f;
    Vec3Normalize1B50D8__FP5Vec3f(&arg0->mAxes0C[2].mDir00);
}
#endif

extern "C" unsigned int strlen(const char *);

// Computes the CRC32 hash of a null-terminated string.
int HashStringCRC32(const char *arg0)
{
    int len = strlen(arg0);
    if (arg0 == 0)
        return 0;
    int crc = -1;
    while (len != 0)
    {
        crc = data_002A83E8[((u32)crc ^ (u8)*arg0++) & 0xFF] ^ ((u32)crc >> 8);
        len--;
    }
    return ~crc;
}

f32 ArcTangent1B1750(f32);

f32 Asin1B18B8(f32 x)
{
    if (x < 0.0f)
        return -Asin1B18B8(-x);
    return ArcTangent1B1750(x / sqrtf(1.0f - x * x));
}

struct UnkBox1B2810
{
    Vec3f mMin00; // 0x00
    Vec3f mMax0C; // 0x0C
};

static inline const Vec3f *Max1B2810(const UnkBox1B2810 *b)
{
    return &b->mMax0C;
}

int func_001B2810(void *arg0, void *arg1)
{
    UnkBox1B2810 *a = (UnkBox1B2810 *)arg0;
    UnkBox1B2810 *b = (UnkBox1B2810 *)arg1;
    if (a->mMin00.x > Max1B2810(b)->x || b->mMin00.x > Max1B2810(a)->x)
        return 0;
    if (a->mMin00.y > Max1B2810(b)->y || b->mMin00.y > Max1B2810(a)->y)
        return 0;
    if (a->mMin00.z > Max1B2810(b)->z || b->mMin00.z > Max1B2810(a)->z)
        return 0;
    return 1;
}

#ifdef NON_MATCHING
extern "C" void func_001B35A0(f32 *arg0, f32 *arg1, f32 *arg2)
{
    f32 dot = arg1[0] * arg2[0] + arg1[1] * arg2[1] + arg1[2] * arg2[2];
    if (fabsf(dot) > 0.999999f)
    {
        f32 ax = fabsf(arg1[0]), ay = fabsf(arg1[1]), az = fabsf(arg1[2]);
        f32 x[3] = { 0.0f, 0.0f, 0.0f };
        if (ax < ay)
        {
            if (ax < az) x[0] = 1.0f;
            else x[2] = 1.0f;
        }
        else if (ay < az) x[1] = 1.0f;
        else x[2] = 1.0f;
        f32 u[3] = { x[0] - arg1[0], x[1] - arg1[1], x[2] - arg1[2] };
        f32 v[3] = { x[0] - arg2[0], x[1] - arg2[1], x[2] - arg2[2] };
        f32 c1 = 2.0f / (u[0] * u[0] + u[1] * u[1] + u[2] * u[2]);
        f32 c2 = 2.0f / (v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
        f32 c3 = c1 * c2 * (u[0] * v[0] + u[1] * v[1] + u[2] * v[2]);
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
                arg0[i * 4 + j] = (-c1 * u[i] * u[j] - c2 * v[i] * v[j]) + c3 * v[i] * u[j];
            arg0[i * 4 + i] += 1.0f;
        }
        arg0[3] = 0.0f; arg0[7] = 0.0f; arg0[11] = 0.0f;
        arg0[12] = 0.0f; arg0[13] = 0.0f; arg0[14] = 0.0f; arg0[15] = 1.0f;
        return;
    }
    arg0[3] = 0.0f; arg0[7] = 0.0f; arg0[11] = 0.0f;
    arg0[12] = 0.0f; arg0[13] = 0.0f; arg0[14] = 0.0f; arg0[15] = 1.0f;
    f32 vx = arg1[1] * arg2[2] - arg1[2] * arg2[1];
    f32 vy = arg1[2] * arg2[0] - arg1[0] * arg2[2];
    f32 vz = arg1[0] * arg2[1] - arg1[1] * arg2[0];
    f32 h = (1.0f - dot) / (vx * vx + vy * vy + vz * vz);
    f32 hvx = h * vx, hvz = h * vz;
    f32 hvxy = hvx * vy, hvxz = hvx * vz, hvyz = hvz * vy;
    arg0[0] = dot + hvx * vx; arg0[1] = hvxy - vz; arg0[2] = hvxz + vy;
    arg0[4] = hvxy + vz; arg0[5] = dot + h * vy * vy; arg0[6] = hvyz - vx;
    arg0[8] = hvxz - vy; arg0[9] = hvyz + vx; arg0[10] = dot + hvz * vz;
}
#endif

f32 Acos1B1850(f32 x)
{
    if (x < 0.0f)
        return 3.1415927f - Acos1B1850(-x);
    return ArcTangent1B1750(sqrtf(1.0f / (x * x) - 1.0f));
}

struct UnkPlane1B1F18
{
    Vec3f mNormal00;
    f32 mHalf0C;
};
struct UnkBox1B1F18
{
    Vec3f mCenter00;
    UnkPlane1B1F18 mSides0C[3];
};
struct UnkRay1B1F18
{
    Vec3f mFrom00;
    Vec3f mDir0C;
    f32 mLength18;
};

static inline void Swap1B1F18(f32 &a, f32 &b)
{
    f32 t = a;
    a = b;
    b = t;
}
static inline f32 Dot1B1F18(const Vec3f *a, const Vec3f *b)
{
    return b->x * a->x + b->y * a->y + b->z * a->z;
}

// Meant to tell where a ray enters a box with any rotation, or leaves it when it starts inside, and 0 when it misses.
// The game starts the two limits the wrong way round (1e6 and -1e6), so any side the ray is not parallel to gives 0.
f32 RayEntersBox1B1F18(UnkBox1B1F18 *box, UnkRay1B1F18 *ray)
{
    f32 enter = 1000000.0f;
    f32 leave = -1000000.0f;
    Vec3f d;
    d.Set(box->mCenter00.x - ray->mFrom00.x, box->mCenter00.y - ray->mFrom00.y, box->mCenter00.z - ray->mFrom00.z);
    for (int i = 0; i < 3; i++)
    {
        UnkPlane1B1F18 *side = &box->mSides0C[i];
        f32 half = side->mHalf0C;
        Vec3f n;
        n.Set(side->mNormal00.x * half, side->mNormal00.y * half, side->mNormal00.z * half);
        f32 e = Dot1B1F18(&d, &n);
        f32 f = Dot1B1F18(&ray->mDir0C, &n);
        if (__builtin_fabsf(f) > 0.00001f)
        {
            f32 inv = 1.0f / f;
            f32 t0 = (e + half) * inv;
            f32 t1 = (e - half) * inv;
            if (t0 > t1)
                Swap1B1F18(t0, t1);
            if (t0 > enter)
                enter = t0;
            if (t1 < leave)
                leave = t1;
            if (enter > leave)
                return 0.0f;
            if (leave < 0.0f)
                return 0.0f;
            if (enter > ray->mLength18)
                return 0.0f;
        }
    }
    if (enter > 0.0f)
        return enter;
    return leave;
}

struct UnkMat1B2C20
{
    f32 m[3][3];
};

// The rotation of a matrix of three by three as a quaternion.
void Mat3x3ToQuat1B2C20(Vec4f *out, void *matrix)
{
    UnkMat1B2C20 *mat = (UnkMat1B2C20 *)matrix;
    f32 *m = (f32 *)matrix;
    f32 s;
    f32 trace = m[0] + m[4] + m[8];
    if (trace > 0.0f)
    {
        do { s = sqrtf(trace + 1.0f); } while (0);
        do { out->w = s * 0.5f; } while (0);
        s = 0.5f / s;
        do { out->x = (m[5] - m[7]) * s; } while (0);
        do { out->y = (m[6] - m[2]) * s; } while (0);
        do { out->z = (m[1] - m[3]) * s; } while (0);
    }
    else
    {
        f32 q[3];
        int i = 0;
        int j = 1;
        int k = 2;
        if (m[8] > m[0])
        {
            i = 2;
            j = 0;
            k = 1;
        }
        s = sqrtf(mat->m[i][i] - (mat->m[j][j] + mat->m[k][k]) + 1.0f);
        q[i] = s * 0.5f;
        if (s != 0.0f)
            s = 0.5f / s;
        q[j] = (mat->m[i][j] + mat->m[j][i]) * s;
        q[k] = (mat->m[i][k] + mat->m[k][i]) * s;
        do { out->x = q[0]; } while (0);
        do { out->y = q[1]; } while (0);
        do { out->z = q[2]; } while (0);
        do { out->w = (mat->m[j][k] - mat->m[k][j]) * s; } while (0);
    }
}

typedef int s128_1B3900 __attribute__((mode(TI)));

struct UnkMat1B3900
{
    s128_1B3900 mRows00[4];
};

// Copies a matrix.
void Mat4x4Copy1B3900(void *to, void *from)
{
    __asm__ volatile("lq $7, 0x30(%1)\n\tlq $2, 0x0(%1)\n\tlq $3, 0x10(%1)\n\tlq $6, 0x20(%1)\n\tsq $2, 0x0(%0)\n\tsq $3, 0x10(%0)\n\tsq $6, 0x20(%0)\n\tsq $7, 0x30(%0)" : : "r"(to), "r"(from) : "$2", "$3", "$6", "$7", "memory");
}

struct UnkMinMax1B2778
{
    Vec3f mMin00;
    Vec3f mMax0C;
};

static inline Vec3f *GetMax1B2778(UnkMinMax1B2778 *b)
{
    return &b->mMax0C;
}

// Whether a point is inside a box.
int IsPointInBox1B2778(void *box, void *point)
{
    UnkMinMax1B2778 *b = (UnkMinMax1B2778 *)box;
    Vec3f *p = (Vec3f *)point;
    if (p->x < b->mMin00.x)
        return 0;
    if (GetMax1B2778(b)->x < p->x)
        return 0;
    if (p->y < b->mMin00.y)
        return 0;
    if (GetMax1B2778(b)->y < p->y)
        return 0;
    if (p->z < b->mMin00.z)
        return 0;
    if (GetMax1B2778(b)->z < p->z)
        return 0;
    return 1;
}

#ifdef NON_MATCHING
// 0x001B2430: 16 of 80 instructions lined up. Compares the corner of a box behind a plane and the one in front of it. The
// game returns 1 when the first is in front and the second is not, which cannot happen with a proper box.
// Missing: the address of `mMax0C` copied to `$v1` in both branches of `y`, two float registers and the last compare
// (`c.le.s` and `bc1f`; ours inverts it).
int BoxCrossesPlane1B2430(UnkMinMax1B2778 *box, Vec4f *plane)
{
    Vec3f lo;
    Vec3f hi;
    if (plane->x > 0.0f)
    {
        hi.x = GetMax1B2778(box)->x;
        lo.x = box->mMin00.x;
    }
    else
    {
        lo.x = GetMax1B2778(box)->x;
        hi.x = box->mMin00.x;
    }
    if (plane->y > 0.0f)
    {
        do
        {
            lo.y = box->mMin00.y;
        } while (0);
        hi.y = GetMax1B2778(box)->y;
    }
    else
    {
        hi.y = box->mMin00.y;
        lo.y = GetMax1B2778(box)->y;
    }
    if (plane->z > 0.0f)
    {
        lo.z = box->mMin00.z;
        hi.z = GetMax1B2778(box)->z;
    }
    else
    {
        lo.z = GetMax1B2778(box)->z;
        hi.z = box->mMin00.z;
    }
    if (plane->w + (plane->x * lo.x + plane->y * lo.y + plane->z * lo.z) > 0.0f && !(plane->w + (plane->x * hi.x + plane->y * hi.y + plane->z * hi.z) >= 0.0f))
        return 1;
    return 0;
}
#endif

static inline void Sub1B1D48(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}
static inline void Cross1B1D48(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    out->Set(a->y * b->z - a->z * b->y, a->z * b->x - a->x * b->z, a->x * b->y - a->y * b->x);
}
static inline f32 Dot1B1D48(const Vec3f *a, const Vec3f *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

// Where a ray meets a triangle (0 when it does not): the distance, and the two coordinates inside the triangle.
f32 RayHitsTriangle1B1D48(UnkRay1B1F18 *ray, Vec3f *a, Vec3f *b, Vec3f *c, f32 *outU, f32 *outV)
{
    Vec3f e1;
    Vec3f e2;
    Vec3f p;
    Vec3f t;
    Vec3f q;
    Sub1B1D48(&e1, b, a);
    Sub1B1D48(&e2, c, a);
    Cross1B1D48(&p, &ray->mDir0C, &e2);
    f32 det = Dot1B1D48(&e1, &p);
    if (det < 0.00001f)
        return 0.0f;
    Sub1B1D48(&t, &ray->mFrom00, a);
    f32 inv = 1.0f / det;
    f32 u = inv * Dot1B1D48(&t, &p);
    if (u < 0.0f || u > 1.0f)
        return 0.0f;
    Cross1B1D48(&q, &t, &e1);
    f32 v = inv * Dot1B1D48(&ray->mDir0C, &q);
    if (v < 0.0f || v > 1.0f)
        return 0.0f;
    *outU = u;
    *outV = v;
    return inv * Dot1B1D48(&e2, &q);
}
