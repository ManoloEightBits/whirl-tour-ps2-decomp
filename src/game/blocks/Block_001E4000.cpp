#include "common/types.h"
#include "../PtrVec.h"

struct UnkObj1E49E8
{
    char pad00[0x04];
    int mCount04;  // 0x04
    char pad08[0x0C];
    f32 *mArr14;   // 0x14
    f32 mScale18;  // 0x18
};

struct UnkNode1E4AA0
{
    UnkNode1E4AA0 *mNext00; // 0x00
    UnkNode1E4AA0 *mPrev04; // 0x04
};

struct UnkObj1E4AA0
{
    char pad00[0x20];
    UnkNode1E4AA0 *mHead20; // 0x20
};

struct UnkObj1E5EE0;

void SwapIndices1EA3E0(UnkObj1E5EE0 *, int, int); // 0x001EA3E0

struct UnkObj1E5EE0
{
    char pad00[0x3C];
    int mField3C; // 0x3C
    char pad40[0x04];
    int mField44; // 0x44
    char pad48[0x04];
    int mField4C; // 0x4C
    char pad50[0x08];
    int mField58; // 0x58
    int mField5C; // 0x5C
    int mField60; // 0x60
    int mField64; // 0x64
};

void AllocSolverArrays1E5578(void *, int); // 0x001E5578
int SolveRows1E6020(void *); // 0x001E6020
void StartActiveRows1E7310(void *, int); // 0x001E7310

struct UnkObj1E5BE0
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    int mField10;
    f32 *mField14;
    int mField18;
    int *mField1C;
    int mField20;
    f32 *mArr24;
    int mField28;
    char pad_2C[0x8];
    int *mArr34;
    int *mArr38;
    int mField3C;
    int mField40;
    int mField44;
    int mField48;
    int mField4C;
    int mField50;
    int mField54;
    int mField58;
    int mField5C;
    int mField60;
    int mField64;
    int mField68;
    f32 mField6C;
    char pad_70[0x18];
    int mField88;
    int mField8C;
    int mField90;
    int mField94;
    f32 mField98;
    char pad_9C[0x8];
    int mFieldA4;
    int mFieldA8;
    int mFieldAC;
    f32 mFieldB0;
    int mFieldB4;
    int mFieldB8;
    int mFieldBC;
    int mFieldC0;
    int mFieldC4;
    char pad_C8[0x18];
    f32 mFieldE0;
    char pad_E4[0x8];
    int mFieldEC;
    int mFieldF0;
    int mFieldF4;
};

void ScaleArray1E49E8(UnkObj1E49E8 *arg0)
{
    for (int i = arg0->mCount04 - 1; i >= 0; i--)
    {
        arg0->mArr14[i] *= arg0->mScale18;
    }
}

// Functions of 0x001E4000..0x001E7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void Nop1E4A60()
{

}

void Nop1E4A98()
{

}

void ReplaceInList1E4AA0(UnkObj1E4AA0 *arg0, UnkNode1E4AA0 *arg1, UnkNode1E4AA0 *arg2)
{
    if (arg0->mHead20 == arg1)
        arg0->mHead20 = arg2;
    if (arg1->mPrev04 != 0)
        arg1->mPrev04->mNext00 = arg2;
    if (arg2->mNext00 != 0)
        arg2->mNext00->mPrev04 = arg1;
    arg1->mNext00 = arg2->mNext00;
    arg2->mPrev04 = arg1->mPrev04;
    arg1->mPrev04 = arg2;
    arg2->mNext00 = arg1;
}

void Nop1E4AE0()
{

}

void func_001E5BE0(UnkObj1E5BE0 *arg0, int arg1, f32 *arg2, int *arg3, int arg4, int arg5, int arg6)
{
    arg0->mField3C = arg4;
    arg0->mField40 = (arg4 + 3) & 0xFFFFFFFC;
    AllocSolverArrays1E5578(arg0, arg6);
    int n = arg0->mField40;
    arg0->mField08 = 1e-7f * 1000.0f;
    arg0->mField0C = 10000.0f;
    arg0->mField6C = 1e-6f;
    arg0->mField18 = arg0->mField88;
    arg0->mFieldB4 = arg4;
    arg0->mFieldC0 = arg0->mField20;
    arg0->mFieldC4 = arg0->mField28;
    arg0->mField44 = 0;
    arg0->mField4C = 0;
    arg0->mField00 = 1e-7f;
    arg0->mField04 = 1e-7f;
    arg0->mField68 = 0;
    arg0->mField90 = n;
    arg0->mField94 = 0;
    arg0->mField98 = 1e-7f;
    arg0->mFieldE0 = 1e-7f;
    arg0->mFieldB8 = n;
    arg0->mFieldB0 = 1e-7f;
    arg0->mFieldBC = arg1;
    int i;
    for (i = 0; i < arg0->mField40; i++)
    {
        arg0->mArr34[i] = i;
        arg0->mArr38[i] = i;
        arg3[i] = 0;
        arg0->mArr24[i] = -arg2[i];
    }
    arg0->mField10 = arg1;
    arg0->mField14 = arg2;
    arg0->mField1C = arg3;
    arg0->mField58 = 0;
    arg0->mField5C = 0;
    arg0->mField60 = 0;
    arg0->mField64 = 0;
    arg0->mField54 = 0;
    arg0->mField50 = 0;
    StartActiveRows1E7310(arg0, arg5);
    SolveRows1E6020(arg0);
    do {
        arg0->mFieldC4 = 0;
        arg0->mFieldEC = 0;
        arg0->mFieldC0 = 0;
        arg0->mFieldBC = 0;
        arg0->mFieldAC = 0;
        arg0->mFieldA8 = 0;
        arg0->mFieldA4 = 0;
        arg0->mFieldF4 = 0;
    } while (0);
    arg0->mFieldF0 = 0;
}

void func_001E5EE0(UnkObj1E5EE0 *arg0)
{
    if (arg0->mField44 >= 2)
    {
        arg0->mField58++;
        arg0->mField5C += 2;
        while (arg0->mField58 >= arg0->mField44)
            arg0->mField58 -= arg0->mField44;
        while (arg0->mField5C >= arg0->mField44)
            arg0->mField5C -= arg0->mField44;
        SwapIndices1EA3E0(arg0, arg0->mField58, arg0->mField5C);
        arg0->mField60++;
        int n3 = (arg0->mField3C - arg0->mField4C) - 1;
        arg0->mField64 += 2;
        if (n3 >= 2)
        {
            while (arg0->mField60 >= n3)
                arg0->mField60 -= n3;
            while (arg0->mField64 >= n3)
                arg0->mField64 -= n3;
            int f4C = arg0->mField4C;
            SwapIndices1EA3E0(arg0, arg0->mField60 + f4C + 1, arg0->mField64 + f4C + 1);
        }
    }
}

int func_001E7998(UnkObj1E5BE0 *arg0)
{
    int i = 0;
    int ret = 0;
    for (; i < arg0->mField44; i++)
    {
        f32 eps = arg0->mField00;
        int off = arg0->mArr34[i] * 4;
        f32 *p = (f32 *)(off + (int)arg0->mField1C);
        f32 v = *p;
        if (v < eps)
        {
            if (v > -eps)
            {
                *p = 0.0f;
                int last = arg0->mField44 - 1;
                int a = arg0->mArr34[i];
                int b = arg0->mArr34[last];
                arg0->mArr34[i] = b;
                arg0->mArr34[last] = a;
                arg0->mArr38[b] = i;
                arg0->mArr38[a] = last;
            }
            else
            {
                ret++;
                for (int j = i + 1; j < arg0->mField3C; j++)
                {
                    int k = j - 1;
                    int a = arg0->mArr34[j];
                    int b = arg0->mArr34[k];
                    arg0->mArr34[k] = a;
                    arg0->mArr34[j] = b;
                    arg0->mArr38[a] = k;
                    arg0->mArr38[b] = j;
                }
                arg0->mField4C--;
            }
            i--;
            arg0->mField68 = 1;
            arg0->mField44--;
            arg0->mField94--;
        }
    }
    for (i = arg0->mField44; i < arg0->mField4C; i++)
    {
        if (arg0->mArr24[arg0->mArr34[i]] < 0.0f)
        {
            for (int j = i + 1; j < arg0->mField3C; j++)
            {
                int k = j - 1;
                int a = arg0->mArr34[j];
                int b = arg0->mArr34[k];
                arg0->mArr34[k] = a;
                arg0->mArr34[j] = b;
                arg0->mArr38[a] = k;
                arg0->mArr38[b] = j;
            }
            i--;
            arg0->mField4C--;
        }
    }
    return ret;
}

struct UnkSub1E7C08
{
    int mField00;   // 0x00
    int mCount04;   // 0x04
    int mStride08;  // 0x08
    f32 *mMat0C;    // 0x0C
    f32 *mVec10;    // 0x10
    f32 *mOut14;    // 0x14
};

struct UnkObj1E7C08
{
    char pad00[0x14];
    f32 *mArr14;    // 0x14
    char pad18[0x04];
    f32 *mArr1C;    // 0x1C
    f32 *mArr20;    // 0x20
    char pad24[0x04];
    f32 *mArr28;    // 0x28
    f32 *mArr2C;    // 0x2C
    f32 *mArr30;    // 0x30
    char pad34[0x0C];
    int mCount40;   // 0x40
    int mField44;   // 0x44
    char pad48[0x54];
    int mField9C;   // 0x9C
    char padA0[0x10];
    UnkSub1E7C08 mSubB0; // 0xB0
};

void func_001E7C08(UnkObj1E7C08 *arg0)
{
    arg0->mField9C = arg0->mField44;
    for (int i = 0; i < arg0->mCount40; i++)
    {
        arg0->mArr2C[i] = arg0->mArr1C[i];
    }
    arg0->mSubB0.mOut14 = arg0->mArr30;
    arg0->mSubB0.mVec10 = arg0->mArr2C;
    UnkSub1E7C08 *s = &arg0->mSubB0;
    for (int i = 0; i < s->mCount04; i++)
    {
        f32 sum = 0.0f;
        f32 *row = s->mMat0C + i * s->mStride08;
        for (int j = 0; j < s->mCount04; j++)
        {
            sum += row[j] * s->mVec10[j];
        }
        s->mOut14[i] = sum;
    }
    arg0->mSubB0.mOut14 = arg0->mArr28;
    arg0->mSubB0.mVec10 = arg0->mArr20;
    for (int i = 0; i < arg0->mCount40; i++)
    {
        arg0->mArr30[i] -= arg0->mArr14[i];
        do { } while (0);
    }
}

struct UnkSub1E7188
{
    char pad00[0x4];
    int mDim04;     // 0x04
    int mStride08;  // 0x08
    f32 *mMat0C;    // 0x0C
    f32 *mVec10;    // 0x10
    f32 *mVec14;    // 0x14
};

struct UnkObj1E7188
{
    char pad00[0x14];
    f32 *mVec14;    // 0x14
    char pad18[0x4];
    f32 *mVec1C;    // 0x1C
    f32 *mVec20;    // 0x20
    f32 *mVec24;    // 0x24
    f32 *mVec28;    // 0x28
    f32 *mVec2C;    // 0x2C
    f32 *mVec30;    // 0x30
    int *mIdx34;    // 0x34
    char pad38[0x4];
    int mCount3C;   // 0x3C
    char pad40[0x4];
    int mCount44;   // 0x44
    char pad48[0x68];
    UnkSub1E7188 mSubB0; // 0xB0
};

// 0x001E7188: 9/97 diffs — $a1/$a2 register swap on loop 2/4 counter.
void func_001E7188(UnkObj1E7188 *arg0)
{
    arg0->mSubB0.mVec14 = arg0->mVec30;
    arg0->mSubB0.mVec10 = arg0->mVec2C;
    UnkSub1E7188 *s = &arg0->mSubB0;
    for (int i = 0; i < s->mDim04; i++)
    {
        f32 sum = 0.0f;
        f32 *row = s->mMat0C + i * s->mStride08;
        if (s->mDim04 > 0)
        {
            f32 *v = s->mVec10;
            int j = s->mDim04;
            do
            {
                sum += *row++ * *v++;
                j--;
            } while (j != 0);
        }
        s->mVec14[i] = sum;
    }
    arg0->mSubB0.mVec14 = arg0->mVec28;
    arg0->mSubB0.mVec10 = arg0->mVec20;
    int i;
    for (i = 0; i < arg0->mCount3C; i++)
    {
        arg0->mVec30[i] -= arg0->mVec14[i];
    }
    for (i = 0; i < arg0->mCount44; i++)
    {
        arg0->mVec30[arg0->mIdx34[i]] = 0.0f;
    }
    for (i = arg0->mCount3C - 1; i >= 0; i--)
    {
        arg0->mVec24[i] = arg0->mVec30[i];
        arg0->mVec1C[i] = arg0->mVec2C[i];
    }
}

void AddVecs80And901D9708(int);
void ClearVecs80And901D8E28(int);

void AddVecs80And90ToAll1E4C58(int arg0)
{
    int n;
    int vec = arg0 + 0x2C;
    n = *(unsigned short *)(vec + 2) - 1;
    for (int i = n; i >= 0; i--)
    {
        n = vec;
        AddVecs80And901D9708(*(int *)(*(int *)(n + 4) + i * 4));
    }
}

void ClearVecs80And90OfAll1E4CB0(int arg0)
{
    int n;
    int vec = arg0 + 0x2C;
    n = *(unsigned short *)(vec + 2) - 1;
    for (int i = n; i >= 0; i--)
    {
        n = vec;
        ClearVecs80And901D8E28(*(int *)(*(int *)(n + 4) + i * 4));
    }
}

extern "C" int printf(const char *, ...);

struct UnkSub1E6C38
{
    int mField00;   // 0x00
    int mSize04;    // 0x04
    int mStride08;  // 0x08
    f32 *mMat0C;    // 0x0C
    f32 *mVec10;    // 0x10
    f32 *mOut14;    // 0x14
};

struct UnkObj1E6C38
{
    char pad00[0x14];
    f32 *mField14;      // 0x14
    char pad18[0x04];
    f32 *mField1C;      // 0x1C
    f32 *mField20;      // 0x20
    f32 *mField24;      // 0x24
    char pad28[0x0C];
    int *mField34;      // 0x34
    int *mField38;      // 0x38
    int mCount3C;       // 0x3C
    char pad40[0x04];
    int mActives44;     // 0x44
    char pad48[0x04];
    int mIgnored4C;     // 0x4C
    char pad50[0x60];
    UnkSub1E6C38 mMatB0;// 0xB0 (mVec10 at 0xC0, mOut14 at 0xC4)
};

// 44/262 diffs: $v0/$v1 in loop bound and mat*vec out/vec load order.
void PrintSolverState1E6C38(UnkObj1E6C38 *arg0)
{
    printf("r_actives %d  ignored_nr %d\n", arg0->mActives44, arg0->mIgnored4C);
    if (arg0->mCount3C < arg0->mIgnored4C)
    {
        arg0->mIgnored4C = arg0->mCount3C;
    }
    printf("actives_inactives  ");
    int i;
    for (i = 0; i < arg0->mActives44; i++)
    {
        printf("%d ", arg0->mField34[i]);
    }
    printf("  ");
    for (i = arg0->mActives44; i < arg0->mIgnored4C; i++)
    {
        printf("%d ", arg0->mField34[i]);
    }
    printf("  ");
    for (i = arg0->mIgnored4C; i < arg0->mCount3C; i++)
    {
        printf("%d ", arg0->mField34[i]);
    }
    printf("\n");
    printf("variable_is_found  ");
    for (i = 0; i < arg0->mActives44; i++)
    {
        printf("%d ", arg0->mField38[i]);
    }
    printf("  ");
    for (i = arg0->mActives44; i < arg0->mIgnored4C; i++)
    {
        printf("%d ", arg0->mField38[i]);
    }
    printf("  ");
    for (i = arg0->mIgnored4C; i < arg0->mCount3C; i++)
    {
        printf("%d ", arg0->mField38[i]);
    }
    printf("\n");
    printf("x-vals ");
    for (i = 0; i < arg0->mCount3C; i++)
    {
        printf("%.4f ", (double)arg0->mField1C[i]);
    }
    printf("\n");
    arg0->mMatB0.mVec10 = arg0->mField1C;
    UnkSub1E6C38 *mat = &arg0->mMatB0;
    for (int r = 0; r < mat->mSize04; r++)
    {
        f32 sum = 0.0f;
        f32 *row = mat->mMat0C + r * mat->mStride08;
        for (int c = 0; c < mat->mSize04; c++)
        {
            sum += row[c] * mat->mVec10[c];
        }
        mat->mOut14[r] = sum;
    }
    arg0->mMatB0.mVec10 = arg0->mField20;
    printf("accel1 ");
    for (i = 0; i < arg0->mCount3C; i++)
    {
        printf("%.4f ", (double)(arg0->mMatB0.mOut14[i] - arg0->mField14[i]));
    }
    printf("\n");
    printf("incr_accel ");
    for (i = 0; i < arg0->mCount3C; i++)
    {
        printf("%.4f ", (double)arg0->mField24[i]);
    }
    printf("\n\n");
}

extern "C" {
void func_001E4D80__Fv(void *);
int BackSubstitute1E4F98__Fi(void *);
void func_001E5EE0__FP12UnkObj1E5EE0(void *);
void SortActive1E7050(void *);
void func_001E7188__FP12UnkObj1E7188(void *);
int func_001E7998__FP12UnkObj1E5BE0(void *);
int func_001E8558(void *);
void SolveFactored1E8FB0(void *);
}

void func_0020CAD0(const char *, ...);

int PrintMatrixAndDesired1E5290(char *arg0, const char *arg1)
{
    int i;
    int j;
    func_0020CAD0("Matrix: %s\n", arg1);
    for (i = 0; i < *(int *)(arg0 + 4); i++)
    {
        for (j = 0; j < *(int *)(arg0 + 4); j++)
        {
            f32 v = (*(f32 **)(arg0 + 0xC) + j)[*(int *)(arg0 + 8) * i];
            if (__builtin_fabsf(v) < 1e-20f)
            {
                func_0020CAD0("    0  ");
            }
            else
            {
                func_0020CAD0("%2.6g  ", (double)v);
            }
        }
        func_0020CAD0("\n");
    }
    func_0020CAD0("desired ");
    for (i = 0; i < *(int *)(arg0 + 4); i++)
    {
        func_0020CAD0("%.6f ", (double)(*(f32 **)(arg0 + 0x10))[i]);
    }
    func_0020CAD0("\n");
    return 0;
}

struct UnkNode1E4A28
{
    UnkNode1E4A28 *mNext00;
    char pad04[0x5C];
    int mField60;
};

struct UnkObj1E4A28
{
    char pad00[0x20];
    UnkNode1E4A28 *mHead20;
};

int CountUntilField601E4A28(UnkObj1E4A28 *arg0)
{
    int n = 0;
    UnkNode1E4A28 *p = arg0->mHead20;
    while (p != 0)
    {
        if (p->mField60 >= 0)
            return n;
        p = p->mNext00;
        n++;
    }
    return n;
}

struct UnkObj1E6830
{
    char pad00[0x1C];
    f32 *mPtr1C;
    f32 *mPtr20;
    f32 *mPtr24;
    f32 *mPtr28;
    char pad2C[0x08];
    int *mIdx34;
    int pad38;
    int mCount3C;
    int pad40;
    int mCount44;
    int pad48;
    int mCount4C;
};

void func_001E6830(UnkObj1E6830 *arg0, f32 arg1)
{
    int i;
    for (i = 0; i < arg0->mCount3C; i++)
    {
        arg0->mPtr24[i] += arg1 * arg0->mPtr28[i];
        arg0->mPtr1C[i] += arg1 * arg0->mPtr20[i];
    }
    for (i = arg0->mCount44; i < arg0->mCount4C; i++)
    {
        f32 *p = (f32 *)((arg0->mIdx34[i] * 4) + (int)arg0->mPtr24);
        if (*p < 0.0f)
            *p = 0.0f;
    }
    for (i = 0; i < arg0->mCount44; i++)
    {
        f32 *p = (f32 *)((arg0->mIdx34[i] * 4) + (int)arg0->mPtr1C);
        if (*p < 0.0f)
            *p = 0.0f;
    }
}

void ClearVecs80And901D8E28(int); // 0x001D8E28
void AddVecs80And901D9708(int); // 0x001D9708

struct UnkElem1E4D08
{
    u64 pad00 : 32;
    u64 mType : 2;
    char pad04[0x24];
    f32 mVal2C;
};

struct UnkVec1E4D08
{
    u16 mCap00;
    u16 mCount02;
    UnkElem1E4D08 **mData04;
};

f32 func_001E4D08(char *arg0)
{
    UnkVec1E4D08 *v = (UnkVec1E4D08 *)(arg0 + 0x24);
    f32 sum = 0.0f;
    for (int i = v->mCount02 - 1; i >= 0; i--)
    {
        UnkElem1E4D08 *e = v->mData04[i];
        if (((int)(*(s64 *)e >> 2) & 3) == 0)
        {
            f32 w = e->mVal2C * 9.81f;
            sum += w * 0.1f;
        }
    }
    return sum;
}

struct UnkVec1E4AE8
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    int len() { return mCount02; }
    void *at(int i) { return mData04[i]; }
};

struct UnkState1E4AE8
{
    s64 mBits00;

    int State() { return mBits00 >> 2; }
};

// 1 when fewer than two entries hold arg1 and two objects whose two state bits are 0.
int func_001E4AE8(char *arg0, void *arg1)
{
    int found = 0;
    for (int i = ((UnkVec1E4AE8 *)(arg0 + 0x34))->len() - 1; i >= 0; i--)
    {
        char *item = (char *)((UnkVec1E4AE8 *)(arg0 + 0x34))->at(i);
        if (*(void **)(item + 0x30) == arg1 || *(void **)(item + 0x34) == arg1)
        {
            UnkState1E4AE8 *a = *(UnkState1E4AE8 **)(item + 0x30);
            UnkState1E4AE8 *b = *(UnkState1E4AE8 **)(item + 0x34);
            if (((b->State() | a->State()) & 3) == 0)
                found++;
        }
    }
    return found < 2;
}

extern char data_0027B728[];
extern "C" void func_001DFC08__FP14Obj1DFC08_Arg0P14Obj1DFC08_Arg1(void *, void *);
void UnlinkContact1F7958(void *, void *, int); // 0x001F7958
void PushContact1F7A30(void *, void *);      // 0x001F7A30

#ifdef NON_MATCHING
// 67/67 diffs: loop & bitfield scheduling
// 2026-12-23: the body was rewritten; 28 of 64 words differ (counts above are older).
void func_001E4580(char *arg0)
{
    char *g;
    char *s0 = *(char **)(arg0 + 0x20);
    while (!(!s0))
    {
        g = (char *)data_0027B728;
        char *s1 = *(char **)s0;
        f32 t = *(f32 *)(s0 + 0x58);
        if (t >= *(f32 *)(g + 0x11C) || ((*(u64 *)(*(char **)(s0 + 0x40) + 0x50) >> 0x28) & 3) == 1)
        {
            func_001DFC08__FP14Obj1DFC08_Arg0P14Obj1DFC08_Arg1(arg0, s0);
        }
        else if (t > *(f32 *)(g + 0x10C) + *(f32 *)(g + 0x118))
        {
            int a2 = **(int **)(*(char **)(0x10 + s0) + 0xA0);
            if (**(int **)(*(char **)(s0 + 0x24) + 0xA0) & a2 & 3)
            {
                UnlinkContact1F7958(arg0, s0, a2);
                PushContact1F7A30(arg0, s0);
            }
        }
        s0 = s1;
    }
    *(int *)(arg0 + 0x40) = 0;
}
#endif

extern "C" f32 KineticEnergy1D8CA0__FiPvT1(void *, f32 *, f32 *, void *, void *, void *);

#ifdef NON_MATCHING
// 0x001E4B70: 41 instructions apart: the game has the three pointers in the argument registers from the start, ours copies them.
// Tried: every order of the sums, Set, pointers in locals. An earlier draft that was closer (12) added the wrong vectors.
f32 func_001E4B70(char *arg0)
{
    Vec3f a, b;
    f32 sum = 0.0f;
    UnkPtrVec *list = (UnkPtrVec *)(arg0 + 0x24);
    for (int i = list->Count() - 1; i >= 0; i--)
    {
        char *o = (char *)list->At(i);
        Vec3f *pB = (Vec3f *)(o + 0xB0);
        Vec3f *p9 = (Vec3f *)(o + 0x90);
        Vec3f *pA = (Vec3f *)(o + 0xA0);
        Vec3f *p8 = (Vec3f *)(o + 0x80);
        a.Set(pB->x + p9->x, pB->y + p9->y, pB->z + p9->z);
        b.Set(pA->x + p8->x, pA->y + p8->y, pA->z + p8->z);
        sum += KineticEnergy1D8CA0__FiPvT1(o, (f32 *)&a, (f32 *)&b, pB, p8, pA);
    }
    return sum;
}
#endif

#include "common/vu0.h"

void func_001E4770(char *arg0)
{
    for (int i = ((UnkPtrVec *)(arg0 + 0x2C))->Count() - 1; i >= 0; i--)
    {
        u64 *core = (u64 *)((UnkPtrVec *)(arg0 + 0x2C))->At(i);
        *core = (*core & ~3ULL) | 1;
        int count = 0;
        for (int j = ((UnkPtrVec *)(arg0 + 0x34))->Count() - 1; j >= 0; j--)
        {
            char *s = (char *)((UnkPtrVec *)(arg0 + 0x34))->At(j);
            if (*(u64 **)(s + 0x30) == core || *(u64 **)(s + 0x34) == core)
            {
                int a = (int)(**(u64 **)(s + 0x30) >> 2) & 3;
                int c = (int)(**(u64 **)(s + 0x34) >> 2) & 3;
                if ((a | c) == 0)
                    count++;
            }
        }
        if (count >= 2)
        {
            VuSetZero((char *)core + 0xB0);
            VuSetZero((char *)core + 0xA0);
        }
    }
}

struct UnkNode1E4688
{
    UnkNode1E4688 *mNext00;
    UnkNode1E4688 *mPrev04;
    char pad08[0x58];
    int mKey60;
};

struct UnkList1E4688
{
    char pad00[0x20];
    UnkNode1E4688 *mFirst20;

    // Exchanges two neighbors.
    void Swap(UnkNode1E4688 *a, UnkNode1E4688 *b)
    {
        if (mFirst20 == a)
            mFirst20 = b;
        if (a->mPrev04 != 0)
            a->mPrev04->mNext00 = b;
        if (b->mNext00 != 0)
            b->mNext00->mPrev04 = a;
        a->mNext00 = b->mNext00;
        b->mPrev04 = a->mPrev04;
        a->mPrev04 = b;
        b->mNext00 = a;
    }
};

// Sorts a list by mKey60, the smallest first.
void SortList1E4688(UnkList1E4688 *arg0)
{
    UnkNode1E4688 *a = arg0->mFirst20;
    if (a == 0)
        return;
    UnkNode1E4688 *b;
    while ((b = a->mNext00) != 0)
    {
        if (a->mKey60 > b->mKey60)
        {
            arg0->Swap(a, b);
            UnkNode1E4688 *p;
            while ((p = b->mPrev04) != 0 && p->mKey60 > b->mKey60)
                arg0->Swap(p, b);
            b = a;
        }
        a = b;
    }
    do { } while (0);
}

extern "C" int func_001E8868(void *);

struct UnkMatrix1E5DA8
{
    char pad00[0x8];
    f32 *mData08;
    char pad0C[0x8];
    f32 *mRow14;
    char pad18[0xC];
    int mStride24;
    int mCount28;
};

struct UnkSolver1E5DA8
{
    char pad00[0x10];
    f32 *mFull10;
    char pad14[0x20];
    int *mActive34;
    char pad38[0x8];
    int mStride40;
    int mCount44;
    char pad48[0x20];
    int mField68;
    UnkMatrix1E5DA8 mSub6C;
};

// Adds the row and the column of the last active variable to the reduced matrix.
void AddLastActive1E5DA8(UnkSolver1E5DA8 *arg0)
{
    int last = arg0->mActive34[arg0->mCount44 - 1];
    if (arg0->mField68 == 0)
    {
        int i;
        for (i = 0; i < arg0->mCount44; i++)
            arg0->mSub6C.mData08[arg0->mSub6C.mCount28 * arg0->mSub6C.mStride24 + i] = arg0->mFull10[last * arg0->mStride40 + arg0->mActive34[i]];
        for (i = 0; i < arg0->mCount44 - 1; i++)
            arg0->mSub6C.mRow14[i] = arg0->mFull10[arg0->mStride40 * arg0->mActive34[i] + last];
        if (func_001E8868(&arg0->mSub6C) != 1)
            arg0->mField68 = 2;
    }
    else
    {
        arg0->mSub6C.mCount28++;
    }
}

struct UnkFactored1E8FB0
{
    int pad00;
    f32 *mLower04;
    f32 *mUpper08;
    char pad0C[0x8];
    f32 *mRight14;
    f32 *mResult18;
    f32 *mTemp1C;
    f32 *mInput20;
    int mStride24;
    int mCount28;
};

// Solves a system whose matrix is already split in two: multiplies by the first part, then goes back through the triangle.
static inline f32 Dot1E8FB0(f32 *a, f32 *b, int n)
{
    f32 sum = 0.0f;
    for (int i = n - 1; i >= 0; i--)
        sum += a[i] * b[i];
    return sum;
}

extern "C" void SolveFactored1E8FB0(void *self)
{
    UnkFactored1E8FB0 *arg0 = (UnkFactored1E8FB0 *)self;
    for (int i = arg0->mCount28 - 1; i >= 0; i--)
        arg0->mInput20[i] = arg0->mRight14[i];
    for (int i = arg0->mCount28 - 1; i >= 0; i--)
        arg0->mTemp1C[i] = Dot1E8FB0(&arg0->mLower04[i * arg0->mStride24], arg0->mInput20, arg0->mCount28);
    for (int i = arg0->mCount28 - 1; i >= 0; i--)
    {
        f32 sum = 0.0f;
        for (int j = arg0->mCount28 - 1; j > i; j--)
            sum += arg0->mUpper08[i * arg0->mStride24 + j] * arg0->mTemp1C[j];
        f32 value = arg0->mTemp1C[i] - sum;
        arg0->mTemp1C[i] = value;
        arg0->mResult18[i] = value;
    }
}

extern "C" void ActionFree20A0E8__FPv(void *);

struct UnkInlineVec1E4860
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
    void *mInline08[1];

    ~UnkInlineVec1E4860()
    {
        if (mData04 != mInline08)
        {
            if (mData04 != 0)
                ActionFree20A0E8__FPv(mData04);
            mData04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};

struct UnkSystem1E4860
{
    char pad00[0x24];
    UnkInlineVec1E4860 mVec24;
    char pad30[0x800];

    UnkSystem1E4860(void *group, void *env);
};

struct UnkArena1E4860
{
    char pad00[0x8];
    char *mCur08;
    char *mEnd0C;
    u16 mUsers10;
};

extern int data_0027B86C;
void func_001E4580(char *);
extern "C" void InitContactSystem1DFA70(void *, void *, void *);
extern "C" void func_001E3E50__FP13UnkSelf1E3E50P12UnkArg1E3E50(void *, void *);
extern "C" int BuildContactRows1E3F68(void *, void *, void *);
extern "C" void *Malloc20A2E8__FPvi(void *, int);
extern "C" void SolveContacts1E2D48__FP15UnkSystem1E29F0PcPCiiT1(void *, void *, void *, int, void *);
extern "C" void Free20A250__FP12UnkObj209EB8(void *);

static inline void *Alloc1E4860(UnkArena1E4860 *arena, int size)
{
    char *cur = arena->mCur08;
    char *next = (char *)(((u64)(cur + size) + 0x1F) & 0xFFFFFFE0ULL);
    if ((u32)next >= (u32)arena->mEnd0C)
        return Malloc20A2E8__FPvi(arena, size);
    arena->mCur08 = next;
    return cur;
}

#ifdef NON_MATCHING
// 0x001E4860: 16 lines of 97: only where the block that counts the rows goes; the game has it after the call that uses the count.
// Tried 30 forms (loops, goto, inline functions) and the permuter.
// Solves the contacts of a group for one step; a group with too many of them is stopped instead.
extern "C" void SolveGroup1E4860(char *arg0, void *arg1)
{
    UnkArena1E4860 *arena = *(UnkArena1E4860 **)(*(char **)(arg0 + 4) + 0xA0);
    arena->mUsers10++;
    data_0027B86C++;
    SortList1E4688((UnkList1E4688 *)arg0);
    func_001E4580(arg0);
    char system[0x830];
    if (*(s16 *)(arg0 + 0x3E) - *(s16 *)(arg0 + 0x40) > 150)
    {
        func_001E4770(arg0);
        arena->mUsers10--;
        Free20A250__FP12UnkObj209EB8(arena);
        return;
    }
    InitContactSystem1DFA70(system, arg0, arg1);
    func_001E3E50__FP13UnkSelf1E3E50P12UnkArg1E3E50(system, arg0);
    void *rows;
    rows = Alloc1E4860(arena, *(s16 *)(arg0 + 0x3E) * 4);
    u8 count;
    for (;;)
    {
        count = BuildContactRows1E3F68(system, arg0, rows);
        break;
    }
    SolveContacts1E2D48__FP15UnkSystem1E29F0PcPCiiT1(system, arg0, rows, count, arena);
    arena->mUsers10--;
    Free20A250__FP12UnkObj209EB8(arena);
    UnkInlineVec1E4860 *vec;
    do {
        vec = (UnkInlineVec1E4860 *)(system + 0x24);
    } while (0);
    vec->~UnkInlineVec1E4860();
}
#endif

struct UnkSide1E44C0
{
    char pad00[8];
    char *mObj08;
    char pad0C[2];
    s8 mSecond0E;
    char pad0F[5];
};

struct UnkContact1E44C0
{
    UnkContact1E44C0 *mNext00;
    int pad04;
    UnkSide1E44C0 mSides08[2];
};

struct UnkMatRow1E50F0
{
    int mField00;
    int mCount04;
    int mStride08;
    f32 *mData0C;
    f32 *mRight10;
};

extern "C" void MatTransformPoint209AD8(const void *, const void *, void *);
extern "C" int VecNormalize208288__FP5Vec3f(void *);

struct Vec1E44C0
{
    f32 x, y, z, w;
};

static inline void Set1E44C0(Vec1E44C0 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline UnkSide1E44C0 *Side1E44C0(UnkContact1E44C0 *c)
{
    UnkSide1E44C0 *side = c->mSides08;
    if (side->mSecond0E == 0)
        return side;
    return &c->mSides08[1];
}

// Walks the contacts of a group: the point of each one in the world and a push down of 10 (the game stops here).
extern "C" void WalkContactPoints1E44C0(char *arg0)
{
    for (UnkContact1E44C0 *c = *(UnkContact1E44C0 **)(arg0 + 0x20); c != 0; c = c->mNext00)
    {
        Vec1E44C0 out;
        Vec1E44C0 point;
        Vec1E44C0 push;
        UnkSide1E44C0 *side = Side1E44C0(c);
        *(int *)0 = 0;
        MatTransformPoint209AD8(*(char **)(side->mObj08 + 0x9C) + 0x100, &point, &out);
        Set1E44C0(&push, 0.0f, -1.0f, 0.0f);
        VecNormalize208288__FP5Vec3f(&push);
        push.x *= 10.0f;
        push.y *= 10.0f;
        push.z *= 10.0f;
    }
}

static inline void CopyRow1E50F0(f32 *to, const f32 *from, int count)
{
    for (int i = count - 1; i >= 0; i -= 4)
    {
        for (int k = 0; k < 4; k++)
            to[k] = from[k];
        to += 4;
        from += 4;
    }
}

// Makes a smaller system with the rows and columns of the list; whole rows when they are the first ones.
extern "C" void CopyChosenRows1E50F0(UnkMatRow1E50F0 *arg0, UnkMatRow1E50F0 *arg1, const int *rows, int count)
{
    if (count == 0)
        return;
    if (rows[count - 1] == count - 1)
    {
        for (int i = 0; i < count; i++)
        {
            const f32 *from = &arg1->mData0C[rows[i] * arg1->mStride08];
            f32 *to = &arg0->mData0C[i * arg0->mStride08];
            CopyRow1E50F0(to, from, arg0->mStride08);
            arg0->mRight10[i] = arg1->mRight10[rows[i]];
        }
    }
    else
    {
        for (int i = 0; i < count; i++)
        {
            f32 *to = &arg0->mData0C[i * arg0->mStride08];
            f32 *from = &arg1->mData0C[rows[i] * arg1->mStride08];
            for (int j = 0; j < count; j++)
                *to++ = from[rows[j]];
            arg0->mRight10[i] = arg1->mRight10[rows[i]];
        }
    }
}

struct UnkSmall1E7670
{
    char pad00[8];
    f32 *mData08;
    char pad0C[8];
    f32 *mRight14;
    f32 *mOut18;
    char pad1C[8];
    int mStride24;
    int mCount28;
};

struct UnkMat1E7670
{
    int pad00;
    int mCount04;
    int mStride08;
    f32 *mData0C;
    f32 *mRight10;
    f32 *mOut14;

    void SetStride()
    {
        mStride08 = (mCount04 + 3) & 0xFFFFFFFC;
    }
};

struct UnkSolver1E7670
{
    char pad00[0x10];
    f32 *mData10;
    f32 *mRight14;
    int pad18;
    f32 *mForce1C;
    int pad20;
    f32 *mAccel24;
    int pad28;
    f32 *mOut2C;
    int pad30;
    int *mActive34;
    int *mPlace38;
    int mCount3C;
    int mStride40;
    int mCount44;
    int mStride48;
    int mCount4C;
    char pad50[0x18];
    int mState68;
    UnkSmall1E7670 mSmall6C;
    UnkMat1E7670 mMat98;
};

// Solves the active rows, with the factors or, if they fail, with the whole matrix, until no row has to change.
extern "C" int SolveActiveRows1E7670(UnkSolver1E7670 *arg0)
{
    int i, j;
    arg0->mSmall6C.mCount28 = arg0->mCount44;
    for (i = 0; i < arg0->mStride40; i++)
        arg0->mOut2C[i] = 0.0f;
    func_001E5EE0__FP12UnkObj1E5EE0(arg0);
    for (int i = 0; i < arg0->mCount44; i++)
    {
        int row = arg0->mActive34[i];
        arg0->mSmall6C.mRight14[i] = arg0->mRight14[row];
        f32 *from = &arg0->mData10[row * arg0->mStride40];
        f32 *to = &arg0->mSmall6C.mData08[i * arg0->mSmall6C.mStride24];
        for (j = 0; j < arg0->mCount44; j++)
            to[j] = from[arg0->mActive34[j]];
    }
    if (func_001E8558(&arg0->mSmall6C) == 1)
    {
        arg0->mState68 = 0;
        SolveFactored1E8FB0(&arg0->mSmall6C);
        for (i = 0; i < arg0->mCount44; i++)
            arg0->mOut2C[arg0->mActive34[i]] = arg0->mSmall6C.mOut18[i];
    }
    else
    {
        arg0->mState68 = 2;
        SortActive1E7050(arg0);
        func_001E5EE0__FP12UnkObj1E5EE0(arg0);
        arg0->mMat98.mCount04 = arg0->mCount44;
        arg0->mMat98.SetStride();
        for (i = 0; i < arg0->mCount44; i++)
        {
            int row = arg0->mActive34[i];
            arg0->mMat98.mRight10[i] = arg0->mRight14[row];
            for (j = 0; j < arg0->mCount44; j++)
                arg0->mMat98.mData0C[i * arg0->mMat98.mStride08 + j] = arg0->mData10[row * arg0->mStride40 + arg0->mActive34[j]];
        }
        func_001E4D80__Fv(&arg0->mMat98);
        int ok = BackSubstitute1E4F98__Fi(&arg0->mMat98);
        if (ok != 1)
            return ok;
        for (i = 0; i < arg0->mCount44; i++)
            arg0->mOut2C[arg0->mActive34[i]] = arg0->mMat98.mOut14[i];
    }
    func_001E7188__FP12UnkObj1E7188(arg0);
    if (func_001E7998__FP12UnkObj1E5BE0(arg0) > 0)
        return SolveActiveRows1E7670(arg0);
    return 1;
}

struct UnkSystem1E4F98
{
    f32 mEps00;
    int mCount04;
    int mStride08;
    f32 *mData0C;
    f32 *mRight10;
    f32 *mOut14;
};

// Solves a triangular system from its last row up; returns 0 and clears the result when a row has no solution.
extern "C" int BackSubstitute1E4F98__Fi(void *self)
{
    UnkSystem1E4F98 *arg0 = (UnkSystem1E4F98 *)self;
    int i;
    for (i = arg0->mCount04 - 1; i >= 0; i--)
    {
        f32 *row = &arg0->mData0C[i * arg0->mStride08 + arg0->mCount04 - 1];
        f32 sum = arg0->mRight10[i];
        for (int j = arg0->mCount04 - 1; j > i; j--)
        {
            sum -= arg0->mRight10[j] * *row;
            row--;
        }
        if (__builtin_fabsf(*row) < arg0->mEps00)
        {
            if (__builtin_fabsf(sum) < arg0->mEps00 * 1000.0f)
                arg0->mRight10[i] = 0.0f;
            else
            {
                for (i = arg0->mCount04 - 1; i >= 0; i--)
                    arg0->mOut14[i] = 0.0f;
                return 0;
            }
        }
        else
            arg0->mRight10[i] = sum / *row;
    }
    for (i = 0; i < arg0->mCount04; i++)
        arg0->mOut14[i] = arg0->mRight10[i];
    return 1;
}

struct UnkFactor1E7D48
{
    f32 mEps00;
    int mCount04;
    int pad08;
    f32 *mData0C;
    f32 *mScale10;
};

// Turns a matrix into its two triangles, with the rows exchanged so that the largest scaled element leads; returns 0 when it
// cannot be inverted. `sign` changes with each exchange.
extern "C" int FactorWithPivots1E7D48(UnkFactor1E7D48 *arg0, int *pivots, f32 *sign)
{
    f32 v;
    f32 most;
    int pivot = 0;
    int bad = 0;
    int n = arg0->mCount04;
    int i, j, k;
    *sign = 1.0f;
    for (i = 0; i < n; i++)
    {
        most = 0.0f;
        for (j = 0; j < n; j++)
        {
            v = __builtin_fabsf(arg0->mData0C[i * n + j]);
            if (v > most)
                most = v;
        }
        f32 *to = (f32 *)(i * 4 + (int)arg0->mScale10);
        if (most != 0.0f)
            *to = 1.0f / most;
        else
            *to = 0.0f;
    }
    for (j = 0; j < n; j++)
    {
        for (i = 0; i < j; i++)
        {
            f32 sum = arg0->mData0C[i * n + j];
            for (k = 0; k < i; k++)
                sum -= arg0->mData0C[i * n + k] * arg0->mData0C[k * n + j];
            arg0->mData0C[i * n + j] = sum;
        }
        most = 0.0f;
        for (i = j; i < n; i++)
        {
            f32 sum = arg0->mData0C[i * n + j];
            for (k = 0; k < j; k++)
                sum -= arg0->mData0C[i * n + k] * arg0->mData0C[k * n + j];
            arg0->mData0C[i * n + j] = sum;
            v = __builtin_fabsf(sum);
            f32 p = arg0->mScale10[i] * v;
            v = p;
            if (v >= most)
            {
                most = v;
                pivot = i;
            }
        }
        if (j != pivot)
        {
            for (k = 0; k < n; k++)
            {
                f32 t = arg0->mData0C[pivot * n + k];
                arg0->mData0C[pivot * n + k] = arg0->mData0C[j * n + k];
                arg0->mData0C[j * n + k] = t;
            }
            *sign = -*sign;
            arg0->mScale10[pivot] = arg0->mScale10[j];
        }
        pivots[j] = pivot;
        f32 lead = arg0->mData0C[j * n + j];
        if (__builtin_fabsf(lead) < arg0->mEps00)
            bad++;
        else if (j != n - 1)
        {
            f32 inv = 1.0f / lead;
            for (i = j + 1; i < n; i++)
                arg0->mData0C[i * n + j] *= inv;
        }
    }
    return bad == 0;
}

extern "C" int func_001E8B50(void *, int);

// Starts with the first `count` rows active, solves them, and takes out one by one those whose result is negative.
void StartActiveRows1E7310(void *self, int count)
{
    UnkSolver1E7670 *arg0 = (UnkSolver1E7670 *)self;
    int i, j;
    int *at;
    arg0->mStride48 = (count + 3) & 0xFFFFFFFC;
    arg0->mCount44 = count;
    arg0->mCount4C = count;
    arg0->mSmall6C.mCount28 = count;
    for (i = 0; i < arg0->mStride40; i++)
        arg0->mOut2C[i] = 0.0f;
    for (int i = 0; i < arg0->mCount44; i++)
    {
        int row = arg0->mActive34[i];
        arg0->mSmall6C.mRight14[i] = arg0->mRight14[row];
        f32 *from = &arg0->mData10[row * arg0->mStride40];
        f32 *to = &arg0->mSmall6C.mData08[i * arg0->mSmall6C.mStride24];
        for (j = 0; j < arg0->mCount44; j++)
            to[j] = from[arg0->mActive34[j]];
    }
    if (func_001E8558(&arg0->mSmall6C) == 1)
    {
        arg0->mState68 = 0;
        for (;;)
        {
            SolveFactored1E8FB0(&arg0->mSmall6C);
            for (i = 0; i < arg0->mCount44; i++)
                arg0->mOut2C[arg0->mActive34[i]] = arg0->mSmall6C.mOut18[i];
            func_001E7188__FP12UnkObj1E7188(arg0);
            for (i = arg0->mCount44 - 1; i >= 0; i--)
            {
                at = (int *)(i * 4 + (int)arg0->mActive34);
                int row = *at;
                if (arg0->mForce1C[row] < 0.0f)
                {
                    arg0->mForce1C[row] = 0.0f;
                    arg0->mOut2C[row] = 0.0f;
                    int last = arg0->mCount44 - 1;
                    arg0->mCount44 = last;
                    arg0->mCount4C--;
                    int a = arg0->mActive34[i];
                    int b = arg0->mActive34[last];
                    arg0->mActive34[last] = a;
                    arg0->mActive34[i] = b;
                    arg0->mPlace38[a] = last;
                    arg0->mPlace38[b] = i;
                    if (arg0->mState68 == 0)
                    {
                        if (func_001E8B50(&arg0->mSmall6C, i) != 1)
                            arg0->mState68 = 2;
                    }
                    else
                        arg0->mSmall6C.mCount28--;
                    if (arg0->mState68 > 0)
                    {
                        for (i = 0; i < arg0->mCount3C; i++)
                        {
                            arg0->mAccel24[i] = 0.0f;
                            arg0->mForce1C[i] = 0.0f;
                        }
                        goto none;
                    }
                    for (i = 0; i < arg0->mCount44; i++)
                    {
                        at = (int *)(i * 4 + (int)arg0->mActive34);
                        arg0->mSmall6C.mRight14[i] = arg0->mRight14[*at];
                    }
                    goto next;
                }
            }
            return;
        next:;
        }
    }
none:
    arg0->mCount44 = 0;
    arg0->mCount4C = 0;
    arg0->mSmall6C.mCount28 = 0;
}

extern char data_0027B728[];

struct Vec1E3F68
{
    f32 x, y, z, w;
};

struct UnkCore1E3F68
{
    char pad00[0x40];
    Vec1E3F68 mInvInertia40;
    char pad50[0x50];
    Vec1E3F68 mSpinA0;
    Vec1E3F68 mSpeedB0;
};

struct UnkLink1E3F68
{
    UnkLink1E3F68 *mNext00;
    char pad04[0x3C];
    struct UnkContact1E3F68 *mContact40;
};

struct UnkVec1E3F68
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    int Count() const { return mCount02; }
    void *At(int i) const { return mData04[i]; }
};

struct UnkContact1E3F68
{
    Vec1E3F68 mNormal00;
    char pad10[0x40];
    s16 mIndex50;
    char pad52[6];
    UnkVec1E3F68 *mLinks58[2];
    int mActive60;
    f32 mGap64;
    char pad68[8];
    UnkCore1E3F68 *mCores70[2];
    char pad78[0x48];
    Vec1E3F68 mArmsC0[2];
};

struct UnkSystem1E3F68
{
    int pad00;
    int mCount04;
    int mStride08;
    f32 *mData0C;
    f32 *mRight10;
    char pad14[0x10];
    UnkVec1E3F68 mContacts24;
};

static inline f32 Dot1E3F68(const Vec1E3F68 *a, const Vec1E3F68 *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

static inline void Set1E3F68(Vec1E3F68 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

struct UnkTol1E3F68
{
    char pad00[0x10C];
    f32 mGap10C;
};

// Adds to the column of a contact what a push on one of its two cores does to the other contacts of that core.
static inline void AddColumn1E3F68(UnkSystem1E3F68 *system, UnkVec1E3F68 *links, UnkCore1E3F68 *core, int column,
                                   const Vec1E3F68 *spin, const Vec1E3F68 *push)
{
    for (int i = 0; i < links->mCount02; i++)
    {
        int row = ((UnkLink1E3F68 *)links->mData04[i])->mContact40->mIndex50;
        if (row < 0)
            continue;
        UnkContact1E3F68 *other = (UnkContact1E3F68 *)system->mContacts24.At(row);
        int side;
        f32 sign;
        if (other->mCores70[0] == core)
        {
            sign = -1.0f;
            side = 0;
        }
        else
        {
            sign = 1.0f;
            side = 1;
        }
        if (other->mCores70[side] != 0)
            system->mData0C[row * system->mStride08 + column] += sign * (Dot1E3F68(push, &other->mNormal00) + Dot1E3F68(spin, &other->mArmsC0[side]));
    }
}

// Fills the system of equations of the contacts of a group; returns how many of them start active and writes which ones.
extern "C" int BuildContactRows1E3F68(void *self, void *group, void *out)
{
    UnkSystem1E3F68 *arg0 = (UnkSystem1E3F68 *)self;
    int *rows = (int *)out;
    for (int i = arg0->mStride08 * arg0->mCount04 - 1; i >= 0; i--)
        arg0->mData0C[i] = 0.0f;
    int count = 0;
    for (int i = 0; i < arg0->mContacts24.Count(); i++)
    {
        UnkContact1E3F68 *contact = (UnkContact1E3F68 *)arg0->mContacts24.At(i);
        f32 speed = 0.0f;
        UnkCore1E3F68 *core = contact->mCores70[0];
        if (core != 0)
            speed = Dot1E3F68(&core->mSpeedB0, &contact->mNormal00) + Dot1E3F68(&core->mSpinA0, &contact->mArmsC0[0]);
        core = contact->mCores70[1];
        if (core != 0)
            speed -= Dot1E3F68(&core->mSpeedB0, &contact->mNormal00) + Dot1E3F68(&core->mSpinA0, &contact->mArmsC0[1]);
        f32 gap = ((UnkTol1E3F68 *)data_0027B728)->mGap10C - contact->mGap64;
        f32 scale = 1.0f;
        if (gap < 0.0f)
            scale = 20.0f;
        arg0->mRight10[i] = gap * scale + speed;
        if (contact->mActive60 != 0)
        {
            *rows++ = i;
            count++;
        }
        Vec1E3F68 spin;
        VuVec push;
        UnkCore1E3F68 *side = contact->mCores70[0];
        if (side != 0)
        {
            const Vec1E3F68 *inertia = &side->mInvInertia40;
            const Vec1E3F68 *arm = &contact->mArmsC0[0];
            Set1E3F68(&spin, -(arm->x * inertia->x), -(arm->y * inertia->y), -(arm->z * inertia->z));
            VuScale(&push, &contact->mNormal00, -side->mInvInertia40.w);
            AddColumn1E3F68(arg0, contact->mLinks58[0], contact->mCores70[0], i, &spin, (const Vec1E3F68 *)&push);
        }
        side = contact->mCores70[1];
        if (side != 0)
        {
            const Vec1E3F68 *inertia = &side->mInvInertia40;
            const Vec1E3F68 *arm = &contact->mArmsC0[1];
            Set1E3F68(&spin, arm->x * inertia->x, arm->y * inertia->y, arm->z * inertia->z);
            VuScale(&push, &contact->mNormal00, side->mInvInertia40.w);
            AddColumn1E3F68(arg0, contact->mLinks58[1], contact->mCores70[1], i, &spin, (const Vec1E3F68 *)&push);
        }
    }
    int at = 0;
    for (UnkLink1E3F68 *link = *(UnkLink1E3F68 **)((char *)group + 0x20); link != 0; link = link->mNext00)
    {
        int index = link->mContact40->mIndex50;
        if (index >= 0 && index != at)
            *(int *)0 = 0;
        at++;
    }
    return count;
}

struct UnkSystem1E6960
{
    f32 mEps00;
    int mCount04;
    int mStride08;
    f32 *mData0C;
    f32 *mRight10;
    f32 *mResult14;

    void Align() { mStride08 = (mCount04 + 3) & 0xFFFFFFFC; }
};

struct UnkSmall1E6960
{
    char pad00[0x14];
    f32 *mRight14;
    f32 *mResult18;
    char pad1C[0x10];
};

struct UnkSolver1E6960
{
    char pad00[0x10];
    f32 *mData10;
    char pad14[0xC];
    f32 *mChange20;
    char pad24[0x10];
    int *mActive34;
    char pad38[8];
    int mStride40;
    int mCount44;
    int pad48;
    int mNew4C;
    int pad50;
    int mSlow54;
    char pad58[0x10];
    int mBroken68;
    UnkSmall1E6960 mSmall6C;
    UnkSystem1E6960 mSystem98;
};

// How the active rows change when the new one goes up by 1. Uses the factors that are kept, or a system of its own when they
// are not good any more.
extern "C" int SolveChange1E6960(UnkSolver1E6960 *arg0)
{
    int i, j;
    int ok;
    for (i = 0; i < arg0->mStride40; i++)
        arg0->mChange20[i] = 0.0f;
    if (arg0->mCount44 == 0)
        return 1;
    if (arg0->mBroken68 == 0)
    {
        int col = arg0->mActive34[arg0->mNew4C];
        for (j = 0; j < arg0->mCount44; j++)
            arg0->mSmall6C.mRight14[j] = -arg0->mData10[arg0->mActive34[j] * arg0->mStride40 + col];
        SolveFactored1E8FB0(&arg0->mSmall6C);
        do
        {
        } while (0);
        ok = 1;
    }
    else
    {
        arg0->mSlow54++;
        arg0->mSystem98.mCount04 = arg0->mCount44;
        arg0->mSystem98.Align();
        int col = arg0->mActive34[arg0->mNew4C];
        for (i = 0; i < arg0->mCount44; i++)
        {
            int row = arg0->mActive34[i];
            arg0->mSystem98.mRight10[i] = -arg0->mData10[row * arg0->mStride40 + col];
            for (j = 0; j < arg0->mCount44; j++)
                arg0->mSystem98.mData0C[i * arg0->mSystem98.mStride08 + j] = arg0->mData10[row * arg0->mStride40 + arg0->mActive34[j]];
        }
        func_001E4D80__Fv(&arg0->mSystem98);
        ok = BackSubstitute1E4F98__Fi(&arg0->mSystem98);
        for (i = 0; i < arg0->mCount44; i++)
            arg0->mSmall6C.mResult18[i] = arg0->mSystem98.mResult14[i];
    }
    for (i = 0; i < arg0->mCount44; i++)
        arg0->mChange20[arg0->mActive34[i]] = arg0->mSmall6C.mResult18[i];
    arg0->mChange20[arg0->mActive34[arg0->mNew4C]] = 1.0f;
    return ok;
}

struct UnkOrder1E7050
{
    char pad00[0x1C];
    f32 *mValue1C;
    char pad20[0x14];
    int *mActive34;
    int *mPlace38;
    char pad3C[8];
    int mCount44;
};

// Sorts the active rows by their value, the biggest first, and keeps the place of each.
void SortActive1E7050(void *self)
{
    UnkOrder1E7050 *arg0 = (UnkOrder1E7050 *)self;
    int prev = 0;
    for (int i = 1; i < arg0->mCount44; i++)
    {
        int a = arg0->mActive34[prev];
        int b = arg0->mActive34[i];
        if (arg0->mValue1C[a] < arg0->mValue1C[b])
        {
            arg0->mActive34[prev] = b;
            arg0->mActive34[i] = a;
            arg0->mPlace38[b] = prev;
            arg0->mPlace38[a] = i;
            int k = prev;
            while (k > 0 && arg0->mValue1C[arg0->mActive34[k]] > arg0->mValue1C[arg0->mActive34[k - 1]])
            {
                int before = k - 1;
                int own = arg0->mActive34[k];
                int other = arg0->mActive34[before];
                arg0->mActive34[k] = other;
                arg0->mActive34[before] = own;
                arg0->mPlace38[other] = k;
                arg0->mPlace38[own] = before;
                k = before;
            }
        }
        prev = i;
    }
}

extern "C" int func_001E5410(void *);
extern "C" int FactorRows1E6020(void *) __asm__("FactorActiveRows1EA5C0");

struct UnkSolver1E6020
{
    f32 mEps00;
    char pad04[8];
    f32 mLimit0C;
    char pad10[0xC];
    f32 *mForce1C;
    f32 *mChange20;
    f32 *mAccel24;
    f32 *mStep28;
    char pad2C[8];
    int *mOrder34;
    char pad38[4];
    int mCount3C;
    int mStride40;
    int mActive44;
    char pad48[4];
    int mDone4C;
    char pad50[0x18];
    int mBroken68;
    char mSmall6C[0x28];
    int mRows94;
    char pad98[0x24];
    f32 *mMatrixBC;

    void DropActive(int i)
    {
        mActive44--;
        if (mBroken68 == 0)
        {
            if (func_001E8B50(mSmall6C, i) != 1)
                mBroken68 = 2;
        }
        else
            mRows94--;
    }
    void DropWeak()
    {
        for (int i = 0; i < mActive44; i++)
        {
            f32 *force = &mForce1C[mOrder34[i]];
            if (*force < mEps00)
            {
                *force = 0.0f;
                SwapIndices1EA3E0((UnkObj1E5EE0 *)this, i, mActive44 - 1);
                DropActive(i);
                i--;
            }
        }
    }
};

#ifdef NON_MATCHING
// 0x001E6020: 185 lines of 516, ours has 2 more: the saved registers of the three counters are in another order and the game keeps the
// count of active rows of the loop that clears the steps for the next two. Tried 27 forms: order of the locals, tests as jumps, the count as a local.
// Solves the rows one after another: pushes the next row until its acceleration is gone, moving the others between the
// active ones and the ones at rest as they reach zero. Says if it got to the end.
int SolveRows1E6020(void *self)
{
    f32 sum;
    UnkSolver1E6020 *arg0 = (UnkSolver1E6020 *)self;
    int wait = 7;
    int small = 0;
    int same = 0;
    int tries = 0;
    f32 eps = arg0->mEps00;
    while (1)
    {
        if (0 != same)
            tries++;
        if (tries > 250)
            return 0;
        if (wait != 0)
        {
        }
        else if (func_001E5410(arg0) != 0)
        {
            wait = 7;
            wait -= 1;
        }
        else
        {
        again:
            tries++;
            if (tries > 250)
                return 0;
            small = 0;
            if (SolveActiveRows1E7670((UnkSolver1E7670 *)arg0) == 0)
                return 0;
            wait = 7;
        }
        if (arg0->mDone4C >= arg0->mCount3C)
            return 1;
        int row;
        row = arg0->mOrder34[arg0->mDone4C];
        int broken = arg0->mBroken68;
        do {
            if (broken > 0)
            {
                if (!(broken != 1 || same == 0))
                {
                    func_001E5EE0((UnkObj1E5EE0 *)arg0);
                    if (FactorRows1E6020(arg0) == broken)
                        arg0->mBroken68 = 0;
                }
                else
                {
                    arg0->mBroken68 = 1;
                }
            }
        } while (0);
        int hit;
        if (fabsf((arg0->mAccel24[row])) < eps)
        {
            hit = arg0->mDone4C;
            f32 force = fabsf(arg0->mForce1C[row]);
            if (force < eps)
                goto rest;
            goto join;
        }
        do { } while (0);
        if ((arg0->mAccel24[row]) < 0.0f)
            goto push;
        goto rest;
    push:
        if (SolveChange1E6960((UnkSolver1E6960 *)arg0) == 0)
            goto again;
        {
            arg0->mChange20[row] = 1.0f;
            int i;
            for (i = arg0->mActive44; i < arg0->mCount3C; i++)
            {
                int at = (arg0->mOrder34)[i];
                f32 *line = arg0->mMatrixBC + at * arg0->mStride40;
                sum = 0.0f;
                for (int j = 0; j < arg0->mActive44; j++)
                    sum += arg0->mChange20[(arg0->mOrder34)[j]] * line[(arg0->mOrder34)[j]];
                arg0->mStep28[at] = sum + line[(arg0->mOrder34)[arg0->mDone4C]];
            }
            for (i = 0; i < arg0->mActive44; i++)
                arg0->mStep28[arg0->mOrder34[i]] = 0.0f;
            f32 step;
            f32 need = -arg0->mAccel24[row];
            f32 rate = arg0->mStep28[row];
            hit = -1;
            if (need < rate * (arg0->mLimit0C))
            {
                hit = arg0->mDone4C;
                step = need / rate;
            }
            else
                step = 1e20f;
            for (i = 0; i < (arg0->mActive44); i++)
            {
                same = arg0->mOrder34[i];
                if ((arg0->mChange20[same]) < -eps)
                {
                    f32 force = arg0->mForce1C[same];
                    f32 t = -force / (arg0->mChange20[same]);
                    if (fabsf(t) < eps && force < eps)
                    {
                        hit = i;
                        goto found;
                    }
                    if (t < step + eps)
                    {
                        step = step = t;
                        hit = i;
                    }
                }
            }
            for (i = (arg0->mActive44); i < arg0->mDone4C; i++)
            {
                if ((arg0->mStep28[(arg0->mOrder34[i])]) < -arg0->mEps00)
                {
                    f32 t = -arg0->mAccel24[(arg0->mOrder34[i])] / (arg0->mStep28[(arg0->mOrder34[i])]);
                    if (t < step - eps)
                    {
                        step = t;
                        hit = i;
                    }
                }
            }
            if (step < 0.0f)
                step = 0.0f;
            if (hit < 0)
                return 0;
        found:
            if (step > (arg0->mLimit0C))
                goto again;
            if (step < arg0->mEps00)
            {
                small++;
                if (small > 2 + (arg0->mCount3C >> 1))
                    goto again;
            }
            else
                small = 0;
            func_001E6830((UnkObj1E6830 *)arg0, step);
            same = 1;
            if (hit < arg0->mActive44)
            {
                arg0->mForce1C[arg0->mOrder34[hit]] = 0.0f;
                arg0->mActive44--;
                SwapIndices1EA3E0((UnkObj1E5EE0 *)arg0, arg0->mActive44, hit);
                if (!(0 != arg0->mBroken68))
                {
                    if (func_001E8B50(arg0->mSmall6C, hit) != 1)
                        arg0->mBroken68 = 2;
                }
                else
                    arg0->mRows94--;
                continue;
            }
            if (hit < arg0->mDone4C)
            {
                if (step > arg0->mEps00)
                    arg0->DropWeak();
                arg0->mAccel24[arg0->mOrder34[hit]] = 0.0f;
                SwapIndices1EA3E0((UnkObj1E5EE0 *)arg0, arg0->mActive44, hit);
                arg0->mActive44++;
                AddLastActive1E5DA8((UnkSolver1E5DA8 *)arg0);
                continue;
            }
        }
    join:
        arg0->DropWeak();
        {
            same = arg0->mOrder34[hit];
            arg0->mAccel24[same] = 0.0f;
            if (arg0->mForce1C[same] < arg0->mAccel24[same])
                arg0->mForce1C[same] = arg0->mAccel24[same];
            SwapIndices1EA3E0((UnkObj1E5EE0 *)arg0, arg0->mActive44, hit);
            arg0->mDone4C++;
            arg0->mActive44++;
            if (arg0->mDone4C < arg0->mCount3C)
                AddLastActive1E5DA8((UnkSolver1E5DA8 *)arg0);
            else
                wait = 0;
        }
        continue;
    rest:
        {
            int same = arg0->mOrder34[arg0->mDone4C];
            arg0->mForce1C[same] = 0.0f;
            if (arg0->mAccel24[same] < arg0->mForce1C[same])
                arg0->mAccel24[same] = arg0->mForce1C[same];
            arg0->mDone4C += 1;
            same = 0;
            if (arg0->mDone4C >= arg0->mCount3C)
                wait = 0;
        }
    }
}
#endif

struct UnkObj1E9CF0;
void SwapMatrixRows1E9CF0(UnkObj1E9CF0 *, int, int); // 0x001E9CF0

static inline void VuRowAdd1E4D80(f32 *a, f32 *b, int n, f32 factor)
{
    unsigned long pa = (unsigned long)a & 0xFFFFFFF0UL;
    unsigned int pai = (unsigned int)pa;
    int pbi = (int)b & -0x10;
    int count = n + (int)(((unsigned long)a - pa) >> 2);
    asm volatile(
        ".set noreorder\n\t"
        "mfc1 $t0, %3\n\t"
        "qmtc2.ni $t0, $vf5\n\t"
        "1:\n\t"
        "lqc2 $vf4, 0x0(%0)\n\t"
        "vmulx.xyzw $vf6, $vf4, $vf5x\n\t"
        "lqc2 $vf4, 0x0(%1)\n\t"
        "addi %1, %1, 0x10\n\t"
        "vadd.xyzw $vf6, $vf4, $vf6\n\t"
        "addi %2, %2, -4\n\t"
        "addi %0, %0, 0x10\n\t"
        "bgtz %2, 1b\n\t"
        "sqc2 $vf6, -0x10(%1)\n\t"
        ".set reorder"
        : "+r"(pai), "+r"(pbi), "+r"(count)
        : "f"(factor)
        : "$8", "memory"
    );
}

#ifdef NON_MATCHING
// 0x001E4D80: 7 instructions apart: the order of the sums in the addresses of the two rows.
static inline void VuAddScaledRow1E4D80(f32 *a, f32 *b, int n, f32 factor)
{
    unsigned long pa = (unsigned long)a & 0xFFFFFFF0UL;
    unsigned int pai = (unsigned int)pa;
    int pbi = (int)b & -0x10;
    int count = n + (int)(((unsigned long)a - pa) >> 2);
    asm volatile(
        ".set noreorder\n\t"
        "mfc1 $t0, %3\n\t"
        "qmtc2.ni $t0, $vf5\n\t"
        "1:\n\t"
        "lqc2 $vf4, 0x0(%0)\n\t"
        "vmulx.xyzw $vf6, $vf4, $vf5x\n\t"
        "lqc2 $vf4, 0x0(%1)\n\t"
        "addi %1, %1, 0x10\n\t"
        "vadd.xyzw $vf6, $vf4, $vf6\n\t"
        "addi %2, %2, -4\n\t"
        "addi %0, %0, 0x10\n\t"
        "bgtz %2, 1b\n\t"
        "sqc2 $vf6, -0x10(%1)\n\t"
        "nop\n\t"
        ".set reorder"
        : "+r"(pai), "+r"(pbi), "+r"(count)
        : "f"(factor)
        : "$8", "memory"
    );
}

void func_001E4D80(char *arg0)
{
    for (int i = 0; i < *(int *)(arg0 + 4); i++)
    {
        int best = -1;
        f32 maxv = __builtin_fabsf((*(f32 **)(arg0 + 0xC))[i * *(int *)(arg0 + 8) + i]);
        for (int j = *(int *)(arg0 + 4) - 1; j > i; j--)
        {
            f32 v = __builtin_fabsf((*(f32 **)(arg0 + 0xC))[j * *(int *)(arg0 + 8) + i]);
            if (v > maxv)
            {
                maxv = v;
                best = j;
            }
        }
        if (best >= 0)
            SwapMatrixRows1E9CF0((UnkObj1E9CF0 *)arg0, i, best);
        f32 diag = (*(f32 **)(arg0 + 0xC))[i * *(int *)(arg0 + 8) + i];
        if (__builtin_fabsf(diag) < *(f32 *)arg0)
            continue;
        f32 inv = -1.0f / diag;
        for (int j = i + 1; j < *(int *)(arg0 + 4); j++)
        {
            f32 *row = &(*(f32 **)(arg0 + 0xC))[j * *(int *)(arg0 + 8) + i];
            f32 v = *row;
            if (__builtin_fabsf(v) > *(f32 *)arg0)
            {
                f32 f = v * inv;
                VuAddScaledRow1E4D80((*(f32 **)(arg0 + 0xC)) + i * *(int *)(arg0 + 8) + i, row, *(int *)(arg0 + 4) - i, f);
                (*(f32 **)(arg0 + 0x10))[j] += (*(f32 **)(arg0 + 0x10))[i] * f;
            }
        }
    }

}
#endif

void *func_0020A2E8(void *, int); // 0x0020A2E8

static inline void *AllocAligned32_1E5578(char *pool, int size)
{
    char *cur = *(char **)(pool + 8);
    char *next = (char *)(((unsigned long)(cur + size) + 0x1F) & 0xFFFFFFE0UL);
    if (next >= *(char **)(pool + 0xC))
        return func_0020A2E8(pool, size);
    *(char **)(pool + 8) = next;
    return cur;
}

void AllocSolverArrays1E5578(char *arg0, char *arg1)
{
    *(void **)(arg0 + 0x34) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * 4);
    *(void **)(arg0 + 0x38) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * 4);
    *(void **)(arg0 + 0x24) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * 4);
    *(void **)(arg0 + 0x28) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * 4);
    *(void **)(arg0 + 0x20) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * 4);
    *(void **)(arg0 + 0x2C) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * 4);
    *(void **)(arg0 + 0x30) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * 4);
    *(void **)(arg0 + 0x70) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * (*(int *)(arg0 + 0x3C) << 2));
    *(void **)(arg0 + 0x74) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * (*(int *)(arg0 + 0x3C) << 2));
    *(void **)(arg0 + 0x80) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * 4);
    *(void **)(arg0 + 0x84) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * 4);
    *(void **)(arg0 + 0x88) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * 4);
    *(void **)(arg0 + 0x8C) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * 4);
    *(void **)(arg0 + 0xA4) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * (*(int *)(arg0 + 0x3C) << 2));
    *(void **)(arg0 + 0xA8) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * 4);
    *(void **)(arg0 + 0xAC) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * 4);
    *(void **)(arg0 + 0xEC) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * (*(int *)(arg0 + 0x3C) << 2));
    *(void **)(arg0 + 0xF0) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * 4);
    *(void **)(arg0 + 0xF4) = AllocAligned32_1E5578(arg1, *(int *)(arg0 + 0x40) * 4);
}
