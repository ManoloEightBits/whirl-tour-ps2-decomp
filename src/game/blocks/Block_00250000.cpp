#include "common/types.h"

#include "common/libc.h"

struct UnkObj2528E8
{
    char pad00[0x08];
    unsigned mField08; // 0x08
    char pad0C[0x18];
    unsigned mField24; // 0x24
    int mField28;      // 0x28
};

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

extern int data_002809B8;

void func_002506B8(int);           // 0x002506B8
int func_002507D0(int);            // 0x002507D0
void func_00250EE8();              // 0x00250EE8
int func_00252740();               // 0x00252740
void func_00252760(int, int);      // 0x00252760
extern int data_002800F8;

extern int data_002800FC;

extern int data_00280184;

extern int data_00280188;

extern int data_0028018C;

extern int data_00280190;

extern int data_00280194;

extern int data_00280198;

extern int data_002801B8;

extern int data_002801C0;

extern int data_00280400;

extern int data_00280840;

extern int data_002808B0;

extern int data_002808B4;

extern int data_002808B8;

extern int data_002808EC;

extern int data_002808F0;

#ifdef NON_MATCHING
// 0x002509A0: 22 of 25 words differ
int func_002509A0()
{
    data_002801C0 = func_002507D0(5);
    if (func_002507D0(1) != 0)
    {
        data_00280840 = func_002507D0(1);
        func_002506B8(7);
        func_00250EE8();
    }
    else
    {
        data_00280840 = 0;
    }
    return 0;
}
#endif

void func_00250EE8()
{
while (func_002507D0(1) != 0) { func_002506B8(8); }
}

#ifdef NON_MATCHING
// 0x00250F20: 60 of 63 words differ
void func_00250F20()
{
    int *var_a1;
    int *var_a6;
    int temp_a1;
    int temp_v0;

    if ((data_002800FC != 3) && (data_002800F8 != data_002808F0))
    {
        if (data_002808EC != 0)
        {
            var_a6 = &data_002808B0;
            data_002808EC = 0;
            data_002808B0 += 0x400;
        }
        else
        {
            var_a6 = (int *)0x280000;
        }
        if (data_002800F8 < data_002808F0)
        {
            if (data_002808B8 == 0)
            {
                data_002808EC = 1;
            }
        }
        data_002808B8 = 0;
        data_002808F0 = data_002800F8;
    }
    else
    {
        var_a6 = &data_002808B0;
    }
    temp_a1 = *var_a6 + data_002800F8;
    data_002801B8 = temp_a1;
    if (data_002808EC != 0)
    {
        if (data_002808F0 < data_002800F8)
        {
            var_a1 = &data_00280400;
        }
        else
        {
            data_002801B8 = temp_a1;
            goto block_16;
        }
    }
    else
    {
block_16:
        var_a1 = &data_002808B4;
    }
    temp_v0 = *var_a1;
    *var_a1 = (temp_v0 < data_002801B8) ? data_002801B8 : temp_v0;
}
#endif

#ifdef NON_MATCHING
// 0x00251288: 35 of 37 words differ
void func_00251288()
{
    data_00280184 = func_002507D0(1);
    data_00280188 = func_002507D0(8);
    data_0028018C = func_002507D0(1);
    func_002507D0(7);
    func_002507D0(1);
    data_00280190 = func_002507D0(0x14);
    func_002507D0(1);
    data_00280194 = func_002507D0(0x16);
    func_002507D0(1);
    data_00280198 = func_002507D0(0x16);
}
#endif

#ifdef NON_MATCHING
// 0x00252740: 3 of 8 words differ: the game returns with dsra32 in the jr delay slot.
s64 func_00252740(u64 *arg0, int arg1)
{
    return (int)(*arg0 >> (0x40 - arg1));
}
#endif

#ifdef NON_MATCHING
// 0x002527F8: 10 of 19 words differ
int func_002527F8(int arg0, int arg1)
{
    int temp_s2;

    temp_s2 = func_00252740();
    func_00252760(arg0, arg1);
    return temp_s2;
}
#endif

unsigned func_002528E8(UnkObj2528E8 *arg0, int arg1)
{
    unsigned v = arg0->mField08 + (arg1 >> 3);
    if (v >= arg0->mField24)
    {
        v -= arg0->mField28;
    }
    return v;
}

int func_00253E78(int arg0)
{
    int old = data_002809B8;
    data_002809B8 = arg0;
    return old;
}

struct UnkObj251B40 { char pad00[0x40]; char *mSub40; };
extern UnkObj251B40 *data_0027FF54;
extern int data_00280084;
extern int data_00280800;
void func_00251B40()
{
    char *s = data_0027FF54->mSub40;
    if (*(int *)(s + 8) != 2)
    {
        int tmp = data_00280084;
        *(int *)(s + 8) = 2;
        *(int *)(s + 0xAC) = tmp;
    }
    data_00280800 = 1;
}
