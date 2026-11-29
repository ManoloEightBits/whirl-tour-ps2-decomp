#include "common/types.h"

// Functions of 0x00200000..0x00203FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00201C48(int *arg0)
{
    return *arg0;
}


int func_002020F8();               // 0x002020F8
void func_0020DB00(int, int, int); // 0x0020DB00

void func_00201FD8(int arg0, int arg1)
{
    func_0020DB00(arg0, arg1, func_002020F8());
}
