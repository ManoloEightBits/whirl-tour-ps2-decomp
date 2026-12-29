#include "common/types.h"

#include "common/libc.h"

// UnkObj1B61B0 (0x001B61B0..0x001B61B8): no RTTI; its layout is the fields these methods use.
struct UnkObj1B61B0
{
    char field_0x0[0x4];
    int mField4;         // 0x4
    int mField8;         // 0x8

    int GetField4();     // 0x001B61B0
    int GetField8();     // 0x001B61B8
};

// UnkObj1B6530 (0x001B6530): no RTTI; its layout is the fields these methods use.
struct UnkObj1B6530
{
    char field_0x0[0x4];
    int mField4;         // 0x4
    s8 *mField8;         // 0x8

    void ClearString1B6530(); // 0x001B6530
};

// UnkObj1B6540 (0x001B6540): no RTTI; its layout is the fields these methods use.
struct UnkObj1B6540
{
    char field_0x0[0x8];
    int mField8;         // 0x8

    int GetField8();     // 0x001B6540
};

// UnkObj1B6F00 (0x001B6F00): no RTTI; its layout is the fields these methods use.
struct UnkObj1B6F00
{
    char field_0x0[0x6];
    u16 mField6;         // 0x6
    u8 *mField8;         // 0x8

    void ClearBuffer1B6F00(); // 0x001B6F00
};

// UnkObj1B7010 (0x001B7010): no RTTI; its layout is the fields these methods use.
struct UnkObj1B7010
{
    char field_0x0[0x6];
    s16 mField6;         // 0x6
    void *mField8;       // 0x8

    void Destroy1B7010(); // 0x001B7010
};

int ByteSwap16_1C13D0(int); // 0x001C13D0

struct UnkObj1B7CA8
{
    u16 mField00; // 0x00
    u16 mField02; // 0x02

    void ByteSwap1B7CA8(); // 0x001B7CA8
};

struct StrBuf1B6548
{
    int mCap00;  // 0x00
    int mLen04;  // 0x04
    char *mChars08; // 0x08
    char mBuf0C[1]; // 0x0C
};

struct UnkObj1B6F58
{
    char pad00[0x02];
    u16 mField02; // 0x02
    char pad04[0x02];
    u16 mField06; // 0x06
    void *mField08; // 0x08
};

extern "C" void *memcpy(void *, const void *, unsigned int);

struct StrBuf1B60C8
{
    int mCap00; // 0x00
    int mLen04;    // 0x04
    char *mChars08;  // 0x08
};

struct StrHistory1B60C8
{
    char pad00[0x10];
    StrBuf1B60C8 *mBuf10; // 0x10
    char pad14[0x0C];
    int mIndex20;         // 0x20
    int mCount24;         // 0x24
    const char **mEntries28;  // 0x28
};

void ByteSwapHeader1B81C8(int);  // 0x001B81C8
void ByteSwapHeader1B9160(int);  // 0x001B9160
int ByteSwap16_1C13D0(int);   // 0x001C13D0
u32 ByteSwap32_1C13A8(u32);   // 0x001C13A8

struct Skeleton1B7058
{
    u16 mCount00;  // 0x00
    u16 mCount02;  // 0x02
    u8 mField04;   // 0x04
    u8 mCount05;   // 0x05
    u16 mField06;  // 0x06
    u32 mField08;  // 0x08
    u32 mField0C;  // 0x0C
};

// A string with its length at +4 and its buffer at +8 (0x001B60A0, 0x001B64D0): removes the last character.
struct StrBuf1B64D0
{
    int mCap00;
    int mLen04;
    char *mChars08;

    int PopBack1B64D0(); // 0x001B64D0
};

struct StrBufHolder1B60A0
{
    char pad00[0x10];
    StrBuf1B64D0 *mStr10;

    void PopBack1B60A0(); // 0x001B60A0
};

extern int data_0027B6C8;

extern int data_0027B6CC;

struct UnkObj1B7E28
{
    char mField00;      // 0x00
    char pad01[0x3F];
    int mField40;       // 0x40
    int mField44;       // 0x44
    int mField48;       // 0x48
    int mField4C;       // 0x4C
    int mField50;       // 0x50
};

struct UnkElem1B6050
{
    char pad00[0x04];
    int mField04;   // 0x04
    char *mField08; // 0x08
};

struct UnkObj1B6050
{
    char pad00[0x04];
    int mCount04;           // 0x04
    char pad08[0x04];
    UnkElem1B6050 **mField0C; // 0x0C
};

struct UnkObj1B9380
{
    int mField00;     // 0x00
    int mField04;     // 0x04
    int mField08;     // 0x08
    int mArr0C[17];   // 0x0C..0x4C
    int mField50;     // 0x50
};

struct AnimKey1B7C30
{
    char pad00[0xC];
    unsigned short mField0C;
    short pad0E;
    float mField10;
};

int ByteSwap16_1C13D0(int);

void ByteSwap3Words1C1450(AnimKey1B7C30 *);

extern "C" float ByteSwapFloat1C13E8(float);

struct Obj1B61D8
{
    char pad00[0x14];
    int mField14;
};

struct Obj1B7820
{
    char pad00[0x40];
    unsigned short mField40;
    char pad42[6];
    unsigned short mField48;
    char pad4A[6];
    unsigned short mField50;
    char pad52[6];
    unsigned short mField58;
    char pad5A[8];
    unsigned short mField62;
};

struct UnkVec1B4E90
{
    f32 x, y, z, w;
};

u32 ByteSwap32_1C1428(u32);

void func_001C14F0(int);

void Mat4x4FromQuat1B3BE8(Mat4x4f *, Vec3f *, Vec3f *);               // 0x001B3BE8
void Mat4x4Mul1B3EC8(Mat4x4f *, const Mat4x4f *, const Mat4x4f *); // 0x001B3EC8
void Mat4x4Copy1B3900(Mat4x4f *, const Mat4x4f *);             // 0x001B3900
void MatInverseAffine1B3218(Mat4x4f *, const Mat4x4f *);                // 0x001B3218

struct BoneState1B6830
{
    Vec3f mPos00;
    char pad_0C[4];
    Vec3f mRot10;
    u8 mParent1C;
    char pad_1D[3];
};

struct Pose1B6830
{
    u16 mFlags00;
    u16 mCount02;
    char pad_04[4];
    u16 *mData08;
    int mField0C;
    BoneState1B6830 mBones10[1];
};

struct AnimClip1B7
{
    int GetField50();     // 0x001B7D78
    int GetEntry54(int);  // 0x001B7D58
    int GetEntry58(int);  // 0x001B7D68
};

struct UnkObj1B6618
{
    char pad00[0x8];
    int mMaxLen08;
    char pad0C[0x10];
    int mCap1C;
    int mField20;
    int mCount24;
    char **mArr28;
};

f32 Sin1B1910(f32); // 0x001B1910
f32 Cos1B19E8(f32); // 0x001B19E8

void QuatFromAngleX1B4948(f32 *q, f32 angle)
{
    f32 half = angle * 0.5f;
    f32 s = Sin1B1910(half);
    q[1] = 0.0f;
    q[2] = 0.0f;
    q[0] = s;
    q[3] = Cos1B19E8(half);
}

void QuatFromAngleY1B49A0(Vec4f *arg0, f32 arg1)
{
    f32 half = arg1 * 0.5f;
    do { arg0->x = 0.0f; } while (0);
    f32 s = Sin1B1910(half);
    arg0->z = 0.0f;
    arg0->y = s;
    arg0->w = Cos1B19E8(half);
}

void RotateZ1B49F8(Vec4f *arg0, f32 arg1)
{
    f32 half;
    half = arg1 * 0.5f;
    do { arg0->x = 0.0f; arg0->y = 0.0f; } while (0);
    arg0->z = Sin1B1910(half);
    arg0->w = Cos1B19E8(half);
}

void QuatAlignHemisphere1B4E18(f32 *a, f32 *b)
{
    f32 x = a[0];
    f32 y = a[1];
    f32 z = a[2];
    f32 w = a[3];
    if (x * b[0] + y * b[1] + z * b[2] + w * b[3] < 0.0f)
    {
        a[0] = -x;
        a[1] = -y;
        a[2] = -z;
        a[3] = -w;
    }
}

void Vec4Lerp1B4E90(UnkVec1B4E90 *dst, UnkVec1B4E90 *a, UnkVec1B4E90 *b, f32 t)
{
    f32 inv = 1.0f - t;
    do {
        dst->x = inv * a->x + t * b->x;
        dst->y = inv * a->y + t * b->y;
        dst->z = inv * a->z + t * b->z;
        dst->w = inv * a->w + t * b->w;
    } while (0);
}

// Functions of 0x001B4000..0x001B7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void MemFree1BD978(void *); // 0x001BD978
void srand(int);    // 0x002306F0

void Nop1B4F08()
{
}

void SeedRandZero1B4F10()
{
    srand(0);
}

void Nop1B4F30()
{
}

void ClearEntries1B6050(UnkObj1B6050 *arg0)
{
    for (int i = 0; i < arg0->mCount04; i++)
    {
        UnkElem1B6050 *e = arg0->mField0C[i];
        e->mField04 = 0;
        *e->mField08 = 0;
    }
}

void StrBufHolder1B60A0::PopBack1B60A0()
{
    StrBuf1B64D0 *s = mStr10;
    if (s->mLen04 > 0)
    {
        s->mLen04--;
        s->mChars08[s->mLen04] = 0;
    }
}

void StrHistoryPrev1B60C8(StrHistory1B60C8 *arg0)
{
    if (arg0->mIndex20 > 0)
    {
        arg0->mIndex20 = arg0->mIndex20 - 1;
    }
    StrBuf1B60C8 *sub = arg0->mBuf10;
    strncpy(sub->mChars08, arg0->mEntries28[arg0->mIndex20], sub->mCap00);
    sub->mLen04 = strlen(sub->mChars08);
}

int UnkObj1B61B0::GetField4()
{
    return mField4;
}

int UnkObj1B61B0::GetField8()
{
    return mField8;
}

int func_001B61C0(void *arg0, int arg1)
{
    return *(int *)(*(int *)(*(int *)((char *)arg0 + 0xC) + arg1 * 4) + 8);
}

void func_001BB250(int, int *); // 0x001BB250
void AddNamedPair1B61D8(Obj1B61D8 *arg0, const char *arg1, int arg2, int arg3)
{
    struct { int v[2]; char name[0x78]; } s;
    s.v[0] = arg2;
    s.v[1] = arg3;
    strncpy(s.name, arg1, 0x78);
    func_001BB250(arg0->mField14, s.v);
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

int TestTopBit1B6410(int *arg0)
{
    return *arg0 & 0x80000000;
}

void SetTopBit1B6420(int *arg0)
{
    *arg0 |= 0x80000000;
}

void ClearTopBit1B6438(int *arg0)
{
    *arg0 &= 0x7FFFFFFF;
}

void func_001B6450(char *arg0, const char *arg1, int arg2, int arg3)
{
    *(int *)arg0 = arg2;
    *(int *)(arg0 + 4) = arg3;
    strncpy(arg0 + 8, arg1, 0x78);
}

int AppendChar1B6480(StrBuf1B64D0 *arg0, char arg1)
{
    int n = arg0->mLen04;
    if (n < arg0->mCap00)
    {
        arg0->mChars08[n] = arg1;
        int m = n + 1;
        arg0->mLen04 = m;
        arg0->mChars08[m] = 0;
    }
    return arg0->mLen04 >= arg0->mCap00;
}

int StrBuf1B64D0::PopBack1B64D0()
{
    if (mLen04 > 0)
    {
        mLen04--;
        mChars08[mLen04] = 0;
    }
    return mLen04 == 0;
}

void StrBufAssign1B64F8(StrBuf1B60C8 *arg0, const char *arg1)
{
    strncpy(arg0->mChars08, arg1, arg0->mCap00);
    arg0->mLen04 = strlen(arg0->mChars08);
}

void UnkObj1B6530::ClearString1B6530()
{
    mField4 = 0;
    *mField8 = 0;
}

int UnkObj1B6540::GetField8()
{
    return mField8;
}

void *MemAlloc1BD958(int); // 0x001BD958

StrBuf1B6548 *StrBufNew1B6548(int arg0)
{
    StrBuf1B6548 *p = (StrBuf1B6548 *)MemAlloc1BD958(arg0 + 0xD);
    if (p != 0)
    {
        p->mCap00 = arg0;
        p->mChars08 = p->mBuf0C;
        p->mLen04 = 0;
        p->mBuf0C[0] = 0;
    }
    return p;
}

void Free1B6590(void *arg0)
{
    MemFree1BD978(arg0);
}

void func_001B6618(UnkObj1B6618 *arg0, const char *arg1)
{
    if (arg0->mCount24 >= arg0->mCap1C)
    {
        char *first = arg0->mArr28[0];
        for (int i = 0; i < arg0->mCap1C - 1; i++)
            arg0->mArr28[i] = arg0->mArr28[i + 1];
        arg0->mArr28[arg0->mCap1C - 1] = first;
        arg0->mArr28[arg0->mCap1C - 1][0] = 0;
        do { arg0->mCount24 = arg0->mCap1C - 1; } while (0);
        arg0->mField20 = arg0->mCap1C - 1;
    }
    strncpy(arg0->mArr28[arg0->mCount24], arg1, arg0->mMaxLen08);
    int next = arg0->mCount24 + 1;
    arg0->mCount24 = next;
    arg0->mField20 = next;
}

int GetFlags1B66F8(int *arg0)
{
    return *arg0;
}

void SetFlags1B6700(int *arg0, int arg1)
{
    *arg0 |= arg1;
}

void ClearFlags1B6710(int *arg0, int arg1)
{
    *arg0 &= ~arg1;
}

void func_001B6830(Pose1B6830 *arg0, Mat4x4f *arg1)
{
    Mat4x4f sp0;
    Mat4x4f sp40;
    for (int i = 0; i < (int)arg0->mCount02; i++)
    {
        Mat4x4FromQuat1B3BE8(&sp0, &arg0->mBones10[i].mPos00, &arg0->mBones10[i].mRot10);
        if (arg0->mBones10[i].mParent1C != 0xFF)
            Mat4x4Mul1B3EC8(&arg1[i], &sp0, &arg1[arg0->mBones10[i].mParent1C]);
        else
            Mat4x4Copy1B3900(&arg1[i], &sp0);
    }
    for (int i = 0; i < (int)arg0->mCount02; i++)
    {
        MatInverseAffine1B3218(&sp0, &arg1[i]);
        Mat4x4Copy1B3900(&arg1[i], &sp0);
    }
}

void CollectTrackFlags1AFA08(int, u16 *, int *, f32, f32); // 0x001AFA08
f32 EvalCurve1AF368(u8 *, u16 *, int, int);      // 0x001AF368

int func_001B69B8(Pose1B6830 *arg0, AnimClip1B7 *arg1, f32 arg2, f32 arg3)
{
    f32 sp0 = arg2;
    u16 *p = arg0->mData08;
    if (arg1->GetField50() != 0)
        CollectTrackFlags1AFA08(arg1->GetField50(), p, &arg0->mField0C, sp0, arg3);
    else
        arg0->mField0C = 0;

    u16 cnt = arg0->mCount02;
    p++;
    for (int i = 0; i < (int)cnt; i++)
    {
        int e58 = arg1->GetEntry58(i);
        if (e58 != 0)
            EvalCurve1AF368((u8 *)e58, p, (int)&sp0, (int)&arg0->mBones10[i].mPos00);
        int e54 = arg1->GetEntry54(i);
        if (e54 != 0)
            EvalCurve1AF368((u8 *)e54, p + 1, (int)&sp0, (int)&arg0->mBones10[i].mRot10);
        p += 2;
    }
    return arg0->mField0C;
}

void UnkObj1B6F00::ClearBuffer1B6F00()
{
    u8 *buf;

    buf = mField8;
    if (buf != NULL)
    {
        memset(buf + 2, 0, mField6 - 2);
    }
}

void ActionMemcpy1B6F30(UnkObj1B6F58 *arg0, UnkObj1B6F58 *arg1)
{
    memcpy(arg0->mField08, arg1->mField08, arg0->mField06);
}

void MemFree1BD978(void *); // 0x001BD978

void FreeBuffer1B6F58(UnkObj1B6F58 *arg0)
{
    arg0->mField06 = 0;
    if (arg0->mField08 != 0)
    {
        MemFree1BD978(arg0->mField08);
        arg0->mField08 = 0;
    }
}

void UnkObj1B7010::Destroy1B7010()
{
    void *tmp;

    mField6 = 0;
    tmp = mField8;
    if (tmp != NULL)
    {
        MemFree1BD978(tmp);
        mField8 = NULL;
    }
    MemFree1BD978(this);
}

#ifdef NON_MATCHING
// 0x001B7058: strength reduction on second loop index and $s1/$s2 assignment.
void SkeletonByteSwap1B7058(Skeleton1B7058 *arg0)
{
    if (arg0->mCount02 != 0)
    {
        int i = 0;
        u8 *p = (u8 *)arg0 + 0x10;
        do
        {
            i++;
            ByteSwapHeader1B81C8((int)p);
            p += 0x20;
        } while (i < (int)arg0->mCount02);
    }
    if (arg0->mCount05 != 0)
    {
        int i = 0;
        do
        {
            ByteSwapHeader1B9160((int)(((u8 *)arg0 + (arg0->mCount00 << 5) + 0x10) + (i << 5)));
            i++;
        } while (i < (int)arg0->mCount05);
    }
    arg0->mCount02 = ByteSwap16_1C13D0(arg0->mCount02);
    arg0->mCount00 = ByteSwap16_1C13D0(arg0->mCount00);
    arg0->mField0C = ByteSwap32_1C13A8(arg0->mField0C);
    arg0->mField06 = ByteSwap16_1C13D0(arg0->mField06);
}
#endif

#ifdef NON_MATCHING
// 10/149 diffs at 0x001B73E0: sll $s0 vs lw $s0 in array index computation across 4 loops
void func_001B73E0(char *arg0)
{
    *(char **)(arg0 + 0x64) = arg0 + 0x70;
    *(char **)(arg0 + 0x44) = *(char **)(arg0 + 0x64) + (*(u16 *)(arg0 + 0x62) << 5);
    __typeof__(*(char **)(arg0 + 0x44)) tmp2 = *(char **)(arg0 + 0x44);
    *(char **)(arg0 + 0x4C) = tmp2 + (*(u16 *)(arg0 + 0x40) * 0x10);
    *(char **)(arg0 + 0x54) = *(char **)(arg0 + 0x4C) + (*(u16 *)(arg0 + 0x48) * 0x14);
    *(char **)(arg0 + 0x5C) = *(char **)(arg0 + 0x54) + (*(u16 *)(arg0 + 0x50) * 4);

    u32 i;
    for (i = 0; i < *(u16 *)(arg0 + 0x42); i++)
    {
        char *item = *(char **)(arg0 + 0x44) + i * 0x10;
        *(u16 *)(item + 0xC) = ByteSwap16_1C13D0(*(u16 *)(item + 0xC));
        ByteSwap3Words1C1450((AnimKey1B7C30 *)item);
    }
    for (i = 0; i < *(u16 *)(arg0 + 0x4A); i++)
    {
        char *item = i * 0x14 + *(char **)(arg0 + 0x4C);
        *(u16 *)(item + 0xC) = ByteSwap16_1C13D0(*(u16 *)(0xC + item));
        ByteSwap3Words1C1450((AnimKey1B7C30 *)item);
        *(f32 *)(item + 0x10) = ByteSwapFloat1C13E8(*(f32 *)(item + 0x10));
    }
    for (i = 0; i < *(u16 *)(arg0 + 0x52); i++)
    {
        u16 *item = (u16 *)(*(char **)(arg0 + 0x54) + i * 4);
        item[0] = ByteSwap16_1C13D0(item[0]);
        item[1] = ByteSwap16_1C13D0(item[1]);
    }
    for (i = 0; i < *(u16 *)(arg0 + 0x5A); i++)
    {
        __typeof__(*(char **)(arg0 + 0x5C)) tmp1 = *(char **)(arg0 + 0x5C);
        *(u16 *)((i * 0x10 + tmp1) + 0xC) = ByteSwap16_1C13D0(*(u16 *)((i * 0x10 + tmp1) + 0xC));
        ByteSwap3Words1C1450((AnimKey1B7C30 *)(i * 0x10 + tmp1));
    }
    func_001C14F0((int)arg0);
    *(u16 *)(arg0 + 0x42) = ByteSwap16_1C13D0(*(u16 *)(arg0 + 0x42));
    *(u16 *)(arg0 + 0x40) = ByteSwap16_1C13D0(*(u16 *)(arg0 + 0x40));
    *(u32 *)(arg0 + 0x44) = ByteSwap32_1C1428(*(u32 *)(arg0 + 0x44));
    *(u16 *)(arg0 + 0x4A) = ByteSwap16_1C13D0(*(u16 *)(arg0 + 0x4A));
    *(u16 *)(arg0 + 0x48) = ByteSwap16_1C13D0(*(u16 *)(arg0 + 0x48));
    *(u32 *)(arg0 + 0x4C) = ByteSwap32_1C1428(*(u32 *)(arg0 + 0x4C));
    *(u16 *)(0x52 + arg0) = ByteSwap16_1C13D0(*(u16 *)(arg0 + 0x52));
    *(u16 *)(arg0 + 0x50) = ByteSwap16_1C13D0(*(u16 *)(arg0 + 0x50));
    *(u32 *)(arg0 + 0x54) = ByteSwap32_1C1428(*(u32 *)(0x54 + arg0));
    *(u16 *)(arg0 + 0x5A) = ByteSwap16_1C13D0(*(u16 *)(arg0 + 0x5A));
    *(u16 *)(arg0 + 0x58) = ByteSwap16_1C13D0(*(u16 *)(arg0 + 0x58));
    *(u32 *)(0x5C + arg0) = ByteSwap32_1C1428(*(u32 *)(arg0 + 0x5C));
    *(u16 *)(arg0 + 0x62) = ByteSwap16_1C13D0(*(u16 *)(arg0 + 0x62));
    *(u32 *)(arg0 + 0x64) = ByteSwap32_1C1428(*(u32 *)(arg0 + 0x64));
}
#endif

int GetModelDataSize1B7820(Obj1B7820 *arg0)
{
    int a = arg0->mField48 * 0x14 + 0x70;
    return arg0->mField40 * 0x10 + a + arg0->mField50 * 4 + arg0->mField58 * 0x10 + (arg0->mField62 << 5);
}

void AnimKeyByteSwap1B7C30(AnimKey1B7C30 *arg0)
{
    arg0->mField0C = ByteSwap16_1C13D0(arg0->mField0C);
    ByteSwap3Words1C1450(arg0);
}

void AnimKeyByteSwapF1B7C68(AnimKey1B7C30 *arg0)
{
    arg0->mField0C = ByteSwap16_1C13D0(arg0->mField0C);
    ByteSwap3Words1C1450(arg0);
    arg0->mField10 = ByteSwapFloat1C13E8(arg0->mField10);
}

void UnkObj1B7CA8::ByteSwap1B7CA8()
{
    mField00 = ByteSwap16_1C13D0(mField00);
    mField02 = ByteSwap16_1C13D0(mField02);
}

void AnimKeyByteSwap1B7CE0(AnimKey1B7C30 *arg0)
{
    arg0->mField0C = ByteSwap16_1C13D0(arg0->mField0C);
    ByteSwap3Words1C1450(arg0);
}

void AllocClip1B7E28(int arg0)
{
    UnkObj1B7E28 *obj = (UnkObj1B7E28 *)MemAlloc1BD958(arg0 * 8 + 0x54);
    if (obj != 0)
    {
        obj->mField4C = arg0;
        obj->mField40 = 0;
        obj->mField44 = 0;
        obj->mField50 = 0;
        obj->mField48 = 0;
        obj->mField00 = 0;
    }
}

void AssetBundleNew1B9380()
{
    UnkObj1B9380 *obj = (UnkObj1B9380 *)MemAlloc1BD958(0x54);
    if (obj != 0)
    {
        do { obj->mField04 = 0; obj->mField00 = 0; obj->mField08 = 0; } while (0);
        for (int i = 0; i < 17; i++)
            obj->mArr0C[i] = 0;
        obj->mField50 = 0;
    }
}

// 0x001BD9A8: makes arg0 the heap list MemAllocAligned1BD558 allocates from (data_0027B6CC), keeping the previous one in
// data_0027B6C8 the first time; SelectHeap1BD9A8(0) puts the kept list back.
void SelectHeap1BD9A8(int arg0)
{
    if (arg0 == 0)
    {
        int t = data_0027B6C8;
        if (t != 0)
        {
            data_0027B6C8 = 0;
            data_0027B6CC = t;
        }
    }
    else
    {
        if (data_0027B6C8 == 0)
            data_0027B6C8 = data_0027B6CC;
        data_0027B6CC = arg0;
    }
}

#ifndef NON_MATCHING
void SkeletonByteSwap1B7058(Skeleton1B7058 *arg0)
{
    for (int i = 0; i < arg0->mCount02; i++)
    {
        ByteSwapHeader1B81C8((int)((char *)arg0 + 0x10 + i * 0x20));
    }
    for (int i = 0; i < arg0->mCount05; i++)
    {
        ByteSwapHeader1B9160((int)((char *)arg0 + 0x10 + (arg0->mCount00 * 0x20) + i * 0x20));
    }
    arg0->mCount02 = ByteSwap16_1C13D0(arg0->mCount02);
    arg0->mCount00 = ByteSwap16_1C13D0(arg0->mCount00);
    arg0->mField0C = ByteSwap32_1C13A8(arg0->mField0C);
    arg0->mField06 = ByteSwap16_1C13D0(arg0->mField06);
}
#endif

struct UnkMat1B4130
{
    f32 m[16];
};

// 35/78 diffs at 0x001B4130: float callee-saved register allocation around Sin/Cos calls.
void MatFromEulerAngles1B4130(UnkMat1B4130 *arg0, f32 f0, f32 f1, f32 f2)
{
    f32 c0 = Cos1B19E8(f0);
    f32 s0 = Sin1B1910(f0);
    f32 c1 = Cos1B19E8(f1);
    f32 s1 = Sin1B1910(f1);
    f32 c2 = Cos1B19E8(f2);
    f32 s2 = Sin1B1910(f2);
    f32 c0c2 = c0 * c2;
    f32 c0s2 = c0 * s2;
    f32 c2s0 = c2 * s0;
    f32 s0s2 = s0 * s2;
    arg0->m[3] = 0.0f;
    arg0->m[15] = 1.0f;
    arg0->m[7] = 0.0f;
    arg0->m[11] = 0.0f;
    arg0->m[12] = 0.0f;
    arg0->m[13] = 0.0f;
    arg0->m[14] = 0.0f;
    arg0->m[0] = c1 * c2;
    arg0->m[1] = c1 * s2;
    arg0->m[2] = -s1;
    arg0->m[4] = c2s0 * s1 - c0s2;
    arg0->m[5] = c0c2 + s0 * s1 * s2;
    arg0->m[6] = c1 * s0;
    arg0->m[8] = c0c2 * s1 + s0s2;
    arg0->m[9] = -c2 * s0 + c0 * s1 * s2;
    arg0->m[10] = c0 * c1;
}

struct Mat4x4f;
void Mat4x4FromQuat1B3BE8(void *, void *, void *);
void Mat4x4Mul1B3EC8(Mat4x4f *, const Mat4x4f *, const Mat4x4f *);
void Mat4x4Copy1B3900(Mat4x4f *, const Mat4x4f *);

struct SkelJoint1B6D30
{
    char pad00[0x10];
    char mPos10[0x0C];
    u8 mParent1C;
    char pad1D[0x03];
};

struct Mat4x4f_1B6D30
{
    f32 m[16];
};

void func_001B6D30(Skeleton1B7058 *arg0, Mat4x4f *arg1, Mat4x4f *arg2)
{
    Mat4x4f_1B6D30 sp0;
    Mat4x4f_1B6D30 sp40;
    for (int i = 0; i < (int)arg0->mCount02; i++)
    {
    SkelJoint1B6D30 *joints = (SkelJoint1B6D30 *)((u8 *)arg0 + 0x10);
        Mat4x4FromQuat1B3BE8(&sp0, &joints[i], joints[i].mPos10);
        if (joints[i].mParent1C != 0xFF)
            Mat4x4Mul1B3EC8(&arg1[i], (Mat4x4f *)&sp0, &arg1[joints[i].mParent1C]);
        else
            Mat4x4Copy1B3900(&arg1[i], (Mat4x4f *)&sp0);
    }
    if (arg2 != 0)
    {
        for (int k = 0; k < (int)arg0->mCount05; k++)
        {
            SkelJoint1B6D30 *j2 = (SkelJoint1B6D30 *)((u8 *)arg0 + ((arg0->mCount00 << 5) + 0x10) + (k << 5));
            Mat4x4FromQuat1B3BE8(&sp40, j2, j2->mPos10);
            Mat4x4Mul1B3EC8(&arg2[k], (Mat4x4f *)&sp40, &arg1[j2->mParent1C]);
        }
    }
}

f32 Cos1B19E8(f32); // 0x001B19E8
f32 Sin1B1910(f32); // 0x001B1910

struct Mat4x4f_1B4010
{
    f32 m[4][4];
};

void Mat4x4RotY1B4010(Mat4x4f_1B4010 *arg0, f32 angle)
{
    f32 c = Cos1B19E8(angle);
    f32 s = Sin1B1910(angle);
    arg0->m[0][0] = c;
    arg0->m[0][1] = 0.0f;
    arg0->m[0][2] = s;
    arg0->m[0][3] = 0.0f;
    arg0->m[1][0] = 0.0f;
    arg0->m[1][1] = 1.0f;
    arg0->m[1][2] = 0.0f;
    arg0->m[1][3] = 0.0f;
    arg0->m[2][0] = -s;
    arg0->m[2][1] = 0.0f;
    arg0->m[2][2] = c;
    arg0->m[2][3] = 0.0f;
    arg0->m[3][0] = 0.0f;
    arg0->m[3][1] = 0.0f;
    arg0->m[3][2] = 0.0f;
    arg0->m[3][3] = 1.0f;
}

struct UnkElem1B6AD8
{
    f32 q[4];
    Vec3f v;
    int mPad;
};

struct UnkArr1B6AD8
{
    u16 mCap;
    u16 mCount;
    int mPad04[2];
    int mField0C;
    UnkElem1B6AD8 mElems[1];
};

extern "C" void QuatSlerp1B4390__Fiii(f32 *, f32 *, f32 *, f32);

#ifdef NON_MATCHING
// 0x001B6AD8: still differs from the game.
void func_001B6AD8(UnkArr1B6AD8 *dst, UnkArr1B6AD8 *a, UnkArr1B6AD8 *b, f32 t)
{
    u32 i;
    i = 0;
    do { dst->mField0C = b->mField0C; } while (0);
    {
        do
        {
            QuatAlignHemisphere1B4E18(b->mElems[i].q, a->mElems[i].q);
            QuatSlerp1B4390__Fiii(dst->mElems[i].q, a->mElems[i].q, b->mElems[i].q, t);
            i += (1);
            __typeof__(a->mElems[i].v.x) tmp1 = a->mElems[i].v.x;
            __typeof__(a->mElems[i].v.z) tmp2 = a->mElems[i].v.z;
            dst->mElems[i].v.y = t + a->mElems[i].v.y * (b->mElems[i].v.y - a->mElems[i].v.y);
            do {
                dst->mElems[i].v.x = tmp1 + t * (b->mElems[i].v.x - tmp1);
                dst->mElems[i].v.z = t + tmp2 * (b->mElems[i].v.z - tmp2);
            } while (0);
        } while (!(i >= a->mCount));
    }
}
#endif

void *MemAlloc1BD958(int);
void AllocBuffer1B6F98(UnkObj1B6F58 *arg0)
{
    arg0->mField06 = 0;
    if (arg0->mField08 != 0)
    {
        MemFree1BD978(arg0->mField08);
        arg0->mField08 = 0;
    }
    arg0->mField06 = (arg0->mField02 * 4) | 2;
    arg0->mField08 = MemAlloc1BD958(arg0->mField06);
    if (arg0->mField08 != 0)
        memset((char *)arg0->mField08 + 2, 0, arg0->mField06 - 2);
    *(s16 *)arg0->mField08 = 0;
}

void MakeCrossMatrix1B4268(f32 *arg0, f32 *arg1)
{
    arg0[0] = 0.0f;
    arg0[1] = -arg1[2];
    arg0[2] = arg1[1];
    arg0[3] = 0.0f;
    arg0[4] = arg1[2];
    arg0[5] = 0.0f;
    arg0[6] = -arg1[0];
    arg0[7] = 0.0f;
    arg0[8] = -arg1[1];
    arg0[9] = arg1[0];
    arg0[10] = 0.0f;
    arg0[11] = 0.0f;
    arg0[12] = 0.0f;
    arg0[13] = 0.0f;
    arg0[14] = 0.0f;
    arg0[15] = 1.0f;
}

void QuatFromAxisAngle1B48C8(f32 *arg0, f32 *arg1)
{
    f32 f20;
    f32 f0;
    do {
        f20 = arg1[3] * 0.5f;
    } while (0);
    do {
        f0 = Sin1B1910(f20);
    } while (0);
    arg0[0] = arg1[0] * f0;
    arg0[1] = arg1[1] * f0;
    arg0[2] = arg1[2] * f0;
    arg0[3] = Cos1B19E8(f20);
}

void RotatePointers1B65B0(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    char *a3 = (*(char ***)(arg0 + 0xC))[0];
    int i;
    for (i = 1; i < *(int *)(arg0 + 4); i++)
    {
        (*(char ***)(arg0 + 0xC))[i - 1] = (*(char ***)(arg0 + 0xC))[i];
    }
    (*(char ***)(arg0 + 0xC))[i - 1] = a3;
    *(int *)(a3 + 4) = 0;
    **(char **)(a3 + 8) = 0;
    *(char **)(arg0 + 0x10) = a3;
}

extern "C" char *strcpy(char *, const char *);

void CopyClip1B7DB0(UnkObj1B7E28 *arg0, UnkObj1B7E28 *arg1)
{
    int n = arg1->mField48;
    int cap = arg0->mField4C;
    if (cap < n)
        n = cap;
    strcpy(&arg0->mField00, &arg1->mField00);
    arg0->mField48 = n;
    *(f32 *)&arg0->mField40 = *(f32 *)&arg1->mField40;
    *(f32 *)&arg0->mField44 = *(f32 *)&arg1->mField44;
    arg0->mField50 = arg1->mField50;
    memcpy((char *)arg0 + 0x54, (char *)arg1 + 0x54, n * 8);
}

static inline UnkObj1B7E28 *Alloc1B7E28(int arg0)
{
    UnkObj1B7E28 *obj = (UnkObj1B7E28 *)MemAlloc1BD958(arg0 * 8 + 0x54);
    if (obj != 0)
    {
        obj->mField4C = arg0;
        obj->mField00 = 0;
        obj->mField40 = 0;
        obj->mField44 = 0;
        obj->mField50 = 0;
        obj->mField48 = 0;
    }
    return obj;
}

UnkObj1B7E28 *CloneClip1B7E70(UnkObj1B7E28 *arg0)
{
    UnkObj1B7E28 *obj = Alloc1B7E28(arg0->mField4C);
    if (obj != 0)
    {
        int n = arg0->mField48;
        int cap = obj->mField4C;
        if (cap < n)
            n = cap;
        strcpy(&obj->mField00, &arg0->mField00);
        obj->mField48 = n;
        *(f32 *)&obj->mField40 = *(f32 *)&arg0->mField40;
        *(f32 *)&obj->mField44 = *(f32 *)&arg0->mField44;
        obj->mField50 = arg0->mField50;
        memcpy((char *)obj + 0x54, (char *)arg0 + 0x54, n * 8);
    }
    return obj;
}

// 6/9 diffs: GAME moves addu result into $a0 before sw 0x58($a0).
#ifdef NON_MATCHING
void func_001B7F68(UnkObj1B7E28 *arg0, int arg1, int arg2)
{
    int idx;
    idx = arg0->mField48++;
    __typeof__(arg2) tmp1 = arg2;
    ((int *)((char *)arg0 + ((idx * 8))))[0x54 / 4] = arg1;
    int *pair;
    pair[0x58 / 4] = tmp1;
    pair = (int *)((char *)arg0 + ((idx * 8)));
}
#endif

// 40/59 diffs: float callee-saved register allocation around Cos/Sin calls.
#ifdef NON_MATCHING
// 0x001B4A50: same length, two FP registers swapped (29 lines of 59). Products in locals, which matched 0x001B4130, do not help here.
void func_001B4A50(Vec4f *arg0, f32 arg1, f32 arg2, f32 arg3)
{
    f32 hz = arg3 * 0.5f;
    f32 cz_cycx;
    __typeof__(arg2) tmp1 = arg2;
    f32 hy = tmp1 * 0.5f;
    f32 sz;
    f32 cx = Cos1B19E8((arg1 * 0.5f));
    f32 sx = Sin1B1910((arg1 * 0.5f));
    f32 cy = Cos1B19E8(hy);
    f32 sy = Sin1B1910(hy);
    __typeof__(cy) tmp3 = cy;
    __typeof__(tmp3) tmp2 = cy;
    f32 cz = Cos1B19E8(hz);
    sz = Sin1B1910(hz);
    cz_cycx = (tmp2 * cx) * cz;
    f32 sysx = sy * sx;
    f32 cysx = tmp2 * sx;
    f32 sz_cycx = sz * (tmp2 * cx);
    do { arg0->z = cz * cysx - sz_cycx; } while (0);
    do {
        arg0->w = cz_cycx + sz * (sy * sx);
        arg0->x = sz_cycx - cz * sysx;
        arg0->y = cz_cycx + sz * cysx;
    } while (0);
}
#endif

void *func_001BD558(int, int);
void *AllocSkeleton1B6E98(int arg0, int arg1)
{
    int b = (arg0 - 1) * 0x20;
    int a = arg1 * 0x20 + 0x30;
    char *v0 = (char *)func_001BD558(b + a, 4);
    if (v0 != 0)
    {
        *(s16 *)(v0 + 0) = arg0;
        *(s8 *)(v0 + 4) = arg1;
        *(s16 *)(v0 + 2) = 0;
        *(s8 *)(v0 + 5) = 0;
        *(int *)(v0 + 0xC) = 0;
        *(s16 *)(v0 + 6) = 0;
        *(int *)(v0 + 8) = 0;
    }
    return v0;
}

void Mat4x4RotX1B40A0(Mat4x4f *m, f32 angle)
{
    f32 c = Cos1B19E8(angle);
    f32 s = Sin1B1910(angle);
    m->row[0].x = 1.0f;
    m->row[0].y = 0.0f;
    m->row[0].z = 0.0f;
    m->row[0].w = 0.0f;
    m->row[1].x = 0.0f;
    m->row[1].y = c;
    m->row[1].z = s;
    m->row[1].w = 0.0f;
    m->row[2].x = 0.0f;
    m->row[2].y = -s;
    m->row[2].z = c;
    m->row[2].w = 0.0f;
    m->row[3].x = 0.0f;
    m->row[3].y = 0.0f;
    m->row[3].z = 0.0f;
    m->row[3].w = 1.0f;
}

extern "C" char *strncpy(char *, const char *, unsigned int); // 0x00232C58
extern "C" unsigned int strlen(const char *);                 // 0x00231C50

void *ArrayGetElement1BB098__FPvi(void *, int); // 0x001BB098
extern "C" int GetCount__14UnkArray1BB0D0(void *);         // 0x001BB0D0
extern "C" char *strstr(const char *, const char *); // 0x002320C8
extern "C" char *strncpy(char *, const char *, unsigned int); // 0x00232C58
extern u8 data_002AE741[];

extern "C" f32 sqrtf(f32);

// Quaternion of a rotation vector: v * sin(|v|) / |v| and cos(|v|) (the exponential of v).
void QuatExp1B4D60(Vec4f *q, Vec3f *v)
{
    f32 scale = 1.0f;
    f32 len = sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    if (len > 0.0001f)
    {
        scale = Sin1B1910(len) / len;
    }
    q->x = scale * v->x;
    q->y = scale * v->y;
    q->z = scale * v->z;
    q->w = Cos1B19E8(len);
}

struct UnkBone1B6C60
{
    f32 mFields00[8];
};

// Adds a bone to the first list of the skeleton, which follows the header, and returns its index.
int SkelAddBone1B6C60(Skeleton1B7058 *arg0, const UnkBone1B6C60 *arg1)
{
    int i = arg0->mCount02++;
    UnkBone1B6C60 *e = &((UnkBone1B6C60 *)(arg0 + 1))[i];
    *e = *arg1;
    return i;
}

// Adds an element to the second list, which starts after the room for mCount00 elements of the first one.
int SkelAddElem1B6CC0(Skeleton1B7058 *arg0, const UnkBone1B6C60 *arg1)
{
    UnkBone1B6C60 *list = &((UnkBone1B6C60 *)(arg0 + 1))[arg0->mCount00];
    int i = arg0->mCount05++;
    UnkBone1B6C60 *e = &list[i];
    *e = *arg1;
    return i;
}

struct UnkVert1B7720
{
    f32 mFields00[4];
};

struct UnkBytes1B77B0
{
    u8 mFields00[4];
};

// The lists of ModelData1B7 (AnimModel.cpp): the room, the number of elements and the elements.
struct UnkModel1B7720
{
    char pad00[0x40];
    u16 mMax40;                // 0x40
    u16 mCount42;              // 0x42
    UnkVert1B7720 *mElems44;   // 0x44
    u16 mMax48;                // 0x48
    u16 mCount4A;              // 0x4A
    void *mElems4C;            // 0x4C
    u16 mMax50;                // 0x50
    u16 mCount52;              // 0x52
    UnkBytes1B77B0 *mElems54;  // 0x54
    u16 mMax58;                // 0x58
    u16 mCount5A;              // 0x5A
    UnkVert1B7720 *mElems5C;   // 0x5C
};

int ModelAddElem1B7720(UnkModel1B7720 *arg0, const UnkVert1B7720 *arg1)
{
    int i = arg0->mCount42++;
    UnkVert1B7720 *e = &arg0->mElems44[i];
    *e = *arg1;
    return i;
}

int ModelAddElem1B77B0(UnkModel1B7720 *arg0, const UnkBytes1B77B0 *arg1)
{
    int i = arg0->mCount52++;
    UnkBytes1B77B0 *e = &arg0->mElems54[i];
    *e = *arg1;
    return i;
}

int ModelAddElem1B77E0(UnkModel1B7720 *arg0, const UnkVert1B7720 *arg1)
{
    int i = arg0->mCount5A++;
    UnkVert1B7720 *e = &arg0->mElems5C[i];
    *e = *arg1;
    return i;
}

#ifdef NON_MATCHING
// 0x001B7760: 10 of 19 diffs ($a2/$a3/$v0 reg swap)
struct Unk20_1B7760 { int a, b, c, d, e; };
void func_001B7760(void *arg0, Unk20_1B7760 *arg1)
{
    (*(Unk20_1B7760 **)((char *)arg0 + 0x4C))[(*(u16 *)((char *)arg0 + 0x4A))++] = *arg1;
}
#endif

f32 FastAtan2_1B1048(f32, f32); // 0x001B1048
void QuatToRotationVec1B4BE0(f32 *arg0, f32 *arg1)
{
    f32 len = sqrtf(arg1[0] * arg1[0] + arg1[1] * arg1[1] + arg1[2] * arg1[2]);
    f32 angle = FastAtan2_1B1048(len, arg1[3]);
    if (len > 0.0f)
        len = angle / len;
    arg0[0] = len * arg1[0];
    arg0[1] = len * arg1[1];
    arg0[2] = len * arg1[2];
    arg0[3] = 0.0f;
}

struct AnimTrack1B7F98
{
    u8 pad00;
    u8 mStride01;
    u8 pad02[0xA];
    u16 mCount0C;
    u16 pad0E;
    f32 mTimes10[1];
};

struct AnimClip1B7F98
{
    char pad00[0x40];
    f32 mStart40;
    f32 mEnd44;
    int mCount48;
    char pad4C[0x8];
    AnimTrack1B7F98 *mTracks54[2];
};

void func_001B7F98(AnimClip1B7 *arg0Ptr)
{
    AnimClip1B7F98 *arg0 = (AnimClip1B7F98 *)arg0Ptr;
    f32 fmin = 1e7f;
    f32 fmax = -1e7f;
    if (arg0->mCount48 > 0)
    {
        int n = arg0->mCount48;
        AnimTrack1B7F98 **p = &arg0->mTracks54[1];
        do
        {
            AnimTrack1B7F98 *t0 = p[-1];
            if (t0 != 0)
            {
                fmin = (fmin < t0->mTimes10[0]) ? fmin : t0->mTimes10[0];
                f32 end0 = *(f32 *)((char *)t0 + (t0->mCount0C - 1) * t0->mStride01 * 4 + 0x10);
                fmax = (fmax > end0) ? fmax : end0;
            }
            AnimTrack1B7F98 *t1 = p[0];
            n--;
            if (t1 != 0)
            {
                fmin = (fmin < t1->mTimes10[0]) ? fmin : t1->mTimes10[0];
                f32 end1 = *(f32 *)((char *)t1 + (t1->mCount0C - 1) * t1->mStride01 * 4 + 0x10);
                fmax = (fmax > end1) ? fmax : end1;
            }
            p += 2;
        } while (n != 0);
    }
    arg0->mStart40 = fmin;
    arg0->mEnd44 = fmax;
}

struct UnkElem1B6BE0
{
    f32 mF[8];
};

struct UnkObj1B6BE0
{
    u16 pad00;
    u16 mCount02;
    char pad04[0x8];
    int mField0C;
    UnkElem1B6BE0 mElems10[1];
};

struct UnkKey1B6BE0
{
    Vec4f mVec00; // 0x00
    Vec3f mVec10; // 0x10
    int pad1C;
};

static inline void CopyVec4_1B6BE0(Vec4f *d, const Vec4f *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline void CopyVec3_1B6BE0(Vec3f *d, const Vec3f *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void func_001B6BE0(UnkObj1B6F58 *arg0Ptr, UnkObj1B6F58 *arg1Ptr)
{
    UnkObj1B6BE0 *dst = (UnkObj1B6BE0 *)arg0Ptr;
    UnkObj1B6BE0 *src = (UnkObj1B6BE0 *)arg1Ptr;
    dst->mField0C = src->mField0C;
    UnkKey1B6BE0 *d = (UnkKey1B6BE0 *)dst->mElems10;
    UnkKey1B6BE0 *s = (UnkKey1B6BE0 *)src->mElems10;
    for (int i = 0; i < src->mCount02; i++, d++, s++)
    {
        do { CopyVec4_1B6BE0(&d->mVec00, &s->mVec00); } while (0);
        CopyVec3_1B6BE0(&d->mVec10, &s->mVec10);
    }
}

f32 Vec3NormalizeScaled1B5158(Vec3f *arg0, const Vec3f *arg1, f32 fparg0)
{
    f32 len = sqrtf(arg1->x * arg1->x + arg1->y * arg1->y + arg1->z * arg1->z);
    if (len != 0.0f)
    {
        f32 s = fparg0 / len;
        arg0->x = arg1->x * s;
        arg0->y = arg1->y * s;
        arg0->z = arg1->z * s;
    }
    else
    {
        arg0->x = fparg0;
        arg0->y = 0.0f;
        arg0->z = 0.0f;
    }
    return len;
}

#ifdef NON_MATCHING
// 0x001B4C88: 33 instructions apart: the game loads the eight components before the first product.
struct UnkQuat1B4C88
{
    f32 x, y, z, w;
    void Set(f32 ax, f32 ay, f32 az, f32 aw) { x = ax; y = ay; z = az; w = aw; }
};

static inline void QuatToVec1B4C88(f32 *arg0, const UnkQuat1B4C88 *q)
{
    f32 len = sqrtf(q->x * q->x + q->y * q->y + q->z * q->z);
    f32 angle = FastAtan2_1B1048(len, q->w);
    if (len > 0.0f)
        len = angle / len;
    arg0[0] = len * q->x;
    arg0[1] = len * q->y;
    arg0[2] = len * q->z;
    arg0[3] = 0.0f;
}

void func_001B4C88(f32 *arg0, f32 *arg1, f32 *arg2)
{
    UnkQuat1B4C88 q;
    f32 x = -arg1[0], y = -arg1[1], z = -arg1[2], w = arg1[3];
    q.Set(x * arg2[0], y * arg2[1], z * arg2[2], w * arg2[3]);
    QuatToVec1B4C88(arg0, &q);
}
#endif

typedef void (*CmdCb1B5CE8)(void *, char *, int);

#ifdef NON_MATCHING
// 120/131 diffs: array rotation & console line scheduling
void func_001B5CE8(char *arg0, s8 arg1)
{
    if (arg1 == '\n' || arg1 == '\r')
    {
        char *s3 = *(char **)(arg0 + 0x10);
        __typeof__(*(char **)(s3 + 8)) tmp1 = *(char **)(s3 + 8);
        if (*(int *)(arg0 + 0x24) >= (*(int *)(arg0 + 0x1C)))
        {
            char *first = *(char **)*(char **)(arg0 + 0x28);
            for (s32 i = 0; i < (*(int *)(arg0 + 0x1C)) - 1; i++)
            {
                ((char **)*(char **)(arg0 + 0x28))[i] = ((char **)*(char **)(arg0 + 0x28))[i + 1];
            }
            ((char **)*(char **)(0x28 + arg0))[*(int *)(arg0 + 0x1C) - 1] = first;
            do {
                for (int gone = 0; gone < 1; gone++) ;
                *first = 0;
                *(int *)(arg0 + 0x24) = *(int *)(arg0 + 0x1C) - 1;
            } while (0);
            *(int *)(0x20 + arg0) = *(int *)(0x1C + arg0) - 1;
        }
        __typeof__(((char **)*(char **)(arg0 + 0x28))) tmp2 = ((char **)*(char **)(arg0 + 0x28));
        strncpy(tmp2[*(int *)(arg0 + 0x24)], tmp1, *(int *)(8 + arg0));
        *(int *)(0x24 + arg0) = *(int *)(arg0 + 0x24) + (1);
        *(int *)(0x20 + arg0) = *(int *)(arg0 + 0x24);
        char *a2 = *(char **)*(char **)(0xC + arg0);
        int i;
        for (i = 1; i < *(int *)(arg0 + 4); i++)
        {
            ((char **)*(char **)(arg0 + 0xC))[i - 1] = ((char **)*(char **)(arg0 + 0xC))[i];
        }
        ((char **)*(char **)(arg0 + 0xC))[i - 1] = a2;
        *(int *)(a2 + 4) = 0;
        **(char **)(a2 + 8) = 0;
        *(char **)(arg0 + 0x10) = a2;
        for (int j = 0; j < GetCount__14UnkArray1BB0D0(*(void **)(arg0 + 0x14)); j++)
        {
            char *entry = (char *)ArrayGetElement1BB098__FPvi(*(void **)(arg0 + 0x14), j);
            char *hit = strstr(*(char **)(s3 + 8), entry + 8);
            if (hit == *(char **)(s3 + 8))
            {
                (*(CmdCb1B5CE8 *)entry)(arg0, hit, *(int *)(entry + 4));
            }
        }
        return;
    }
    char *cur = *(char **)(0x10 + arg0);
    int len = *(int *)(cur + 4);
    if (len < *(int *)cur)
    {
        s8 ch = (data_002AE741[arg1] & 1) ? (arg1 + 0x20) : arg1;
        (*(char **)(cur + 8))[len] = ch;
        *(int *)(cur + 4) = len + 1;
        (*(char **)(8 + cur))[len + 1] = 0;
        for (int gone = 0; gone; gone = 0) ;
    }
}
#endif

#ifdef NON_MATCHING
// 0x001B6128: 22 of 29 words differ
// 2026-12-23: the body was rewritten; 11 of 33 words differ (counts above are older).
void func_001B6128(char *arg0)
{
    char sp0 = 0;
    const char *src;
    char *sub;
    if (*(int *)(arg0 + 0x20) >= *(int *)(arg0 + 0x24))
    {
        sub = sub = *(char **)(0x10 + arg0);
        src = &sp0;
    }
    else if (++(*(int *)(arg0 + 0x20)) >= *(int *)(arg0 + 0x24))
    {
        src = &sp0;
    }
    else
    {
        src = (*(const char ***)(arg0 + 0x28))[*(int *)(arg0 + 0x20)];
        sub = *(char **)(arg0 + 0x10);
    }
    strncpy(*(char **)(sub + 8), src, *(int *)sub);
    do
    {
        *(int *)(sub + 4) = strlen(*(char **)(sub + 8));
    } while (0);
}
#endif

struct UnkObj1B6358
{
    int mField00;
    int mCount04;
    int mField08;
    void **mItems0C;
    int mField10;
    void *mArray14;
    int mField18;
    int mCount1C;
    int mField20;
    int mField24;
    void **mItems28;
};

struct UnkArray1BB0D0 { void Destroy(); };
void MemFree1BD978(void *);

// Frees both lists of blocks and the object.
void DestroyItemLists1B6358(int arg0)
{
    UnkObj1B6358 *obj = (UnkObj1B6358 *)arg0;
    for (int i = 0; i < obj->mCount04; i++)
        MemFree1BD978(obj->mItems0C[i]);
    for (int i = 0; i < obj->mCount1C; i++)
        MemFree1BD978(obj->mItems28[i]);
    MemFree1BD978(obj->mItems28);
    ((UnkArray1BB0D0 *)obj->mArray14)->Destroy();
    MemFree1BD978(obj->mItems0C);
    MemFree1BD978(obj);
}

f32 Acos1B1850(f32);

void QuatSlerp1B4390(f32 *out, f32 *a, f32 *b, f32 t)
{
    f32 dot = a[0] * b[0] + a[1] * b[1] + a[2] * b[2] + a[3] * b[3];
    f32 wa;
    f32 wb;
    if (dot + 1.0f > 0.000001f)
    {
        if (1.0f - dot > 0.000001f)
        {
            f32 angle = Acos1B1850(dot < -1.0f ? -1.0f : dot <? 1.0f);
            f32 inv = 1.0f / Sin1B1910(angle);
            wa = Sin1B1910((1.0f - t) * angle) * inv;
            wb = Sin1B1910(t * angle) * inv;
        }
        else
        {
            wa = 1.0f - t;
            wb = t;
        }
        out[0] = wa * a[0] + wb * b[0];
        out[1] = wa * a[1] + wb * b[1];
        out[2] = wa * a[2] + wb * b[2];
        out[3] = wa * a[3] + wb * b[3];
    }
    else
    {
        do
        {
            wa = Sin1B1910((1.0f - t) * 1.5707964f);
            wb = Sin1B1910(t * 1.5707964f);
            out[0] = wa * a[0] + -wb * a[1];
        } while (0);
        do
        {
            out[1] = wa * a[1] + wb * a[0];
            out[2] = wa * a[2] + -wb * a[3];
            do { out[3] = a[2]; } while (0);
        } while (0);
    }
}

void Mat4x4Identity1B38D0(void *);

void func_001B7868(char *arg0, const Mat4x4f *mat, int a, int b, int c, int d, int e, int f, int g, int h, int i, int j)
{
    if (mat != 0)
        Mat4x4Copy1B3900((Mat4x4f *)arg0, mat);
    else
        Mat4x4Identity1B38D0(arg0);
    *(short *)(arg0 + 0x40) = a;
    *(short *)(arg0 + 0x48) = b;
    *(short *)(arg0 + 0x50) = c;
    *(short *)(arg0 + 0x58) = d;
    *(int *)(arg0 + 0x44) = e;
    *(int *)(arg0 + 0x4C) = f;
    *(int *)(arg0 + 0x54) = g;
    *(int *)(arg0 + 0x5C) = h;
    *(short *)(arg0 + 0x4A) = *(short *)(arg0 + 0x42) = 0;
    *(short *)(arg0 + 0x62) = i;
    *(short *)(arg0 + 0x52) = 0;
    *(short *)(arg0 + 0x60) = *(short *)(arg0 + 0x5A) = 0;
    *(int *)(arg0 + 0x64) = j;
}

int ClassifySpherePlanes1B5A68(char *arg0, Vec4f *arg1)
{
    int res = 0;
    for (u32 i = 0; i < 5; i++)
    {
        Vec4f *plane = (Vec4f *)(arg0 + i * 0x1C);
        f32 d = arg1->x * plane->x + arg1->y * plane->y + arg1->z * plane->z - plane->w;
        if (arg1->w < d)
            return 0;
        if (-arg1->w < d)
        {
            if (i < 4)
                res |= 2;
        }
        else
            res |= 1;
    }
    return (res & 2) ? 2 : 1;
}

f32 Vec3Normalize1B50D8(Vec3f *arg0)
{
    f32 len = sqrtf(arg0->x * arg0->x + arg0->y * arg0->y + arg0->z * arg0->z);
    if (len != 0.0f)
    {
        f32 s = 1.0f / len;
        arg0->x = arg0->x * s;
        arg0->y = arg0->y * s;
        arg0->z = arg0->z * s;
    }
    else
    {
        arg0->x = 1.0f;
        arg0->y = 0.0f;
        arg0->z = 0.0f;
    }
    return len;
}

// Product of two quaternions.
#ifdef NON_MATCHING
// 0x001B42D8: 42 of 46 differ, the order and registers of the products.
void QuatMul1B42D8(f32 *out, f32 *a, f32 *b)
{
    Vec3f v;
    __typeof__(a[3]) tmp1 = a[3];
    v.x = (a[1] * b[2] - a[2] * b[1]) + (a[3] * b[0] + b[3] * a[0]);
    v.y = (a[3] * b[1] + b[3] * a[1]) + (a[2] * b[0] - a[0] * b[2]);
    v.z = (a[3] * b[2] + b[3] * a[2]) + (a[0] * b[1] - a[1] * b[0]);
    out[3] = b[3] * tmp1 - (b[0] * a[0] + b[1] * a[1] + b[2] * a[2]);
    out[2] = v.z;
    do {
        out[1] = v.y;
    } while (0);
    out[0] = v.x;
}
#endif

// Interpolates between arg1 and arg4 through arg2 and arg3 (two interpolations and a third between them).
void QuatSquad1B4B40(f32 *out, f32 *a, f32 *b, f32 *c, f32 *d, f32 t)
{
    f32 p[4];
    f32 q[4];
    f32 k = 2.0f * (1.0f - t) * t;
    QuatSlerp1B4390(p, a, d, t);
    QuatSlerp1B4390(q, b, c, t);
    QuatSlerp1B4390(out, p, q, k);
}

extern "C" int ArrayCreate1BB0E0__Fii(int);

struct UnkText1B6218
{
    int mSize00;
    int mLength04;
    char *mText08;
    char mData0C[1];
};

struct UnkLog1B6218
{
    int mField00;
    int mCount04;
    int mSize08;
    UnkText1B6218 **mLines0C;
    UnkText1B6218 *mLast10;
    int mArray14;
    int mField18;
    int mNumRows1C;
    int mField20;
    int mField24;
    char **mRows28;
};

static inline UnkText1B6218 *NewText1B6218(int size)
{
    UnkText1B6218 *text = (UnkText1B6218 *)MemAlloc1BD958(size + 0xD);
    if (text != 0)
    {
        text->mSize00 = size;
        text->mText08 = text->mData0C;
        text->mLength04 = 0;
        text->mData0C[0] = 0;
    }
    return text;
}

// Makes a text console: count lines of size characters, and rows of the history.
int CreateTextLog1B6218(int count, int size, int rows)
{
    UnkLog1B6218 *log = (UnkLog1B6218 *)MemAlloc1BD958(0x2C);
    if (log != 0)
    {
        int i;
        log->mField00 = 0;
        log->mCount04 = count;
        log->mSize08 = size;
        log->mNumRows1C = rows;
        log->mField20 = 0;
        log->mField24 = 0;
        log->mLines0C = (UnkText1B6218 **)MemAlloc1BD958(count * 0xC);
        log->mArray14 = ArrayCreate1BB0E0__Fii(0x80);
        log->mRows28 = (char **)MemAlloc1BD958(rows * 4);
        for (i = 0; i < count; i++)
            log->mLines0C[i] = NewText1B6218(size);
        for (i = 0; i < rows; i++)
        {
            log->mRows28[i] = (char *)MemAlloc1BD958(size);
            *log->mRows28[i] = 0;
        }
        log->mLast10 = log->mLines0C[count - 1];
    }
    return (int)log;
}

extern "C" void Mat4x4Copy1B3900__FPvT0(void *, void *);

struct UnkModel1B7938
{
    char mMatrix00[0x40];
    s16 mCount40;
    s16 mUsed42;
    char *mData44;
    s16 mCount48;
    s16 mUsed4A;
    char *mData4C;
    s16 mCount50;
    s16 mUsed52;
    char *mData54;
    s16 mCount58;
    s16 mUsed5A;
    char *mData5C;
    s16 mUsed60;
    s16 mCount62;
    char *mData64;
    int mPad68[2];
};

// Makes an empty mesh with room for the five lists it is given the sizes of, all in one block.
void *CreateEmptyMesh1B7938(void *matrix, int count1, int count2, int count3, int count4, int count5)
{
    int size1 = count1 * 0x10;
    int size2 = count2 * 0x14;
    int size3 = count3 * 4;
    int size5 = count5 * 0x20;
    int total = size2 + 0x70;
    UnkModel1B7938 *model = (UnkModel1B7938 *)func_001BD558(size1 + total + size3 + count4 * 0x10 + size5, 4);
    if (model != 0)
    {
        char *data5 = (char *)model + 0x70;
        char *data1 = data5 + size5;
        char *data2 = data1 + size1;
        char *data3 = data2 + size2;
        char *data4 = data3 + size3;
        if (matrix != 0)
            Mat4x4Copy1B3900__FPvT0(model, matrix);
        else
            Mat4x4Identity1B38D0(model);
        model->mCount40 = count1;
        model->mCount48 = count2;
        model->mCount50 = count3;
        model->mCount58 = count4;
        model->mData44 = data1;
        model->mData4C = data2;
        model->mData54 = data3;
        model->mData5C = data4;
        model->mCount62 = count5;
        model->mData64 = data5;
        model->mUsed42 = 0;
        model->mUsed4A = 0;
        model->mUsed52 = 0;
        model->mUsed5A = 0;
        model->mUsed60 = 0;
    }
    return model;
}

struct UnkItems1B6728
{
    u16 mSize00;
    u16 mCount02;
    u8 mSize04;
    u8 mCount05;
    u16 mField06;
    void *mField08;
    int mField0C;
    char mItems10[1][0x20];
};

static inline void InitItems1B6728(UnkItems1B6728 *p, u16 size, u8 more)
{
    p->mSize00 = size;
    p->mSize04 = more;
    p->mCount02 = 0;
    p->mCount05 = 0;
    p->mField0C = 0;
    p->mField06 = 0;
    p->mField08 = 0;
}

static inline UnkItems1B6728 *NewItems1B6728(u16 size, u8 more)
{
    int bytes = more * 0x20 + 0x30;
    int first = (size - 1) * 0x20;
    UnkItems1B6728 *p = (UnkItems1B6728 *)func_001BD558(first + bytes, 4);
    if (p != 0)
        InitItems1B6728(p, size, more);
    return p;
}

// Makes a copy of a block of items of 0x20 bytes, with its second list and, if asked, with a new buffer.
UnkItems1B6728 *CopyItems1B6728(UnkItems1B6728 *arg0, int buffer)
{
    UnkItems1B6728 *p = NewItems1B6728(arg0->mSize00, arg0->mSize04);
    if (p != 0)
    {
        p->mCount02 = arg0->mCount02;
        p->mCount05 = arg0->mCount05;
        p->mField0C = arg0->mField0C;
        memcpy(p->mItems10, arg0->mItems10, arg0->mCount02 * 0x20);
        if (arg0->mCount05 != 0)
        {
            int to = p->mSize00 * 0x20 + 0x10;
            int from = arg0->mSize00 * 0x20 + 0x10;
            memcpy((char *)p + to, (char *)arg0 + from, arg0->mCount05 * 0x20);
        }
        if (buffer)
            AllocBuffer1B6F98((UnkObj1B6F58 *)p);
    }
    return p;
}

extern "C" void func_001B5F18(int, const char *);
extern "C" int strncmp(const char *, const char *, unsigned int);

struct UnkText1B5B10
{
    int mCap00;
    int mLen04;
    char *mChars08;
};

struct UnkConsole1B5B10
{
    char pad00[0x10];
    UnkText1B5B10 *mLine10;
    void *mCommands14;
};

static inline void SetText1B5B10(UnkText1B5B10 *text, const char *chars)
{
    strncpy(text->mChars08, chars, text->mCap00);
    text->mLen04 = strlen(text->mChars08);
}

// Completes the line with the commands that start like it, up to where they differ; with several it lists them.
void CompleteLine1B5B10(UnkConsole1B5B10 *arg0)
{
    int same;
    same = 0;
    char match[0x100];
    char line[0x100];
    strcpy(line, arg0->mLine10->mChars08);
    int found = 0;
    SetText1B5B10(arg0->mLine10, "");
    int i = 0;
    while (i < GetCount__14UnkArray1BB0D0(arg0->mCommands14))
    {
        char *name;
        name = (char *)ArrayGetElement1BB098__FPvi(arg0->mCommands14, i) + 8;
        __typeof__(strncmp(line, name, strlen(line))) tmp1 = strncmp(line, name, strlen(line));
        if (tmp1 == 0)
        {
            int next;
            if (found > 0)
            {
                u32 j = 0;
                do {
                    next = found + 1;
                } while (0);
                { int gone = 0; do { } while (gone); }
                while (j < strlen(name) && !(j >= same))
                {
                    if (name[j] != match[j])
                        same = j;
                    j++;
                }
                func_001B5F18((int)arg0, match);
                func_001B5F18((int)arg0, "\n");
            }
            else
            {
                same = strlen(name);
                next = found + 1;
            }
            strcpy(match, name);
            found = next;
        }
        i++;
    }
    if (1 < found)
    {
        func_001B5F18((int)arg0, match);
        func_001B5F18((int)arg0, "\n");
    }
    if (found > 0)
    {
        match[same] = 0;
        SetText1B5B10(arg0->mLine10, match);
    }
    else
        SetText1B5B10(arg0->mLine10, line);
}

struct UnkArray1B72E0
{
    u16 mCapacity00;
    u16 mCount02;
    void *mData04;
};

struct UnkModel1B72E0
{
    char pad00[0x40];
    UnkArray1B72E0 mArrays40[5];
};

// Copies the arrays of a model over those of another, as many elements as fit.
void CopyModelArrays1B72E0(UnkModel1B72E0 *to, UnkModel1B72E0 *from)
{
    to->mArrays40[0].mCount02 = to->mArrays40[0].mCapacity00 < from->mArrays40[0].mCount02 ? to->mArrays40[0].mCapacity00 : from->mArrays40[0].mCount02;
    to->mArrays40[1].mCount02 = to->mArrays40[1].mCapacity00 < from->mArrays40[1].mCount02 ? to->mArrays40[1].mCapacity00 : from->mArrays40[1].mCount02;
    to->mArrays40[2].mCount02 = to->mArrays40[2].mCapacity00 < from->mArrays40[2].mCount02 ? to->mArrays40[2].mCapacity00 : from->mArrays40[2].mCount02;
    to->mArrays40[3].mCount02 = to->mArrays40[3].mCapacity00 < from->mArrays40[3].mCount02 ? to->mArrays40[3].mCapacity00 : from->mArrays40[3].mCount02;
    to->mArrays40[4].mCount02 = from->mArrays40[4].mCount02;
    memcpy(to->mArrays40[0].mData04, from->mArrays40[0].mData04, to->mArrays40[0].mCount02 * 0x10);
    memcpy(to->mArrays40[1].mData04, from->mArrays40[1].mData04, to->mArrays40[1].mCount02 * (u32)0x14);
    memcpy(to->mArrays40[2].mData04, from->mArrays40[2].mData04, to->mArrays40[2].mCount02 * 4);
    memcpy(to->mArrays40[3].mData04, from->mArrays40[3].mData04, to->mArrays40[3].mCount02 * 0x10);
    memcpy(to->mArrays40[4].mData04, from->mArrays40[4].mData04, to->mArrays40[4].mCount02 * 0x20);
}

extern "C" int func_001B20C0__FP9Box1B20C0P11Plane1B20C0(void *, void *);

// Tests a box against the five planes of a view: 0 is outside, 1 inside and 2 cut by one of the first four.
int TestBoxInView1B5980(void *planes, void *box)
{
    char *plane = (char *)planes;
    int flags = 0;
    for (u32 i = 0; i < 5; i++)
    {
        switch (func_001B20C0__FP9Box1B20C0P11Plane1B20C0(box, plane))
        {
        case 0:
            if (i <= 3)
                flags |= 2;
            break;
        case 1:
            flags |= 1;
            break;
        case 2:
            return 0;
        }
        plane += 0x1C;
    }
    return flags & 2 ? 2 : 1;
}

struct TextLine1B5F18
{
    int mMax00;
    int mLen04;
    char *mText08;

    bool Add(char c)
    {
        if (mLen04 < mMax00)
        {
            mText08[mLen04++] = c;
            mText08[mLen04] = 0;
        }
        return mLen04 >= mMax00;
    }

    void Clear()
    {
        mLen04 = 0;
        mText08[0] = 0;
    }
};

struct TextLog1B5F18
{
    int mField00;
    int mNumLines04;
    int mField08;
    TextLine1B5F18 **mLines0C;
    TextLine1B5F18 *mCurrent10;

    void NextLine()
    {
        TextLine1B5F18 *first = mLines0C[0];
        int i;
        for (i = 1; i < mNumLines04; i++)
            mLines0C[i - 1] = mLines0C[i];
        mLines0C[i - 1] = first;
        first->Clear();
        mCurrent10 = first;
    }
};

// Adds a text to the log: a new line, or a full one, moves the lines up and starts again with the oldest one empty.
extern "C" void func_001B5F18(int arg0Int, const char *arg1)
{
    TextLog1B5F18 *arg0 = (TextLog1B5F18 *)arg0Int;
    while (*arg1 != 0)
    {
        char c = *arg1;
        if (c == '\n' || c == '\r')
        {
            arg1++;
            arg0->NextLine();
        }
        else
        {
            bool full = arg0->mCurrent10->Add(c);
            arg1++;
            if (full)
                arg0->NextLine();
        }
    }
}

struct UnkPlane1B5828
{
    Vec3f mNormal00;
    f32 mDist0C;
    char mPad10[0xC];
};

struct UnkBox1B5828
{
    Vec3f mMin00;
    Vec3f mMax0C;
};

#ifdef NON_MATCHING
// 0x001B5828: 10 lines: the two stores of nearest.y are joined, the game keeps one in each branch.
// Where a box is with respect to the planes of the view: 0 outside, 1 inside, 2 across one of the first four.
int ClassifyBoxAgainstPlanes1B5828(UnkPlane1B5828 *plane, UnkBox1B5828 *box)
{
    Vec3f *max;
    Vec3f nearest;
    max = &box->mMax0C;
    Vec3f farthest;
    int flags = 0;
    for (u32 i = 0; i < 5; i++, plane++)
    {
        if (plane->mNormal00.x >= 0.0f)
        {
            nearest.x = box->mMin00.x;
            farthest.x = (&box->mMax0C)->x;
        }
        else
        {
            nearest.x = (&box->mMax0C)->x;
            farthest.x = box->mMin00.x;
        }
        Vec3f *max2 = &box->mMax0C;
        if (plane->mNormal00.y >= 0.0f)
        {
            nearest.y = box->mMin00.y;
            do {
                farthest.y = max->y;
            } while (0);
        }
        else
        {
            nearest.y = (max->y);
            do {
                farthest.y = (box->mMin00.y);
            } while (0);
        }
        if (plane->mNormal00.z >= 0.0f)
        {
            do { nearest.z = box->mMin00.z; } while (0);
            farthest.z = max2->z;
        }
        else
        {
            farthest.z = (box->mMin00.z);
            nearest.z = (max2->z);
        }
        if (nearest.x * plane->mNormal00.x + nearest.y * plane->mNormal00.y + nearest.z * plane->mNormal00.z > plane->mDist0C)
            return 0;
        if (farthest.x * plane->mNormal00.x + farthest.y * plane->mNormal00.y + farthest.z * plane->mNormal00.z < plane->mDist0C)
            flags |= ((1));
        else if (i < 4)
            flags |= 2;
    }
    return (2 & flags) ? 2 : 1;
}
#endif

extern "C" void func_001B42D8__FPvP5Vec4fT0(void *, Vec4f *, void *);

// Rotates a vector by a quaternion: q * v * conjugate(q).
extern "C" void RotateVecByQuat1B4820(Vec4f *quat, Vec3f *from, Vec3f *to)
{
    Vec4f v;
    Vec4f r;
    Vec4f inverse;
    do
    {
        v.x = from->x;
        v.y = from->y;
        v.z = from->z;
        v.w = 0.0f;
    } while (0);
    do
    {
        inverse.x = -quat->x;
        inverse.y = -quat->y;
        inverse.z = -quat->z;
        inverse.w = quat->w;
    } while (0);
    func_001B42D8__FPvP5Vec4fT0(&v, quat, &v);
    func_001B42D8__FPvP5Vec4fT0(&r, &v, &inverse);
    to->Set(r.x, r.y, r.z);
}

f32 FastAtan2_1B1048(f32, f32); // 0x001B1048

static inline void QuatExp1B4598(Vec4f *q)
{
    f32 len = sqrtf(q->x * q->x + q->y * q->y + q->z * q->z);
    f32 scale = 1.0f;
    if (len > 0.0001f)
        scale = Sin1B1910(len) / len;
    q->x = scale * q->x;
    q->y = scale * q->y;
    q->z = scale * q->z;
    q->w = Cos1B19E8(len);
}

static inline void MulConjugate1B4598(Vec4f *out, const Vec4f *a, const Vec4f *b)
{
    do
    {
        out->x = -a->x * b->x;
        out->y = -a->y * b->y;
        out->z = -a->z * b->z;
        out->w = a->w * b->w;
    } while (0);
}
static inline void QuatLog1B4598(Vec4f *out, const Vec4f *q)
{
    f32 len = sqrtf(q->x * q->x + q->y * q->y + q->z * q->z);
    f32 angle = FastAtan2_1B1048(len, q->w);
    if (len > 0.0f)
        len = angle / len;
    out->x = len * q->x;
    out->y = len * q->y;
    out->z = len * q->z;
    out->w = 0.0f;
}

#ifdef NON_MATCHING
// 0x001B4598: same length, 18 lines: only the second product differs, whose `y` comes before `x` in the game.
// The control quaternion between three keys, for a smooth interpolation: q * exp(-(log(p) + log(n)) / 4). The products with
// the conjugate of q are done component by component.
void QuatControlPoint1B4598(void *out, Vec4f *before, Vec4f *q, Vec4f *after)
{
    Vec4f a;
    Vec4f b;
    Vec4f sum;
    Vec4f d;
    MulConjugate1B4598(&d, q, before);
    do { } while (0);
    const Vec4f *pd = &d;
    QuatLog1B4598(&a, pd);
    MulConjugate1B4598(&d, q, after);
    do { } while (0);
    const Vec4f *pe = &d;
    QuatLog1B4598(&b, pe);
    do
    {
        sum.x = (a.x + b.x) * -0.25f;
        sum.y = (a.y + b.y) * -0.25f;
        sum.z = (a.z + b.z) * -0.25f;
        sum.w = (a.w + b.w) * -0.25f;
    } while (0);
    QuatExp1B4598(&sum);
    func_001B42D8__FPvP5Vec4fT0(out, q, &sum);
}
#endif

#ifdef NON_MATCHING
// 0x001B51C8 (1,632 B): 75 aligned diffs (407/407 insns; +0x110..end matches 339 insns).
// Remaining diffs are GCC instruction scheduling and $v0/$v1/$a2 register assignment in +0x004..+0x10C.
struct FrustumPlane1B51C8
{
    Vec3f mNormal00;
    f32 mDist0C;
    Vec3f mPoint10;
};

static inline void Sub1B51C8(Vec3f *o, const Vec3f *a, const Vec3f *b)
{
    o->Set(a->x - b->x, a->y - b->y, a->z - b->z);
}

static inline void CrossZYX1B51C8(Vec3f *o, const Vec3f *a, const Vec3f *b)
{
    f32 x = a->y * b->z - a->z * b->y;
    f32 y = a->z * b->x - a->x * b->z;
    f32 z = a->x * b->y - a->y * b->x;
    o->z = z;
    o->y = y;
    o->x = x;
}

static inline void CrossXYZ1B51C8(Vec3f *o, const Vec3f *a, const Vec3f *b)
{
    o->Set(a->y * b->z - a->z * b->y, a->z * b->x - a->x * b->z, a->x * b->y - a->y * b->x);
}

static inline void CrossXZY1B51C8(Vec3f *o, const Vec3f *a, const Vec3f *b)
{
    f32 x = a->y * b->z - a->z * b->y;
    f32 y = a->z * b->x - a->x * b->z;
    f32 z = a->x * b->y - a->y * b->x;
    o->x = x;
    o->z = z;
    o->y = y;
}

static inline f32 Dot1B51C8(const Vec3f *a, const Vec3f *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

extern "C" void func_001B51C8(FrustumPlane1B51C8 *planes, const Vec4f *mat, f32 far, f32 w, f32 h)
{
    Vec3f fwd, right, up;
    Vec3f e1, e2;

    const Vec4f *m2 = &mat[2];
    const Vec4f *m0 = &mat[0];
    const Vec4f *m1 = &mat[1];
    const Vec4f *m3 = &mat[3];

    fwd.Set(m2->x * far, m2->y * far, m2->z * far);
    right.Set(m0->x * w, m0->y * w, m0->z * w);
    up.Set(m1->x * h, m1->y * h, m1->z * h);

    planes[0].mPoint10.Set(m3->x, m3->y, m3->z);
    planes[1].mPoint10.Set(m3->x - fwd.x - right.x - up.x, m3->y - fwd.y - right.y - up.y, m3->z - fwd.z - right.z - up.z);
    planes[2].mPoint10.Set(m3->x - fwd.x + right.x - up.x, m3->y - fwd.y + right.y - up.y, m3->z - fwd.z + right.z - up.z);
    planes[3].mPoint10.Set(m3->x - fwd.x + right.x + up.x, m3->y - fwd.y + right.y + up.y, m3->z - fwd.z + right.z + up.z);
    planes[4].mPoint10.Set(m3->x - fwd.x - right.x + up.x, m3->y - fwd.y - right.y + up.y, m3->z - fwd.z - right.z + up.z);

    Sub1B51C8(&e1, &planes[4].mPoint10, &planes[0].mPoint10);
    Sub1B51C8(&e2, &planes[1].mPoint10, &planes[0].mPoint10);
    CrossZYX1B51C8(&planes[0].mNormal00, &e1, &e2);
    Vec3Normalize1B50D8(&planes[0].mNormal00);
    planes[0].mDist0C = Dot1B51C8(&planes[0].mNormal00, &planes[0].mPoint10);

    Sub1B51C8(&e1, &planes[2].mPoint10, &planes[0].mPoint10);
    Sub1B51C8(&e2, &planes[3].mPoint10, &planes[0].mPoint10);
    CrossXYZ1B51C8(&planes[1].mNormal00, &e1, &e2);
    Vec3Normalize1B50D8(&planes[1].mNormal00);
    planes[1].mDist0C = Dot1B51C8(&planes[1].mNormal00, &planes[0].mPoint10);

    Sub1B51C8(&e1, &planes[1].mPoint10, &planes[0].mPoint10);
    Sub1B51C8(&e2, &planes[2].mPoint10, &planes[0].mPoint10);
    CrossXYZ1B51C8(&planes[2].mNormal00, &e1, &e2);
    Vec3Normalize1B50D8(&planes[2].mNormal00);
    planes[2].mDist0C = Dot1B51C8(&planes[2].mNormal00, &planes[0].mPoint10);

    Sub1B51C8(&e1, &planes[3].mPoint10, &planes[0].mPoint10);
    Sub1B51C8(&e2, &planes[4].mPoint10, &planes[0].mPoint10);
    CrossXYZ1B51C8(&planes[3].mNormal00, &e1, &e2);
    Vec3Normalize1B50D8(&planes[3].mNormal00);
    planes[3].mDist0C = Dot1B51C8(&planes[3].mNormal00, &planes[0].mPoint10);

    Sub1B51C8(&e1, &planes[2].mPoint10, &planes[3].mPoint10);
    Sub1B51C8(&e2, &planes[4].mPoint10, &planes[3].mPoint10);
    CrossXYZ1B51C8(&planes[4].mNormal00, &e1, &e2);
    Vec3Normalize1B50D8(&planes[4].mNormal00);
    planes[4].mDist0C = Dot1B51C8(&planes[4].mNormal00, &planes[3].mPoint10);
}
#endif

#ifdef NON_MATCHING
// 0x001B4F38: 22 of 104 diffs (va/wb/out z,x,y scheduling after Sin1B1910).
void func_001B4F38(int arg0Int, int arg1Int, int arg2Int, f32 t)
{
    Vec3f *out = (Vec3f *)arg0Int;
    const Vec3f *a = (const Vec3f *)arg1Int;
    const Vec3f *b = (const Vec3f *)arg2Int;
    f32 dot = a->x * b->x + a->y * b->y + a->z * b->z;
    if (dot > 1.0f)
        dot = 1.0f;
    else if (dot < -1.0f)
        dot = -1.0f;
    f32 angle = Acos1B1850(dot);
    if (angle != 0.0f && angle != 3.1415927f)
    {
        f32 inv = 1.0f / Sin1B1910(angle);
        f32 s0 = Sin1B1910((1.0f - t) * angle);
        f32 wb = Sin1B1910(t * angle) * inv;
        f32 wa = s0 * inv;
        Vec3f va;
        f32 vz = a->z * wa;
        f32 bz = wb * b->z;
        f32 vx = a->x * wa;
        f32 vy = a->y * wa;
        f32 bx = wb * b->x;
        f32 by = wb * b->y;
        va.z = vz;
        va.x = vx;
        va.y = vy;
        out->z = va.z + bz;
        out->x = va.x + bx;
        out->y = va.y + by;
    }
    else
    {
        out->x = a->x;
        out->y = a->y;
        out->z = a->z;
    }
}
#endif
