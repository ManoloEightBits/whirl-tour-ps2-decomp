#include "common/types.h"
#include "common/libc.h"

// C++ support library, 0x0022ABF0..0x0022B347: the exception and bad_exception classes and the
// functions around them. Built with exceptions on, unlike the rest of the runtime (RUNTIME_EH_RANGES
// in tools/verify.py): the void functions that end in a call keep `jal`.

int *func_00229040();                               // 0x00229040
void func_0022ABF0() __attribute__((noreturn));     // 0x0022ABF0
int CatchAcceptsType22D650(int, int, int);                   // 0x0022D650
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
    int v = CatchAcceptsType22D650(arg1(), arg0[3], arg0[10]);
    if (v != 0)
        arg0[2] = v;
    return v;
}

void PushThrownObject22AD88(int arg0, int arg1, int arg2)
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

// The classes of the exceptions that the library throws. The names of the first two and `__exception_info` (the variable of
// a `catch`) are in the compiler; the other two are those of the destructors at 0x0022D478 and 0x0022D510.
// With the pragma the compiler does not write their destructors here.
#pragma interface
class exception
{
public:
    exception() {}
    virtual ~exception() {}
    virtual const char *what() const;
};

class bad_exception : public exception
{
public:
    bad_exception() {}
    virtual ~bad_exception() {}
};

class bad_cast : public exception
{
public:
    bad_cast() {}
    virtual ~bad_cast() {}
};

class bad_typeid : public exception
{
public:
    bad_typeid() {}
    virtual ~bad_typeid() {}
};

struct UnkException22AF10
{
    int m00;
    int m04;
    int mValue08;
    int mType0C;
};

void ActionCall22AC38() __asm__("func_0022AC38__Fv") __attribute__((noreturn));

// Calls the handler of an exception that a function does not allow. What that one throws goes on if the list allows it;
// if not, it becomes a bad_exception when the list has that one, or the program ends.
void CheckAllowedExceptions22AF10(int count, int *allowed)
{
    UnkException22AF10 *info = *(UnkException22AF10 **)func_00229040();
    for (int i = 0; i < count; i++)
    {
        if (CatchAcceptsType22D650(allowed[i], info->mType0C, info->mValue08))
            throw;
    }
    try
    {
        ActionCall22AC38();
    }
    catch (...)
    {
        UnkException22AF10 *thrown = (UnkException22AF10 *)__exception_info;
        if (info != thrown)
        {
            info = thrown;
            for (int i = 0; i < count; i++)
            {
                if (CatchAcceptsType22D650(allowed[i], thrown->mType0C, thrown->mValue08))
                    throw;
            }
        }
        int type = (int)func_0022B270();
        for (int i = 0; i < count; i++)
        {
            if (CatchAcceptsType22D650(allowed[i], type, info->mValue08))
                throw bad_exception();
        }
        func_0022ABF0();
    }
}

void ThrowBadCast22B0C8()
{
    throw bad_cast();
}

void ThrowBadTypeid22B148()
{
    throw bad_typeid();
}

int HasUncaughtException22B1C8()
{
    int *p = (int *)*func_00229040();
    return p != 0 && p[5] == 0;
}

typedef void (*UnkHandler22AC38)() __attribute__((noreturn));

// Calls the handler in data_0027C700, which does not return.
void func_0022AC38()
{
    ((UnkHandler22AC38)data_0027C700)();
}

int func_0022AC50()
{
    return *func_00229040() + 8;
}

struct UnkException22AE18
{
    int m00;
    int m04;
    int mValue08;
    u8 *mType0C;
    void (*mDestroy10)(int, int);
    int mCaught14;
    UnkException22AE18 *mNext18;
    int m1C;
    long mUses20;
    int mMemory28;
};

int func_0022DB18(u8 *);                            // 0x0022DB18
void ActionFree22ACF8(int);                         // 0x0022ACF8

// One user of an exception less; the last one takes it out of the list, destroys it and frees it.
void ReleaseCaughtException22AE18(UnkException22AE18 *thrown)
{
    UnkException22AE18 **link = (UnkException22AE18 **)func_00229040();
    if (--thrown->mUses20 == 0 && (thrown != *link || thrown->mCaught14 != 0))
    {
        for (; *link != 0; link = &(*link)->mNext18)
        {
            if (*link == thrown)
                break;
        }
        if (*link == 0)
            func_0022ABF0();
        *link = thrown->mNext18;
        if (thrown->mDestroy10 != 0)
            thrown->mDestroy10(thrown->mValue08, 2);
        if (func_0022DB18(thrown->mType0C) == 0)
            ActionFree22ACF8(thrown->mMemory28);
        ActionFree22ACF8((int)thrown);
    }
}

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
    int t1;
    __typeof__(arg1->count) tmp2 = arg1->count;
    int t8 = tmp2;
    t1 = t8;
    if (t8)
    {
        __typeof__(arg0->count) tmp4 = arg0->count;
        UnkElem22BFC0 **t9 = arg0->data;
        UnkElem22BFC0 **a1 = arg1->data + t8;
        t8 = (arg0->count);
        do
        {
            a1--;
            { int gone = 0; while (gone) gone = 0; }
            UnkElem22BFC0 *t2;
            __typeof__(t1) tmp3 = t1;
            t2 = *a1;
            t1--;
            if (t8)
            {
                __typeof__(t1) tmp1 = t1;
                int a2;
                a2 = t2->f8;
                if (t9[t8 - 1]->f8 - a2 > 0)
                {
                    UnkElem22BFC0 **a4 = &t9[t8 + tmp1];
                    UnkElem22BFC0 **a3;
                    a3 = &t9[t8 - 1];
                    do
                    {
                        t8--;
                        { int gone = 0; while (gone) gone = 0; }
                        *a4-- = *a3--;
                    } while (t8 && a3[0]->f8 - a2 > 0);
                }
            }
            do {
                do {
                    t9[t8 + tmp3] = t2;
                } while (0);
            } while (0);
        } while (t1);
        arg0->count = t8 + (tmp4);
    }
}
#endif

struct UnkFloatInfo22B458 { int cls; int sign; int exp; int frac; };
void UnpackFloat22B458(u32 *, UnkFloatInfo22B458 *);
int func_0022B348(UnkFloatInfo22B458 *);
int CompareUnpackedFloats22BB38(UnkFloatInfo22B458 *, UnkFloatInfo22B458 *);

int NegateFloat22BE80(f32 fparg0)
{
    UnkFloatInfo22B458 info;
    f32 x = fparg0;
    UnpackFloat22B458((u32 *)&x, &info);
    info.sign = (info.sign == 0);
    return func_0022B348(&info);
}

int CompareFloats22BC50(f32 fparg0, f32 fparg1)
{
    UnkFloatInfo22B458 a, b;
    f32 x = fparg0;
    f32 y = fparg1;
    UnpackFloat22B458((u32 *)&x, &a);
    UnpackFloat22B458((u32 *)&y, &b);
    return CompareUnpackedFloats22BB38(&a, &b);
}

int MakeFloat22BEB8(int a0, int a1, int a2, int a3)
{
    UnkFloatInfo22B458 info;
    info.cls = a0;
    info.sign = a1;
    info.exp = a2;
    info.frac = a3;
    return func_0022B348(&info);
}

UnkFloatInfo22B458 *AddUnpackedFloats22B4E8(UnkFloatInfo22B458 *, UnkFloatInfo22B458 *, UnkFloatInfo22B458 *);

f32 AddFloats22B720(f32 x, f32 y)
{
    UnkFloatInfo22B458 a, b, c;
    f32 fx = x;
    f32 fy = y;
    UnpackFloat22B458((u32 *)&fx, &a);
    UnpackFloat22B458((u32 *)&fy, &b);
    return ((f32 (*)(UnkFloatInfo22B458 *))func_0022B348)(AddUnpackedFloats22B4E8(&a, &b, &c));
}

f32 SubFloats22B778(f32 x, f32 y)
{
    UnkFloatInfo22B458 a, b, c;
    f32 fx = x;
    f32 fy = y;
    UnpackFloat22B458((u32 *)&fx, &a);
    UnpackFloat22B458((u32 *)&fy, &b);
    b.sign ^= 1;
    return ((f32 (*)(UnkFloatInfo22B458 *))func_0022B348)(AddUnpackedFloats22B4E8(&a, &b, &c));
}

extern UnkFloatInfo22B458 data_002B4CE8;

