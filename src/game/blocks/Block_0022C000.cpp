#include "common/types.h"
#include "common/libc.h"

// Functions of 0x0022C000..0x0022FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int type_info_name(int *arg0)
{
    return *arg0;
}

void __malloc_lock()
{

}

void __malloc_unlock()
{

}

void raise(int);
void func_001000B8(int);

void abort()
{
    while (1)
    {
        raise(6);
        func_001000B8(1);
    }
}

int type_info_equal();  // 0x0022CF88

int type_info_not_equal()
{
    return type_info_equal() ^ 1;
}

void strtod(int, int); // 0x00233038

void atof(int arg0)
{
    strtod(arg0, 0);
}

s64 strtol(int, int, int);
int atoi(int arg0)
{
    return (int)strtol(arg0, 0, 10);
}

// touch

extern char data_002AE4C0[];
extern char data_002AE508[];
void type_info_dtor();
void func_00231624();
void class_type_info_dtor() { type_info_dtor(); }
void si_type_info_dtor() { type_info_dtor(); }
void user_type_info_dtor() { type_info_dtor(); }
void array_type_info_dtor() { type_info_dtor(); }
void ptmd_type_info_dtor() { type_info_dtor(); }
void ptmf_type_info_dtor() { type_info_dtor(); }
void func_type_info_dtor() { type_info_dtor(); }
void builtin_type_info_dtor() { type_info_dtor(); }
void attr_type_info_dtor() { type_info_dtor(); }
void pointer_type_info_dtor() { type_info_dtor(); }
void func_0022E8C0() { func_00231624(); }
void *user_type_info_ctor(int *a, int b) { a[0] = b; a[1] = (int)data_002AE4C0; return a; }
void *type_info_ctor(int *a, int b) { a[0] = b; a[1] = (int)data_002AE508; return a; }

extern char data_002AE490[];
extern char data_002AE4A8[];
extern int *data_002B4CF8;
int type_info_equal(int, int);
int strcmp(const char *, const char *);
void func_0022CAC0(int a0, int *n)
{
int *h = data_002B4CF8; n[2] = a0; n[5] = (int)h; data_002B4CF8 = n; n[0]=0; n[3]=0; n[4]=0; n[1]=0;
}

void func_0022CB18(int a0, int *n)
{
int *h = data_002B4CF8; n[3] = a0; n[5] = (int)h; data_002B4CF8 = n; n[2] = a0; n[0]=0; n[4]=0; n[1]=0;
}

void func_0022CFC8(int *a, int b, int c, int d)
{
    if (a != 0)
    {
        a[3] = d;
        a[0] = b;
        a[2] = c;
        a[1] = (int)data_002AE490;
    }
}

void func_0022CFF0(int *a, int b, int c) { if (a != 0) { a[2] = c; a[0] = b; a[1] = (int)data_002AE4A8; } }
#ifdef NON_MATCHING
// 0x0022D030: matches except the prologue: the game saves s0 with sd at 0x0 and ra at 0x10; the runtime compiler saves s0 with sq at 0x10 (no cc1 flag found that changes it)
int func_0022D030(int a, int b, int c, int d) { return type_info_equal(a, b) == 0 ? 0 : d; }
#endif
int type_info_before(char **a, char **b) { return strcmp(*a, *b) < 0; }

struct UnkReent;
extern UnkReent *_impure_ptr;
void *malloc_r(UnkReent *, int);
extern "C" void *malloc(unsigned int n) { return malloc_r(_impure_ptr, n); }

extern char data_002AE370[];
extern "C" void __builtin_delete(void *);
void bad_typeid_dtor(int *a, int f) { *a = (int)data_002AE370; if (f & 1) __builtin_delete(a); }
void bad_cast_dtor(int *a, int f) { *a = (int)data_002AE370; if (f & 1) __builtin_delete(a); }
void type_info_dtor(int *a, int f) { a[1] = (int)data_002AE508; if (f & 1) __builtin_delete(a); }
void func_0022D010(int *a, int b) { if (a != 0) { a[0] = b; a[1] = (int)data_002AE4C0; } }
int exception_what(int *a) { int *p = (int *)(*(int (**)(int *))((char *)*(int **)a + 4))(a); return *p; }
