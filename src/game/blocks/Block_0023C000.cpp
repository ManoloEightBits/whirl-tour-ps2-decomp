#include "common/types.h"

// Functions of 0x0023C000..0x0023FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_0023F950(); // 0x0023F950

void func_0023F9C8()
{
    func_0023F950();
}

void func_00239880(int);  // 0x00239880
void func_00239980(int);  // 0x00239980
void func_002399A0(int);  // 0x002399A0
int func_0023C000(int);   // 0x0023C000
void func_0023C058(int);  // 0x0023C058
void func_0023C260();     // 0x0023C260
void func_0023C778();     // 0x0023C778
void func_0023DB08(int, int);  // 0x0023DB08
extern int data_0027E2D4;
extern int data_0027E2D8;

#ifdef NON_MATCHING
// 0x0023C220: 12 of 16 words differ
void func_0023C220(int arg0)
{
    int temp_v0;

loop_3:
    temp_v0 = func_0023C000(arg0);
    if (temp_v0 != 0)
    {
        func_0023C058(temp_v0);
        goto loop_3;
    }
    func_00239880(temp_v0);
    goto loop_3;
}
#endif

#ifdef NON_MATCHING
// 0x0023C348: 20 of 27 words differ
int func_0023C348(u32 arg0)
{
    func_0023C260();
    func_002399A0(data_0027E2D8);
    if (arg0 >= 0x20U)
    {
        func_00239980(data_0027E2D8);
        return 0;
    }
    func_00239980(data_0027E2D8);
    return (arg0 * 0x10) + 0x2B7A80;
}
#endif

int func_0023C7C8()
{
    func_0023C778();
    func_002399A0(data_0027E2D4);
    return 0;
}

void func_0023DCB0(int arg0)
{
    func_0023DB08(arg0, 6);
}

void func_0023DE80(int arg0)
{
    func_0023DB08(arg0, 8);
}

void func_0023E230(int arg0)
{
    func_0023DB08(arg0, 0x10);
}

void func_0023EB80(int arg0)
{
    func_0023DB08(arg0, 0x12);
}

void func_0023EFA8(int arg0)
{
    func_0023DB08(arg0, 0x15);
}
