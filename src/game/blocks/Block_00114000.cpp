#include "common/types.h"

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void func_00115908(f32);  // 0x00115908
void func_00115BB0();     // 0x00115BB0
extern f32 data_00259F40;

extern int data_00259F44;

extern int data_00259F48[];

extern int data_0025A158;

extern int data_0025A160[];

extern int data_00259FC8;

extern int data_00259FD0[];

extern int data_0025A050;

extern int data_0025A058[];

extern "C" void __builtin_delete(void *);

// Functions of 0x00114000..0x00117FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_00115D70(int, int); // 0x00115D70

int ReturnZero115E38()
{
    return 0;
}

int ReturnZero115E40()
{
    return 0;
}

void func_00115E48(int arg0)
{
    data_00259F48[data_00259F44++] = arg0;
}

void func_00115E70(int arg0)
{
    data_0025A160[data_0025A158++] = arg0;
}

void func_00115E98(int arg0)
{
    data_00259FD0[data_00259FC8++] = arg0;
}

void func_00115EC0(int arg0)
{
    data_0025A058[data_0025A050++] = arg0;
}

void IVP_Range_Manager_Papaya_Slot3_00115F38(void *arg0)
{
    __builtin_delete(arg0);
}

void func_00115F58()
{
    func_00115BB0();
    func_00115908(data_00259F40);
}

void Action115D70At1161E0()
{
    func_00115D70(1, 0xFFFF);
}

void Action115D70At116200()
{
    func_00115D70(0, 0xFFFF);
}

extern "C" void *__builtin_new(u32);
extern char data_002AC118[];
void func_0020D0B0(void *); // 0x0020D0B0

struct UnkVec116150
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
};

extern UnkVec116150 data_00259F28;

struct UnkObj116150
{
    void *mVt00;
    int mField04;
};

UnkObj116150 *func_00116150(int arg0)
{
    UnkObj116150 *obj = (UnkObj116150 *)__builtin_new(8);
    obj->mField04 = arg0;
    obj->mVt00 = data_002AC118;
    if (data_00259F28.mCount02 >= data_00259F28.mCap00)
    {
        func_0020D0B0(&data_00259F28);
    }
    data_00259F28.mData04[data_00259F28.mCount02] = obj;
    data_00259F28.mCount02++;
    return obj;
}
