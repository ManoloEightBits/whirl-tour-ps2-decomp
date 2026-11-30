#include "common/types.h"

// Functions of 0x00234000..0x00237FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_00237A68(int, int, int); // 0x00237A68
void func_00237AF0(int);           // 0x00237AF0
extern int _impure_ptr;

void func_00237B00(int arg0, int arg1)
{
    func_00237A68(_impure_ptr, arg0, arg1);
}

void func_00237B30()
{
    func_00237AF0(_impure_ptr);
}

int func_00239E80(int, int, int); // 0x00239E80
extern int data_002B1018;

#ifdef NON_MATCHING
// 0x002359A8: 9 of 24 words differ
int func_002359A8(int *arg0, int arg1, int arg2, int arg3)
{
    int temp_v0;

    data_002B1018 = 0;
    temp_v0 = func_00239E80(arg1, arg2, arg3);
    if (temp_v0 == -1)
    {
        if (data_002B1018 != 0)
        {
            *arg0 = data_002B1018;
        }
    }
    return temp_v0;
}
#endif

#ifdef NON_MATCHING
// 0x00235B70: 16 of 17 words differ
int func_00235B70(int arg0, int arg1)
{
    int sp0;
    int sp4;
    int temp_hi;
    int var_v0;
    int var_v1;

    temp_hi = arg0 % arg1;
    var_v0 = arg0 / arg1;
    sp0 = var_v0;
    sp4 = temp_hi;
    if (arg0 >= 0)
    {
        if (temp_hi < 0)
        {
            var_v1 = temp_hi - arg1;
            var_v0 += 1;
            goto block_5;
        }
    }
    else
    {
        var_v1 = temp_hi + arg1;
        if (temp_hi > 0)
        {
            var_v0 -= 1;
block_5:
            sp0 = var_v0;
            sp4 = var_v1;
        }
    }
    return (((var_v0 & (-1 << 0x20)) | (u32) sp0) & (0xFFFF0000U >> 0x20)) | ((s64) sp4 << 0x20);
}
#endif

#ifdef NON_MATCHING
// 0x00237D08: 12 of 15 words differ
int func_00237D08(int *arg1, u8 *arg2, int arg3)
{
    int sp0;

    if (arg2 != NULL)
    {
        if (arg3 != 0)
        {
            *((arg1 != NULL) ? arg1 : &sp0) = (int) *arg2;
            return *arg2 != 0;
        }
        return -1;
    }
    return 0;
}
#endif
