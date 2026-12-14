#include "common/types.h"

#include "common/libc.h"

extern int data_0027FDA0;

void func_00244BF8(int, int, int, int, int); // 0x00244BF8
int func_00244EC0();                    // 0x00244EC0
void func_00244F00(int);                // 0x00244F00
int func_00244F10();                    // 0x00244F10
int func_00245370();                    // 0x00245370
void func_002453B8(int);                // 0x002453B8
int func_002457C8();                    // 0x002457C8
extern int data_0027FD70;

void func_002448B0(int arg0, int arg1)
{
    data_0027FD70 = 1;
    func_00244BF8(arg0, 0, 0, 1, arg1);
}

#ifdef NON_MATCHING
// 0x00244DF0: 19 of 19 words differ
int func_00244DF0()
{
    int temp_v0;
    int var_v0;

    temp_v0 = func_00244EC0();
    var_v0 = 0;
    if (temp_v0 < 4)
    {
        if (temp_v0 > 0)
        {
            func_00244F00(func_00244F10());
            var_v0 = 1;
        }
    }
    return var_v0;
}
#endif

#ifdef NON_MATCHING
// 0x002452A0: 19 of 19 words differ
int func_002452A0()
{
    int temp_v0;
    int var_v0;

    temp_v0 = func_00245370();
    var_v0 = 0;
    if (temp_v0 < 4)
    {
        if (temp_v0 > 0)
        {
            func_002453B8(func_002453C8());
            var_v0 = 1;
        }
    }
    return var_v0;
}
#endif

void func_00239C80();           // 0x00239C80
void func_002451E0(u16 *, int); // 0x002451E0

u16 func_002453C8()
{
    u16 sp0;

    func_002451E0(&sp0, 0x43A);
    return sp0;
}

#ifdef NON_MATCHING
// 0x002456C8: 8 of 8 words differ
void func_002456C8()
{
volatile int *a = (volatile int *)0x10003810; *a = 1; volatile int *b = (volatile int *)0x10003820; *b = 6;
}
#endif

#ifdef NON_MATCHING
// 0x002456F0: 17 of 21 words differ
int func_002456F0(int arg0)
{
    int temp_v0;
    int var_v1;

    temp_v0 = func_002457C8();
    if ((temp_v0 == 0) || (temp_v0 == 1))
    {
        return 0;
    }
    if (arg0 == 0)
    {
        var_v1 = 2;
        goto block_7;
    }
    if (arg0 == 1)
    {
        var_v1 = 4;
block_7:
        *(int *)0x10003810 = var_v1;
    }
    return 1;
}
#endif

int func_00245758()
{
if (func_002457C8() == 1) { volatile int *p = (volatile int *)0x10003810; *p = 8; return 1; } return 0;
}

#ifdef NON_MATCHING
// 0x00245798: 5 of 8 words differ
void func_00245798(int arg0, int arg1, int arg2)
{
    *(int *)0x10003820 = arg0 | (arg1 * 2) | (arg2 * 4);
}
#endif

#ifdef NON_MATCHING
// 0x002457B8: 3 of 4 words differ
int func_002457B8()
{
    return *(int *)0x10003820;
}
#endif

int func_002457C8()
{
volatile int *p = (volatile int *)0x10003800; int a = *p; if (!(a & 3)) { return 0; } if (a & 0x700) { return 1; } if (a & 0xC) { return 2; } return (a & 0x3000) ? 3 : 4;
}

// touch

int func_00245AF8()
{
    volatile int *p = (volatile int *)0x10003C00;
    int a = *p;
    if (!(a & 3)) { return 0; }
    if (a & 0x700) { return 1; }
    if (a & 0xC) { return 2; }
    return (a & 0x3000) ? 3 : 4;
}

int func_00245F20(int arg0)
{
    int old = data_0027FDA0;
    data_0027FDA0 = arg0;
    return old;
}

// Functions of 0x00244000..0x00247FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00246898(u32 *arg0, u32 arg1)
{
    u32 temp_v0;

    temp_v0 = *arg0;
    *arg0 = arg1;
    return (temp_v0 >> 8) & 1;
}

void func_00246EA8()
{
    func_00239C80();
}

int func_00245AF8();
int func_00245A88()
{
    if (func_00245AF8() == 1) { volatile int *p = (volatile int *)0x10003C10; *p = 8; return 1; } return 0;
}

extern int data_0027E310;
extern char data_002AFB58[];
extern char data_002B8ED8[];
void func_0023B2A0(void *);
int func_00244BF8(int, int, int, int, void *);
int func_00244BB0()
{
    if (data_0027E310 > 0)
    {
        func_0023B2A0(data_002AFB58);
    }
    return func_00244BF8(0, 0, 0, 6, data_002B8ED8);
}
