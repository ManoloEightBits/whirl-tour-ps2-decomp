#include "common/types.h"

// Functions of 0x001FC000..0x001FFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_001FD2A8(int *arg0)
{
    *arg0 = 1;
}

void func_001FD2B8(int *arg0)
{
    *arg0 = 0;
}

int func_001FD2C0(int *arg0)
{
    return *arg0;
}

void func_001FD748(int *arg0)
{
    *arg0 = 1;
}

void func_001FD758(int *arg0)
{
    *arg0 = 0;
}

int func_001FD760(int *arg0)
{
    return *arg0;
}

int func_001FDD18(int arg0)
{
    return arg0;
}

struct UnkObj1FE830
{
    void func_001FE978();               // 0x001FE978
    void func_001FE980();               // 0x001FE980
    int GetField4();                    // 0x001FE9D0

    char field_0x0[0x4];
    int mField4;              // 0x4
};

void UnkObj1FE830::func_001FE978() {}
void UnkObj1FE830::func_001FE980() {}
int UnkObj1FE830::GetField4() { return mField4; }


void func_0020B298(void *, int); // 0x0020B298

struct UnkSubElem1FC588
{
    char pad00[0x0C];
    int *mPtr0C; // 0x0C
};

struct UnkSub1FC588
{
    char pad00[0x04];
    UnkSubElem1FC588 *mArr04; // 0x04
    f32 mField08;             // 0x08
    char pad0C[0x02];
    u16 mIdx0E;               // 0x0E
};

struct UnkObj1FC588
{
    char pad00[0x08];
    UnkSub1FC588 *mSub08; // 0x08
    char pad0C[0x08];
    f32 mField14;         // 0x14
    f32 mField18;         // 0x18
};

int *func_001FC588(UnkObj1FC588 *arg0, const f32 *arg1)
{
    UnkSub1FC588 *sub = arg0->mSub08;
    if (sub->mField08 < ((arg1[0] - arg0->mField14) + arg1[1]) - arg0->mField18)
    {
        int *ret = sub->mArr04[sub->mIdx0E].mPtr0C;
        func_0020B298(sub, *ret);
        return ret;
    }
    return 0;
}
