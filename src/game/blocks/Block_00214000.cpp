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

struct UnkObj214598 { char pad[0xC]; void *mVptr0C; };
void *func_0020D790(void *, int);
extern char data_002AD038;
UnkObj214598 *func_00214598(UnkObj214598 *a, int n)
{
    func_0020D790(a, n);
    a->mVptr0C = &data_002AD038;
    return a;
}

struct UnkObj1F7540;
void func_001F7540(UnkObj1F7540 *, int);
struct UnkObj20D930;
void func_0020D930(UnkObj20D930 *, int);
struct UnkElem2145D0 { int mKey; UnkObj1F7540 *mVal; };
struct UnkObj2145D0 { int mCount; int mField04; UnkElem2145D0 *mTable08; void *mVptr0C; };
void func_002145D0(UnkObj2145D0 *a, int f)
{
    int i = a->mCount;
    a->mVptr0C = &data_002AD038;
    for (; i >= 0; i--)
    {
        UnkObj1F7540 *v = a->mTable08[i].mVal;
        if (v != 0)
            func_001F7540(v, 3);
    }
    func_0020D930((UnkObj20D930 *)a, f);
}
