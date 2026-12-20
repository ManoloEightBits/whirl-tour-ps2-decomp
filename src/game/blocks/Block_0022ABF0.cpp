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
