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

struct UnkObj201BF0
{
    char pad00[0x4];
    int mField04; // 0x04
};

void func_00201BF0(UnkObj201BF0 *arg0)
{
    arg0->mField04 = arg0->mField04 + 1;
}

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

struct UnkVDel201C00
{
    int mField00;
    int mCount04;
    virtual ~UnkVDel201C00();
};

void func_00201C00(UnkVDel201C00 *arg0)
{
    if (--arg0->mCount04 == 0)
        delete arg0;
}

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

