#include "common/types.h"
#include "common/libc.h"

// C++ support library, 0x0022ABF0..0x0022B347: the exception and bad_exception classes and the
// functions around them. Built with exceptions on, unlike the rest of the runtime (RUNTIME_EH_RANGES
// in tools/verify.py): the void functions that end in a call keep `jal`.

int *func_00229040();                               // 0x00229040
void func_0022ABF0() __attribute__((noreturn));     // 0x0022ABF0
int func_0022D650(int, int, int);                   // 0x0022D650
void func_0022CFF0(int *, int *, void *);           // 0x0022CFF0
void func_0022D010(int *, void *);                  // 0x0022D010
void free();                                        // 0x0022E908
extern "C" void *malloc(unsigned int);              // 0x0022E8E0
extern "C" void __builtin_delete(void *);
int *func_0022B308();                               // 0x0022B308

extern int data_0027C700;
extern char data_002AE358[];
extern char data_002AE370[];
extern int data_002AE388;
extern int data_002AE398;
extern char data_002B1008[];
extern int data_002BCF90;

int func_0022AC28(int arg0)
{
    int old = data_0027C700;
    data_0027C700 = arg0;
    return old;
}

int func_0022AC78()
{
    return *func_00229040();
}

void *func_0022AC98()
{
    int *p = (int *)*func_00229040();
    p[5] = 1;
    *(long *)(p + 8) = *(long *)(p + 8) + 1;
    return p;
}

void *MallocOrTerminate22ACD0(unsigned int arg0)
{
    void *p = malloc(arg0);
    if (p == 0)
        func_0022ABF0();
    return p;
}

void ActionFree22ACF8()
{
    free();
}

int func_0022AD18(int *arg0, int (*arg1)(), int *arg2)
{
    if (arg2 != 0 && *(short *)((char *)arg2 + 4) != 4)
        return 0;
    if (arg1 == (int (*)())-1)
        return arg0[2];
    int v = func_0022D650(arg1(), arg0[3], arg0[10]);
    if (v != 0)
        arg0[2] = v;
    return v;
}

void func_0022AD88(int arg0, int arg1, int arg2)
{
    int *p = (int *)MallocOrTerminate22ACD0(0x30);
    p[3] = arg1;
    p[4] = arg2;
    p[2] = arg0;
    p[10] = arg0;
    ((long *)p)[4] = 0;
    p[5] = 0;
    p[0] = (int)func_0022AD18;
    ((u16 *)p)[2] = 4;
    ((u16 *)p)[3] = 1;
    int *head = func_00229040();
    p[6] = *head;
    *head = (int)p;
}

void func_0022AEE0()
{
    int *p = (int *)*func_00229040();
    if (p == 0)
        func_0022ABF0();
    p[5] = 0;
}

int exception_what(int *a) { int *p = (int *)(*(int (**)(int *))((char *)*(int **)a + 4))(a); return *p; }

void bad_exception_dtor(int *a, int f) { *a = (int)data_002AE370; if (f & 1) __builtin_delete(a); }

void **bad_exception_ctor(void **arg0)
{
    *arg0 = data_002AE358;
    return arg0;
}

int *func_0022B270()
{
    if (data_002BCF90 == 0)
    {
        func_0022B308();
        func_0022CFF0(&data_002BCF90, &data_002AE388, data_002B1008);
    }
    return &data_002BCF90;
}

void exception_dtor(int *a, int f) { *a = (int)data_002AE370; if (f & 1) __builtin_delete(a); }

void **exception_ctor(void **arg0)
{
    *arg0 = data_002AE370;
    return arg0;
}

int *func_0022B308()
{
    if (*(int *)data_002B1008 == 0)
    {
        func_0022D010((int *)data_002B1008, &data_002AE398);
    }
    return (int *)data_002B1008;
}

#ifdef NON_MATCHING
// 0x0022AC38: 7 of 13 diffs
int func_0022AC38()
{
    ((void (*)())data_0027C700)();
    return *func_00229040() + 8;
}
#endif

#ifdef NON_MATCHING
// 0x0022BFC0: 48 of 48 words differ
struct UnkElem22BFC0 {
    int f0;
    int f4;
    int f8;
};

struct UnkArr22BFC0 {
    UnkElem22BFC0 **data;
    int count;
};

void func_0022BFC0(UnkArr22BFC0 *arg0, UnkArr22BFC0 *arg1)
{
    int t8 = arg1->count;
    int t1 = t8;
    if (t8 != 0)
    {
        int s0 = arg0->count;
        UnkElem22BFC0 **t9 = arg0->data;
        UnkElem22BFC0 **a1 = arg1->data + t8;
        int a5 = s0;
        do
        {
            a1--;
            UnkElem22BFC0 *t2 = *a1;
            t1--;
            if (a5 != 0)
            {
                int a2 = t2->f8;
                if (t9[a5 - 1]->f8 - a2 > 0)
                {
                    UnkElem22BFC0 **a4 = &t9[a5 + t1];
                    UnkElem22BFC0 **a3 = &t9[a5 - 1];
                    do
                    {
                        *a4-- = *a3--;
                        a5--;
                    } while (a5 != 0 && a3[0]->f8 - a2 > 0);
                }
            }
            t9[a5 + t1] = t2;
        } while (t1 != 0);
        arg0->count = s0 + t8;
    }
}
#endif

struct UnkFloatInfo22B458 { int cls; int sign; int exp; int frac; };
void UnpackFloat22B458(u32 *, UnkFloatInfo22B458 *);
int func_0022B348(UnkFloatInfo22B458 *);
int func_0022BB38(UnkFloatInfo22B458 *, UnkFloatInfo22B458 *);

int func_0022BE80(f32 fparg0)
{
    UnkFloatInfo22B458 info;
    f32 x = fparg0;
    UnpackFloat22B458((u32 *)&x, &info);
    info.sign = (info.sign == 0);
    return func_0022B348(&info);
}

int func_0022BC50(f32 fparg0, f32 fparg1)
{
    UnkFloatInfo22B458 a, b;
    f32 x = fparg0;
    f32 y = fparg1;
    UnpackFloat22B458((u32 *)&x, &a);
    UnpackFloat22B458((u32 *)&y, &b);
    return func_0022BB38(&a, &b);
}

int func_0022BEB8(int a0, int a1, int a2, int a3)
{
    UnkFloatInfo22B458 info;
    info.cls = a0;
    info.sign = a1;
    info.exp = a2;
    info.frac = a3;
    return func_0022B348(&info);
}

#ifdef NON_MATCHING
f32 func_0022BCA0(u32 arg0, int arg1, u32 arg2)
{
    UnkFloatInfo22B458 info;
    u32 sign = arg0 >> 31;
    info.cls = 3;
    info.sign = sign;
    if (arg0 == 0)
    {
        info.cls = 2;
    }
    else
    {
        info.exp = 0x1E;
        u32 val = arg0;
        if (sign != 0)
        {
            if (arg0 == 0x80000000)
                return -2147483648.0f;
            val = -(int)arg0;
        }
        if (val <= 0x3FFFFFFFU)
        {
            do
            {
                val *= 2;
                info.exp--;
            } while (val <= 0x3FFFFFFFU);
        }
        info.frac = val;
    }
    return ((f32 (*)(UnkFloatInfo22B458 *))func_0022B348)(&info);
}
#endif

UnkFloatInfo22B458 *func_0022B4E8(UnkFloatInfo22B458 *, UnkFloatInfo22B458 *, UnkFloatInfo22B458 *);

f32 func_0022B720(f32 x, f32 y)
{
    UnkFloatInfo22B458 a, b, c;
    f32 fx = x;
    f32 fy = y;
    UnpackFloat22B458((u32 *)&fx, &a);
    UnpackFloat22B458((u32 *)&fy, &b);
    return ((f32 (*)(UnkFloatInfo22B458 *))func_0022B348)(func_0022B4E8(&a, &b, &c));
}

f32 func_0022B778(f32 x, f32 y)
{
    UnkFloatInfo22B458 a, b, c;
    f32 fx = x;
    f32 fy = y;
    UnpackFloat22B458((u32 *)&fx, &a);
    UnpackFloat22B458((u32 *)&fy, &b);
    b.sign ^= 1;
    return ((f32 (*)(UnkFloatInfo22B458 *))func_0022B348)(func_0022B4E8(&a, &b, &c));
}

extern UnkFloatInfo22B458 data_002B4CE8;

#ifdef NON_MATCHING
UnkFloatInfo22B458 *func_0022B4E8(UnkFloatInfo22B458 *a, UnkFloatInfo22B458 *b, UnkFloatInfo22B458 *res)
{
    if ((u32)a->cls < 2U)
        return a;
    if ((u32)b->cls < 2U)
        return b;
    if ((a->cls ^ 4) == 0)
    {
        if ((b->cls ^ 4) == 0 && a->sign != b->sign)
            return &data_002B4CE8;
        return a;
    }
    if ((b->cls ^ 4) == 0)
        return b;
    if ((b->cls ^ 2) == 0)
    {
        if ((a->cls ^ 2) == 0)
        {
            *res = *a;
            res->sign = a->sign & b->sign;
            return res;
        }
        return a;
    }
    if ((a->cls ^ 2) == 0)
        return b;

    int expA = a->exp;
    int expB = b->exp;
    u32 fracA = a->frac;
    u32 fracB = b->frac;
    int diff = expA - expB;
    if ((diff < 0 ? -diff : diff) < 32)
    {
        while (expB < expA)
        {
            expB++;
            fracB = (fracB & 1) | (fracB >> 1);
        }
        while (expA < expB)
        {
            expA++;
            fracA = (fracA & 1) | (fracA >> 1);
        }
    }
    else if (expB < expA)
    {
        fracB = 0;
    }
    else
    {
        expA = expB;
        fracA = 0;
    }

    int t;
    if (a->sign != b->sign)
    {
        int d = (a->sign == 0) ? (int)(fracA - fracB) : (int)(fracB - fracA);
        if (d >= 0)
        {
            res->exp = expA;
            res->frac = d;
            res->sign = 0;
        }
        else
        {
            res->exp = expA;
            res->frac = -d;
            res->sign = 1;
        }
        t = res->frac;
        while ((u32)(t - 1) <= 0x3FFFFFFEU)
        {
            t *= 2;
            res->frac = t;
            res->exp--;
        }
    }
    else
    {
        res->sign = a->sign;
        res->exp = expA;
        t = fracA + fracB;
        res->frac = t;
    }
    res->cls = 3;
    if (t < 0)
    {
        res->frac = (t & 1) | ((u32)t >> 1);
        res->exp++;
    }
    return res;
}
#endif

#ifdef NON_MATCHING
// 74/87 words differ (first +0x030); soft-fp division
f32 func_0022B9D8(f32 x, f32 y)
{
    UnkFloatInfo22B458 a, b;
    f32 fx = x;
    f32 fy = y;
    UnpackFloat22B458((u32 *)&fx, &a);
    UnpackFloat22B458((u32 *)&fy, &b);
    UnkFloatInfo22B458 *res;
    if ((u32)a.cls < 2U)
    {
        res = &a;
    }
    else if ((u32)b.cls < 2U)
    {
        res = &b;
    }
    else
    {
        a.sign ^= b.sign;
        if ((a.cls ^ 4) == 0 || (a.cls ^ 2) == 0)
        {
            res = &a;
            if (a.cls == b.cls)
                res = &data_002B4CE8;
        }
        else if ((b.cls ^ 4) == 0)
        {
            a.frac = 0;
            a.exp = 0;
            res = &a;
        }
        else if ((b.cls ^ 2) == 0)
        {
            a.cls = 4;
            res = &a;
        }
        else
        {
            u32 ua = a.frac;
            int exp = a.exp - b.exp;
            int lt = ua < (u32)b.frac;
            a.exp = exp;
            if (lt)
            {
                ua *= 2;
                a.exp = exp - 1;
                lt = ua < (u32)b.frac;
            }
            u32 bit = 0x40000000;
            int q = 0;
            do
            {
                if (!lt)
                {
                    q |= bit;
                    ua -= (u32)b.frac;
                }
                bit >>= 1;
                ua *= 2;
                if (bit == 0)
                    break;
                lt = ua < (u32)b.frac;
            } while (1);
            if ((q & 0x7F) == 0x40)
            {
                if (q & 0x80)
                    q += 0x40;
                else if (ua != 0)
                    q += 0x40;
            }
            a.frac = q;
            res = &a;
        }
    }
    return ((f32 (*)(UnkFloatInfo22B458 *))func_0022B348)(res);
}
#endif
