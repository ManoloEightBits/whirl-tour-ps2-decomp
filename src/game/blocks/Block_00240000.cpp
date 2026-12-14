#include "common/types.h"

#include "common/libc.h"

struct UnkObj241118
{
    char pad00[0x10];
    int mField10; // 0x10
};

struct UnkDst241118
{
    char pad00[0x08];
    int mField08; // 0x08
};

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

struct UnkEntry241458
{
    int mField00;
    int mField04;
};

extern UnkEntry241458 *data_002B8AA4;

extern UnkEntry241458 *data_002B8AAC;

void func_002414B0(int, int, int, int, int, int, int);

// touch

extern char data_002B8A98[];

struct UnkObj2B8A98 { char pad00[0x0C]; int mField0C; int mField10; int mField14; int mField18; };

extern char data_002B8ED8[];

extern char data_0027FE40[];

void func_002413F0();

extern int data_0027E248;

void func_00244BF8(int, int, int, int, int);

void func_0023B4A0() { func_002413F0(); data_0027E248 = 0; }

void Deci2Call(int, int *); // 0x00239D90
void func_0023FCA0();           // 0x0023FCA0

void func_00240290()
{
    func_0023FCA0();
}

void func_002402B0(int, int, int, int, int);              // 0x002402B0
void func_00240518(int, int, int, int);              // 0x00240518

void func_002404F8(int arg0, int arg1, int arg2, int arg3)
{
    func_002402B0(arg0, arg1, arg2, arg3, 0);
}

void func_00240620(int arg0, int arg1, int arg2)
{
    func_00240518(arg0, arg1, arg2, 1);
}

void func_00240640(int a, int b) { func_00240518(a, (int)"all", b, 1); }

void func_00240F60(int arg0)
{
    int sp0;

    sp0 = arg0;
    Deci2Call(2, &sp0);
}

void func_00240F88(int arg0, s8 arg1)
{
int sp[2]; sp[0] = arg0; sp[1] = (int)arg1; Deci2Call(3, sp);
}

void func_00240FB8(int arg0)
{
    int sp0;

    sp0 = arg0;
    Deci2Call(4, &sp0);
}

void func_00241080(int arg0)
{
    int sp0;

    sp0 = arg0;
    Deci2Call(-8, &sp0);
}

void func_002410A8(int arg0)
{
    int sp0;

    sp0 = arg0;
    Deci2Call(-9, &sp0);
}

void func_002410D0(int arg0)
{
    int sp0;

    sp0 = arg0;
    Deci2Call(0x10, &sp0);
}

void func_00241118(UnkObj241118 *arg0, UnkDst241118 *arg1)
{
    arg1->mField08 = arg0->mField10;
}

void *func_00241160()
{
    return data_002B8A98;
}

int func_00241428(int a, int b) {
UnkObj2B8A98 *o = (UnkObj2B8A98 *)data_002B8A98; int old = o->mField14; o->mField14 = a; o->mField18 = b; return old;
}

int func_00241440(int a, int b) {
UnkObj2B8A98 *o = (UnkObj2B8A98 *)data_002B8A98; int old = o->mField0C; o->mField0C = a; o->mField10 = b; return old;
}

void func_00241458(int arg0, int arg1, int arg2)
{
int off = arg0 * 8;
if (arg0 < 0) arg0 = (int)data_002B8AA4; else arg0 = (int)data_002B8AAC;
off += arg0;
((UnkEntry241458 *)off)->mField00 = arg1;
((UnkEntry241458 *)off)->mField04 = arg2;
}

void func_00241488(int arg0)
{
    int off = arg0 * 8;
    if (arg0 < 0)
        arg0 = (int)data_002B8AA4;
    else
        arg0 = (int)data_002B8AAC;
    off += arg0;
    ((UnkEntry241458 *)off)->mField00 = 0;
}

void func_002415E8(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
{
func_002414B0(arg0, 0, arg1, arg2, arg3, arg4, arg5); asm("");
}

void func_002448E8(int a) { func_00244BF8(a, 0, 0, 9, (int)data_002B8ED8); }

void func_00244918(int a) { func_00244BF8(a, 0, 0, 4, (int)data_002B8ED8); }

char *func_00246A40() { return data_0027FE40; }

void func_00241050(int arg0, s8 arg1)
{
    int sp[2]; sp[0] = arg0; sp[1] = (int)arg1; Deci2Call(-7, sp);
}
extern int data_002B8BC0[];
int func_00241128(int idx)
{
    return data_002B8BC0[idx];
}
