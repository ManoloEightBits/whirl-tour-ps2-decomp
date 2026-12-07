#include "common/types.h"

#include "common/libc.h"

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

void ActionFree20A0E8(void *); // 0x0020A0E8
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

void func_0020D0B0(void *); // 0x0020D0B0

struct UnkObj203058
{
    char pad00[0x4];
    int mField04; // 0x04
    char pad08[0x4];
    UnkVec20D0B0 mVecC; // 0x0C
};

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

struct Obj202528
{
    int mField00;
    int mField04;
    int mField08;
};

struct UnkVec203940
{
    u16 mCap00; // 0x00
    u16 mCount02; // 0x02
    void **mData04; // 0x04
};

struct UnkArg203940
{
    int pad00;
    int mCount04; // 0x04
    int pad08;
    UnkVec203940 mVec0C; // 0x0C
};

struct UnkObj203940
{
    void *mField00; // 0x00
    int mField04; // 0x04
    void *mVt08; // 0x08
    UnkVec203940 mVec0C; // 0x0C
    int mField14; // 0x14
    int mField18; // 0x18
    int mField1C; // 0x1C
    void *mVt20; // 0x20
    UnkArg203940 *mOwner24; // 0x24
    f32 mField28; // 0x28
    f32 mField2C; // 0x2C
    f32 mField30; // 0x30
};

extern char data_002AC6D8[];

extern char data_002AC6B8[];

extern char data_002AC5A8[];

extern char data_002AC5C0[];

void *func_0020CD70(int);

void func_0020D0B0(void *);

// Functions of 0x00200000..0x00203FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00201C48(int *arg0)
{
    return *arg0;
}

void func_00201F10(int arg0, UnkCount201F10 *arg1)
{
    do { func_0020D160(arg0, (int)arg1, func_002020F8()); arg1->mCount04 = arg1->mCount04 + 1; } while (0);
}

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

int func_002020F8();               // 0x002020F8
void func_0020DB00(int, int, int); // 0x0020DB00

void func_00201FD8(int arg0, int arg1)
{
    func_0020DB00(arg0, arg1, func_002020F8());
}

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

void Release2024B0(Obj2024B0 *arg0, char **arg1)
{
    int h = arg0->mField04;
    Res2024B0 *r = (Res2024B0 *)func_0020D328(h, (int)arg1, Crc2020F8(h, arg1));
    if (--r->mRef == 0 && r != 0)
        r->mVt->mFn((char *)r + r->mVt->mDelta, 3);
}

void Release202528(Obj202528 *arg0, char **arg1)
{
    int h = arg0->mField08;
    Res2024B0 *r = (Res2024B0 *)func_0020D328(h, (int)arg1, Crc2020F8(h, arg1));
    if (--r->mRef == 0 && r != 0)
        r->mVt->mFn((char *)r + r->mVt->mDelta, 3);
}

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

UnkObj203940 *func_00203940(UnkObj203940 *arg0, int arg1, UnkArg203940 *arg2, f32 f0, f32 f1, f32 f2)
{
    UnkVec203940 *vec = &arg2->mVec0C;
    arg0->mVt08 = data_002AC6D8;
    arg0->mField00 = func_0020CD70(arg1);
    arg0->mField04 = 0;
    arg0->mVt08 = data_002AC6B8;
    UnkVec203940 *selfVec = &arg0->mVec0C;
    selfVec->mCap00 = 0;
    void **vt20 = &arg0->mVt20;
    selfVec->mCount02 = 0;
    selfVec->mData04 = 0;
    *vt20 = data_002AC5A8;
    arg0->mVt08 = data_002AC5C0;
    arg0->mField18 = 0;
    arg0->mField14 = 0;
    arg0->mField1C = 0;
    arg0->mOwner24 = arg2;
    if (vec->mCount02 >= vec->mCap00)
    {
        func_0020D0B0(vec);
    }
    vec->mData04[vec->mCount02] = vt20;
    vec->mCount02++;
    arg2->mCount04 += 1;
    arg0->mField28 = f0;
    arg0->mField2C = f1;
    arg0->mField30 = f2;
    return arg0;
}

struct UnkObj203BD8
{
    void *mField00; // 0x00
    int mField04; // 0x04
    void *mVt08; // 0x08
    UnkVec203940 mVec0C; // 0x0C
    int mField14; // 0x14
    int mField18; // 0x18
    int mField1C; // 0x1C
    void *mVt20; // 0x20
    UnkArg203940 *mOwner24; // 0x24
    f32 mField28; // 0x28
    f32 mField2C; // 0x2C
    f32 mField30; // 0x30
    int mField34; // 0x34
    int mField38; // 0x38
};

extern char data_002AC570[];
extern char data_002AC588[];
extern "C" void func_00203D28(UnkObj203BD8 *);

#ifdef NON_MATCHING
// 2/83 diffs at 0x00203BD8: float store order f22/f20/f21 at +0x100.
UnkObj203BD8 *func_00203BD8(UnkObj203BD8 *arg0, int arg1, UnkArg203940 *arg2, int arg3, int arg4, f32 f0, f32 f1, f32 f2)
{
    UnkVec203940 *vec = &arg2->mVec0C;
    arg0->mVt08 = data_002AC6D8;
    arg0->mField00 = func_0020CD70(arg1);
    arg0->mField04 = 0;
    arg0->mVt08 = data_002AC6B8;
    UnkVec203940 *selfVec = &arg0->mVec0C;
    selfVec->mCap00 = 0;
    void **vt20 = &arg0->mVt20;
    selfVec->mCount02 = 0;
    selfVec->mData04 = 0;
    *vt20 = data_002AC570;
    arg0->mVt08 = data_002AC588;
    arg0->mField18 = 0;
    arg0->mField14 = 0;
    arg0->mField1C = 0;
    arg0->mOwner24 = arg2;
    if (vec->mCount02 >= vec->mCap00)
    {
        func_0020D0B0(vec);
    }
    vec->mData04[vec->mCount02] = vt20;
    vec->mCount02++;
    arg2->mCount04 += 1;
    arg0->mField2C = f1;
    arg0->mField28 = f0;
    arg0->mField30 = f2;
    arg0->mField34 = arg3;
    arg0->mField38 = arg4;
    ((void (*)(UnkObj203BD8 *, UnkObj203BD8 *))func_00203D28)(arg0, arg0);
    return arg0;
}
#endif

extern char data_002AC5E0[];
extern char data_002AC5F8[];
void func_002037B0(void *); // 0x002037B0

struct UnkVec203670
{
    u16 mCap00;   // 0x00
    u16 mCount02; // 0x02
    void **mData04; // 0x04
};

struct UnkArg203670
{
    char pad00[0x04];
    int mField04;         // 0x04
    char pad08[0x04];
    UnkVec203670 mVec0C;  // 0x0C
};

struct UnkObj203670
{
    void *mField00;     // 0x00
    int mField04;       // 0x04
    void *mVt08;        // 0x08
    u16 mField0C;       // 0x0C
    u16 mField0E;       // 0x0E
    int mField10;       // 0x10
    int mField14;       // 0x14
    int mField18;       // 0x18
    int mField1C;       // 0x1C
    void *mVt20;        // 0x20
    UnkArg203670 *mArg24; // 0x24
    f32 mField28;       // 0x28
    f32 mField2C;       // 0x2C
    f32 mField30;       // 0x30
    f32 mField34;       // 0x34
};

#ifdef NON_MATCHING
// 0x00203670: still differs from the game.
UnkObj203670 *func_00203670(UnkObj203670 *arg0, int arg1, UnkArg203670 *arg2, f32 fp0, f32 fp1, f32 fp2, f32 fp3)
{
    arg0->mVt08 = data_002AC6D8;
    arg0->mField00 = func_0020CD70(arg1);
    arg0->mField04 = 0;
    arg0->mVt08 = data_002AC6B8;
    UnkVec203670 *vec = (UnkVec203670 *)&arg0->mField0C;
    vec->mData04 = 0;
    vec->mCount02 = 0;
    void **sub = &arg0->mVt20;
    *sub = data_002AC5E0;
    arg0->mVt08 = data_002AC5F8;
    arg0->mField18 = 0;
    arg0->mField14 = 0;
    arg0->mField1C = 0;
    arg0->mArg24 = arg2;
    UnkVec203670 *v = &arg2->mVec0C;
    if (v->mCount02 >= v->mCap00)
    {
        func_0020D0B0(v);
    }
    v->mData04[v->mCount02] = sub;
    v->mCount02++;
    arg2->mField04++;
    arg0->mField28 = fp0;
    arg0->mField2C = fp1;
    arg0->mField30 = fp2;
    arg0->mField34 = fp3;
    func_002037B0(arg0);
    return arg0;
}
#endif

struct UnkVirt203888
{
    int mField00;
    int mField04;
    virtual void Slot1();
    virtual void Slot2();
};

struct UnkObj203888
{
    char pad00[0x24];
    UnkVirt203888 *mObj24; // 0x24
    f32 mField28;          // 0x28
    f32 mField2C;          // 0x2C
    f32 mField30;          // 0x30
    f32 mField34;          // 0x34
};

#ifdef NON_MATCHING
// 0x00203888: still differs from the game.
int func_00203888(UnkObj203888 *arg0)
{
    printf("Sine[F %g, A %g, N %g, ts %g](", arg0->mField28, arg0->mField2C, arg0->mField30, arg0->mField34);
    arg0->mObj24->Slot2();
    printf(")");
    return 0;
}
#endif

#include "game/PtrVec.h"
struct UnkObj203228_Base
{
    int mField00;      // 0x00
    int mRef04;        // 0x04
    virtual ~UnkObj203228_Base();
};
struct UnkObj203228 : UnkObj203228_Base
{
    UnkPtrVec mVec0C;  // 0x0C
};
void func_00203228(UnkObj203228 *arg0, int arg1)
{
    UnkPtrVec *v = &arg0->mVec0C;
    int i = v->mCount02 - 1;
    while (i >= 0 && v->mData04[i] != arg1)
        i--;
    int j = i;
    v->mCount02--;
    while (j < (int)v->mCount02)
    {
        v->mData04[j] = v->mData04[j + 1];
        j++;
    }
    if (--arg0->mRef04 == 0)
        delete arg0;
}
