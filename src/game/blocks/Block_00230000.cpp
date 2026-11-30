#include "common/types.h"

// Functions of 0x00230000..0x00233FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00231370()
{
    return 0;
}

struct UnkReent
{
    char pad00[0x58];
    int mField58; // 0x58
};

extern UnkReent *_impure_ptr;

void func_002306F0(int arg0)
{
    _impure_ptr->mField58 = arg0;
}

int func_00239FB8(int);                      // 0x00239FB8
int func_0023A090(int, int);                 // 0x0023A090
extern int data_002B1018;

#ifdef NON_MATCHING
// 0x00230E68: 11 of 23 words differ
int func_00230E68(int *arg0, int arg1)
{
    int temp_v0;

    data_002B1018 = 0;
    temp_v0 = func_00239FB8(arg1);
    if (temp_v0 == 0xFFFFFFFF)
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
// 0x00231218: 9 of 23 words differ
int func_00231218(int *arg0, int arg1, int arg2)
{
    int temp_v0;

    data_002B1018 = 0;
    temp_v0 = func_0023A090(arg1, arg2);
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
// 0x002320C8: still differs from the game.
s8 *func_002320C8(s8 *arg0, s8 *arg1)
{
    int var_a3;
    s8 *var_a0;
    s8 temp_a2;

    var_a0 = arg0;
    if (*var_a0 == 0)
    {
        return (*arg1 == 0) ? var_a0 : NULL;
    }
loop_3:
    var_a3 = 0;
    if (*arg1 != 0)
    {
        if (*arg1 == *var_a0)
        {
loop_5:
            var_a3 += 1;
            temp_a2 = *(arg1 + var_a3);
            if (temp_a2 != 0)
            {
                if (temp_a2 != *(var_a0 + var_a3))
                {
                    goto block_7;
                }
                goto loop_5;
            }
            /* Duplicate return node #2. Try simplifying control flow for better match */
            return var_a0;
        }
block_7:
        var_a0 += 1;
        if (*var_a0 != 0)
        {
            goto loop_3;
        }
        return NULL;
    }
    return var_a0;
}
#endif

void func_00236FD8();
void func_0023A088();
void func_00230CD0() { func_00236FD8(); }
void func_00231278() { func_0023A088(); }

int func_00230700() { UnkReent *r = _impure_ptr; int v = r->mField58 * 0x41C64E6D + 0x3039; r->mField58 = v; return v & 0x7FFFFFFF; }

void func_00230760(UnkReent *, int, int);
void func_00230F38(UnkReent *, int, int);
void func_00230FC8(UnkReent *, int);
void func_002310B8(UnkReent *, int);
void func_00230EC8(UnkReent *);
int func_00232138(UnkReent *, int, int);
void func_002330B8(int, int, int);
void func_0022AB98(int);
int func_00233038(int, int);
void func_00235B18(int, int);
struct UnkObj231550 { char pad00[0x0E]; short mField0E; char pad10[0x44]; int mField54; };
void func_00230730(int a, int b) { func_00230760(_impure_ptr, a, b); }
void func_00231198(int a, int b) { func_00230F38(_impure_ptr, a, b); }
void func_00231170(int a) { func_00230FC8(_impure_ptr, a); }
void func_002311F0(int a) { func_002310B8(_impure_ptr, a); }
void func_002311C8() { func_00230EC8(_impure_ptr); }
int func_00233038(int a, int b) { return func_00232138(_impure_ptr, a, b); }
void func_00233068(int a, int b) { func_0022AB98(func_00233038(a, b)); }
void func_00233090(int a, int b) { func_002330B8(a, b, (int)_impure_ptr + 0x5C); }
void func_00231550(UnkObj231550 *o) { func_00235B18(o->mField54, o->mField0E); }
