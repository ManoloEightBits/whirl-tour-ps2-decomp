#include "common/types.h"

// Functions of 0x00204000..0x00207FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00206EB8(int arg0)
{
    return arg0;
}

f32 func_00206EE8(f32 fparg0)
{
    return fabsf(fparg0);
}

void func_00209FD8(int *); // 0x00209FD8

void func_00207098(int *arg0)
{
    int *p = arg0 + 3;
    func_00209FD8(p);
    func_00209FD8(arg0);
    func_00209FD8(arg0 + 1);
    func_00209FD8(arg0 + 2);
    func_00209FD8(p);
}

void func_00206E78(int *arg0)
{
    func_00209FD8(arg0);
    func_00209FD8(arg0 + 1);
    func_00209FD8(arg0 + 2);
    func_00209FD8(arg0 + 3);
}

void func_002071D8(int *arg0)
{
    func_00209FD8(arg0);
    func_00209FD8(arg0 + 1);
    func_00209FD8(arg0 + 2);
    func_00209FD8(arg0 + 3);
}

void func_00207218(int *arg0)
{
    func_00209FD8(arg0);
    func_00209FD8(arg0 + 1);
    func_00209FD8(arg0 + 2);
    func_00209FD8(arg0 + 3);
}

f32 func_00207378(const f32 *arg0, const f32 *arg1)
{
    f32 dx = arg0[0] - arg1[0];
    f32 dy = arg0[1] - arg1[1];
    f32 dz = arg0[2] - arg1[2];
    return dx * dx + dy * dy + dz * dz;
}

f32 func_00207620(const f32 *arg0, const f32 *arg1)
{
    return arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2] + arg0[3] * arg1[3];
}

void func_002073C0(void *, void *); // 0x002073C0

void func_00206E20(int *arg0)
{
    func_00209FD8(arg0);
    func_00209FD8(arg0 + 1);
    func_00209FD8(arg0 + 2);
}

void func_00207040(f32 *arg0, f32 *arg1)
{
    func_002073C0(arg0, arg1);
    arg0[3] = arg1[3];
}

f32 func_00207458(const f32 *arg0, const f32 *arg1)
{
    return arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2] + arg0[3];
}

f32 func_00207490(const f32 *arg0, const f32 *arg1)
{
    return arg0[0] * arg1[0] + arg0[1] * arg1[1] + arg0[2] * arg1[2] + arg0[3];
}

int func_00206E58(int arg0)
{
    return arg0;
}

