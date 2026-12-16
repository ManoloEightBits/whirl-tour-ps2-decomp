#include "common/types.h"

int ActionMalloc20A060(int); // 0x0020A060

struct UnkObj1E9E78
{
    float mEps00;  // 0x00
    int mField04;  // 0x04
    int mStride08; // 0x08
    int mData0C;   // 0x0C
    int mData10;   // 0x10
    int mData14;   // 0x14
};

extern "C" void __builtin_delete(void *);

struct UnkObj20B240;

struct UnkObj1E9EF8
{
    f32 mField00; // 0x00
    s32 mField04; // 0x04
    char pad08[4];
    s32 mField0C; // 0x0C
    s32 mField10; // 0x10
    s32 mField14; // 0x14
};

f32 func_001D8CA0(int, void *, void *); // 0x001D8CA0

struct UnkObj1EB958
{
    char pad00[0x100];
    int mField100;
    int mField104;

    f32 Sum1EB958(); // 0x001EB958
};

struct UnkObj1EA3E0
{
    char pad00[0x34];
    int *mField34; // 0x34
    int *mField38; // 0x38
    int mField3C; // 0x3C
    char pad40[0x4];
    int mField44; // 0x44
};

struct UnkObj1EADF0
{
    char pad00[0x4];
    f32 *mField04; // 0x04
    char pad08[0x1C];
    int mField24; // 0x24
    int mField28; // 0x28
};

f32 func_001D8CA0(int, void *, void *);

struct UnkMat1EAFE0
{
    char pad00[0x08];
    f32 *mData08; // 0x08
    char pad0C[0x0C];
    f32 *mVec18; // 0x18
    f32 *mVec1C; // 0x1C
    int pad20;
    int mStride24; // 0x24
    int mDim28; // 0x28
};

// Functions of 0x001E8000..0x001EBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void Nop1E99B0()
{

}

void func_001E4D80();    // 0x001E4D80
void func_001E4F98(int); // 0x001E4F98

void func_001E9AE0(int arg0)
{
    func_001E4D80();
    func_001E4F98(arg0);
}

int Return0_1E9E70()
{
    return 0;
}

UnkObj1E9E78 *func_001E9E78(UnkObj1E9E78 *arg0, int arg1)
{
    u32 aligned = (arg1 + 3) & 0xFFFFFFFCU;
    arg0->mEps00 = 1e-9f;
    arg0->mField04 = arg1;
    arg0->mStride08 = aligned;
    arg0->mData0C = ActionMalloc20A060(arg1 * aligned * 4);
    arg0->mData10 = ActionMalloc20A060(arg0->mStride08 * 4);
    arg0->mData14 = ActionMalloc20A060(arg0->mStride08 * 4);
    return arg0;
}

UnkObj1E9EF8 *func_001E9EF8(UnkObj1E9EF8 *arg0)
{
    arg0->mField0C = 0;
    arg0->mField00 = 1e-9f;
    arg0->mField10 = 0;
    arg0->mField14 = 0;
    arg0->mField04 = 0;
    return arg0;
}

void func_001EA010(char *arg0)
{
    int i;
    for (i = 0; i < *(int *)(arg0 + 4); i++)
    {
        f32 sum = 0.0f;
        f32 *row = (f32 *)(*(char **)(arg0 + 0xC) + i * *(int *)(arg0 + 8) * 4);
        int j;
        for (j = 0; j < *(int *)(arg0 + 4); j++)
        {
            sum += row[j] * (*(f32 **)(arg0 + 0x10))[j];
        }
        (*(f32 **)(arg0 + 0x14))[i] = sum;
    }
}

void Increment1EA3D0(void *self, int *p)
{
    *p += 1;
}

void func_001EA3E0(UnkObj1EA3E0 *arg0, int arg1, int arg2)
{
    int *p = arg0->mField34;
    int a = p[arg2];
    int b = p[arg1];
    p[arg1] = a;
    arg0->mField34[arg2] = b;
    arg0->mField38[a] = arg1;
    arg0->mField38[b] = arg2;
}

void func_001EA430(UnkObj1EA3E0 *arg0, int arg1)
{
    int *p = arg0->mField34;
    int c = arg0->mField44;
    int a = p[arg1];
    int b = p[c];
    p[c] = a;
    arg0->mField34[arg1] = b;
    arg0->mField38[a] = c;
    arg0->mField38[b] = arg1;
}

void func_001EA6A8(UnkObj1EA3E0 *arg0, int arg1)
{
    int i = arg1 + 1;
    if (i < arg0->mField3C)
    {
        int off = i * 4 - 4;
        do
        {
            int *p = arg0->mField34;
            int a = p[i];
            int *q = (int *)(off + (int)p);
            int b = *q;
            *q = a;
            arg0->mField34[i] = b;
            arg0->mField38[a] = i - 1;
            arg0->mField38[b] = i;
            i++;
            off += 4;
        } while (i < arg0->mField3C);
    }
}

void func_001EADF0(UnkObj1EADF0 *arg0, int arg1, int arg2, f32 arg3)
{
    int i = arg0->mField28 - 1;
    while (i >= 0)
    {
        f32 *d = arg0->mField04;
        int base = i * arg0->mField24;
        i--;
        d[base + arg2] -= arg3 * d[base + arg1];
    }
}

void func_001EAFE0(UnkMat1EAFE0 *arg0)
{
    for (int i = arg0->mDim28 - 1; i >= 0; i--)
    {
        f32 sum = 0.0f;
        for (int j = arg0->mDim28 - 1; j > i; j--)
        {
            sum += arg0->mData08[i * arg0->mStride24 + j] * arg0->mVec1C[j];
        }
        f32 val = arg0->mVec1C[i] - sum;
        arg0->mVec1C[i] = val;
        arg0->mVec18[i] = val;
    }
}

void func_0020B240(UnkObj20B240 *, int); // 0x0020B240

void func_001EB2F0(u8 *arg0, int arg1)
{
    func_0020B240((UnkObj20B240 *)(arg0 + 0x20), 2);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

#ifdef NON_MATCHING
// 0x001EB958: matches except the order of the lw/addiu pair before the first call; frame 0x40 needs a 16-byte local (asm placeholder)
f32 UnkObj1EB958::Sum1EB958()
{
    char sp[0x10];
    asm("" : "=m"(sp));
    f32 a = func_001D8CA0(mField100, (char *)this + 0x50, (char *)this + 0x30);
    return a + func_001D8CA0(mField104, (char *)this + 0x60, (char *)this + 0x40);
}
#endif

#ifdef NON_MATCHING
// 8/20 diffs: stack frame 0x30 vs 0x40 (all logic instructions match)
f32 func_001EB958(void *arg0)
{
    return func_001D8CA0(*(int *)((char *)arg0 + 0x100), (char *)arg0 + 0x50, (char *)arg0 + 0x30)
         + func_001D8CA0(*(int *)((char *)arg0 + 0x104), (char *)arg0 + 0x60, (char *)arg0 + 0x40);
}
#endif

extern "C" int printf(const char *, ...);

struct UnkObj1EA488
{
    char pad00[0x10];
    f32 *mA10;       // 0x10
    f32 *mB14;       // 0x14
    char pad18[0x24];
    int mCount3C;    // 0x3C
    int mStride40;   // 0x40
};

#ifdef NON_MATCHING
// 0x001EA488: 6/77 diffs ($v0/$v1 in loop bound checks).
void func_001EA488(UnkObj1EA488 *arg0)
{
    printf("b_vals ");
    int i;
    for (i = 0; i < arg0->mCount3C; i++)
    {
        printf("%.4f ", arg0->mB14[i]);
    }
    printf("\n");
    printf("matrix:\n");
    for (i = 0; i < arg0->mCount3C; i++)
    {
        for (int j = 0; j < arg0->mCount3C; j++)
        {
            printf("%.4f ", arg0->mA10[i * arg0->mStride40 + j]);
        }
        printf("\n");
    }
    printf("\n");
}
#endif

struct UnkObj1E9CF0
{
    char pad00[0x04];
    int mCols04;    // 0x04
    int mStride08;  // 0x08
    f32 *mMat0C;    // 0x0C
    f32 *mVec10;    // 0x10
};

#ifdef NON_MATCHING
// 0x001E9CF0: still differs from the game.
void func_001E9CF0(UnkObj1E9CF0 *arg0, int arg1, int arg2)
{
    int stride = arg0->mStride08;
    f32 *base = arg0->mMat0C;
    f32 *r1 = base + arg1 * stride;
    int n = arg0->mCols04;
    f32 *r2 = base + arg2 * stride;
    while (n > 0)
    {
        n -= 4;
        f32 t0 = r1[0];
        f32 u0 = r2[0];
        r2[0] = t0;
        r1[0] = u0;
        f32 t1 = r1[1];
        f32 u1 = r2[1];
        r2[1] = t1;
        r1[1] = u1;
        f32 t2 = r1[2];
        f32 u2 = r2[2];
        r2[2] = t2;
        r1[2] = u2;
        f32 t3 = r1[3];
        f32 u3 = r2[3];
        r2[3] = t3;
        r1[3] = u3;
        r2 += 4;
        r1 += 4;
    }
    f32 *v = arg0->mVec10;
    f32 t = v[arg1];
    v[arg1] = v[arg2];
    arg0->mVec10[arg2] = t;
}
#endif

void func_001E9A78(UnkObj1E9CF0 *arg0)
{
    for (int i = 0; i < arg0->mCols04; i++)
    {
        for (int j = 0; j < arg0->mStride08; j++)
        {
            arg0->mMat0C[i * arg0->mStride08 + j] = 0.0f;
        }
    }
}

void func_001E9BD0(UnkObj1E9CF0 *arg0, f32 *arg1, f32 *arg2)
{
    int n = arg0->mCols04;
    for (int i = n * n - 1; i >= 0; i--)
        arg1[i] = arg0->mMat0C[i];
    for (int j = 0; j < arg0->mCols04; j++)
        arg2[j] = arg0->mVec10[j];
}

extern "C" {
void func_001EA3E0__FP12UnkObj1EA3E0ii(void *, int, int);
int func_001E8B50(void *, int);
}

void func_001EA2E0(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    for (int i = 0; i < *(int *)(arg0 + 0x44); i++)
    {
        int idx = (*(int **)(arg0 + 0x34))[i];
        f32 *arr = *(f32 **)(arg0 + 0x1C);
        if (arr[idx] < *(f32 *)arg0)
        {
            arr[idx] = 0.0f;
            func_001EA3E0__FP12UnkObj1EA3E0ii(arg0, i, *(int *)(arg0 + 0x44) - 1);
            (*(int *)(arg0 + 0x44))--;
            if (*(int *)(arg0 + 0x68) == 0)
            {
                if (func_001E8B50(arg0 + 0x6C, i) != 1)
                {
                    *(int *)(arg0 + 0x68) = 2;
                }
            }
            else
            {
                (*(int *)(arg0 + 0x94))--;
            }
            i--;
        }
    }
}

extern char data_002AB110[];
extern char data_002AA988[];
extern char data_002AB140[];
extern char data_002AAA48[];

#ifdef NON_MATCHING
void func_001EB118(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    printf(data_002AB110);
    for (int i = 0; i < *(int *)(arg0 + 0x28); i++)
    {
        for (int j = 0; j < *(int *)(arg0 + 0x28); j++)
        {
            printf(data_002AA988, (double)((f32 *)*(void **)(arg0 + 4))[i * *(int *)(arg0 + 0x24) + j]);
        }
        printf(data_002AB140);
        for (int j = 0; j < *(int *)(arg0 + 0x28); j++)
        {
            printf(data_002AA988, (double)((f32 *)*(void **)(arg0 + 8))[i * *(int *)(arg0 + 0x24) + j]);
        }
        printf(data_002AAA48);
    }
}
#endif

int func_001E98D8(void *arg0Void, int arg1)
{
    char *arg0 = (char *)arg0Void;
    f32 f2 = 0.0f;
    f32 *v1 = (f32 *)(*(char **)(arg0 + 0xC) + *(int *)(arg0 + 8) * arg1 * 4);
    int a3 = *(int *)(arg0 + 4);
    if (a3 > 0)
    {
        f32 *a2 = *(f32 **)(arg0 + 0x14);
        int v0 = a3;
        do
        {
            f2 += (*a2++) * (*v1++);
            v0--;
        } while (v0 != 0);
    }
    f32 f1 = ((f32 *)*(void **)(arg0 + 0x10))[arg1];
    if (f1 <= f2 + fabsf(f1 * 0.00001f))
        return 1;
    return 0;
}

struct UnkElem1EB340
{
    char pad00[0xC];
    void *obj; // 0x0C
};

struct UnkSub1EB340
{
    int pad00;
    virtual void D0();
    virtual void D1();
    virtual void Notify(void *);
};

#ifdef NON_MATCHING
void func_001EB340(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    while (*(u16 *)(arg0 + 0x30) != 0)
    {
        UnkElem1EB340 *arr = *(UnkElem1EB340 **)(arg0 + 0x24);
        UnkSub1EB340 *a3 = (UnkSub1EB340 *)arr[*(s16 *)(arg0 + 0x2E)].obj;
        a3->Notify(arg0);
    }
}
#endif

#ifdef NON_MATCHING
void func_001EAE50(void *arg0Void, int arg1, int arg2)
{
    char *arg0 = (char *)arg0Void;
    for (int i = 0; i < *(int *)(arg0 + 0x28); i++)
    {
        f32 *a = (f32 *)(*(char **)(arg0 + 4) + (i * *(int *)(arg0 + 0x24) + arg1) * 4);
        f32 tmp = *a;
        *a = *(f32 *)(*(char **)(arg0 + 4) + (i * *(int *)(arg0 + 0x24) + arg2) * 4);
        *(f32 *)(*(char **)(arg0 + 4) + (i * *(int *)(arg0 + 0x24) + arg2) * 4) = tmp;
    }
}
#endif

struct UnkMat1EAED0
{
    char pad00[0x08];
    f32 *mData08;
    char pad0C[0x18];
    int mStride24;
    int mRows28;
};

void MatSwapCols1EAED0(UnkMat1EAED0 *arg0, int arg1, int arg2)
{
    for (int i = 0; i < arg0->mRows28; i++)
    {
        f32 tmp = arg0->mData08[i * arg0->mStride24 + arg1];
        arg0->mData08[i * arg0->mStride24 + arg1] = arg0->mData08[i * arg0->mStride24 + arg2];
        arg0->mData08[i * arg0->mStride24 + arg2] = tmp;
    }
}

// 61/122 diffs: 0.0f hoisting and $t4/$t5 register shift in LU back-substitution.
#ifdef NON_MATCHING
int func_001E8090(UnkObj1E9E78 *arg0, int *arg1)
{
    int n = arg0->mField04;
    int ii = -1;
    int i;
    for (i = 0; i < n; i++)
    {
        if (fabsf(((f32 *)arg0->mData0C)[i * n + i]) < arg0->mEps00)
        {
            return 0;
        }
    }
    for (i = 0; i < n; i++)
    {
        int ip = arg1[i];
        f32 sum = ((f32 *)arg0->mData10)[ip];
        ((f32 *)arg0->mData10)[ip] = ((f32 *)arg0->mData10)[i];
        if (ii >= 0)
        {
            for (int j = ii - 1; j < i; j++)
            {
                sum -= ((f32 *)arg0->mData0C)[i * n + j] * ((f32 *)arg0->mData10)[j];
            }
        }
        else if (sum != 0.0f)
        {
            ii = i + 1;
        }
        ((f32 *)arg0->mData10)[i] = sum;
    }
    for (i = n - 1; i >= 0; i--)
    {
        f32 sum = ((f32 *)arg0->mData10)[i];
        for (int j = i + 1; j < n; j++)
        {
            sum -= ((f32 *)arg0->mData0C)[i * n + j] * ((f32 *)arg0->mData10)[j];
        }
        ((f32 *)arg0->mData10)[i] = sum / ((f32 *)arg0->mData0C)[i * n + i];
        ((f32 *)arg0->mData14)[i] = ((f32 *)arg0->mData10)[i];
    }
    return 1;
}
#endif

extern "C" void func_001E83E8__FP12UnkMat1EAED0ii(UnkMat1EAED0 *, int, int);

void func_001EAA70(UnkMat1EAED0 *arg0, int arg1)
{
    int stride = arg0->mStride24;
    f32 *data = arg0->mData08;
    int row = arg0->mRows28 - 1;
    f32 maxVal = __builtin_fabsf(data[arg1 * stride + arg1]);
    int best = arg1;
    for (; arg1 < row; row--)
    {
        f32 v = __builtin_fabsf(data[row * stride + arg1]);
        if (maxVal < v)
        {
            maxVal = v;
            best = row;
        }
    }
    if (best != arg1)
    {
        func_001E83E8__FP12UnkMat1EAED0ii(arg0, arg1, best);
    }
}

void func_001EAF50(char *arg0)
{
    for (int i = *(int *)(arg0 + 0x28) - 1; i >= 0; i--)
    {
        f32 *row = (f32 *)((i * *(int *)(arg0 + 0x24)) * 4 + (int)*(f32 **)(arg0 + 4));
        f32 *x = *(f32 **)(arg0 + 0x20);
        f32 sum = 0.0f;
        f32 *y = *(f32 **)(arg0 + 0x1C);
        for (int j = *(int *)(arg0 + 0x28) - 1; j >= 0; j--)
        {
            sum += row[j] * x[j];
        }
        y[i] = sum;
    }
}

void func_001EA1F0(char *arg0)
{
    for (int i = 0; i < *(int *)(arg0 + 0x3C); i++)
    {
        f32 *row = (f32 *)((int)*(f32 **)(arg0 + 0x10) + (i * *(int *)(arg0 + 0x40)) * 4);
        f32 *x = *(f32 **)(arg0 + 0x1C);
        f32 sum = 0.0f;
        for (int j = *(int *)(arg0 + 0x3C) - 1; j >= 0; j--)
        {
            sum += row[j] * x[j];
        }
        (*(f32 **)(arg0 + 0x18))[i] = sum - (*(f32 **)(arg0 + 0x14))[i];
    }
}

void func_001E9B10(char *arg0, char *arg1)
{
    for (int i = 0; i < *(int *)(arg0 + 4); i++)
    {
        for (int j = 0; j < *(int *)(arg0 + 4); j++)
        {
            (*(f32 **)(arg0 + 0xC))[i * *(int *)(arg0 + 4) + j] = (*(f32 **)(arg1 + 0xC))[i * *(int *)(arg0 + 4) + j];
        }
        (*(f32 **)(arg0 + 0x10))[i] = (*(f32 **)(arg1 + 0x10))[i];
    }
}

int func_001E8090(UnkObj1E9E78 *, int *);

struct UnkMat1EAE50
{
    int mPad00;
    f32 *mData04;
    char pad08[0x1C];
    int mStride24;
    int mRows28;
};
#ifndef NON_MATCHING
void func_001EAE50(void *arg0Void, int arg1, int arg2)
{
    UnkMat1EAE50 *arg0 = (UnkMat1EAE50 *)arg0Void;
    for (int i = 0; i < arg0->mRows28; i++)
    {
        f32 tmp = arg0->mData04[i * arg0->mStride24 + arg1];
        arg0->mData04[i * arg0->mStride24 + arg1] = arg0->mData04[i * arg0->mStride24 + arg2];
        arg0->mData04[i * arg0->mStride24 + arg2] = tmp;
    }
}
#endif

extern "C" f32 fabsf(f32);
void func_001E9CF0(UnkObj1E9CF0 *arg0, int arg1, int arg2);

void func_001E9C48(UnkObj1E9CF0 *arg0, int arg1)
{
    int best = -1;
    f32 maxVal = fabsf(arg0->mMat0C[arg1 * arg0->mStride08 + arg1]);
    for (int i = arg0->mCols04 - 1; i > arg1; i--)
    {
        f32 v = fabsf(arg0->mMat0C[i * arg0->mStride08 + arg1]);
        if (v > maxVal)
        {
            maxVal = v;
            best = i;
        }
    }
    if (best >= 0)
    {
        func_001E9CF0(arg0, arg1, best);
    }
}

f32 func_001E9FE8(UnkObj1E9CF0 *arg0, int arg1, int arg2)
{
    return ((f32 *)((arg1 * 4) + (int)arg0->mMat0C))[arg0->mStride08 * arg2];
}

void func_001E9FC0(UnkObj1E9CF0 *arg0, int arg1, int arg2, f32 arg3)
{
    ((f32 *)((arg1 * 4) + (int)arg0->mMat0C))[arg0->mCols04 * arg2] = arg3;
}

f32 func_001D8CA0(int, void *, void *); // 0x001D8CA0

#ifdef NON_MATCHING
// 0x001EB958: 8 of 20 words differ (-0x40 vs -0x30 stack frame)
f32 func_001EB958(char *arg0)
{
    f32 v = func_001D8CA0(*(int *)(arg0 + 0x100), arg0 + 0x50, arg0 + 0x30);
    return v + func_001D8CA0(*(int *)(arg0 + 0x104), arg0 + 0x60, arg0 + 0x40);
}
#endif

void func_001EA290(u8 *arg0, int arg1)
{
    if (*(int *)(arg0 + 0x68) == 0)
    {
        if (func_001E8B50(arg0 + 0x6C, arg1) != 1)
            *(int *)(arg0 + 0x68) = 2;
    }
    else
    {
        *(int *)(arg0 + 0x94) -= 1;
    }
}

