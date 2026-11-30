#include "common/types.h"
#include "common/libc.h"

// Functions of 0x00200000..0x00203FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00201C48(int *arg0)
{
    return *arg0;
}

int func_002020F8();               // 0x002020F8
void func_0020DB00(int, int, int); // 0x0020DB00

void func_00201FD8(int arg0, int arg1)
{
    func_0020DB00(arg0, arg1, func_002020F8());
}

struct UnkVtblSlot201F60
{
    s16 mOffset00;
    s16 pad02;
    void (*mFn04)(void *, int);
};

struct UnkObj201F60
{
    char pad00[0x04];
    int mRef04;                    // 0x04
    UnkVtblSlot201F60 *mVtbl08;    // 0x08
};

int func_0020D328(int, int, int); // 0x0020D328

UnkObj201F60 *func_00201F60(int arg0, int arg1)
{
    UnkObj201F60 *obj = (UnkObj201F60 *)func_0020D328(arg0, arg1, func_002020F8());
    if (--obj->mRef04 == 0 && obj != 0)
    {
        UnkVtblSlot201F60 *vt = obj->mVtbl08;
        vt[1].mFn04((u8 *)obj + vt[1].mOffset00, 3);
    }
    return obj;
}

int IVP_U_Active_Terminal_Double_PrintTypeName_Slot2_002035B0()
{
    printf("DoubleVal");
    return 0;
}

int IVP_U_Active_Terminal_Int_PrintTypeName_Slot2_00203648()
{
    printf("IntVal");
    return 0;
}

int func_0020CFB8(int, int); // 0x0020CFB8

struct UnkCmp202170
{
    int Equal202170(int *a, int *b); // 0x00202170
};

int UnkCmp202170::Equal202170(int *a, int *b)
{
    return func_0020CFB8(*a, *b) == 0;
}

int func_002020F8(); // 0x002020F8
void func_0020D160(int, int, int); // 0x0020D160

struct UnkCount201F10
{
    char pad00[0x04];
    int mCount04;
};

