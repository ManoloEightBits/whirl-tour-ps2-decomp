#include "common/types.h"
#include "common/libc.h"

// Functions of 0x0022C000..0x0022FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_0022D5C8(int *arg0)
{
    return *arg0;
}

void func_0022FC28()
{

}

void func_0022FC30()
{

}

void func_00231170(int);
void func_001000B8(int);

void func_0022E408()
{
    while (1)
    {
        func_00231170(6);
        func_001000B8(1);
    }
}

int func_0022CF88();  // 0x0022CF88

int func_0022D5A8()
{
    return func_0022CF88() ^ 1;
}

void func_00233038(int, int); // 0x00233038

void func_0022E428(int arg0)
{
    func_00233038(arg0, 0);
}

s64 func_00233390(int, int, int);
int func_0022E448(int arg0)
{
    return (int)func_00233390(arg0, 0, 10);
}

// touch

extern char data_002AE4C0[];
extern char data_002AE508[];
void func_0022CF58();
void func_00231624();
void func_0022D340() { func_0022CF58(); }
void func_0022D3D0() { func_0022CF58(); }
void func_0022D458() { func_0022CF58(); }
void func_0022E0E8() { func_0022CF58(); }
void func_0022E158() { func_0022CF58(); }
void func_0022E1C8() { func_0022CF58(); }
void func_0022E238() { func_0022CF58(); }
void func_0022E2A8() { func_0022CF58(); }
void func_0022E318() { func_0022CF58(); }
void func_0022E388() { func_0022CF58(); }
void func_0022E8C0() { func_00231624(); }
void *func_0022D3F0(int *a, int b) { a[0] = b; a[1] = (int)data_002AE4C0; return a; }
void *func_0022D5D0(int *a, int b) { a[0] = b; a[1] = (int)data_002AE508; return a; }

extern char data_002AE490[];
extern char data_002AE4A8[];
extern int *data_002B4CF8;
int func_0022CF88(int, int);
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
int func_0022D030(int a, int b, int c, int d) { return func_0022CF88(a, b) == 0 ? 0 : d; }
#endif
int func_0022D628(char **a, char **b) { return strcmp(*a, *b) < 0; }

struct UnkReent;
extern UnkReent *_impure_ptr;
void func_0022EB70(UnkReent *, int);
void func_0022E8E0(int n) { func_0022EB70(_impure_ptr, n); }

extern char data_002AE370[];
extern "C" void __builtin_delete(void *);
void func_0022D478(int *a, int f) { *a = (int)data_002AE370; if (f & 1) __builtin_delete(a); }
void func_0022D510(int *a, int f) { *a = (int)data_002AE370; if (f & 1) __builtin_delete(a); }
void func_0022CF58(int *a, int f) { a[1] = (int)data_002AE508; if (f & 1) __builtin_delete(a); }
void func_0022D010(int *a, int b) { if (a != 0) { a[0] = b; a[1] = (int)data_002AE4C0; } }
int func_0022B200(int *a) { int *p = (int *)(*(int (**)(int *))((char *)*(int **)a + 4))(a); return *p; }
