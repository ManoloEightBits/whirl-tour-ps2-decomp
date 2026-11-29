#include "common/types.h"

// Functions of 0x001DC000..0x001DFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_001DC5F0()
{

}


#include "common/types.h"

extern "C" void *__builtin_new(unsigned int);
void func_0021B008(void *, int, void *);      // 0x0021B008
void func_00218B58(void *, int, void *);      // 0x00218B58
void func_0021B570(void *, int, void *);      // 0x0021B570
void func_0021BFE8(void *, int, void *, int); // 0x0021BFE8

struct UnkArg1DC018
{
    char pad00[0x10];
    int mField10; // 0x10
    char pad14[0x04];
    int mField18; // 0x18
    char pad1C[0x0C];
    int mField28; // 0x28
    int mField2C; // 0x2C
    int mField30; // 0x30
    int mField34; // 0x34
};

void func_001DC018(int arg0, UnkArg1DC018 *arg1)
{
    if (arg1->mField10 != 0 || arg1->mField18 != 0)
    {
        func_0021B008(__builtin_new(0xF0), arg0, arg1);
        return;
    }
    func_00218B58(__builtin_new(0xD0), arg0, arg1);
}

void func_001DC148(int arg0, UnkArg1DC018 *arg1)
{
    if (arg1->mField28 != 0 || arg1->mField2C != 0 || arg1->mField30 != 0 || arg1->mField34 != 0)
    {
        func_0021B570(__builtin_new(0xF0), arg0, arg1);
        return;
    }
    func_0021BFE8(__builtin_new(0xD0), arg0, arg1, 1);
}

void func_0021AA90(void *, int, void *); // 0x0021AA90
void func_0021AB38(void *, int, void *); // 0x0021AB38

void func_001DC0D8(int arg0, UnkArg1DC018 *arg1)
{
    if (arg1->mField10 == 0)
    {
        func_0021AA90(__builtin_new(0xB0), arg0, arg1);
        return;
    }
    func_0021AB38(__builtin_new(0xD0), arg0, arg1);
}
