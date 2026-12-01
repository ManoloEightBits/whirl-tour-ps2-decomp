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

struct UnkObj1FC600
{
    char pad00[0x8];
    unsigned short *mField08; // 0x08
};

unsigned short func_001FC600(UnkObj1FC600 *arg0)
{
    return arg0->mField08[8];
}

struct UnkObj1FCDC8
{
    int mField00; // 0x00
    f32 mField04; // 0x04
    int mField08; // 0x08
    f32 mField0C; // 0x0C
    f32 mField10; // 0x10
    f32 mField14; // 0x14
    f32 mField18; // 0x18
    f32 mField1C; // 0x1C
};

f32 func_001FCDC8(UnkObj1FCDC8 *arg0)
{
    return arg0->mField04;
}

f32 func_001FCDD0(UnkObj1FCDC8 *arg0)
{
    return arg0->mField0C;
}

int func_001FCDD8(UnkObj1FCDC8 *arg0)
{
    return arg0->mField08;
}

void func_001FD160(UnkObj1FCDC8 *arg0, int arg1)
{
    arg0->mField08 = arg1;
}

struct UnkObj1FD168
{
    char pad00[0x8];
    f32 mField08; // 0x08
};

void func_001FD168(UnkObj1FD168 *arg0, f32 arg1)
{
    arg0->mField08 = arg1;
}

f32 func_001FE140(UnkObj1FCDC8 *arg0)
{
    return arg0->mField10;
}

f32 func_001FE3C0(UnkObj1FCDC8 *arg0)
{
    return arg0->mField0C;
}

f32 func_001FE3C8(UnkObj1FCDC8 *arg0)
{
    return arg0->mField14;
}

f32 func_001FE3D0(UnkObj1FCDC8 *arg0)
{
    return arg0->mField18;
}

f32 func_00201CC8(UnkObj1FCDC8 *arg0)
{
    return arg0->mField1C;
}

f32 func_00201CD0(UnkObj1FCDC8 *arg0)
{
    return arg0->mField1C;
}

int func_00201D50(UnkObj1FCDC8 *arg0)
{
    return *(int *)&arg0->mField1C;
}

int func_001FF158()
{
    return 0;
}

void func_001FF160()
{
}

struct UnkObj1FDA48
{
    char pad00[0x4];
    int mField04; // 0x04
    int mField08; // 0x08
    int *mField0C; // 0x0C
};

void func_001FDA48(UnkObj1FDA48 *arg0)
{
    arg0->mField04 = arg0->mField04 - 1;
}

int func_001FDA58(UnkObj1FDA48 *arg0, int arg1)
{
    return arg0->mField08 + arg1 * 0x70;
}

int func_001FDB70(UnkObj1FDA48 *arg0)
{
    return arg0->mField04;
}

int func_001FDB78(UnkObj1FDA48 *arg0)
{
    return arg0->mField08;
}

int func_001FDB80(UnkObj1FDA48 *arg0)
{
    return arg0->mField0C[0x27];
}

int func_001FEEB0(UnkObj1FDA48 *arg0)
{
    return arg0->mField04;
}

void func_001FE9B8(UnkObj1FDA48 *arg0, int arg1)
{
    if (!(arg0->mField08 & 3))
    {
        arg0->mField04 = arg1;
    }
}

void func_0020D0B0(void *); // 0x0020D0B0

struct UnkVec20D0B0
{
    unsigned short mCap; // 0x00
    unsigned short mCount; // 0x02
    int *mData; // 0x04
};

struct UnkObj1FD4A8
{
    char pad00[0xC];
    UnkVec20D0B0 mVecC; // 0x0C
};

void func_001FD4A8(UnkObj1FD4A8 *arg0, int arg1)
{
    UnkVec20D0B0 *v = &arg0->mVecC;
    if (v->mCount >= v->mCap)
    {
        func_0020D0B0(v);
    }
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

struct UnkObj1FD5F8
{
    char pad00[0x4];
    UnkVec20D0B0 mVec4; // 0x04
};

void func_001FD5F8(UnkObj1FD5F8 *arg0, int arg1)
{
    UnkVec20D0B0 *v = &arg0->mVec4;
    if (v->mCount >= v->mCap)
    {
        func_0020D0B0(v);
    }
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
}

extern char data_002ABC58[];
extern char data_002ABC40[];
extern char data_002ABEB8[];
extern char data_002ABE78[];
extern char data_002ABE28[];
extern char data_002ABDA8[];
extern char data_002AC008[];
extern char data_002AC118[];

struct UnkObj1FBBB0
{
    char pad00[0x4];
    void *mVtbl04; // 0x04
};

UnkObj1FBBB0 *func_001FBBB0(UnkObj1FBBB0 *arg0)
{
    arg0->mVtbl04 = data_002ABC58;
    return arg0;
}

UnkObj1FBBB0 *func_001FBC50(UnkObj1FBBB0 *arg0)
{
    arg0->mVtbl04 = data_002ABC40;
    return arg0;
}

struct UnkObj1FCE20
{
    int mField00; // 0x00
    f32 mField04; // 0x04
    int mField08; // 0x08
    f32 mField0C; // 0x0C
    void *mVtbl10; // 0x10
};

UnkObj1FCE20 *func_001FCE20(UnkObj1FCE20 *arg0, int arg1)
{
    arg0->mVtbl10 = data_002ABDA8;
    arg0->mField00 = arg1;
    arg0->mField04 = 2000.0f;
    arg0->mField0C = 1.5707964f;
    arg0->mField08 = 0x11170;
    return arg0;
}

struct UnkObj1FDC48Inner
{
    char pad00[0x4];
    int mField04; // 0x04
};

struct UnkObj1FDC48
{
    char pad00[0x8];
    UnkObj1FDC48Inner *mField08; // 0x08
};

void func_001FDC48(UnkObj1FDC48 *arg0)
{
    UnkObj1FDC48Inner *p = arg0->mField08;
    p->mField04 = p->mField04 - 1;
}

struct UnkObj1FE0B0
{
    char pad00[0x4];
    int mField04; // 0x04
    void *mVtbl08; // 0x08
    int mField0C; // 0x0C
    char pad10[0x4];
    f32 mField14; // 0x14
    int mField18; // 0x18
};

UnkObj1FE0B0 *func_001FE0B0(UnkObj1FE0B0 *arg0)
{
    arg0->mField04 = 0;
    arg0->mVtbl08 = data_002ABEB8;
    return arg0;
}

UnkObj1FE0B0 *func_001FE430(UnkObj1FE0B0 *arg0)
{
    arg0->mField04 = 0;
    arg0->mVtbl08 = data_002ABE78;
    arg0->mField14 = 0.5f;
    arg0->mField0C = 0;
    arg0->mField18 = 0;
    return arg0;
}

char *func_001FE460()
{
    return data_002ABE28;
}

void **func_001FE6C8(void **arg0)
{
    *arg0 = data_002AC008;
    return arg0;
}

void **func_001FF170(void **arg0)
{
    *arg0 = data_002AC118;
    return arg0;
}

extern char data_002ABD60[];
extern char data_002ABE38[];

struct UnkDel1FCE60
{
    char pad00[0x10];
    void *mVtbl10; // 0x10
};

void func_001FCE60(UnkDel1FCE60 *arg0, int arg1)
{
    arg0->mVtbl10 = data_002ABDA8;
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

struct UnkDel1FCEE8
{
    char pad00[0x4];
    void *mVtbl04; // 0x04
};

void func_001FCEE8(UnkDel1FCEE8 *arg0, int arg1)
{
    arg0->mVtbl04 = data_002ABD60;
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

void func_001FE188(UnkDel1FCEE8 *arg0, int arg1)
{
    arg0->mVtbl04 = data_002ABE38;
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

struct UnkDel1FE330
{
    char pad00[0x8];
    void *mVtbl08; // 0x08
};

void func_001FE330(UnkDel1FE330 *arg0, int arg1)
{
    arg0->mVtbl08 = data_002ABEB8;
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

void func_001FE400(UnkDel1FE330 *arg0, int arg1)
{
    arg0->mVtbl08 = data_002ABEB8;
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

struct UnkVDel1FE788
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual ~UnkVDel1FE788();
};

void func_001FE788(UnkVDel1FE788 *arg0)
{
    if (arg0 != 0)
        delete arg0;
}

struct UnkVDel1FCE90
{
    int mField00;
    char pad04[0xC];
    virtual void Slot0();
    virtual ~UnkVDel1FCE90();
};

void func_001FCE90(UnkVDel1FCE90 *arg0)
{
    if (arg0->mField00 != 0)
        delete arg0;
}

struct UnkVDel1FCF18
{
    int mField00;
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual ~UnkVDel1FCF18();
};

void func_001FCF18(UnkVDel1FCF18 *arg0)
{
    if (arg0->mField00 != 0)
        delete arg0;
}

struct UnkVDel1FE1B8
{
    int mField00;
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual ~UnkVDel1FE1B8();
};

void func_001FE1B8(UnkVDel1FE1B8 *arg0)
{
    if (arg0->mField00 != 0)
        delete arg0;
}

void *func_0020A080(int, int); // 0x0020A080

struct UnkObj1FDE10
{
    int mField00; // 0x00
    int mField04; // 0x04
    void *mField08; // 0x08
};

UnkObj1FDE10 *func_001FDE10(UnkObj1FDE10 *arg0, int arg1)
{
    arg0->mField00 = arg1;
    arg0->mField08 = func_0020A080(0x70, arg1);
    arg0->mField04 = 0;
    return arg0;
}

void func_0020A0E8(void *); // 0x0020A0E8

struct UnkObj1FD2C8
{
    char pad00[0x30];
    void *mField30; // 0x30
};

void func_001FD2C8(UnkObj1FD2C8 *arg0, int arg1)
{
    void *p = func_0020CD70(arg1);
    if (p != 0)
    {
        if (arg0->mField30 != 0)
        {
            func_0020A0E8(arg0->mField30);
            arg0->mField30 = 0;
        }
        arg0->mField30 = p;
    }
}

struct UnkObj1FD248
{
    char pad00[0x8];
    int mField08; // 0x08
    f32 *mField0C; // 0x0C
};

void func_001FD248(UnkObj1FD248 *arg0, f32 arg1)
{
    if (arg0->mField0C != 0)
    {
        int i;
        for (i = 0; i < arg0->mField08 - 1; i++)
        {
            arg0->mField0C[i] = arg0->mField0C[i + 1];
        }
        arg0->mField0C[i] = arg1;
    }
}

struct UnkObj1FD1E0
{
    char pad00[0x8];
    int mField08; // 0x08
    int *mField0C; // 0x0C
};

void func_001FD1E0(UnkObj1FD1E0 *arg0, int arg1)
{
    if (arg0->mField0C != 0)
    {
        int i;
        for (i = 0; i < arg0->mField08 - 1; i++)
        {
            arg0->mField0C[i] = arg0->mField0C[i + 1];
        }
        arg0->mField0C[i] = arg1;
    }
}
