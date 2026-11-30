#include "common/types.h"
#include "common/libc.h"

// Functions of 0x001F8000..0x001FBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

u8 func_001F9860(u8 *arg0)
{
    return *arg0;
}

void func_001F9868(s8 *arg0, s8 arg1)
{
    *arg0 = arg1;
}

void func_001F98B0()
{

}

#include "game/Controllers.h"

extern "C" void func_001F7B18(void *);         // 0x001F7B18
extern "C" void func_001FA198(void *, void *); // 0x001FA198
extern "C" void func_001FA248(void *, void *); // 0x001FA248

struct UnkIVP1F9FC8
{
    char pad00[0xC];
    void *mField0C; // 0x0C
};

extern "C" void func_001F9FC8(void *, UnkIVP1F9FC8 *arg1)
{
    func_001F7B18(arg1->mField0C);
}

void func_001FA148(IVP_Controller *controller, void *core)
{
    func_001FA248(core, controller);
}

void func_001FA170(IVP_Controller *controller, void *core)
{
    func_001FA198(core, controller);
}

void func_001F97E0(int, int); // 0x001F97E0

void func_001FA918()
{
    func_001F97E0(1, 0xFFFF);
}

void func_001FA938()
{
    func_001F97E0(0, 0xFFFF);
}

int func_001FBB68(int arg0)
{
    return arg0;
}

extern char data_002ABFC8[];

void **func_001FE7F0(void **self)
{
    *self = data_002ABFC8;
    memset((char *)self + 4, 0, 0xA0);
    return self;
}
