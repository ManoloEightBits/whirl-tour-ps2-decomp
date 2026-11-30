#include "common/types.h"
#include "game/IVP_Common.h"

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
    void IVP_SurfaceManager_Slot8_001FE978();               // 0x001FE978
    void IVP_SurfaceManager_Slot9_001FE980();               // 0x001FE980
    int GetField4();                    // 0x001FE9D0

    char field_0x0[0x4];
    int mField4;              // 0x4
};

void UnkObj1FE830::IVP_SurfaceManager_Slot8_001FE978() {}
void UnkObj1FE830::IVP_SurfaceManager_Slot9_001FE980() {}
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
    u16 mCount10;             // 0x10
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

extern "C" void __builtin_delete(void *);
void func_0020A0E8(void *);    // 0x0020A0E8
void *func_0020CD70(int);      // 0x0020CD70

int *func_001FC530(UnkObj1FC588 *arg0)
{
    UnkSub1FC588 *sub = arg0->mSub08;
    if (sub->mCount10 != 0)
    {
        int *ret = sub->mArr04[sub->mIdx0E].mPtr0C;
        func_0020B298(sub, *ret);
        return ret;
    }
    return 0;
}

struct UnkObj1FD330
{
    char pad00[0x30];
    void *mPtr30; // 0x30
};

void func_001FD330(UnkObj1FD330 *arg0, int arg1)
{
    if (arg0->mPtr30 != 0)
    {
        func_0020A0E8(arg0->mPtr30);
        arg0->mPtr30 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_001FEA10(void **arg0, int arg1)
{
    if (*arg0 != 0)
    {
        func_0020A0E8(*arg0);
        *arg0 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_001FEA68(void **arg0, int arg1)
{
    if (*arg0 != 0)
    {
        func_0020A0E8(*arg0);
        *arg0 = 0;
    }
    *arg0 = func_0020CD70(arg1);
}

void func_001FEB50(void **arg0, int arg1)
{
    if (*arg0 != 0)
    {
        func_0020A0E8(*arg0);
        *arg0 = 0;
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_00253CC0(u32, int, int); // 0x00253CC0

struct UnkObj1FE830_2
{
    char pad00[0x0C];
    int mField0C; // 0x0C
    int mField10; // 0x10
};

void IVP_PerformanceCounter_Simple_Slot1_001FE830(UnkObj1FE830_2 *arg0)
{
    arg0->mField0C = 0;
    arg0->mField10++;
    func_00253CC0(0x8003783E, 0, 0);
}

UnkCache1FDA70 *func_001FDA70(UnkObj1FDA70 *arg0)
{
    if (arg0->mCache40 == 0)
        arg0->mCache40 = func_001FDD40(arg0->mSub14->mField94, arg0);
    arg0->mCache40->mRef04++;
    if (arg0->mFlags78 < 8)
    {
        int limit = arg0->mSub14->mField11C;
        UnkCache1FDA70 *c = arg0->mCache40;
        if (c->mField00 < limit)
            func_001FD848(c, c);
    }
    return arg0->mCache40;
}

UnkCache1FDA70 *func_001FDAF8(UnkObj1FDA70 *arg0)
{
    if (arg0->mCache40 == 0)
        arg0->mCache40 = func_001FDD40(arg0->mSub14->mField94, arg0);
    if (arg0->mFlags78 < 8)
    {
        int limit = arg0->mSub14->mField11C;
        UnkCache1FDA70 *c = arg0->mCache40;
        if (c->mField00 < limit)
            func_001FD848(c, c);
    }
    return arg0->mCache40;
}

void func_00253CC0(u32, int, int); // 0x00253CC0

void IVP_PerformanceCounter_Simple_Slot3_001FE870()
{
    func_00253CC0(0x80200, 0, 0);
}

struct UnkVec1FF038
{
    f32 x, y, z;
};

struct UnkSub1FF038
{
    char pad00[0xC];
    UnkVec1FF038 mVec; // 0x0C
};

struct UnkObj1FF038
{
    char pad00[4];
    UnkSub1FF038 *mSub; // 0x04
};

void IVP_SurfaceManager_Polygon_Slot4_001FF038(UnkObj1FF038 *arg0, UnkVec1FF038 *out)
{
{
    UnkVec1FF038 *v = &arg0->mSub->mVec;
    out->x = v->x;
    out->y = v->y;
    out->z = v->z;
}
}

void func_0020B298(void *, int); // 0x0020B298
void func_00213F08(void *); // 0x00213F08

struct UnkObj1FC4A0
{
    char pad00[8];
    void *mPtr08; // 0x08
};

void func_001FC4A0(UnkObj1FC4A0 *arg0, int *arg1)
{
    func_0020B298(arg0->mPtr08, *arg1);
}

struct UnkSub1FDD20
{
    char pad00[8];
    int mField08; // 0x08
};

struct UnkObj1FDD20_B
{
    char pad00[0x40];
    UnkSub1FDD20 *mPtr40; // 0x40
};

void func_001FDD20(UnkObj1FDD20_B *arg0)
{
    UnkSub1FDD20 *sub = arg0->mPtr40;
    if (sub != 0)
    {
        sub->mField08 = 0;
        arg0->mPtr40 = 0;
    }
}

struct UnkVec1FE8F8
{
    int mCap; // 0x00
    int mLen; // 0x04
    void **mPtr; // 0x08
    void *mInline[1]; // 0x0C
};

UnkVec1FE8F8 *func_001FE8F8(UnkVec1FE8F8 *arg0)
{
    arg0->mCap = 0x10;
    arg0->mPtr = arg0->mInline;
    arg0->mLen = 0;
    return arg0;
}

UnkVec1FE8F8 *func_001FE918(UnkVec1FE8F8 *arg0)
{
    arg0->mCap = 0x100;
    arg0->mPtr = arg0->mInline;
    arg0->mLen = 0;
    return arg0;
}

struct UnkObj1FEFF8
{
    char pad00[4];
    void *mPtr04; // 0x04
};

void IVP_SurfaceManager_Polygon_Slot6_001FEFF8(UnkObj1FEFF8 *arg0)
{
    func_00213F08(arg0->mPtr04);
}

struct UnkObj1FF018
{
    char pad00[4];
    UnkVec1FF038 *mSub; // 0x04
};

void IVP_SurfaceManager_Polygon_Slot2_001FF018(UnkObj1FF018 *arg0, UnkVec1FF038 *out)
{
    UnkVec1FF038 *v = arg0->mSub;
    out->x = v->x;
    out->y = v->y;
    out->z = v->z;
}

int IVP_Anomaly_Manager_Slot4_001FD048()
{
    return 1;
}

void IVP_SurfaceManager_Polygon_Slot9_001FF168()
{

}

struct UnkFC320
{
    char pad00[0x38];
    int mField38;
    int mField3C;

    void Set1FD320(int a, int b); // 0x001FD320
};

void UnkFC320::Set1FD320(int a, int b)
{
    mField38 = a;
    mField3C = b;
}

struct UnkCore1FD010
{
    char pad00[0xAC];
    f32 mFieldAC;
    char padB0[0x10];
    IVP_U_Float_Point mVecC0;
};

struct UnkObj1FD010
{
    char pad00[0x14];
    UnkCore1FD010 *mCore14;
};

struct UnkOwner1FD010
{
    f32 Value1FD010(UnkObj1FD010 *o); // 0x001FD010
};

f32 UnkOwner1FD010::Value1FD010(UnkObj1FD010 *o)
{
    UnkCore1FD010 *c = o->mCore14;
    f32 t = c->mFieldAC;
    return 2.0f * c->mVecC0.Length208178() * t;
}

void func_001D41A8(void *); // 0x001D41A8
void func_001D4188(void *, char *); // 0x001D4188

struct UnkObj1FEED0
{
    char pad00[0x04];
    char *mField04;

    void Run1FEED0(); // 0x001FEED0
};

void UnkObj1FEED0::Run1FEED0()
{
    char sp0[0x50];
    func_001D41A8(sp0);
    func_001D4188(sp0, mField04);
}
