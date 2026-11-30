#include "common/types.h"
#include "common/libc.h"

// Functions of 0x0022C000..0x0022FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_0022D5C8(int *arg0)
{
    return *arg0;
}

void func_0022FC28()
{

}

void func_0022FC30()
{

}

void func_00231170(int);
void func_001000B8(int);

void func_0022E408()
{
    while (1)
    {
        func_00231170(6);
        func_001000B8(1);
    }
}

int func_0022CF88();  // 0x0022CF88

int func_0022D5A8()
{
    return func_0022CF88() ^ 1;
}

void func_00233038(int, int); // 0x00233038

void func_0022E428(int arg0)
{
    func_00233038(arg0, 0);
}

s64 func_00233390(int, int, int);
int func_0022E448(int arg0)
{
    return (int)func_00233390(arg0, 0, 10);
}

// touch
