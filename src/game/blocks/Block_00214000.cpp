#include "common/types.h"

// Functions of 0x00214000..0x00217FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.


int func_00214658(int, int); // 0x00214658
void func_0020D160(int, int, int); // 0x0020D160

void func_00214490(int a, int *b)
{
    func_0020D160(a, (int)b, func_00214658(a, *b));
}

int IVP_Collision_Callback_Table_Hash_Slot1_002146B8(void *self, int *a, int *b)
{
    return *a == *b;
}
