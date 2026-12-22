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

struct UnkObj214598 { char pad[0xC]; void *mVptr0C; };
void *func_0020D790(void *, int);
extern char data_002AD038;

struct UnkObj1F7540;
void func_001F7540(UnkObj1F7540 *, int);
struct UnkObj20D930;
void IVP_VHash_Slot2_0020D930(UnkObj20D930 *, int);
struct UnkElem2145D0 { int mKey; UnkObj1F7540 *mVal; };
struct UnkObj2145D0 { int mCount; int mField04; UnkElem2145D0 *mTable08; void *mVptr0C; };

struct UnkArg217368
{
    int pad00;
    int mField04; // 0x04
};

extern int data_0027C0D8[];
extern "C" {
void func_00213FA8(int, int, UnkArg217368 *, f32 *);
void func_00212A70(int, int, f32 *, int *);
void func_00214958(int, int, f32 *, int, int, UnkArg217368 *);
f32 func_002137E8(f32 *, int, int);
void func_002175A0(int, int, int, int, UnkArg217368 *);
}

void func_00217368(int arg0, int arg1, int arg2, int arg3, UnkArg217368 *arg4)
{
    f32 sp0[4];
    int sp10[3];
    func_00213FA8(arg1, arg3, arg4, sp0);
    func_00212A70(arg4->mField04, arg2, sp0, sp10);
    if ((sp10[0] | sp10[1] | sp10[2]) >= 0)
    {
        func_00214958(arg0, arg1, sp0, arg2, arg3, arg4);
        return;
    }
    f32 best = 1e20f;
    int bestIdx = 0;
    for (int i = 2; i >= 0; i--)
    {
        f32 d = func_002137E8(sp0, arg4->mField04, arg2);
        if (d < best)
        {
            best = d;
            bestIdx = arg2;
        }
        arg2 += *(int *)((char *)data_0027C0D8 + (arg2 & 0xC));
    }
    func_002175A0(arg0, arg1, bestIdx, arg3, arg4);
}

extern "C" void func_001FDF58__FP14UnkCache1FDA70iPv(void *, void *);

void func_00214408(u16 *arg0, void *arg1Void)
{
    char *arg1 = (char *)arg1Void;
    func_001FDF58__FP14UnkCache1FDA70iPv(*(void **)(arg1 + 8), *(char **)(arg1 + 0) + (*arg0 * 0x10));
}

struct UnkSub1F7540 { short mField00; short mField02; void *mPtr04; UnkSub1F7540() { mField00 = 0; mField02 = 0; mPtr04 = 0; } };
struct UnkObj1F7540 { int mField00; UnkSub1F7540 mSub04; char mInline0C; };
void func_001F7540(UnkObj1F7540 *, int);
int func_0020D328(int, UnkObj1F7540 *, int);
int func_0020DB00(int, UnkObj1F7540 *, int);
int func_00214658(int, int);

int VHashAdd2144D8(int arg0, int arg1)
{
    UnkObj1F7540 tmp;
    tmp.mField00 = arg1;
    int res = func_0020D328(arg0, &tmp, func_00214658(arg0, arg1));
    func_001F7540(&tmp, 2);
    return res;
}

int VHashFind214538(int arg0, int arg1)
{
    UnkObj1F7540 tmp;
    tmp.mField00 = arg1;
    int res = func_0020DB00(arg0, &tmp, func_00214658(arg0, arg1));
    func_001F7540(&tmp, 2);
    return res;
}

f32 func_002143B8(int *arg0, u16 *arg1, Vec3f *arg2)
{
    Vec3f *v = (Vec3f *)((char *)arg0 + *arg0 + (*arg1 * 0x10));
    f32 dx = arg2->x - v->x;
    f32 dy = arg2->y - v->y;
    f32 dz = arg2->z - v->z;
    return dx * dx + dy * dy + dz * dz;
}

extern u32 data_0027B890[];

int func_00214658(int arg0, int arg1)
{
    unsigned char *p = (unsigned char *)&arg1;
    u32 crc = 0xFFFFFFFFU;
    for (int i = 3; i >= 0; i--)
    {
        crc = data_0027B890[(crc ^ *p++) & 0xFF] ^ (crc >> 8);
    }
    return crc | 0x80000000U;
}
