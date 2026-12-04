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

int func_002020F8(); // 0x002020F8
void func_0020D160(int, int, int); // 0x0020D160

struct UnkCount201F10
{
    char pad00[0x04];
    int mCount04;
};


extern char data_002AC658[];
extern char data_002AC6B8[];
extern char data_002AC6D8[];
extern char data_002AC618[];
extern char data_002AC698[];
extern char data_002AC3B0[];
extern "C" void __builtin_delete(void *);
void func_0020A0E8(void *); // 0x0020A0E8
void func_0020D790(void *); // 0x0020D790
void *func_0020CD70(int); // 0x0020CD70

struct UnkVec20D0B0
{
    unsigned short mCap; // 0x00
    unsigned short mCount; // 0x02
    int *mData; // 0x04
};

struct UnkAV202E28
{
    void *mField00; // 0x00
    char pad04[0x4];
    void *mVtbl08; // 0x08
    unsigned short mCap0C; // 0x0C
    unsigned short mCount0E; // 0x0E
    int *mData10; // 0x10
    char mInline14[1]; // 0x14
};

struct UnkAV201D58
{
    void *mField00; // 0x00
    char pad04[0x4];
    void *mVtbl08; // 0x08
    unsigned short mCap0C; // 0x0C
    unsigned short mCount0E; // 0x0E
    int *mData10; // 0x10
    char mInline14[0xC]; // 0x14
    void *mVtbl20; // 0x20
};

struct UnkAV202CB8
{
    void *mField00; // 0x00
    int mField04; // 0x04
    void *mVtbl08; // 0x08
};

struct UnkObj202018
{
    char pad00[0xC];
    void *mVtbl0C; // 0x0C
};

void func_00201F10(int arg0, UnkCount201F10 *arg1)
{
    do { func_0020D160(arg0, (int)arg1, func_002020F8()); arg1->mCount04 = arg1->mCount04 + 1; } while (0);
}

void func_0020D0B0(void *); // 0x0020D0B0

struct UnkObj203058
{
    char pad00[0x4];
    int mField04; // 0x04
    char pad08[0x4];
    UnkVec20D0B0 mVecC; // 0x0C
};

void func_00203058(UnkObj203058 *arg0, int arg1)
{
    UnkVec20D0B0 *v = &arg0->mVecC;
    if (v->mCount >= v->mCap)
    {
        func_0020D0B0(v);
    }
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
    arg0->mField04 = arg0->mField04 + 1;
}

void func_002031A8(UnkObj203058 *arg0, int arg1)
{
    UnkVec20D0B0 *v = &arg0->mVecC;
    if (v->mCount >= v->mCap)
    {
        func_0020D0B0(v);
    }
    v->mData[v->mCount] = arg1;
    v->mCount = v->mCount + 1;
    arg0->mField04 = arg0->mField04 + 1;
}

struct UnkVDel201A70
{
    int mField00;
    char pad04[0x20];
    virtual ~UnkVDel201A70();
};


struct UnkAV202D58
{
    void *mField00; // 0x00
    int mField04; // 0x04
    void *mVtbl08; // 0x08
    unsigned short mCap0C; // 0x0C
    unsigned short mCount0E; // 0x0E
    int *mData10; // 0x10
    int mField14; // 0x14
    int mField18; // 0x18
    int mField1C; // 0x1C
};

extern "C" unsigned int strlen(const char *);
extern unsigned int data_0027B890[];
unsigned int Crc2020F8(int arg0, char **arg1)
{
    unsigned char *s = (unsigned char *)*arg1;
    int n = strlen((char *)s) - 1;
    unsigned int crc = 0xFFFFFFFF;
    if (n >= 0)
    {
        do
        {
            crc = data_0027B890[(crc ^ *s++) & 0xFF] ^ (crc >> 8);
            n--;
        } while (n >= 0);
    }
    return crc | 0x80000000;
}

struct VtEnt2024B0
{
    char pad00[8];
    short mDelta;
    short mIdx;
    void (*mFn)(void *, int);
};
struct Res2024B0
{
    int mField00;
    int mRef;
    VtEnt2024B0 *mVt;
};
struct Obj2024B0
{
    int mField00;
    int mField04;
};
void Release2024B0(Obj2024B0 *arg0, char **arg1)
{
    int h = arg0->mField04;
    Res2024B0 *r = (Res2024B0 *)func_0020D328(h, (int)arg1, Crc2020F8(h, arg1));
    if (--r->mRef == 0 && r != 0)
        r->mVt->mFn((char *)r + r->mVt->mDelta, 3);
}

struct Obj202528
{
    int mField00;
    int mField04;
    int mField08;
};
void Release202528(Obj202528 *arg0, char **arg1)
{
    int h = arg0->mField08;
    Res2024B0 *r = (Res2024B0 *)func_0020D328(h, (int)arg1, Crc2020F8(h, arg1));
    if (--r->mRef == 0 && r != 0)
        r->mVt->mFn((char *)r + r->mVt->mDelta, 3);
}

struct UnkSub203F90
{
    int mField00;
    int mField04;
    virtual void Slot0() = 0;
    virtual int Print() = 0;
};

struct UnkObj203F90
{
    char pad_00[0x24];
    UnkSub203F90 *mLeft24;
    UnkSub203F90 *mRight28;
};

int PrintActiveAdd203F90(UnkObj203F90 *arg0)
{
    arg0->mLeft24->Print();
    printf(" + ");
    arg0->mRight28->Print();
    return 0;
}

struct UnkObj203E28
{
    char pad_00[0x24];
    UnkSub203F90 *mChild24;
    f32 mFreq28;
    f32 mLow2C;
    f32 mHigh30;
    int mField34;
    int mField38;
};

int PrintActivePulse203E28(UnkObj203E28 *arg0)
{
    printf("Pulse[F %g, L %g, H %g, %d:%d](", (double)arg0->mFreq28, (double)arg0->mLow2C, (double)arg0->mHigh30, arg0->mField34, arg0->mField38);
    arg0->mChild24->Print();
    printf(")");
    return 0;
}

extern "C" void *__builtin_new(unsigned int);
void func_00202268(void *); // 0x00202268
extern "C" void *__18IVP_U_Active_ValuePCc(void *, const char *); // 0x00202CB8
extern "C" void *func_0020D790(void *, int); // 0x0020D790
extern char _vt$21IVP_Active_Value_Hash[];
extern char _vt$26IVP_U_Active_Value_Manager[];

struct UnkVec202198
{
    s16 mCap00;
    s16 mCount02;
    void *mData04;
};

struct UnkHash202198
{
    char pad_00[0xC];
    void *mVptr0C;
    int mSize10;
};

struct UnkObj202198
{
    int mField00;
    UnkHash202198 *mHash04;
    UnkHash202198 *mHash08;
    UnkVec202198 mVec0C;
    UnkVec202198 mVec14;
    int mField1C;
    void *mVal20;
    void *mVptr24;
};

UnkObj202198 *func_00202198(UnkObj202198 *arg0, int arg1)
{
    UnkVec202198 *v0 = &arg0->mVec0C;
    arg0->mVptr24 = _vt$26IVP_U_Active_Value_Manager;
    v0->mCap00 = 0;
    v0->mCount02 = 0;
    v0->mData04 = 0;
    UnkVec202198 *v1 = &arg0->mVec14;
    v1->mCap00 = 0;
    v1->mCount02 = 0;
    v1->mData04 = 0;
    arg0->mField00 = arg1;
    UnkHash202198 *h1 = (UnkHash202198 *)__builtin_new(0x10);
    func_0020D790(h1, 0x10);
    arg0->mHash04 = h1;
    h1->mVptr0C = _vt$21IVP_Active_Value_Hash;
    UnkHash202198 *h2 = (UnkHash202198 *)__builtin_new(0x10);
    func_0020D790(h2, 0x10);
    arg0->mHash08 = h2;
    h2->mVptr0C = _vt$21IVP_Active_Value_Hash;
    void *v = __18IVP_U_Active_ValuePCc(__builtin_new(0xC), 0);
    arg0->mField1C = 0;
    arg0->mVal20 = v;
    func_00202268(arg0);
    return arg0;
}
