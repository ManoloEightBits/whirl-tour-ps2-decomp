#include "common/types.h"
#include "common/libc.h"

// Functions of 0x00254000..0x00257FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

extern int _impure_ptr;

int __errno()
{
    return _impure_ptr;
}

void func_00239A10(u32 *);             // 0x00239A10
void func_00239C70(u8 *, int, int);    // 0x00239C70
int func_00254300();                   // 0x00254300
extern u8 data_002809F7;

#ifdef NON_MATCHING
// 0x002545A8: 32 of 33 words differ
u8 PrintTimeNotation2545A8()
{
    u32 sp0;
    u8 sp4;
    u8 var_s0;

    if (func_00254300() != 0)
    {
        var_s0 = data_002809F7;
    }
    else
    {
        func_00239A10(&sp0);
        if (!((sp0 >> 0xD) & 7))
        {
            var_s0 = 0;
        }
        else
        {
            func_00239C70(&sp4, 1, 1);
            var_s0 = (sp4 >> 5) & 1;
            printf("TimeNotation=%d\n", var_s0);
        }
    }
    return var_s0;
}
#endif
