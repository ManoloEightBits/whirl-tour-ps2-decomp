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
