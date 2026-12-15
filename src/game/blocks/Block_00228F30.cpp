#include "common/types.h"
#include "common/libc.h"

// Runtime part of 0x00228000: from 0x00228F30 on (built with the runtime compiler, see verify.py).

u8 *read_uleb128(u8 *arg0, s32 *arg1)
{
    u8 b = *arg0;
    s32 shift = 0;
    u8 *p = arg0 + 1;
    s32 val = b & 0x7F;
    if (b & 0x80)
    {
        do
        {
            b = *p;
            shift += 7;
            p += 1;
            val |= (b & 0x7F) << shift;
        } while (b & 0x80);
    }
    *arg1 = val;
    return p;
}

u8 *read_sleb128(u8 *arg0, s32 *arg1)
{
    u8 *p = arg0;
    u32 shift = 0;
    s32 val = 0;
    u8 b;
    do
    {
        b = *p;
        p += 1;
        val |= (b & 0x7F) << shift;
        shift += 7;
    } while (b & 0x80);
    if ((shift < 0x20U) && (b & 0x40))
        val |= -1 << shift;
    *arg1 = val;
    return p;
}

void Nop228FB8()
{

}

void Nop2297C0()
{

}

struct UnkObj2293F8
{
    char pad00[0x04];
    short mField04; // 0x04
    short mField06; // 0x06
};

short func_002293F8(UnkObj2293F8 *arg0)
{
    return arg0->mField06;
}

short func_00229400(UnkObj2293F8 *arg0)
{
    return arg0->mField04;
}

struct UnkFloatInfo22B458
{
    int mKind00;   // 0x00
    u32 mSign04;   // 0x04
    int mExp08;    // 0x08
    int mMant0C;   // 0x0C
};

#ifdef NON_MATCHING
// 0x0022B458: 5 of 36 words differ
void UnpackFloat22B458(u32 *arg0, UnkFloatInfo22B458 *arg1)
{
    do {
    u32 v = *arg0; u32 mant = v & 0x7FFFFF; int exp = (v >> 23) & 0xFF; arg1->mSign04 = v >> 31;
    if (exp == 0) { arg1->mKind00 = 2; return; }
    if (exp == 0xFF)
    {
        if (mant == 0) { arg1->mKind00 = 4; return; }
        if (mant & 0x100000) arg1->mKind00 = 1; else arg1->mKind00 = 0;
        arg1->mMant0C = mant;
        return;
    }
    arg1->mMant0C = (mant << 7) | 0x40000000;
    arg1->mExp08 = exp - 0x7F;
    arg1->mKind00 = 3;
    } while (0);
}
#endif

extern int data_0027C700;
int func_0022AC28(int arg0)
{
    int old = data_0027C700;
    data_0027C700 = arg0;
    return old;
}

extern char data_002AE678[];
extern char data_002AE688[];
extern char data_002AE658[];

struct UnkObj22DB88
{
    int mName00;
    char *mVtbl04;
    int mExtra08;
    int mExtra0C;
};

void attr_type_info_ctor(UnkObj22DB88 *arg0, int arg1, int arg2, int arg3)
{
    if (arg0 != 0)
    {
        arg0->mExtra0C = arg2;
        arg0->mName00 = arg1;
        arg0->mExtra08 = arg3;
        arg0->mVtbl04 = data_002AE678;
    }
}

void pointer_type_info_ctor(UnkObj22DB88 *arg0, int arg1, int arg2)
{
    if (arg0 != 0)
    {
        arg0->mExtra08 = arg2;
        arg0->mName00 = arg1;
        arg0->mVtbl04 = data_002AE688;
    }
}

void func_type_info_ctor(UnkObj22DB88 *arg0, int arg1)
{
    if (arg0 != 0)
    {
        arg0->mName00 = arg1;
        arg0->mVtbl04 = data_002AE658;
    }
}

extern char data_002AE648[];
extern char data_002AE638[];
extern char data_002AE628[];

void ptmf_type_info_ctor(UnkObj22DB88 *arg0, int arg1)
{
    if (arg0 != 0)
    {
        arg0->mName00 = arg1;
        arg0->mVtbl04 = data_002AE648;
    }
}

void ptmd_type_info_ctor(UnkObj22DB88 *arg0, int arg1)
{
    if (arg0 != 0)
    {
        arg0->mName00 = arg1;
        arg0->mVtbl04 = data_002AE638;
    }
}

void array_type_info_ctor(UnkObj22DB88 *arg0, int arg1)
{
    if (arg0 != 0)
    {
        arg0->mName00 = arg1;
        arg0->mVtbl04 = data_002AE628;
    }
}

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int *func_00229040(); // 0x00229040
void free(); // 0x0022E908

int func_0022AC78()
{
    return *func_00229040();
}

void ActionFree22ACF8()
{
    free();
}

void PackDouble229EF8(int *);          // 0x00229EF8

void PackDoubleParts22AB68(int arg0, int arg1, int arg2, s64 arg3)
{
    struct Pack { int a; int b; int c; int pad; s64 d; s64 e; } sp;
    sp.a = arg0;
    sp.b = arg1;
    sp.c = arg2;
    sp.d = arg3;
    PackDouble229EF8((int *)&sp);
}

void func_0022ABF0() __attribute__((noreturn));
void *malloc(unsigned int);

void *MallocOrTerminate22ACD0(unsigned int arg0)
{
    void *p = malloc(arg0);
    if (p == 0)
        func_0022ABF0();
    return p;
}

#ifdef NON_MATCHING
// 0x0022BD58: 25 of 33 words differ
int __fixsfsi(float arg0)
{
    UnkFloatInfo22B458 info;
    float in = arg0;
    UnpackFloat22B458((u32 *)&in, &info);
    if (info.mKind00 <= 2)
        return 0;
    if (info.mKind00 != 4)
    {
        if (info.mExp08 >= 0)
        {
            if (info.mExp08 >= 0x1F)
                return info.mSign04 != 0 ? 0x80000000 : 0x7FFFFFFF;
            int t = info.mMant0C >> (0x1E - info.mExp08);
            return info.mSign04 != 0 ? -t : t;
        }
        return 0;
    }
    return info.mSign04 != 0 ? 0x80000000 : 0x7FFFFFFF;
}
#endif

// touch

extern void (*data_0027C108)();
extern char *(*data_0027C10C)();

void func_00228F60()
{
    data_0027C108();
}

void func_00229018()
{
    data_0027C10C();
}

int *func_00229040()
{
    return (int *)(data_0027C10C() + 8);
}

char *func_002290F8()
{
    return data_0027C10C() + 4;
}

extern char data_002AE358[];
extern char data_002AE370[];
extern char data_002AE4D8[];
extern char data_002AE4F0[];

void **bad_exception_ctor(void **arg0)
{
    *arg0 = data_002AE358;
    return arg0;
}

void **exception_ctor(void **arg0)
{
    *arg0 = data_002AE370;
    return arg0;
}

void **bad_typeid_ctor(void **arg0)
{
    *arg0 = data_002AE4D8;
    return arg0;
}

void **bad_cast_ctor(void **arg0)
{
    *arg0 = data_002AE4F0;
    return arg0;
}

extern "C" void __builtin_delete(void *);
void bad_exception_dtor(int *a, int f) { *a = (int)data_002AE370; if (f & 1) __builtin_delete(a); }

void exception_dtor(int *a, int f) { *a = (int)data_002AE370; if (f & 1) __builtin_delete(a); }

void func_00228F60();
extern char _vt$17__class_type_info[];
void *func_0022D2D0(void *arg0, int arg1, int arg2, int arg3)
{
    *(int *)arg0 = arg1;
    *(void **)((char *)arg0 + 4) = _vt$17__class_type_info;
    *(int *)((char *)arg0 + 8) = arg2;
    *(int *)((char *)arg0 + 0xC) = arg3;
    return arg0;
}

extern "C" void *malloc(unsigned int);            // 0x0022E8E0
extern "C" void *memset(void *, int, unsigned int); // 0x0022F50C
void func_00228F60();                             // 0x00228F60

void *func_00228FC0()
{
    void *p = malloc(0x18);
    if (p == 0)
        func_00228F60();
    memset(p, 0, 0x18);
    *((void **)p + 1) = (char *)p + 0x10;
    return p;
}

int func_0022D650(int, int, int); // 0x0022D650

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

extern int data_002B4CC0;
extern int data_002B4CB0[4];
extern int data_002B4CC8;

void *func_00229090()
{
    if (data_002B4CC0 == 0)
    {
        data_002B4CC0 = 1;
        memset(data_002B4CB0, 0, 0x10);
        data_002B4CB0[1] = (int)&data_002B4CC8;
    }
    return data_002B4CB0;
}

void *func_0022AC98()
{
    int *p = (int *)*func_00229040();
    p[5] = 1;
    *(long *)(p + 8) = *(long *)(p + 8) + 1;
    return p;
}

int *func_0022B308(); // 0x0022B308
void func_0022CFF0(int *, int *, void *); // 0x0022CFF0
extern int data_002BCF90;
extern int data_002AE388;
extern char data_002B1008[];

int *func_0022B270()
{
    if (data_002BCF90 == 0)
    {
        func_0022B308();
        func_0022CFF0(&data_002BCF90, &data_002AE388, data_002B1008);
    }
    return &data_002BCF90;
}

void func_0022D010(int *, void *); // 0x0022D010
extern int data_002AE398;

int *func_0022B308()
{
    if (*(int *)data_002B1008 == 0)
    {
        func_0022D010((int *)data_002B1008, &data_002AE398);
    }
    return (int *)data_002B1008;
}

void func_0022AEE0()
{
    int *p = (int *)*func_00229040();
    if (p == 0)
        func_0022ABF0();
    p[5] = 0;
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

s64 *func_00229628(u16, int *, int); // 0x00229628
void *func_0022CC08(int);            // 0x0022CC08

void func_0022A028(double *, UnkFloatInfo22B458 *); // 0x0022A028
void UnpackFloat22B458_ext(u32 *, UnkFloatInfo22B458 *); // 0x0022B458
int func_0022B348(UnkFloatInfo22B458 *);              // 0x0022B348

double func_0022AB30(double x)
{
    struct { UnkFloatInfo22B458 a; int pad[2]; } sp0;
    func_0022A028(&x, &sp0.a);
    sp0.a.mSign04 = (sp0.a.mSign04 == 0);
    return ((double (*)(int *))PackDouble229EF8)((int *)&sp0.a);
}

typedef int (*UnkCmp2294E0)(void *, int, int);

