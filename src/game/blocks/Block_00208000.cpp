#include "common/types.h"

// Functions of 0x00208000..0x0020BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

extern "C" f32 sqrtf(f32);

struct IVP_U_Float_Point
{
    f32 x;
    f32 y;
    f32 z;

    f32 Length208178(); // 0x00208178
};

f32 IVP_U_Float_Point::Length208178()
{
    return sqrtf(x * x + y * y + z * z);
}

extern "C" void __builtin_delete(void *);
void func_0020A0E8(void *); // 0x0020A0E8
void func_0020A450(void *); // 0x0020A450

f32 func_00208078(const f32 *arg0, const f32 *arg1)
{
    f32 d = arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2] + arg0[3] * arg1[3];
    return 2.0f * (1.0f - d * d);
}

void func_00209650(f32 *arg0, const f32 *arg1, const f32 *arg2, const f32 *arg3)
{
    arg0[0] = arg1[0];
    arg0[4] = arg1[1];
    arg0[8] = arg1[2];
    arg0[1] = arg2[0];
    arg0[5] = arg2[1];
    arg0[9] = arg2[2];
    arg0[2] = arg3[0];
    arg0[6] = arg3[1];
    arg0[10] = arg3[2];
}

void func_0020A180(void *arg0, int arg1)
{
    func_0020A450(arg0);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkObj20B240
{
    int mField00; // 0x00
    void *mPtr04; // 0x04
};

void func_0020B240(UnkObj20B240 *arg0, int arg1)
{
    if (arg0->mPtr04 != 0)
    {
        func_0020A0E8(arg0->mPtr04);
        arg0->mPtr04 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

extern "C" void *malloc(unsigned int);
extern "C" void *memset(void *, int, unsigned int);

void *func_0020A080(int arg0, int arg1)
{
    int size = arg0 * arg1;
    void *p = malloc(size);
    memset(p, 0, size);
    return p;
}

void func_00208BC8(f32 *arg0, const f32 *arg1)
{
    arg0[3] = -(arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2]);
}

void func_00208C00(f32 *arg0, f32 arg1)
{
    arg0[0] *= arg1;
    arg0[1] *= arg1;
    arg0[2] *= arg1;
    arg0[3] *= arg1;
}

void func_00208DB0(f32 *arg0, f32 arg1)
{
    arg0[0] *= arg1;
    arg0[1] *= arg1;
    arg0[2] *= arg1;
    arg0[3] *= arg1;
}

void func_00208EE8(f32 *arg0, const f32 *arg1)
{
    arg0[3] = -(arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2]);
}

void func_0020B0B0()
{

}

void func_0020B0B8()
{

}
