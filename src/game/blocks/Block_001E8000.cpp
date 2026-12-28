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

f32 KineticEnergy1D8CA0(int, void *, void *); // 0x001D8CA0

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

f32 KineticEnergy1D8CA0(int, void *, void *);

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
void BackSubstitute1E4F98(int); // 0x001E4F98

void func_001E9AE0(int arg0)
{
    func_001E4D80();
    BackSubstitute1E4F98(arg0);
}

int Return0_1E9E70()
{
    return 0;
}

UnkObj1E9E78 *AllocMatrix1E9E78(UnkObj1E9E78 *arg0, int arg1)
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

UnkObj1E9EF8 *InitMatrix1E9EF8(UnkObj1E9EF8 *arg0)
{
    arg0->mField0C = 0;
    arg0->mField00 = 1e-9f;
    arg0->mField10 = 0;
    arg0->mField14 = 0;
    arg0->mField04 = 0;
    return arg0;
}

void MatrixTimesVector1EA010(char *arg0)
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

void SwapIndices1EA3E0(UnkObj1EA3E0 *arg0, int arg1, int arg2)
{
    int *p = arg0->mField34;
    int a = p[arg2];
    int b = p[arg1];
    p[arg1] = a;
    arg0->mField34[arg2] = b;
    arg0->mField38[a] = arg1;
    arg0->mField38[b] = arg2;
}

void SwapPivot1EA430(UnkObj1EA3E0 *arg0, int arg1)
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

void MoveIndexToEnd1EA6A8(UnkObj1EA3E0 *arg0, int arg1)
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

void SubtractScaledColumn1EADF0(UnkObj1EADF0 *arg0, int arg1, int arg2, f32 arg3)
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

void BackSubstitute1EAFE0(UnkMat1EAFE0 *arg0)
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

void Destroy1EB2F0(u8 *arg0, int arg1)
{
    func_0020B240((UnkObj20B240 *)(arg0 + 0x20), 2);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

// 0x001EB958: the game's frame (0x40) has 16 bytes of locals that the code never touches: an unused local array
// gives them. An asm("") that uses the array instead moves the lw of mField100 out of the delay slot.
f32 UnkObj1EB958::Sum1EB958()
{
    f32 unused[4];
    f32 a = KineticEnergy1D8CA0(mField100, (char *)this + 0x50, (char *)this + 0x30);
    return a + KineticEnergy1D8CA0(mField104, (char *)this + 0x60, (char *)this + 0x40);
}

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

void PrintBValsAndMatrix1EA488(UnkObj1EA488 *arg0)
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

struct UnkObj1E9CF0
{
    char pad00[0x04];
    int mCols04;    // 0x04
    int mStride08;  // 0x08
    f32 *mMat0C;    // 0x0C
    f32 *mVec10;    // 0x10
};

static inline f32 *Row1E9CF0(UnkObj1E9CF0 *m, int row)
{
    return &m->mMat0C[row * m->mStride08];
}

#ifdef NON_MATCHING
// 0x001E9CF0: still differs from the game.
// 2026-12-23: the body was rewritten; 20 of 46 words differ (counts above are older).
void func_001E9CF0(UnkObj1E9CF0 *arg0, int arg1, int arg2)
{
    __typeof__(Row1E9CF0(arg0, arg2)) tmp3 = Row1E9CF0(arg0, arg2);
    f32 *r2 = tmp3;
    f32 t2;
    int n = arg0->mCols04;
    f32 *r1 = Row1E9CF0(arg0, arg1);
    while (!(!(!(n < 1))))
    {
        n -= (4);
        f32 t0 = r1[0];
        do {
            r1[0] = r2[0];
        } while (0);
        r2[0] = t0;
        __typeof__(r2[1]) tmp4 = r2[1];
        r2[1] = (r1[1]);
        t2 = r1[2];
        r1[1] = tmp4;
        __typeof__(r2[2]) tmp1 = r2[2];
        r2[2] = t2;
        r1[2] = tmp1;
        __typeof__(r2[3]) tmp2 = r2[3];
        r2[3] = (r1[3]);
        r1[3] = tmp2;
        r1 += 4;
        r2 += 4;
    }
    f32 *v = arg0->mVec10;
    f32 t = v[arg1];
    v[arg1] = v[arg2];
    arg0->mVec10[arg2] = t;
}
#endif

void ClearMatrix1E9A78(UnkObj1E9CF0 *arg0)
{
    for (int i = 0; i < arg0->mCols04; i++)
    {
        for (int j = 0; j < arg0->mStride08; j++)
        {
            arg0->mMat0C[i * arg0->mStride08 + j] = 0.0f;
        }
    }
}

void CopyMatrixAndVector1E9BD0(UnkObj1E9CF0 *arg0, f32 *arg1, f32 *arg2)
{
    int n = arg0->mCols04;
    for (int i = n * n - 1; i >= 0; i--)
        arg1[i] = arg0->mMat0C[i];
    for (int j = 0; j < arg0->mCols04; j++)
        arg2[j] = arg0->mVec10[j];
}

extern "C" {
void SwapIndices1EA3E0__FP12UnkObj1EA3E0ii(void *, int, int);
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
            SwapIndices1EA3E0__FP12UnkObj1EA3E0ii(arg0, i, *(int *)(arg0 + 0x44) - 1);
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

void PrintMatrixPair1EB118(void *arg0Void)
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

struct UnkList1EB340
{
    int mField00;
    UnkElem1EB340 *mElems04;
    char pad08[6];
    u16 mFirst0E;
    u16 mCount10;
    int Count() { return mCount10; }
    UnkSub1EB340 *First() { return (UnkSub1EB340 *)mElems04[mFirst0E].obj; }
};

void NotifyAllUntilEmpty1EB340(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    while (((UnkList1EB340 *)(arg0 + 0x20))->Count() != 0)
        ((UnkList1EB340 *)(arg0 + 0x20))->First()->Notify(arg0);
}

#ifdef NON_MATCHING
void SwapMatrixColumns1EAE50(void *arg0Void, int arg1, int arg2)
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
    int j;
    int ii;
    f32 sum;
    while (1) { break; }
    int n = arg0->mField04;
    ii = -1;
    __typeof__(n) tmp1 = n;
    int i;
    do {
        i = 0;
        while (i < n)
        {
            if (fabsf(((f32 *)arg0->mData0C)[i * tmp1 + i]) < arg0->mEps00)
            {
                return 0;
            }
            i++;
        }
    } while (0);
    for (i = 0; i < n; i++)
    {
        f32 sum = ((f32 *)arg0->mData10)[(arg1[i])];
        ((f32 *)arg0->mData10)[(arg1[i])] = ((f32 *)arg0->mData10)[i];
        if (ii >= 0)
        {
            do {
                j = ii - 1;
            } while (0);
            while (j < i)
            {
                sum -= ((f32 *)arg0->mData0C)[i * n + j] * ((f32 *)arg0->mData10)[j];
                j++;
            }
        }
        else if (0.0f != sum)
        {
            do { ii = i + 1; } while (0);
        }
        ((f32 *)arg0->mData10)[i] = sum;
    }
    {
        {
            do
            {
                do {
                    do {
                        i = n - 1;
                    } while (0);
                } while (0);
            } while ((0));
        }
        if (i >= 0)
        {
again_28:
            sum = ((f32 *)arg0->mData10)[i];
            for (int j = 1 + i; j < n; j++)
            {
                sum = sum - (((f32 *)arg0->mData0C)[i * n + j] * ((f32 *)arg0->mData10)[j]);
            }
            do { ((f32 *)arg0->mData10)[i] = sum / ((f32 *)arg0->mData0C)[i * n + i]; } while (0);
            ((f32 *)arg0->mData14)[i] = ((f32 *)arg0->mData10)[i];
            i -= 1;
            if (i >= 0)
                goto again_28;
        }
    }
    return 1;
}
#endif

extern "C" void SwapRows1E83E8__FP12UnkMat1EAED0ii(UnkMat1EAED0 *, int, int);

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
        SwapRows1E83E8__FP12UnkMat1EAED0ii(arg0, arg1, best);
    }
}

void MatrixMulVec1EAF50(char *arg0)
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

void CalcMatrixResidual1EA1F0(char *arg0)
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

void CopySquareMatrix1E9B10(char *arg0, char *arg1)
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
void SwapMatrixColumns1EAE50(void *arg0Void, int arg1, int arg2)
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

void SwapInPivot1E9C48(UnkObj1E9CF0 *arg0, int arg1)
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

f32 GetMatrixElem1E9FE8(UnkObj1E9CF0 *arg0, int arg1, int arg2)
{
    return ((f32 *)((arg1 * 4) + (int)arg0->mMat0C))[arg0->mStride08 * arg2];
}

void SetMatrixElem1E9FC0(UnkObj1E9CF0 *arg0, int arg1, int arg2, f32 arg3)
{
    ((f32 *)((arg1 * 4) + (int)arg0->mMat0C))[arg0->mCols04 * arg2] = arg3;
}

f32 KineticEnergy1D8CA0(int, void *, void *); // 0x001D8CA0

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

#ifdef NON_MATCHING
// 15/16 diffs: nested loop scheduling
void func_001E9968(char *arg0)
{
    int n = *(int *)(4 + arg0);
    for (int i = 0; i < n; i++)
    {
        if (n > 0)
        {
            do {
                n--;
                ;
            } while (0 < n);
        }
        n -= 1;
    }
}
#endif

void AlignPtr0C1E9BA8(void *arg0)
{
    *(int *)((char *)arg0 + 0xC) = ((s64)*(int *)((char *)arg0 + 0xC) + 0xC) & 0xFFFFFFF0ULL;
}

#include "common/vu0.h"

extern "C" void func_00208218(void *);
extern "C" int VecNormalize208288__FP5Vec3f(void *);
extern "C" void func_001EBAF0(void *, f32);

void func_001EB9A8(char *arg0)
{
    f32 *dir = (f32 *)(arg0 + 0xC0);
    VuCopy(dir, arg0 + 0xB0);
    func_00208218(dir);
    f32 *n = *(f32 **)(arg0 + 0x11C);
    f32 dot = dir[0] * n[0] + dir[1] * n[1] + dir[2] * n[2];
    if (dot > 0.0f)
    {
        VuCopy(dir, arg0 + 0xD0);
        func_00208218(dir);
    }
    else if (*(int *)(arg0 + 0xE0) == 0)
    {
        if (dot > -*(f32 *)(arg0 + 0x114))
        {
            VuVec v;
            VuAddScaled(&v, dir, n, -dot);
            VecNormalize208288__FP5Vec3f(&v);
            f32 k = *(f32 *)(arg0 + 0x118);
            v.x *= k;
            v.y *= k;
            v.z *= k;
            VuAddScaled(dir, &v, *(f32 **)(arg0 + 0x11C), -*(f32 *)(arg0 + 0x114));
        }
    }
    else
        func_001EBAF0(arg0, dot);
}

extern "C" f32 VecNormalize2081A0__FP5Vec3f(void *);
extern "C" f32 Asin1B18B8__Fv(f32);

inline f32 Cos1EBAF0(f32 x)
{
    f32 a = Asin1B18B8__Fv(x);
    f32 sq = a * a;
    return (1.0f - sq * 0.5f) + (sq * 0.041666668f) * sq;
}

void func_001EBAF0(char *arg0, f32 arg1)
{
    f32 *dir = (f32 *)(arg0 + 0xC0);
    VuVec side, back;
    VuAddScaled(&side, dir, *(void **)(arg0 + 0x11C), -arg1);
    f32 *ref = (f32 *)(arg0 + 0xF0);
    f32 len = VecNormalize2081A0__FP5Vec3f(&side);
    f32 s = __builtin_fabsf(side.x * ref[0] + side.y * ref[1] + side.z * ref[2]);
    f32 c = Cos1EBAF0(s);
    f32 kc = *(f32 *)(arg0 + 0x118);
    f32 ks = *(f32 *)(arg0 + 0xE4);
    f32 lim = c * c * kc * kc + s * s * ks * ks;
    if (len * len > lim)
    {
        f32 r = sqrtf(lim);
        VuScale(&back, *(void **)(arg0 + 0x11C), -Cos1EBAF0(r));
        VuCopy(dir, &back);
        VuAddScaled(dir, dir, &side, r);
    }
}

struct UnkTime1EB498
{
    f32 hi;
    f32 lo;
    UnkTime1EB498(const UnkTime1EB498 &o) { *this = o; }
};

void SubTime1EB498(UnkTime1EB498 *arg0, UnkTime1EB498 dt)
{
    UnkTime1EB498 d(dt);
    arg0->hi -= d.hi;
    arg0->lo -= d.lo;
    while (arg0->lo > 1.0f)
    {
        arg0->hi += 1.0f;
        arg0->lo -= 1.0f;
    }
    while (arg0->lo < 0.0f)
    {
        arg0->hi -= 1.0f;
        arg0->lo += 1.0f;
    }
}

// Copies the rows and columns that arg3 lists.
void CopySubMatrix1E9F20(char *arg0, f32 *arg1, char *arg2, int *arg3)
{
    for (int i = 0; i < *(int *)(arg2 + 4); i++)
    {
        for (int j = 0; j < *(int *)(arg2 + 4); j++)
            (*(f32 **)(arg2 + 0xC))[i * *(int *)(arg2 + 4) + j] = arg1[arg3[i] * *(int *)(arg0 + 4) + arg3[j]];
    }
}

void MultiplyMatVec1EA098(char *arg0)
{
    for (int i = 0; i < *(int *)(arg0 + 4); i++)
    {
        f32 sum = 0.0f;
        for (int j = 0; j < *(int *)(arg0 + 4); j++)
            sum += (*(f32 **)(arg0 + 0xC))[i * *(int *)(arg0 + 4) + j] * (*(f32 **)(arg0 + 0x10))[j];
        (*(f32 **)(arg0 + 0x14))[i] = sum;
    }
}

#ifdef NON_MATCHING
// 0x001EA128: 26 of 50 differ, registers only: the game keeps arg0 in $a3 and ours in $a2.
void func_001EA128(char *arg0)
{
    for (int i = *(int *)(arg0 + 0x44); i < *(int *)(arg0 + 0x3C); i++)
    {
        int row = (*(int **)(arg0 + 0x34))[i];
        f32 *m = *(f32 **)(arg0 + 0xBC) + row * *(int *)(arg0 + 0x40);
        f32 sum = 0.0f;
        for (int j = 0; j < *(int *)(arg0 + 0x44); j++)
        {
            row = (*(int **)(arg0 + 0x34))[j];
            sum += (*(f32 **)(arg0 + 0x20))[row] * m[row];
        }
        sum += m[(*(int **)(arg0 + 0x34))[*(int *)(arg0 + 0x4C)]];
        (*(f32 **)(arg0 + 0x28))[row] = sum;
    }
}
#endif

extern "C" void InitSortedList20B198__FPvi(void *, int); // 0x0020B198

char *func_001EB298(char *arg0)
{
    *(int *)arg0 = 0;
    *(int *)(arg0 + 4) = 0;
    InitSortedList20B198__FPvi(arg0 + 0x20, 8);
    *(int *)(arg0 + 0x1C) = 0;
    f32 *b = (f32 *)(arg0 + 0x14);
    *(f32 *)(arg0 + 0x10) = *(f32 *)(arg0 + 8) = *(f32 *)(arg0 + 0xC) = 0.0f;
    b[0] = 0.0f;
    b[1] = 0.0f;
    return arg0;
}

extern "C" int func_001DA148__FP12UnkObj1DA148(void *);
extern "C" char *func_001F1DE8__FP12UnkObj1F1B28Pi(void *, int *);
extern "C" int func_001F1220__FPv(void *);
extern "C" int FillContactInfo1ED8F0__FPvT0(void *, void *);
extern "C" void CallItemsFlagged1DCCD0__FP12UnkObj1DCCD0i(void *, void *);
extern "C" int func_001F5AF8__FPciPv(void *, void *, void *);
extern "C" int FindInfo1DA0E0__Fii(void *, void *);
extern "C" int PushContact1F7A30__FPvT0(void *, void *);
extern "C" int func_001DFE48__FPvPc(void *, void *);
extern "C" void *__builtin_new(u32);
extern "C" int func_001DA150__FiPv(void *, void *);
extern "C" int func_001F6BE0__FPvi(void *, void *);
extern "C" int func_001F7990__FiPc(void *, void *);
extern "C" char *func_001F6A68__FP12UnkObj1F6A68i(void *, int);
extern "C" int PushBack1E1A90__FP6UnkVeci(void *, void *);
extern "C" int SetContactMass1E0F80(void *, char **);
extern "C" int func_001F8138__FPvPc(void *, void *);
extern "C" int func_001F84D8__FPci(void *, int);

struct UnkInfo1EB550
{
    u16 mCap00;
    u16 mCount02;
    void *mData04;
    char *mSystem08;

    UnkInfo1EB550()
    {
        mCap00 = 0;
        mCount02 = 0;
        mData04 = 0;
    }
};

struct UnkEvent1EB550
{
    char *mEnv00;
    void *mState04;
    char *mContact08;
};

static inline int State1EB550(char *core) { return (int)(*(s64 *)core >> 2) & 3; }

#ifdef NON_MATCHING
// 0x001EB550: 54 lines: the game keeps three copies of the call to PushContact1F7A30, ours joins two.
// Makes the contact of a pair, or finds it, and puts it in the friction system of its two cores, joining the two if both had one.
extern "C" char *MakeContact1EB550(char *pair, char **systemOut, int *madeOut, char *keep, int apply)
{
    char *coreA;
    char *contact;
    int side;
    s32 env;
    side = (int)(*(u64 *)(0x10 + pair) >> 40) & 3;
    int made;
    char *objA;
    objA = *(char **)(pair + side * 0x1C + 0x28);
    coreA = *(char **)(objA + 0xA0);
    char *objB = *(char **)(pair + (side ^ 1) * 0x1C + 0x28);
    char *coreB = *(char **)(0xA0 + objB);
    if (State1EB550(coreA) != 0)
    {
        char *t = coreA;
        coreA = coreB;
        coreB = t;
    }
    UnkInfo1EB550 *infoA = (UnkInfo1EB550 *)func_001DA148__FP12UnkObj1DA148(coreA);
    env = *(int *)(coreA + 0xC);
    contact = func_001F1DE8__FP12UnkObj1F1B28Pi(pair, &made);
    __typeof__(contact) tmp4 = contact;
    if ((made) != 1)
    {
        *systemOut = infoA->mSystem08;
        *madeOut = 0;
        if (0 != apply)
        {
            __typeof__(func_001F1220__FPv(tmp4)) tmp3 = func_001F1220__FPv(tmp4);
            tmp3;
            FillContactInfo1ED8F0__FPvT0(tmp4, *(void **)(0x40 + tmp4));
        }
        return tmp4;
    }
    if (0 != apply)
    {
        __typeof__(func_001F1220__FPv(tmp4)) tmp2 = func_001F1220__FPv(tmp4);
        tmp2;
        FillContactInfo1ED8F0__FPvT0(tmp4, *(void **)(tmp4 + 0x40));
    }
    char *cluster = *(char **)(objA + 0x14);
    UnkEvent1EB550 event;
    event.mEnv00 = cluster;
    event.mState04 = *(void **)(tmp4 + 0x40);
    event.mContact08 = tmp4;
    CallItemsFlagged1DCCD0__FP12UnkObj1DCCD0i(cluster, &event);
    if (*(s64 *)(0x78 + objA) & 0x2000)
        func_001F5AF8__FPciPv(*(void **)(cluster + 0xC), objA, &event);
    if (*(u64 *)(objB + 0x78) & 0x2000)
        func_001F5AF8__FPciPv(*(void **)(cluster + 0xC), objB, &event);
    *madeOut = (made);
    UnkInfo1EB550 *infoB;
    char *system;
    char *result;
    if (0 != infoA)
    {
        system = infoA->mSystem08;
        infoB = (UnkInfo1EB550 *)FindInfo1DA0E0__Fii(coreB, system);
        if (infoB != 0)
        {
            PushContact1F7A30__FPvT0(system, tmp4);
            result = system;
            func_001F7990__FiPc(system, tmp4);
        }
        else
        {
            if (State1EB550(coreB) == 0 && (infoB = (UnkInfo1EB550 *)func_001DA148__FP12UnkObj1DA148(coreB)) != 0)
            {
                func_001DFE48__FPvPc(system, infoB->mSystem08);
            }
            else
            {
                infoB = new UnkInfo1EB550;
                infoB->mSystem08 = system;
                func_001DA150__FiPv(coreB, infoB);
                func_001F6BE0__FPvi(system, coreB);
            }
            PushContact1F7A30__FPvT0(system, tmp4);
            result = system;
            func_001F7990__FiPc(system, tmp4);
        }
    }
    else
    {
        infoA = new UnkInfo1EB550;
        if (State1EB550(coreB) == 0 && (infoB = (UnkInfo1EB550 *)func_001DA148__FP12UnkObj1DA148(coreB)) != 0)
        {
            system = infoB->mSystem08;
            infoA->mSystem08 = system;
            result = system;
            result = system;
            func_001DA150__FiPv(coreA, infoA);
            func_001F6BE0__FPvi(system, coreA);
            PushContact1F7A30__FPvT0(system, tmp4);
            func_001F7990__FiPc(system, tmp4);
        }
        else
        {
            system = func_001F6A68__FP12UnkObj1F6A68i(__builtin_new(0x48), env);
            infoB = new UnkInfo1EB550;
            infoB->mSystem08 = infoA->mSystem08 = system;
            func_001DA150__FiPv(coreB, infoB);
            func_001DA150__FiPv(coreA, infoA);
            PushContact1F7A30__FPvT0(system, tmp4);
            func_001F7990__FiPc(system, tmp4);
            func_001F6BE0__FPvi(system, coreA);
            func_001F6BE0__FPvi(system, coreB);
        }
    }
    PushBack1E1A90__FP6UnkVeci(infoA, tmp4);
    PushBack1E1A90__FP6UnkVeci(infoB, tmp4);
    while (1) { break; }
    *systemOut = result;
    while (1) { break; }
    __typeof__(SetContactMass1E0F80(tmp4, systemOut)) tmp1 = SetContactMass1E0F80(tmp4, systemOut);
    tmp1;
    char *unitA = *(char **)(coreA + 0x16C);
    char *unitB;
    unitB = *(char **)(coreB + 0x16C);
    if ((((int)(*(s64 *)coreA >> 2) | (int)(*(s64 *)coreB >> 2)) & 3) == 0 && !(unitA == unitB))
    {
        if (unitB == keep)
        {
            func_001F8138__FPvPc(unitB, unitA);
            if (unitA)
                func_001F84D8__FPci((*(char **)(coreA + 0x16C)), 3);
        }
        else
        {
            func_001F8138__FPvPc(unitA, unitB);
            if (0 != unitB)
                func_001F84D8__FPci(unitB, 3);
        }
    }
    return tmp4;
}
#endif

extern "C" void func_001E8558(void *);

struct UnkSmall1EA5C0
{
    char pad00[8];
    f32 *mData08;
    char pad0C[8];
    f32 *mRight14;
    char pad18[0xC];
    int mStride24;
};

struct UnkSolver1EA5C0
{
    char pad00[0x10];
    f32 *mData10;
    f32 *mRight14;
    char pad18[0x1C];
    int *mActive34;
    char pad38[8];
    int mStride40;
    int mCount44;
    char pad48[0x24];
    UnkSmall1EA5C0 mSmall6C;
};

// Fills the smaller system with the active rows and columns and works out its factors.
extern "C" void FactorActiveRows1EA5C0(UnkSolver1EA5C0 *arg0)
{
    for (int i = 0; i < arg0->mCount44; i++)
    {
        int row = arg0->mActive34[i];
        arg0->mSmall6C.mRight14[i] = arg0->mRight14[row];
        f32 *from = &arg0->mData10[row * arg0->mStride40];
        f32 *to = &arg0->mSmall6C.mData08[i * arg0->mSmall6C.mStride24];
        for (int j = 0; j < arg0->mCount44; j++)
            to[j] = from[arg0->mActive34[j]];
    }
    func_001E8558(&arg0->mSmall6C);
}

static inline void SwapFloats1E83E8(f32 *a, f32 *b, int count)
{
    s64 at = (int)a;
    s64 start = at & 0xFFFFFFF0ULL;
    int skip = (int)((at - start) >> 2);
    at = (int)b;
    at &= 0xFFFFFFF0ULL;
    int left = count + skip;
    f32 *p = (f32 *)(int)start;
    f32 *q = (f32 *)(int)at;
    while (left > 0)
    {
        f32 t = p[0];
        p[0] = q[0];
        q[0] = t;
        t = p[1];
        p[1] = q[1];
        q[1] = t;
        t = p[2];
        p[2] = q[2];
        q[2] = t;
        t = p[3];
        p[3] = q[3];
        q[3] = t;
        p += 4;
        q += 4;
        left -= 4;
    }
}

// Swaps two rows of both halves of a factored matrix; of the first half only from the diagonal on.
void SwapRows1E83E8(UnkMat1EAED0 *arg0, int a, int b)
{
    int rowA = a * arg0->mStride24;
    int rowB = b * arg0->mStride24;
    SwapFloats1E83E8(&arg0->mData08[rowA + a], &arg0->mData08[rowB + a], arg0->mRows28 - a);
    SwapFloats1E83E8(&(*(f32 **)((char *)arg0 + 4))[rowA], &(*(f32 **)((char *)arg0 + 4))[rowB], arg0->mRows28);
}

struct UnkSystem1E9568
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

struct UnkSolver1E9568
{
    char pad00[0x34];
    int *mActive34;
    int *mPlace38;
    int pad3C;
    int mStride40;
    int mCount44;
    char pad48[0x50];
    UnkSystem1E9568 mSystem98;
    char padB0[0xC];
    f32 *mMatrixBC;
};

extern "C" void func_001E4D80__Fv(void *);
extern "C" int BackSubstitute1E4F98__Fi(void *);

// Prints of which other active rows a row is a combination.
extern "C" void PrintDependency1E9568(UnkSolver1E9568 *arg0, int row)
{
    int place = arg0->mPlace38[row];
    int k = 0;
    int i, j;
    if (place >= arg0->mCount44)
    {
        printf("works_only_with_active\n");
        return;
    }
    arg0->mSystem98.mCount04 = arg0->mCount44;
    arg0->mSystem98.SetStride();
    for (i = 0; i < place; i++)
    {
        for (j = 0; j < arg0->mCount44; j++)
        {
            int *col34 = (int *)(i * 4 + (int)arg0->mActive34);
            f32 *to = (f32 *)((j * arg0->mSystem98.mStride08 + k) * 4 + (int)arg0->mSystem98.mData0C);
            *to = arg0->mMatrixBC[arg0->mActive34[j] * arg0->mStride40 + *col34];
        }
        k++;
    }
    for (i = place + 1; i < arg0->mCount44; i++)
    {
        for (j = 0; j < arg0->mCount44; j++)
        {
            int *col34 = (int *)(i * 4 + (int)arg0->mActive34);
            f32 *to = (f32 *)((j * arg0->mSystem98.mStride08 + k) * 4 + (int)arg0->mSystem98.mData0C);
            *to = arg0->mMatrixBC[arg0->mActive34[j] * arg0->mStride40 + *col34];
        }
        k++;
    }
    for (j = 0; j < arg0->mCount44; j++)
    {
        arg0->mSystem98.mData0C[j * arg0->mCount44 + arg0->mCount44 - 1] = 0.0f;
        arg0->mSystem98.mRight10[j] = arg0->mMatrixBC[arg0->mActive34[j] * arg0->mStride40 + arg0->mActive34[place]];
    }
    func_001E4D80__Fv(&arg0->mSystem98);
    if (BackSubstitute1E4F98__Fi(&arg0->mSystem98) == 1)
    {
        printf("dependency %d is ", row);
        k = 0;
        for (i = 0; i < place; i++)
        {
            printf("%d:%f ", arg0->mActive34[i], (double)arg0->mSystem98.mOut14[k]);
            k++;
        }
        for (i = place + 1; i < arg0->mCount44; i++)
        {
            printf("%d:%f ", arg0->mActive34[i], (double)arg0->mSystem98.mOut14[k]);
            k++;
        }
        printf("\n");
    }
    else
        printf("variable %d is independent\n", row);
}

#ifdef NON_MATCHING
// 0x001E9110: 13 lines of 278 differ, all in the loop of the inverse: the game keeps the count that the inner loop read last for the
// outer one, ours reads it again. Tried about 200 forms: the loops as inline functions, `while` and `do`, shared counters, a local count.
struct UnkMatrix1E9110
{
    f32 mEps00;
    int mCount04;
    int mStride08;
    f32 *mData0C;
    f32 *mIn10;
    f32 *mOut14;

    UnkMatrix1E9110(int count)
    {
        mEps00 = 1e-9f;
        mCount04 = count;
        mStride08 = (count + 3) & 0xFFFFFFFC;
        mData0C = (f32 *)ActionMalloc20A060(count * mStride08 * 4);
        mIn10 = (f32 *)ActionMalloc20A060(mStride08 * 4);
        mOut14 = (f32 *)ActionMalloc20A060(mStride08 * 4);
    }
};

struct UnkSystem1E9110
{
    int pad00;
    f32 *mData04;
    f32 *mData08;
    char pad0C[0x18];
    int mStride24;
    int mCount28;
};

extern "C" int FactorWithPivots1E7D48(UnkMatrix1E9110 *, int *, f32 *);
extern "C" int func_001E8090__FP12UnkObj1E9E78Pi(UnkMatrix1E9110 *, int *);
extern "C" int PrintMatrixAndDesired1E5290__FPcPCc(UnkMatrix1E9110 *, const char *);

static inline void Invert1E9110(UnkMatrix1E9110 *m, UnkMatrix1E9110 *out)
{
    int pivots[2048];
    f32 sign;
    if (FactorWithPivots1E7D48(m, pivots, &sign) == 0)
        return;
    int *at = pivots;
    {
        for (int i = 0; i < m->mCount04; i++)
        {
            int j;
            for (j = 0; j < m->mCount04; j++)
                m->mIn10[j] = 0.0f;
            m->mIn10[i] = 1.0f;
            if (func_001E8090__FP12UnkObj1E9E78Pi(m, at) != 1)
                break;
            for (j = 0; j < m->mCount04; j++)
                out->mData0C[j * m->mCount04 + i] = m->mOut14[j];
        }
    }
}

static inline void Multiply1E9110(UnkMatrix1E9110 *out, UnkMatrix1E9110 *left, UnkMatrix1E9110 *right)
{
    f32 *a = left->mData0C;
    f32 *b = right->mData0C;
    for (int i = 0; i < out->mCount04; i++)
        for (int j = 0; j < out->mCount04; j++)
        {
            f32 sum = 0.0f;
            for (int k = 0; k < out->mCount04; k++)
                sum += a[i * out->mCount04 + k] * b[k * out->mCount04 + j];
            out->mData0C[i * out->mCount04 + j] = sum;
        }
}

// Prints the matrix that the second table of a system came from: the inverse of the first one times the second one.
extern "C" void PrintOriginalMatrix1E9110(UnkSystem1E9110 *arg0)
{
    UnkMatrix1E9110 *first = new UnkMatrix1E9110(arg0->mCount28);
    UnkMatrix1E9110 *second = new UnkMatrix1E9110(arg0->mCount28);
    for (int i = 0; i < arg0->mCount28; i++)
        for (int j = 0; j < arg0->mCount28; j++)
        {
            first->mData0C[i * arg0->mCount28 + j] = arg0->mData04[i * arg0->mStride24 + j];
            second->mData0C[i * arg0->mCount28 + j] = arg0->mData08[i * arg0->mStride24 + j];
        }
    UnkMatrix1E9110 *inverse = new UnkMatrix1E9110(arg0->mCount28);
    Invert1E9110(first, inverse);
    UnkMatrix1E9110 *result = new UnkMatrix1E9110(arg0->mCount28);
    Multiply1E9110(result, inverse, second);
    PrintMatrixAndDesired1E5290__FPcPCc(result, "orig_A");
}
#endif

struct UnkListener1EB3B8
{
    int pad00;
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3(f32, f32);
};

struct UnkEntry1EB3B8
{
    int pad00;
    u16 mNext04;
    u16 mPrev06;
    f32 mValue08;
    UnkListener1EB3B8 *mOwner0C;
};

struct UnkHeap1EB3B8
{
    int pad00;
    UnkEntry1EB3B8 *mEntries04;
    f32 mLeast08;
    u16 mGroups0C;
    u16 mFirst0E;
};

struct UnkIter1EB3B8
{
    UnkHeap1EB3B8 *mList;
    int mIndex;

    UnkIter1EB3B8(UnkHeap1EB3B8 *list)
    {
        mList = list;
        mIndex = list->mFirst0E;
    }
    UnkEntry1EB3B8 *Next()
    {
        if (mIndex != 0xFFFF)
        {
            UnkEntry1EB3B8 *e = &mList->mEntries04[mIndex];
            mIndex = e->mNext04;
            return e;
        }
        return 0;
    }
};

struct UnkHull1EB3B8
{
    char pad00[0x10];
    f32 mField10;
    f32 mField14;
    f32 mField18;
    int pad1C;
    UnkHeap1EB3B8 mHeap20;
};

// Takes what a hull has moved out of its two counters, of every value of its list and of the least of them, and tells the owners.
extern "C" void RebaseHull1EB3B8(void *self)
{
    UnkHull1EB3B8 *arg0 = (UnkHull1EB3B8 *)self;
    f32 moved = -arg0->mField10;
    f32 moved2 = -arg0->mField14;
    UnkIter1EB3B8 it(&arg0->mHeap20);
    UnkEntry1EB3B8 *e;
    while ((e = it.Next()) != 0)
    {
        e->mValue08 += moved;
        e->mOwner0C->V3(moved, moved2);
    }
    arg0->mHeap20.mLeast08 += moved;
    arg0->mField18 += moved;
    arg0->mField14 = 0.0f;
    arg0->mField10 = 0.0f;
}

struct UnkMat1E8278
{
    f32 mEps00;
    f32 *mData04;
    f32 *mData08;
    char pad0C[0x18];
    int mStride24;
    int mRows28;
};

static inline void ScaleFloats1E8278(f32 *a, f32 f, int count)
{
    s64 at = (int)a;
    s64 start = at & 0xFFFFFFF0ULL;
    int left = count + (int)((at - start) >> 2);
    f32 *p = (f32 *)(int)start;
    while (left > 0)
    {
        p[0] *= f;
        p[1] *= f;
        p[2] *= f;
        p[3] *= f;
        p += 4;
        left -= 4;
    }
}

// Divides a row of both halves of a matrix by its element of the diagonal, which becomes 1. Returns 0 when that is too small.
extern "C" int DivideByPivot1E8278(void *self, int row)
{
    UnkMat1E8278 *arg0 = (UnkMat1E8278 *)self;
    int start = row * arg0->mStride24;
    int pivot = start + row;
    f32 v = arg0->mData08[pivot];
    if (__builtin_fabsf(v) < arg0->mEps00)
        return 0;
    f32 inv = 1.0f / v;
    ScaleFloats1E8278(&arg0->mData04[start], inv, arg0->mRows28);
    ScaleFloats1E8278(&arg0->mData08[start + row + 1], inv, arg0->mRows28 - row - 1);
    arg0->mData08[start + row] = 1.0f;
    return 1;
}

struct UnkMat1E9DA8
{
    f32 mEps00;
    int mSize04;
    int pad08;
    f32 *mResult0C;
};

// Multiplies two square matrices.
extern "C" void MulSquare1E9DA8(UnkMat1E9DA8 *arg0, const f32 *a, const f32 *b)
{
    for (int i = 0; i < arg0->mSize04; i++)
    {
        for (int j = 0; j < arg0->mSize04; j++)
        {
            f32 sum = 0.0f;
            for (int k = 0; k < arg0->mSize04; k++)
                sum += a[i * arg0->mSize04 + k] * b[k * arg0->mSize04 + j];
            arg0->mResult0C[i * arg0->mSize04 + j] = sum;
        }
    }
}

// Divides a row of the matrix by its element of the diagonal, which becomes 1. Returns 0 when that is too small.
extern "C" int DivideRow1EA998(void *self, int row)
{
    UnkMat1E8278 *arg0 = (UnkMat1E8278 *)self;
    f32 *start = arg0->mData04 + row * arg0->mStride24;
    f32 v = start[row];
    if (__builtin_fabsf(v) < arg0->mEps00)
        return 0;
    ScaleFloats1E8278(start, 1.0f / v, arg0->mRows28);
    start[row] = 1.0f;
    return 1;
}

extern "C" void MatTransformPoint209AD8(const void *, const void *, void *);
extern "C" void MatTransposeMulVec209B60(const void *, const void *, void *);
extern "C" void func_001D9490__FPcPCvN21PvP5VuVec(void *, const void *, const void *, const void *, void *, void *);
extern "C" void func_001D8600__FPcPCvPCfT1Pf(void *, const void *, const void *, const void *, void *);

struct UnkPush1EBC88
{
    f32 mWanted00;
    char pad04[0x18];
    void *mMatrix1C[2];
    char pad24[0xC];
    VuVec mSpeed30[2];
    VuVec mTurn50[2];
    VuVec mSpeedStep70[2];
    VuVec mTurnStep90[2];
    char padB0[0x50];
    s64 *mCore100[2];
    void *mAt108[2];

    int IsFixed(int side) { return (int)(*mCore100[side] >> 2) & 3; }
};

static inline void SubFrom1EBC88(VuVec *d, const VuVec *a)
{
    f32 x = d->x - a->x;
    f32 y = d->y - a->y;
    f32 z = d->z - a->z;
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void AddTo1EBDA8(VuVec *d, const VuVec *a)
{
    f32 x = d->x + a->x;
    f32 y = d->y + a->y;
    f32 z = d->z + a->z;
    d->x = x;
    d->y = y;
    d->z = z;
}

// Takes the last push back from the speeds of the two cores that can move.
extern "C" void UndoPush1EBC88(UnkPush1EBC88 *arg0)
{
    if (!arg0->IsFixed(0))
    {
        SubFrom1EBC88(&arg0->mSpeed30[0], &arg0->mSpeedStep70[0]);
        SubFrom1EBC88(&arg0->mTurn50[0], &arg0->mTurnStep90[0]);
    }
    if (!arg0->IsFixed(1))
    {
        SubFrom1EBC88(&arg0->mSpeed30[1], &arg0->mSpeedStep70[1]);
        SubFrom1EBC88(&arg0->mTurn50[1], &arg0->mTurnStep90[1]);
    }
}

static inline void Push1EBDA8(UnkPush1EBC88 *arg0, const VuVec *dir, f32 size, int side)
{
    VuVec local;
    VuVec push;
    const void *m = arg0->mMatrix1C[side];
    VuVec *to = &local;
    VuScale(&push, dir, size);
    MatTransposeMulVec209B60(m, &push, to);
    func_001D9490__FPcPCvN21PvP5VuVec(arg0->mCore100[side], arg0->mAt108[side], to, &push, &arg0->mTurnStep90[side], &arg0->mSpeedStep70[side]);
    AddTo1EBDA8(&arg0->mSpeed30[side], &arg0->mSpeedStep70[side]);
    AddTo1EBDA8(&arg0->mTurn50[side], &arg0->mTurnStep90[side]);
}

#ifdef NON_MATCHING
// 0x001EBDA8: 26 lines of 306; two registers swapped in the negation of `push`, and the address of the local vector taken
// later in the game in both inlined pushes; tried about 50 forms (locals, inlines, pointers, order of the vectors).
// Pushes both cores along a direction until they move apart at the wanted speed. With `keep`, the speed that they already
// have apart is not taken away.
extern "C" void PushToSpeed1EBDA8(UnkPush1EBC88 *arg0, const VuVec *normal, int keep)
{
    VuVec atA, atB;
    MatTransformPoint209AD8(arg0->mMatrix1C[0], arg0->mAt108[0], &atA);
    MatTransformPoint209AD8(arg0->mMatrix1C[1], arg0->mAt108[1], &atB);
    VuVec dir;
    VuScale(&dir, normal, -1.0f);
    VuVec turn, speed;
    VuVec speedA, speedB;
    VuCopy(&speed, &arg0->mSpeed30[0]);
    VuCopy(&turn, &arg0->mTurn50[0]);
    func_001D8600__FPcPCvPCfT1Pf(arg0->mCore100[0], arg0->mAt108[0], &turn, &speed, &speedA);
    VuCopy(&speed, &arg0->mSpeed30[1]);
    VuCopy(&turn, &arg0->mTurn50[1]);
    func_001D8600__FPcPCvPCfT1Pf(arg0->mCore100[1], arg0->mAt108[1], &turn, &speed, &speedB);
    VuVec apart;
    apart.x = speedB.x - speedA.x;
    apart.y = speedB.y - speedA.y;
    apart.z = speedB.z - speedA.z;
    f32 now = apart.x * dir.x + apart.y * dir.y + apart.z * dir.z;
    if (keep == 1 && now > 0.0f)
        now = 0.0f;
    f32 more = arg0->mWanted00 - now;
    if (more < 0.0f)
        return;
    f32 gain = 0.0f;
    VuVec local, push, turnStep, speedStep, change;
    VuCopy(&push, &dir);
    if (!arg0->IsFixed(1))
    {
        MatTransposeMulVec209B60(arg0->mMatrix1C[1], &push, &local);
        func_001D9490__FPcPCvN21PvP5VuVec(arg0->mCore100[1], arg0->mAt108[1], &local, &push, &speedStep, &turnStep);
        func_001D8600__FPcPCvPCfT1Pf(arg0->mCore100[1], arg0->mAt108[1], &speedStep, &turnStep, &change);
        gain = push.x * change.x + push.y * change.y + push.z * change.z;
    }
    if (!arg0->IsFixed(0))
    {
        push.x = -push.x;
        push.y = -push.y;
        push.z = -push.z;
        MatTransposeMulVec209B60(arg0->mMatrix1C[0], &push, &local);
        func_001D9490__FPcPCvN21PvP5VuVec(arg0->mCore100[0], arg0->mAt108[0], &local, &push, &speedStep, &turnStep);
        func_001D8600__FPcPCvPCfT1Pf(arg0->mCore100[0], arg0->mAt108[0], &speedStep, &turnStep, &change);
        gain += push.x * change.x + push.y * change.y + push.z * change.z;
    }
    f32 size = more / gain;
    if (size < 0.0f)
        return;
    {
        int gone = 0;
        do
        {
            if (!arg0->IsFixed(0))
                Push1EBDA8(arg0, &dir, -size, 0);
        } while (gone);
    }
    if (!arg0->IsFixed(1))
        Push1EBDA8(arg0, &dir, size, 1);
}
#endif

static inline void VuRowSub1EB088(f32 *a, f32 *b, int n, f32 factor)
{
    f32 neg = -factor;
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
        : "f"(neg)
        : "$8", "memory"
    );
}

void SubtractScaledRow1EB088(char *arg0, int arg1, int arg2, f32 arg3)
{
    int stride = *(int *)(arg0 + 0x24);
    f32 *base = *(f32 **)(arg0 + 4);
    int n = *(int *)(arg0 + 0x28);
    f32 *a = (f32 *)(arg1 * stride * 4 + (int)base);
    f32 *b = (f32 *)(arg2 * stride * 4 + (int)base);
    VuRowSub1EB088(a, b, n, arg3);
}

#ifdef NON_MATCHING
// 0x001EAD48: 18/41 diffs (exact VU0 loop; only register assignment choices).
void func_001EAD48(char *arg0, int arg1, int arg2, f32 arg3)
{
    int stride = *(int *)(arg0 + 0x24);
    f32 *base = *(f32 **)(arg0 + 4);
    int n = *(int *)(arg0 + 0x28);
    f32 *a = base + arg1 * stride;
    f32 *b = base + arg2 * stride;
    VuRowSub1EB088(a, b, n, arg3);
    b[arg1] = 0.0f;
}
#endif

static inline void VuRowAdd1E99B8(f32 *a, f32 *b, int n, f32 factor)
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

static inline void VuRowAddAligned1EAB18(f32 *a, f32 *b, int n, f32 factor)
{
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
        : "+r"(a), "+r"(b), "+r"(n)
        : "f"(factor)
        : "$8", "memory"
    );
}

#ifdef NON_MATCHING
// 0x001E99B8: 19/46 diffs (exact VU0 loop; only $t0/$t2 register swap).
void func_001E99B8(char *arg0, int arg1, int arg2, f32 arg3)
{
    int stride = *(int *)(arg0 + 0x08);
    f32 *base = *(f32 **)(arg0 + 0x0C);
    f32 *a = (f32 *)((arg1 * stride + arg1) * 4 + (int)base);
    f32 *b = (f32 *)((arg2 * stride + arg1) * 4 + (int)base);
    int n = *(int *)(arg0 + 0x04) - arg1;
    VuRowAdd1E99B8(a, b, n, arg3);
    f32 *vec = *(f32 **)(arg0 + 0x10);
    vec[arg2] += vec[arg1] * arg3;
}

void func_001EAB18(char *arg0, int arg1, int arg2, f32 arg3)
{
    int stride = *(int *)(arg0 + 0x24);
    f32 *base8 = *(f32 **)(arg0 + 0x08);
    f32 neg = -arg3;
    int n = *(int *)(arg0 + 0x28);
    f32 *a8 = (f32 *)(4 * arg1 + (int)base8 + arg1 * stride * 4) + 1;
    f32 *b8 = (f32 *)(arg1 * 4 + (int)base8 + arg2 * stride * 4) + 1;
    VuRowAdd1E99B8(a8, b8, n - arg1 - 1, neg);
    int stride2 = *(int *)(0x24 + arg0);
    f32 *base4 = *(f32 **)(arg0 + 0x04);
    f32 *b4 = base4 + arg2 * stride2;
    f32 *a4 = base4 + arg1 * stride2;
    int n2 = *(int *)(arg0 + 0x28);
    do {
        VuRowAddAligned1EAB18(a4, b4, n2, neg);
        b4[arg1] = 0.0f;
    } while (0);
}

void func_001EAC20(char *arg0, int arg1, int arg2, f32 arg3)
{
    int stride = *(int *)(arg0 + 0x24);
    f32 *base8 = *(f32 **)(arg0 + 0x08);
    f32 neg = -arg3;
    int off_a = arg1 * stride;
    f32 *a8 = (f32 *)((off_a + arg1) * 4 + (int)base8) + 1;
    f32 *b8 = (f32 *)((arg2 * stride + arg1) * 4 + (int)base8) + 1;
    int n = *(int *)(arg0 + 0x28);
    VuRowAdd1E99B8(a8, b8, n - arg1 - 1, neg);
    int n2 = *(int *)(arg0 + 0x28);
    f32 *base4 = *(f32 **)(arg0 + 0x04);
    f32 *a4 = (f32 *)(off_a * 4 + (int)base4);
    f32 *b4 = (f32 *)(arg2 * stride * 4 + (int)base4);
    VuRowAdd1E99B8(a4, b4, n2, neg);
    b8[-1] = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x001E8558: draft of matrix inversion using VU0 row update.
int func_001E8558(char *arg0)
{
    int n = *(int *)(arg0 + 0x28);
    if (n == 0)
        return 1;
    for (int i = n - 1; i >= 0; i--)
    {
        int stride = *(int *)(arg0 + 0x24);
        f32 *inv = *(f32 **)(arg0 + 0x04) + i * stride;
        int len = *(int *)(arg0 + 0x28);
        for (int j = 0; j < len; j++)
            inv[j] = 0.0f;
        inv[i] = 1.0f;
    }
    for (int k = 1; k < *(int *)(arg0 + 0x28); k++)
    {
        int i = k - 1;
        int stride = *(int *)(arg0 + 0x24);
        f32 *mat = *(f32 **)(arg0 + 0x08);
        int best = i;
        f32 maxv = mat[i * stride + i];
        if (maxv < 0.0f) maxv = -maxv;
        for (int j = *(int *)(arg0 + 0x28) - 1; j > i; j--)
        {
            f32 v = mat[j * stride + i];
            if (v < 0.0f) v = -v;
            if (v > maxv) { maxv = v; best = j; }
        }
        if (best != i)
            SwapRows1E83E8__FP12UnkMat1EAED0ii((UnkMat1EAED0 *)arg0, i, best);
        f32 pivot = mat[i * stride + i];
        for (int j = *(int *)(arg0 + 0x28) - 1; j >= k; j--)
        {
            f32 v = mat[j * stride + i];
            if (v != 0.0f)
            {
                f32 f = -(v / pivot);
                VuRowAdd1E99B8(mat + i * stride + i + 1, mat + j * stride + i + 1, *(int *)(arg0 + 0x28) - i - 1, f);
                f32 *inv = *(f32 **)(arg0 + 0x04);
                VuRowAdd1E99B8(inv + i * stride, inv + j * stride, *(int *)(arg0 + 0x28), f);
                mat[j * stride + i] = 0.0f;
            }
        }
    }
    return DivideByPivot1E8278(arg0, *(int *)(arg0 + 0x28) - 1) != 0;
}

// 0x001E8868: draft of LU/pivot setup using VU0 row update.
void func_001E8868(char *arg0)
{
    int n = *(int *)(arg0 + 0x28);
    f32 *src = *(f32 **)(arg0 + 0x14);
    f32 *dst = *(f32 **)(arg0 + 0x20);
    for (int i = n - 1; i >= 0; i--)
        dst[i] = src[i];
    MatrixMulVec1EAF50(arg0);
    int stride = *(int *)(arg0 + 0x24);
    f32 *mat = *(f32 **)(arg0 + 0x08);
    f32 *col = *(f32 **)(arg0 + 0x1C);
    n = *(int *)(arg0 + 0x28);
    for (int i = n - 1; i >= 0; i--)
        mat[i * stride + n] = col[i];
    f32 *inv = *(f32 **)(arg0 + 0x04);
    for (int i = n - 1; i >= 0; i--)
        inv[i * stride + n] = 0.0f;
    f32 *lastInv = inv + n * stride;
    for (int i = 0; i < n; i++)
        lastInv[i] = 0.0f;
    lastInv[n] = 1.0f;
    for (int i = 0; i < n - 1; i++)
    {
        f32 v = mat[i * stride + n];
        if (v != 0.0f)
        {
            f32 f = -v;
            VuRowAdd1E99B8(mat + i * stride + i + 1, mat + n * stride + i + 1, n - i - 1, f);
            VuRowAdd1E99B8(inv + i * stride, inv + n * stride, n, f);
            mat[n * stride + i] = 0.0f;
        }
    }
    DivideByPivot1E8278(arg0, *(int *)(arg0 + 0x28) - 1);
}

// 0x001E8B50: draft of column removal/update using VU0 row update.
int func_001E8B50(char *arg0, int arg1)
{
    int n = *(int *)(arg0 + 0x28);
    SwapMatrixColumns1EAE50(arg0, arg1, n - 1);
    MatSwapCols1EAED0((UnkMat1EAED0 *)arg0, arg1, *(int *)(arg0 + 0x28) - 1);
    int stride = *(int *)(arg0 + 0x24);
    f32 *mat = *(f32 **)(arg0 + 0x08);
    for (int i = *(int *)(arg0 + 0x28) - 2; i > arg1; i--)
    {
        f32 v = mat[i * stride + arg1];
        if (v != 0.0f)
        {
            SubtractScaledRow1EB088(arg0, *(int *)(arg0 + 0x28) - 1, i, v);
            mat[i * stride + arg1] = 0.0f;
        }
    }
    if (DivideByPivot1E8278(arg0, arg1) != 1)
    {
        SubtractScaledRow1EB088(arg0, *(int *)(arg0 + 0x28) - 1, arg1, -1.0f);
        mat[arg1 * stride + arg1] = 1.0f;
    }
    f32 *inv = *(f32 **)(arg0 + 0x04);
    for (int i = *(int *)(arg0 + 0x28) - 2; i >= 0; i--)
    {
        f32 v = inv[i * stride + arg1];
        if (v != 0.0f)
        {
            VuRowAdd1E99B8(inv + arg1 * stride, inv + i * stride, *(int *)(arg0 + 0x28), -v);
            inv[i * stride + arg1] = 0.0f;
        }
    }
    *(int *)(arg0 + 0x28) = *(int *)(arg0 + 0x28) - 1;
    return 1;
}
#endif
