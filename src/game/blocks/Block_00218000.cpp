#include "common/types.h"

#include "common/libc.h"

#include "game/IVP_Common.h"

extern "C" void *memset(void *, int, unsigned int);

int Clear0C21A080(); // 0x0021A080

struct UnkObj21BF08
{
    char pad00[0x24];
    f32 mField24; // 0x24
};

extern "C" void __builtin_delete(void *);

void UnlinkNode1F36E0(int, void *); // 0x001F36E0

struct UnkObj21AC60
{
    char pad00[0x18];
    UnkSub218740_18 *mSub18; // 0x18
    char pad1C[0x84];
    f32 mValA0;              // 0xA0
    char padA4[0x1C];
    UnkArg218740 *mKeyC0;    // 0xC0
};

struct UnkObj21B248
{
    char pad00[0x08];
    int mField08; // 0x08
};

struct UnkObj21A038
{
    char pad00[0x14];
    int mField14; // 0x14
    int mField18; // 0x18
};

struct UnkObj21ADA8
{
    char pad00[0xC0];
    UnkArg218740 *mKeysC0[4]; // 0xC0..0xCC
    char padD0[0x20];
    u8 mEndF0;                // 0xF0
};

struct UnkObj21B538
{
    char pad00[0x18];
    int mField18; // 0x18
    char pad1C[0x108];
    f32 mVal124;  // 0x124
};

struct UnkObj21A140
{
    UnkObj1FDA70 *mObj00; // 0x00
    char pad04[0x0C];
    int mField10;         // 0x10
};

void WakeAnchorUnit21A910(UnkObj218740 *arg0)
{
    WakeFirstCoreUnit1FA0D0(arg0->mSub18->mSub14->mField90, arg0);
}

struct UnkObj21AA68
{
    char pad00[0x0C];
    int mField0C; // 0x0C
};

void func_00218048(int, int); // 0x00218048

void UpdateDistance217D90(void *); // 0x00217D90

struct UnkObj21A8D0
{
    char pad00[0xC];
    void *mPtr0C; // 0x0C
    char pad10[0x30];
    f32 mField40; // 0x40
};

extern char data_002AD2C8[];

extern char data_002AD2E0[];

void InitTorque218B58(void *, int, void *); // 0x00218B58
void AddListenerAndRetain203058(void *, int); // 0x00203058

struct UnkRef21B008
{
    char pad00[0x1C];
    f32 mField1C;
};

struct UnkSrc21B008
{
    char pad00[0x10];
    UnkRef21B008 *mRef10;
    char pad14[0x04];
    UnkRef21B008 *mRef18;
};

struct UnkObj21B008
{
    void *mVtbl00;
    char pad04[0xCC];
    void *mVtblD0;
    char padD4[0x0C];
    UnkRef21B008 *mRefE0;
    UnkRef21B008 *mRefE4;
};

// NON_MATCHING 38/40: the two vtable pointers get $v0 and $v1 the other way round (locals for them in either order did
// not change it).

struct UnkObj219948 { int mField00; int mField04; };

struct UnkObj219950 { int mField00; int mField04; int mField08; };

struct UnkObj219C58 { char pad[0xA4]; float mFieldA4; };

struct UnkObj219D18 { char pad[0xA4]; float mFieldA4; };

struct UnkObj21AD98 { char pad[0xD0]; struct { char pad[0x1C]; float mField1C; } *mFieldD0; };

struct UnkObj219DB8 { int mField00; void *mField04; };

extern char data_002AD270;

extern "C" void __builtin_delete(void *);

void ActionFree20A0E8(void *);

void IVP_Actuator_Two_Point_Slot7_0021A680(void *, int);

struct UnkSmallVec218
{
    short mCap;
    short mSize;
    void *mData;
    int mInline;
};

struct UnkObj21A588
{
    void *mVptr00;
    UnkSmallVec218 mVec04;
};

extern char data_002AD590;

extern char data_002AB9D8;

struct UnkObj21B1D0
{
    void *mVptr00;
    char pad04[0xCC];
    void *mVptrD0;
    char padD4[0xC];
    void *mKeyE0;
    void *mKeyE4;
    void *mKeyE8;
};

void RemoveListenerAndRelease2030D8(void *, void *);

void func_00218C68(void *, int);

void func_00218820(void *, int);

extern char data_002AD380;

extern char data_002AD398;

struct UnkDel21A610
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual ~UnkDel21A610();
};

struct UnkObj21A128 { int mField00; char pad04[0xC]; float mField10; float mField14; float mField18; };

struct UnkSmallVec21A560 { short mCap; short mSize; void *mData; };

struct UnkObj21A560 { void *mVptr00; UnkSmallVec21A560 mVec04; };

extern char data_002AD590;

struct UnkDel21AA38 { int mField00; void *mVptr04; };

extern "C" void *memset(void *, int, unsigned int);

extern char data_002AD438;

extern char data_002AD450;

extern char data_002AD540;

void func_001F9FE8(void *, int); // 0x001F9FE8

void func_0021B248(UnkObj21B248 *, int); // 0x0021B248
struct UnkAnchor218180
{
    int mData00[16];
};

struct UnkVec218180
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
    void *mInline08[1];

    void Clear()
    {
        void **data = mData04;
        if (data != mInline08)
        {
            if (data != 0)
                ActionFree20A0E8(data);
            mData04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};

struct UnkAnchors218180
{
    UnkAnchor218180 mArr[2];

    void Destroy()
    {
        UnkAnchor218180 *anchors = mArr;
        if (anchors != 0)
        {
            UnkAnchor218180 *anchor = mArr + 2;
            while (anchors != anchor)
            {
                anchor--;
                func_0021B248((UnkObj21B248 *)anchor, 0);
            }
        }
    }
};

#ifdef NON_MATCHING
// 0x00218180: 11 lines of 73 differ: the game computes the address of the array at 0x10 before the call and copies it.
void func_00218180(char *arg0, int arg1)
{
    void *p;
    p = *(void **)(0xC0 + arg0);
    *(char **)(arg0 + 0xB0) = &data_002AD438;
    *(char **)arg0 = &data_002AD450;
    while (1) { break; }
    __typeof__(((UnkAnchors218180 *)(arg0 + 0x10))) tmp2 = ((UnkAnchors218180 *)(arg0 + 0x10));
    __typeof__(p) tmp1 = p;
    if (p)
        RemoveListenerAndRelease2030D8(tmp1, 0xB0 + arg0);
    do {
        *(char **)arg0 = &data_002AD540;
    } while (0);
    func_001F9FE8(arg0, 1);
    tmp2->Destroy();
    *(char **)arg0 = &data_002AD590;
    ((UnkVec218180 *)(arg0 + 4))->Clear();
    *(char **)arg0 = &data_002AB9D8;
    if (arg1 & 1)
        __builtin_delete(arg0);
}
#endif
void func_00218740(UnkObj218740 *arg0, UnkArg218740 *arg1)
{
    if (arg1 == arg0->mKeysE0[0])
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0[0])
        {
            arg0->mValA0[0] = v;
            WakeFirstCoreUnit1FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
    if (arg1 == arg0->mKeysE0[1])
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0[1])
        {
            arg0->mValA0[1] = v;
            WakeFirstCoreUnit1FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
    if (arg1 == arg0->mKeysE0[2])
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0[2])
        {
            arg0->mValA0[2] = v;
            WakeFirstCoreUnit1FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
}

// Functions of 0x00218000..0x0021BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_00219920(int *arg0)
{
    return *arg0;
}

int func_00219928(int arg0)
{
    return arg0 + 0x10;
}

int func_00219930(int arg0)
{
    return arg0 + 0x10;
}

int func_00219938(int arg0)
{
    return arg0;
}

int func_00219940(int *arg0)
{
    return *arg0;
}

int GetField04219948(UnkObj219948 *a) { return a->mField04; }

int func_00219950(UnkObj219950 *a) { return a->mField08; }

float func_00219C58(UnkObj219C58 *a) { return a->mFieldA4; }

float func_00219D18(UnkObj219D18 *a) { return a->mFieldA4; }

int Clear1421A0B0();     // 0x0021A0B0
void KeepObjectAwake1F48A0(int);  // 0x001F48A0

void *func_00219F40(void *arg0)
{
    Clear0C21A080();
    memset(arg0, 0, 0x28);
    return arg0;
}

void *func_00219F78(void *arg0)
{
    Clear0C21A080();
    memset(arg0, 0, 0x20);
    return arg0;
}

void *func_00219FB0(void *arg0)
{
    Clear1421A0B0();
    memset(arg0, 0, 0x1C);
    return arg0;
}

void *func_00219FE8(void *a)
{
    int i = 1;
    do
    {
        i -= 1;
    } while (i != -1);
    memset(a, 0, 0x40);
    return a;
}

UnkObj21A038 *func_0021A038(UnkObj21A038 *arg0)
{
    Clear0C21A080();
    memset(arg0, 0, 0x1C);
    arg0->mField14 = 1;
    arg0->mField18 = 0;
    return arg0;
}

void *Clear3421A0E0(void *a)
{
    memset(a, 0, 0x34);
    return a;
}

void SetIndexAndVec21A128(UnkObj21A128 *a, int i, float x, float y, float z)
{
    a->mField00 = i;
    a->mField10 = x;
    a->mField14 = y;
    a->mField18 = z;
}

void func_0021A140(UnkObj21A140 *arg0, UnkObj1FDA70 *arg1, int arg2)
{
    arg0->mObj00 = arg1;
    if (arg1->mCache40 == 0)
        arg1->mCache40 = GetCacheEntry1FDD40(arg1->mSub14->mField94, arg1);
    if (arg1->mFlags78 < 8)
    {
        int limit = arg1->mSub14->mField11C;
        UnkCache1FDA70 *c = arg1->mCache40;
        if (c->mField00 < limit)
            UpdatePositionCache1FD848(c, c);
    }
    func_001FDF58(arg1->mCache40, arg2, &arg0->mField10);
}

void SetValueA021AC20(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[0])
    {
        arg0->mValA0[0] = arg1;
        WakeFirstCoreUnit1FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

void func_0021AC60(UnkObj21AC60 *arg0, UnkArg218740 *arg1)
{
    if (arg1 == arg0->mKeyC0)
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0)
        {
            arg0->mValA0 = v;
            WakeFirstCoreUnit1FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
}

float func_0021AD98(UnkObj21AD98 *a) { return a->mFieldD0->mField1C; }

void *func_0021ADA8(UnkObj21ADA8 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4)
{
    *arg1 = arg0->mKeysC0[0]->mVal1C;
    *arg2 = arg0->mKeysC0[1]->mVal1C;
    *arg3 = arg0->mKeysC0[2]->mVal1C;
    *arg4 = arg0->mKeysC0[3]->mVal1C;
    return &arg0->mEndF0;
}

void SetValueA021AEC0(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[0])
    {
        arg0->mValA0[0] = arg1;
        WakeFirstCoreUnit1FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

void SetValueA421AF00(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[1])
    {
        arg0->mValA0[1] = arg1;
        WakeFirstCoreUnit1FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

void SetValueA821AF40(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[2])
    {
        arg0->mValA0[2] = arg1;
        WakeFirstCoreUnit1FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

struct UnkObj218740;
void SetValueA021B0A8(UnkObj218740 *, f32);
void SetValueA421B0E8(UnkObj218740 *, f32);

UnkObj21B008 *func_0021B008(UnkObj21B008 *self, int a, UnkSrc21B008 *src)
{
    int sub = (int)self + 0xD0;
    InitTorque218B58(self, a, src);
    void *v0 = data_002AD2E0;
    self->mVtblD0 = data_002AD2C8;
    do { self->mVtbl00 = v0; } while (0);
    UnkRef21B008 *r = src->mRef18;
    self->mRefE0 = r;
    if (r != 0)
    {
        AddListenerAndRetain203058(r, sub);
        SetValueA021B0A8((UnkObj218740 *)self, self->mRefE0->mField1C);
    }
    r = src->mRef10;
    self->mRefE4 = r;
    if (r != 0)
    {
        AddListenerAndRetain203058(r, sub);
        SetValueA421B0E8((UnkObj218740 *)self, self->mRefE4->mField1C);
    }
    return self;
}

void SetValueA021B0A8(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[0])
    {
        arg0->mValA0[0] = arg1;
        WakeFirstCoreUnit1FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

void SetValueA421B0E8(UnkObj218740 *arg0, f32 arg1)
{
    if (arg1 != arg0->mValA0[1])
    {
        arg0->mValA0[1] = arg1;
        WakeFirstCoreUnit1FA0D0(arg0->mSub18->mSub14->mField90, arg0);
    }
}

void func_0021B128(UnkObj218740 *arg0, UnkArg218740 *arg1)
{
    if (arg1 == arg0->mKeysE0[0])
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0[0])
        {
            arg0->mValA0[0] = v;
            WakeFirstCoreUnit1FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
    if (arg1 == arg0->mKeysE0[1])
    {
        f32 v = arg1->mVal1C;
        if (v != arg0->mValA0[1])
        {
            arg0->mValA0[1] = v;
            WakeFirstCoreUnit1FA0D0(arg0->mSub18->mSub14->mField90, arg0);
        }
    }
}

void func_0021B248(UnkObj21B248 *arg0, int arg1)
{
    UnlinkNode1F36E0(arg0->mField08, arg0);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void Nop21B2C8()
{

}

void SetValue124AndWake21B538(UnkObj21B538 *arg0, f32 arg1)
{
    if (arg1 != arg0->mVal124)
    {
        arg0->mVal124 = arg1;
        KeepObjectAwake1F48A0(arg0->mField18);
    }
}

UnkObj21BF08 *func_0021BEC0(UnkObj21BF08 *arg0)
{
    Clear0C21A080();
    memset(arg0, 0, 0x38);
    arg0->mField24 = 1e20f;
    return arg0;
}

UnkObj21BF08 *func_0021BF08(UnkObj21BF08 *arg0)
{
    Clear0C21A080();
    memset(arg0, 0, 0x38);
    arg0->mField24 = 1e20f;
    memset(arg0, 0, 0x40);
    arg0->mField24 = 1e9f;
    return arg0;
}

void GetLocalMatrix1F3E90(int, void *); // 0x001F3E90
void MatRowsMulPoint209AA8(void *, int, void *); // 0x00209AA8

struct UnkMat21A270
{
    f32 m[16];
};

struct UnkVec21A270
{
    f32 x, y, z, w;
    UnkVec21A270() {}
};

struct UnkObj21A270
{
    UnkObj1FDA70 *mObj00; // 0x00
    char pad04[0x0C];
    char mData10[0x10];   // 0x10
};

struct El21A350 { f32 x; El21A350() {} };

#ifdef NON_MATCHING
// 0x0021A270: 15 lines differ: the address of sp40 is kept in a register for both calls; the game computes it again for the second.
void func_0021A270(UnkObj21A270 *arg0, UnkObj1FDA70 *arg1, int arg2)
{
    int limit;
    UnkMat21A270 sp0;
    arg0->mObj00 = arg1;
    UnkCache1FDA70 *c;
    __typeof__(arg0) tmp1 = arg0;
    El21A350 sp40[3];
    GetLocalMatrix1F3E90((int)arg1, &sp0);
    MatRowsMulPoint209AA8(&sp0, arg2, sp40);
    tmp1->mObj00 = arg1;
    if (!arg1->mCache40)
    {
        arg1->mCache40 = GetCacheEntry1FDD40(arg1->mSub14->mField94, arg1);
    }
    if (arg1->mFlags78 < 8)
    {
        limit = arg1->mSub14->mField11C;
        c = arg1->mCache40;
        if (c->mField00 < limit)
        {
            UpdatePositionCache1FD848((arg1->mCache40), c);
        }
    }
    do {
        do {
            do {
                func_001FDF58(arg1->mCache40, (int)sp40, tmp1->mData10);
            } while (0);
        } while (0);
    } while (0);
}
#endif
struct UnkObj21A1D8
{
    UnkObj1FDA70 *mObj00; // 0x00
    char pad04[0x0C];
    char mData10[0x0C];   // 0x10
};

void func_0021A1D8(UnkObj21A1D8 *arg0, UnkObj1FDA70 *arg1, f32 x, f32 y, f32 z)
{
    f32 sp[3];
    arg0->mObj00 = arg1;
    sp[0] = x;
    sp[1] = y;
    sp[2] = z;
    if (arg1->mCache40 == 0)
    {
        arg1->mCache40 = GetCacheEntry1FDD40(arg1->mSub14->mField94, arg1);
    }
    if (arg1->mFlags78 < 8)
    {
        if (arg1->mSub14->mField11C > arg1->mCache40->mField00)
        {
            UpdatePositionCache1FD848(arg1->mCache40, arg1->mCache40);
        }
    }
    func_001FDF58(arg1->mCache40, (int)sp, arg0->mData10);
}

struct UnkSub21B298
{
    virtual void Virt0();
    virtual void Virt1();
    virtual void Virt2();
    virtual void Virt3();
    virtual void Virt4();
    virtual void Virt5();
    virtual void Virt6();
    virtual void Virt7(void *);
};
struct UnkObj21B298
{
    char pad00[0x30];
    UnkSub21B298 *mSub30;
};
void func_0021B298(UnkObj21B298 *arg0)
{
    arg0->mSub30->Virt7(arg0);
}

#ifdef NON_MATCHING
// 0x0021A350: 8/68 diffs; same sp40/$s3 scheduling as sibling 0x0021A270.
void func_0021A350(UnkObj21A270 *arg0, UnkObj1FDA70 *arg1, f32 fparg0, f32 fparg1, f32 fparg2)
{
    UnkMat21A270 sp0;
    arg0->mObj00 = arg1;
    El21A350 sp40[3];
    GetLocalMatrix1F3E90((int)arg1, &sp0);
    f32 sp50[3];
    sp50[0] = fparg0;
    sp50[1] = fparg1;
    sp50[2] = fparg2;
    UnkMat21A270 *m = &sp0;
    MatRowsMulPoint209AA8(m, (int)sp50, sp40);
    arg0->mObj00 = arg1;
    if (arg1->mCache40 == 0)
    {
        arg1->mCache40 = GetCacheEntry1FDD40(arg1->mSub14->mField94, arg1);
    }
    if (arg1->mFlags78 < 8)
    {
        int limit = arg1->mSub14->mField11C;
        UnkCache1FDA70 *c = arg1->mCache40;
        if (c->mField00 < limit)
        {
            UpdatePositionCache1FD848(c, c);
        }
    }
    func_001FDF58(arg1->mCache40, (int)sp40, arg0->mData10);
}
#endif

extern "C" void VecNormalize208288(Vec3f *);
extern "C" void VecCross208410(Vec3f *, Vec3f *, Vec3f *);
extern "C" void MatSetColumns2096A0(int, Vec3f *, Vec3f *, Vec3f *, void *);

#ifdef NON_MATCHING
void func_0021B310(void *arg0Void, int arg1)
{
    Vec3f sp0, sp10, sp20, sp30;
    char *arg0;
    arg0 = (char *)arg0Void;
    f32 *s2;
    sp0.z = ((f32 *)(arg0 + 0x100))[2] - s2[2];
    s2 = (f32 *)(arg0 + 0xF0);
    __typeof__(s2) tmp3 = s2;
    sp0.y = ((f32 *)(arg0 + 0x100))[1] - tmp3[1];
    sp0.x = ((f32 *)(0x100 + arg0))[0] - tmp3[0];
    __typeof__(arg1) tmp2 = arg1;
    __typeof__(tmp2) tmp1 = tmp2;
    VecNormalize208288(&sp0);
    do { sp30.x = 0.05f; } while (0);
    do {
        sp30.y = -1.0f;
        sp30.z = 0.05f;
        VecCross208410(&sp10, &sp0, &sp30);
        VecNormalize208288(&sp10);
        VecCross208410(&sp20, &sp0, &sp10);
        VecNormalize208288(&sp20);
        MatSetColumns2096A0(tmp1, &sp10, &sp20, &sp0, tmp3);
    } while (0);
}
#endif

#include "game/PtrVec.h"

struct UnkListener21A9C0
{
    virtual void Dummy0();
    virtual void Notify(void *);
};

struct UnkListener21BF70
{
    virtual void Notify(void *);
};

void NotifyListeners21A9C0(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    for (int i = ((UnkPtrVec *)(arg0 + 0x44))->Count() - 1; i >= 0; i--)
    {
        ((UnkListener21A9C0 *)((UnkPtrVec *)(arg0 + 0x44))->At(i))->Notify(arg0);
    }
}

void NotifyListeners21BF70(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    for (int i = ((UnkPtrVec *)(arg0 + 0xC0))->Count() - 1; i >= 0; i--)
    {
        ((UnkListener21BF70 *)((UnkPtrVec *)(arg0 + 0xC0))->At(i))->Notify(arg0);
    }
}

extern "C" void func_002179C0(void *, void *, void *, int);
extern int data_002AD1B8[];

void *func_0021B400(void *arg0Void, void *arg1, void *arg2Void)
{
    char *arg0 = (char *)arg0Void;
    char *arg2 = (char *)arg2Void;
    func_002179C0(arg0, arg1, arg2, 6);
    *(int **)(arg0 + 0) = data_002AD1B8;
    *(f32 *)(arg0 + 0x124) = *(f32 *)(arg2 + 0x14);
    return arg0;
}

void func_00219078(void *, f32);
void MoveCameraAnchorPoints219198(void *, f32);

void IVP_Actuator_Extra_Slot5_0021B2D0(char *arg0, f32 *arg1)
{
    if (*(int *)(arg0 + 0xD8) != 0)
    {
        func_00219078(arg0, *arg1);
    }
    else if (*(int *)(arg0 + 0xB4) != 0)
    {
        MoveCameraAnchorPoints219198(arg0, *arg1);
    }
}

int Clear0C21A080(int arg0)
{
    memset((void *)arg0, 0, 0xC);
    return arg0;
}
int Clear1421A0B0(int arg0)
{
    memset((void *)arg0, 0, 0x14);
    return arg0;
}

struct UnkVec21A938
{
    u16 mCap;
    u16 mCount;
    void **mData;
};

struct UnkListener21A938
{
    virtual void Slot0(void *, int);
};

struct UnkObj21A938
{
    char pad00[0x44];
    UnkVec21A938 mVec44;
};

struct UnkListener21A938B
{
    virtual void Notify(void *, int);
};

struct UnkVec21A938B
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;

    int len() { return (u16)mCount02; }
    void * at(int i) { return mData04[i]; }
};

void NotifyListenersWithArg21A938(char *arg0, int arg1)
{
    for (int i = ((UnkVec21A938B *)(arg0 + 0x44))->len() - 1; i >= 0; i--)
        ((UnkListener21A938B *)((UnkVec21A938B *)(arg0 + 0x44))->at(i))->Notify(arg0, arg1);
}

#include "common/vu0.h"

void GetObjectMatrixNow1F3EF8(void *, void *);

void SetPointFromLocal21A850(char *arg0, void *arg1, void *arg2, int arg3)
{
    *(int *)(arg0 + 0xC) = arg3;
    *(void **)(arg0 + 8) = arg1;
    VuMat m;
    VuVec v;
    GetObjectMatrixNow1F3EF8(arg1, &m);
    MatRowsMulPoint209AA8(&m, (int)arg2, &v);
    VuCopy(arg0 + 0x10, &v);
}

extern "C" int func_002176A8(char *, int, int, int);
extern "C" void *memset(void *, int, unsigned int);
extern char data_002AD208;
extern char data_002AD220;
struct Params2182A8 { int w[13]; };

char *func_002182A8(char *arg0, int arg1, int arg2)
{
    func_002176A8(arg0, arg1, arg2, 8);
    *(void **)(arg0 + 0xA0) = &data_002AD208;
    *(void **)arg0 = &data_002AD220;
    memset(arg0 + 0xB0, 0, 0x34);
    *(Params2182A8 *)(arg0 + 0xB0) = *(Params2182A8 *)(arg2 + 0xC);
    int link = (int)(arg0 + 0xA0);
    if (*(void **)(arg0 + 0xD0) != 0)
        AddListenerAndRetain203058(*(void **)(arg0 + 0xD0), link);
    if (*(void **)(arg0 + 0xB8) != 0)
        AddListenerAndRetain203058(*(void **)(arg0 + 0xB8), link);
    if (*(void **)(arg0 + 0xC0) != 0)
        AddListenerAndRetain203058(*(void **)(arg0 + 0xC0), link);
    if (*(void **)(arg0 + 0xC4) != 0)
        AddListenerAndRetain203058(*(void **)(arg0 + 0xC4), link);
    if (*(void **)(arg0 + 0xC8) != 0)
        AddListenerAndRetain203058(*(void **)(arg0 + 0xC8), link);
    if (*(void **)(arg0 + 0xCC) != 0)
        AddListenerAndRetain203058(*(void **)(arg0 + 0xCC), link);
    f32 *p = (f32 *)(arg0 + 0xF0);
    *(int *)(arg0 + 0xF0) = 0;
    p[1] = -100.0f;
    *(int *)&p[2] = 0;
    VuSetZero(arg0 + 0x100);
    *(int *)(arg0 + 0x110) = 0;
    WakeFirstCoreUnit1FA0D0(*(int *)(*(char **)(*(char **)(arg0 + 0x18) + 0x14) + 0x90), arg0);
    return arg0;
}

extern "C" void CacheRowsMulPoint1FDEF8__FPCcPCvPv(const void *, const void *, void *);
extern "C" void MatTransformPoint209AD8(const void *, const void *, void *);
extern "C" void LinkNode1F36C0__FP12UnkObj1F36C0P13UnkNode1F36C0(void *, void *);
extern "C" void UpdatePositionCache1FD848__FP14UnkCache1FDA70T0(void *, void *);
extern "C" void *GetCacheEntry1FDD40__FiP12UnkObj1FDA70(int, void *);

inline char *GetCache21A460(char *obj)
{
    if (*(void **)(obj + 0x40) == 0)
        *(void **)(obj + 0x40) = GetCacheEntry1FDD40__FiP12UnkObj1FDA70(*(int *)(*(char **)(obj + 0x14) + 0x94), obj);
    if (*(u8 *)(obj + 0x78) < 8)
    {
        if (*(int *)(*(char **)(obj + 0x14) + 0x11C) > **(int **)(obj + 0x40))
            UpdatePositionCache1FD848__FP14UnkCache1FDA70T0(*(void **)(obj + 0x40), *(void **)(obj + 0x40));
    }
    return *(char **)(obj + 0x40);
}

void func_0021A460(char *arg0, int arg1, char *arg2)
{
    *(char **)(arg0 + 8) = *(char **)arg2;
    *(int *)(arg0 + 0x30) = arg1;
    VuMat m;
    GetLocalMatrix1F3E90(*(int *)(arg0 + 8), &m);
    char *obj = *(char **)arg2;
    VuVec v;
    CacheRowsMulPoint1FDEF8__FPCcPCvPv(GetCache21A460(obj), arg2 + 0x10, &v);
    VuCopy(arg0 + 0x10, &v);
    MatTransformPoint209AD8(&m, arg0 + 0x10, arg0 + 0x20);
    LinkNode1F36C0__FP12UnkObj1F36C0P13UnkNode1F36C0(*(void **)(arg0 + 8), arg0);
}

#include "common/vu0.h"

extern "C" void func_001D9248(void *, void *, void *);
extern "C" int func_00208218(void *);

void func_00219078(char *arg0)
{
    char *a = *(char **)(*(char **)(arg0 + 0x18) + 0xA0);
    char *b = *(char **)(*(char **)(arg0 + 0x58) + 0xA0);
    VuVec dir, pa, pb, push;
    MatTransformPoint209AD8(a + 0x100, arg0 + 0x30, &pa);
    MatTransformPoint209AD8(b + 0x100, arg0 + 0x70, &pb);
    dir.x = pa.x - pb.x;
    dir.y = pa.y - pb.y;
    dir.z = pa.z - pb.z;
    dir.y = 0.0f;
    func_00208218(&dir);
    VuScale(&push, &dir, 0.0f);
    if (*(u8 *)(b + 0x70) < 8)
        func_001D9248(b, &pb, &push);
    if (*(u8 *)(a + 0x70) < 8)
    {
        push.x = -push.x;
        push.y = -push.y;
        push.z = -push.z;
        func_001D9248(a, &pa, &push);
    }
}

void IVP_Actuator_Force_Slot5_00218ED8(char *arg0, const f32 *arg1)
{
    f32 k = *(f32 *)(arg0 + 0xA0);
    if (k != 0.0f)
    {
        char *a = *(char **)(*(char **)(arg0 + 0x18) + 0x9C);
        char *b = *(char **)(*(char **)(arg0 + 0x58) + 0x9C);
        VuVec dir, pa, pb, push, back;
        MatTransformPoint209AD8(a + 0x100, arg0 + 0x30, &pa);
        MatTransformPoint209AD8(b + 0x100, arg0 + 0x70, &pb);
        dir.x = pa.x - pb.x;
        dir.y = pa.y - pb.y;
        dir.z = pa.z - pb.z;
        func_00208218(&dir);
        VuCopy(&push, &dir);
        f32 f = k * *arg1;
        push.x *= f;
        push.y *= f;
        push.z *= f;
        if (((int)(*(u64 *)(arg0 + 0xA0) >> 32) & 1) && *(u8 *)(a + 0x70) < 8)
            func_001D9248(a, &pa, &push);
        if (((int)(*(u64 *)(arg0 + 0xA0) >> 33) & 1) && *(u8 *)(b + 0x70) < 8)
        {
            VuScale(&back, &push, -1.0f);
            func_001D9248(b, &pb, &back);
        }
    }
}

extern "C" void GetRelativeSpeedAt1D8760__FPCcT0PCvT2Pf(const char *, const char *, const void *, const void *, void *);
extern "C" f32 VecNormalize2081A0__FP5Vec3f(void *);

// Spring between two anchors: a force along the line that joins them, with damping and a limit on one side.
void IVP_Actuator_Suspension_Slot5_0021BAF0(char *arg0, const f32 *arg1)
{
    char *at0 = arg0 + 0x30;
    char *at1 = arg0 + 0x70;
    char *a = *(char **)(*(char **)(arg0 + 0x18) + 0x9C);
    char *b = *(char **)(*(char **)(arg0 + 0x58) + 0x9C);
    VuVec pa, pb, dir, vel, push;
    char unused[0x120];  // the game's frame has this room and never touches it
    MatTransformPoint209AD8(a + 0x100, at0, &pa);
    MatTransformPoint209AD8(b + 0x100, at1, &pb);
    dir.x = pa.x - pb.x;
    dir.y = pa.y - pb.y;
    dir.z = pa.z - pb.z;
    f32 len = VecNormalize2081A0__FP5Vec3f(&dir);
    if (len < 1e-10f)
        return;
    f32 force = (len - *(f32 *)(arg0 + 0xA4)) * *(f32 *)(arg0 + 0xAC);
    GetRelativeSpeedAt1D8760__FPCcT0PCvT2Pf(b, a, at1, at0, &vel);
    f32 speed = vel.x * dir.x + vel.y * dir.y + vel.z * dir.z;
    f32 damp;
    if (speed < 0.0f)
        damp = *(f32 *)(arg0 + 0xB0);
    else
        damp = *(f32 *)(arg0 + 0xD0);
    force -= damp * speed;
    f32 limit = *(f32 *)(arg0 + 0xD4);
    f32 low = -limit;
    f32 back = -force;
    if (back < low)
        back = low;
    else if (back > limit)
        back = limit;
    f32 dt = *arg1;
    f32 f = force * dt;
    back *= dt;
    VuScale(&push, &dir, f);
    func_001D9248(b, &pb, &push);
    VuScale(&push, &dir, back);
    func_001D9248(a, &pa, &push);
}

extern "C" void VecNormalize208288__FP5Vec3f(void *);
extern "C" void func_00208120(void *, const void *, const void *, f32);

// Moves the two points that a camera follows: along the line between the anchors, above them.
void MoveCameraAnchorPoints219198(char *arg0, f32 arg1)
{
    VuVec dir, pa, pb, to, look;
    char *vt = *(char **)arg0;
    char *list = (*(char *(**)(char *))(vt + 0x1C))(arg0 + *(s16 *)(vt + 0x18));
    for (int i = *(u16 *)(list + 2) - 1; i >= 0; i--)
    {
        char *obj = (*(char ***)(list + 4))[i];
        if (!((int)(*(u64 *)obj >> 2) & 3))
            KeepObjectAwake1F48A0(**(int **)(obj + 0x60));
    }
    char *at = arg0 + 0xF0;
    f32 up = *(f32 *)(*(char **)(arg0 + 0xC0) + 0x1C);
    f32 lookUp = *(f32 *)(*(char **)(arg0 + 0xC4) + 0x1C);
    f32 away = *(f32 *)(*(char **)(arg0 + 0xC8) + 0x1C);
    f32 rate = *(f32 *)(*(char **)(arg0 + 0xCC) + 0x1C);
    char *a = *(char **)(*(char **)(arg0 + 0x18) + 0x9C);
    char *b = *(char **)(*(char **)(arg0 + 0x58) + 0x9C);
    MatTransformPoint209AD8(a + 0x100, arg0 + 0x30, &pa);
    MatTransformPoint209AD8(b + 0x100, arg0 + 0x70, &pb);
    dir.x = pa.x - pb.x;
    dir.y = pa.y - pb.y;
    dir.z = pa.z - pb.z;
    VecNormalize208288__FP5Vec3f(&dir);
    dir.y = 0.0f;
    VuAddScaled(&to, &pa, &dir, away);
    to.y -= up;
    func_00208120(at, at, &to, rate * arg1);
    VuAddScaled(&look, &pa, &dir, 0.0f);
    look.y -= lookUp;
    if (*(int *)(arg0 + 0x110) == 0)
    {
        *(int *)(arg0 + 0x110) = 1;
        VuCopy(arg0 + 0x100, &look);
        return;
    }
    func_00208120(arg0 + 0x100, arg0 + 0x100, &look, rate);
}

struct List21B728
{
    u16 mCapacity;
    u16 mCount;
    char **mElems;

    int len() const { return mCount; }
    char *at(int i) const { return mElems[i]; }
};

// Spring of two anchors that can break: past its longest length it tells its listeners and deletes itself.
void IVP_Actuator_Spring_Slot5_0021B728(char *arg0, const f32 *arg1)
{
    char *end0 = arg0 + 0x10;
    char *end1 = arg0 + 0x50;
    char *a = *(char **)(*(char **)(end0 + 8) + 0x9C);
    char *b = *(char **)(*(char **)(end1 + 8) + 0x9C);
    VuVec dir, pa, pb, vel, push;
    MatTransformPoint209AD8(a + 0x100, end0 + 0x20, &pa);
    MatTransformPoint209AD8(b + 0x100, end1 + 0x20, &pb);
    dir.x = pa.x - pb.x;
    dir.y = pa.y - pb.y;
    dir.z = pa.z - pb.z;
    f32 len = VecNormalize2081A0__FP5Vec3f(&dir);
    if (len < 1e-10f)
        return;
    if (len > *(f32 *)(arg0 + 0xB8) && *(int *)(arg0 + 0xBC) == 1)
    {
        for (int i = ((List21B728 *)(arg0 + 0xC0))->len() - 1; i >= 0; i--)
        {
            char *l = ((List21B728 *)(arg0 + 0xC0))->at(i);
            char *vt = *(char **)l;
            (*(void (**)(char *, char *))(vt + 0xC))(l + *(s16 *)(vt + 8), arg0);
        }
        if (arg0 != 0)
        {
            char *vt = *(char **)arg0;
            (*(void (**)(char *, int))(vt + 0x3C))(arg0 + *(s16 *)(vt + 0x38), 3);
        }
        return;
    }
    f32 force = (len - *(f32 *)(arg0 + 0xA4)) * *(f32 *)(arg0 + 0xAC);
    GetRelativeSpeedAt1D8760__FPCcT0PCvT2Pf(b, a, end1 + 0x20, end0 + 0x20, &vel);
    f32 speed = dir.x * vel.x + dir.y * vel.y + dir.z * vel.z;
    force -= *(f32 *)(arg0 + 0xB0) * speed;
    f32 drag = *(f32 *)(arg0 + 0xB4);
    VuScale(&push, &dir, force * *arg1);
    VuAddScaled(&push, &push, &vel, -*arg1 * drag);
    if (*(u8 *)(b + 0x70) < 8)
        func_001D9248(b, &pb, &push);
    if (*(u8 *)(a + 0x70) < 8)
    {
        push.x = -push.x;
        push.y = -push.y;
        push.z = -push.z;
        func_001D9248(a, &pa, &push);
    }
}

#ifdef NON_MATCHING
// 0x002193B8: 112 of 161 words: the game keeps one pointer per array argument and addresses the three vector arrays from the last one.
struct Vec2193B8 : VuVec
{
    Vec2193B8() {}
};

struct End2193B8
{
    char field_0x0[0x8];
    char *mObj;               // 0x8
    char field_0xC[0x14];
    VuVec mPos;               // 0x20
    char field_0x30[0x10];
};

struct Bar2193B8
{
    char field_0x0[0x10];
    End2193B8 mEnd[4];        // 0x10
    char field_0x110[0x14];
    f32 mForce;               // 0x124
};

// Pulls two pairs of anchors so that their distances stay equal (anti-roll bar).
void func_002193B8(char *arg0, f32 *arg1)
{
    f32 y;
    char *a;
    char *b;
    int i;
    char *core[4];
    i = 0;
    if (i < 4)
    {
        do {
            core[i] = *(char **)(((Bar2193B8 *)arg0)->mEnd[i].mObj + 0xA0);
            i++;
        } while (4 > i);
    }
    Vec2193B8 dir[2];
    Vec2193B8 pa[4];
    f32 len[2];
    Vec2193B8 pb[4];
    int k;
    k = 1;
    while (!(k < 0))
    {
        i = 1 - k;
        __typeof__(((Bar2193B8 *)arg0)) tmp1 = ((Bar2193B8 *)arg0);
        a = *(char **)(tmp1->mEnd[i * 2].mObj + 0xA0);
        char *b = *(char **)(((Bar2193B8 *)arg0)->mEnd[i * 2 + 1].mObj + 0xA0);
        MatTransformPoint209AD8(0x100 + b, &((Bar2193B8 *)arg0)->mEnd[i * 2 + 1].mPos, &pb[i]);
        MatTransformPoint209AD8(0x100 + a, &((Bar2193B8 *)arg0)->mEnd[i * 2].mPos, &pa[i]);
        f32 x;
        x = pa[i].x - pb[i].x;
        k--;
        y = pa[i].y - pb[i].y;
        f32 z = pa[i].z - pb[i].z;
        dir[i].x = x;
        dir[i].y = y;
        dir[i].z = z;
        len[i] = VecNormalize2081A0__FP5Vec3f(&dir[i]);
    }
    i = 0;
    VuVec push;
    f32 force = (len[1] - len[0]) * ((Bar2193B8 *)arg0)->mForce * arg1[0];
    while (i < 2)
    {
        VuScale(&push, &dir[i], force);
        char *a = core[i * 2];
        b = core[i * 2 + 1];
        if (*(u8 *)(b + 0x70) < 8)
            func_001D9248(b, &pb[i], &push);
        if (*(u8 *)(a + 0x70) < 8)
        {
            f32 x = -push.x;
            f32 y = -push.y;
            f32 z = -push.z;
            push.x = x;
            push.y = y;
            push.z = z;
            func_001D9248(a, &pa[i], &push);
        }
        force = -force;
        do {
            i += (1);
        } while (0);
    }
}
#endif

struct UnkObj21A110
{
    int mField00;
    char pad04[0x0C];
    VuVec mVec10;
};

void SetIndexAndVec21A110(UnkObj21A110 *arg0, int arg1, const VuVec *arg2)
{
    arg0->mField00 = arg1;
    arg0->mVec10 = *arg2;
}

void RemoveSorted20B298(void *, int); // 0x0020B298
struct UnkVec218048
{
    u16 mCap00;
    u16 mCount02;
    void **mData04;
    void *mInline08[1];

    int Count() { return mCount02; }
    void *At(int i) { return mData04[i]; }
    void Clear()
    {
        void **data = mData04;
        if (data != mInline08)
        {
            if (data != 0)
                ActionFree20A0E8(data);
            mData04 = 0;
            mCap00 = 0;
        }
        mCount02 = 0;
    }
};

struct UnkListener218048
{
    virtual void Slot1();
    virtual void Slot2(void *);
};

struct UnkPartBase218048
{
    int mField00;
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(int);
};

struct UnkPart218048 : UnkPartBase218048
{
    char *mField08;
    int pad0C[5];
};

void func_00218048(char *arg0, int arg1)
{
    for (int i = ((UnkVec218048 *)(arg0 + 0x44))->Count() - 1; i >= 0; i--)
        ((UnkListener218048 *)((UnkVec218048 *)(arg0 + 0x44))->At(i))->Slot2(arg0);
    UnkPart218048 *parts = (UnkPart218048 *)arg0;
    for (int i = 0; i < 2; i++)
        RemoveSorted20B298(parts[i].mField08 + 0x64, parts[i].mField00);
    ((UnkVec218048 *)(arg0 + 0x44))->Clear();
    if (parts != 0)
    {
        UnkPart218048 *part = (UnkPart218048 *)(arg0 + 0x40);
        while (parts != part)
        {
            part--;
            part->Slot5(0);
        }
    }
    if (arg1 & 1)
        __builtin_delete(arg0);
}

extern "C" f32 func_001D6F40__FPcPCvT1(void *, const void *, const void *);
extern "C" int printf(const char *, ...);
extern "C" void VecNormalize208288__FP5Vec3f(void *);
extern char data_002AD3E8;
extern char data_002AD380;
extern char data_002AD398;
extern char data_002AD860;
extern char data_002AD7F8;
extern char data_002AD810;
extern char data_002AD7A8;
extern const char data_002AD0F0[];

struct UnkRef2185C0
{
    int mField00;
    int mCount04;
};

static inline void SubVec2185C0(f32 *d, const f32 *a, const f32 *b)
{
    f32 x = a[0] - b[0];
    f32 y = a[1] - b[1];
    f32 z = a[2] - b[2];
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void InitRotMot2185C0(char *arg0, int arg1, char *arg2, int kind)
{
    func_002176A8(arg0, arg1, (int)arg2, kind);
    *(void **)arg0 = &data_002AD3E8;
    *(f32 *)(arg0 + 0xA0) = *(f32 *)(arg2 + 0xC);
    *(f32 *)(arg0 + 0xA4) = *(f32 *)(arg2 + 0x10);
    *(f32 *)(arg0 + 0xA8) = *(f32 *)(arg2 + 0x14);
    *(int *)(arg0 + 0xC8) = 0;
    UnkRef2185C0 *ref = *(UnkRef2185C0 **)(arg2 + 0x24);
    *(UnkRef2185C0 **)(arg0 + 0xC4) = ref;
    if (ref != 0)
        ref->mCount04++;
    if (*(int *)(*(char **)(arg0 + 0x18) + 0xA4) != *(int *)(*(char **)(arg0 + 0x58) + 0xA4))
        printf(data_002AD0F0);
    SubVec2185C0((f32 *)(arg0 + 0xB0), (f32 *)(arg0 + 0x70), (f32 *)(arg0 + 0x30));
    VecNormalize208288__FP5Vec3f(arg0 + 0xB0);
}

// Constructor of IVP_Actuator_Rot_Mot_Active: takes its three values from the template and listens to them.
char *InitRotMotActive2185C0(char *arg0, int arg1, char *arg2)
{
    InitRotMot2185C0(arg0, arg1, arg2, 5);
    int link = (int)(arg0 + 0xD0);
    void *vt = &data_002AD398;
    *(void **)(arg0 + 0xD0) = &data_002AD380;
    do { *(void **)arg0 = vt; } while (0);
    *(char **)(arg0 + 0xE0) = *(char **)(arg2 + 0x18);
    *(char **)(arg0 + 0xE4) = *(char **)(arg2 + 0x1C);
    *(char **)(arg0 + 0xE8) = *(char **)(arg2 + 0x20);
    if (*(char **)(arg0 + 0xE0) != 0)
    {
        AddListenerAndRetain203058(*(char **)(arg0 + 0xE0), link);
        SetValueA021AEC0((UnkObj218740 *)arg0, *(f32 *)(*(char **)(arg0 + 0xE0) + 0x1C));
    }
    if (*(char **)(arg0 + 0xE4) != 0)
    {
        AddListenerAndRetain203058(*(char **)(arg0 + 0xE4), link);
        SetValueA421AF00((UnkObj218740 *)arg0, *(f32 *)(*(char **)(arg0 + 0xE4) + 0x1C));
    }
    if (*(char **)(arg0 + 0xE8) != 0)
    {
        AddListenerAndRetain203058(*(char **)(arg0 + 0xE8), link);
        SetValueA821AF40((UnkObj218740 *)arg0, *(f32 *)(*(char **)(arg0 + 0xE8) + 0x1C));
    }
    return arg0;
}

static inline void SetUpSpring21BFE8(char *arg0, int arg1, char *arg2, int kind)
{
    func_002176A8(arg0, arg1, (int)arg2, kind);
    *(void **)arg0 = &data_002AD860;
    *(s16 *)(arg0 + 0xC0) = 0;
    char *vec = arg0 + 0xC0;
    *(s16 *)(vec + 2) = 0;
    *(int *)(vec + 4) = 0;
    *(f32 *)(arg0 + 0xA4) = *(f32 *)(arg2 + 0xC);
    *(f32 *)(arg0 + 0xB8) = *(f32 *)(arg2 + 0x24);
    *(int *)(arg0 + 0xBC) = *(int *)(arg2 + 0x20);
    *(int *)(arg0 + 0xA0) = arg1;
    char *a = *(char **)(*(char **)(arg0 + 0x18) + 0x9C);
    char *b = *(char **)(*(char **)(arg0 + 0x58) + 0x9C);
    *(f32 *)(arg0 + 0xA8) = 1.0f;
    if (*(int *)(arg2 + 0x10) != 0)
    {
        f32 x = func_001D6F40__FPcPCvT1(a, arg0 + 0x30, 0);
        f32 y = func_001D6F40__FPcPCvT1(b, arg0 + 0x70, 0);
        *(f32 *)(arg0 + 0xA8) = x * y / (x + y);
    }
    *(f32 *)(arg0 + 0xAC) = *(f32 *)(arg2 + 0x14) * *(f32 *)(arg0 + 0xA8);
    *(f32 *)(arg0 + 0xB0) = *(f32 *)(arg2 + 0x18) * *(f32 *)(arg0 + 0xA8);
    *(f32 *)(arg0 + 0xB4) = *(f32 *)(arg2 + 0x1C) * *(f32 *)(arg0 + 0xA8);
}

// Constructor of IVP_Actuator_Spring: its constants, weighed with the mass of both objects when the template asks for it.
char *CreateSpring21BFE8(char *arg0, int arg1, char *arg2, int kind)
{
    SetUpSpring21BFE8(arg0, arg1, arg2, kind);
    return arg0;
}

// Constructor of IVP_Actuator_Suspension: a spring with two more values.
extern "C" char *CreateSuspension21B9D0(char *arg0, int arg1, char *arg2)
{
    SetUpSpring21BFE8(arg0, arg1, arg2, 3);
    *(void **)arg0 = &data_002AD7A8;
    *(f32 *)(arg0 + 0xD0) = *(f32 *)(arg2 + 0x38) * *(f32 *)(arg0 + 0xA8);
    *(f32 *)(arg0 + 0xD4) = *(f32 *)(arg2 + 0x3C);
    return arg0;
}

// Constructor of IVP_Actuator_Spring_Active: a spring that listens to four values.
char *CreateSpringActive21B570(char *arg0, int arg1, char *arg2)
{
    SetUpSpring21BFE8(arg0, arg1, arg2, 1);
    int link = (int)(arg0 + 0xD0);
    *(void **)(arg0 + 0xD0) = &data_002AD7F8;
    *(void **)arg0 = &data_002AD810;
    *(char **)(arg0 + 0xE0) = *(char **)(arg2 + 0x28);
    *(char **)(arg0 + 0xE4) = *(char **)(arg2 + 0x2C);
    *(char **)(arg0 + 0xE8) = *(char **)(arg2 + 0x30);
    *(char **)(arg0 + 0xEC) = *(char **)(arg2 + 0x34);
    if (*(char **)(arg0 + 0xE0) != 0)
    {
        AddListenerAndRetain203058(*(char **)(arg0 + 0xE0), link);
        *(f32 *)(arg0 + 0xA4) = *(f32 *)(*(char **)(arg0 + 0xE0) + 0x1C);
    }
    if (*(char **)(arg0 + 0xE4) != 0)
    {
        AddListenerAndRetain203058(*(char **)(arg0 + 0xE4), link);
        *(f32 *)(arg0 + 0xAC) = *(f32 *)(*(char **)(arg0 + 0xE4) + 0x1C);
    }
    if (*(char **)(arg0 + 0xE8) != 0)
    {
        AddListenerAndRetain203058(*(char **)(arg0 + 0xE8), link);
        *(f32 *)(arg0 + 0xB0) = *(f32 *)(*(char **)(arg0 + 0xE8) + 0x1C);
    }
    if (*(char **)(arg0 + 0xEC) != 0)
    {
        AddListenerAndRetain203058(*(char **)(arg0 + 0xEC), link);
        *(f32 *)(arg0 + 0xB4) = *(f32 *)(*(char **)(arg0 + 0xEC) + 0x1C);
    }
    return arg0;
}

extern char data_002AD330;
extern char data_002AD4A0;
extern char data_002AD438;
extern char data_002AD450;
extern const char data_002AD170[];

// Constructor of IVP_Actuator_Rot_Mot.
char *InitRotMot21ADE0(char *arg0, int arg1, char *arg2)
{
    InitRotMot2185C0(arg0, arg1, arg2, 5);
    return arg0;
}

// Constructor of IVP_Actuator_Torque: the axis goes from one anchor to the other.
char *InitTorque218B58(char *arg0, int arg1, char *arg2)
{
    func_002176A8(arg0, arg1, (int)arg2, 7);
    *(void **)arg0 = &data_002AD330;
    *(f32 *)(arg0 + 0xA0) = *(f32 *)(arg2 + 0x14);
    *(int *)(arg0 + 0xC8) = 0;
    UnkRef2185C0 *ref = *(UnkRef2185C0 **)(arg2 + 0x1C);
    *(UnkRef2185C0 **)(arg0 + 0xC4) = ref;
    if (ref != 0)
        ref->mCount04++;
    char *from = arg0 + 0x10;
    if (*(int *)(*(char **)(from + 8) + 0xA4) != *(int *)(*(char **)(arg0 + 0x58) + 0xA4))
    {
        printf(data_002AD170);
        *(int *)0 = 0;
    }
    SubVec2185C0((f32 *)(arg0 + 0xB0), (f32 *)(arg0 + 0x70), (f32 *)(arg0 + 0x30));
    VecNormalize208288__FP5Vec3f(arg0 + 0xB0);
    *(f32 *)(arg0 + 0xA4) = *(f32 *)(arg2 + 0xC);
    if (*(f32 *)(arg0 + 0xA4) != 0.0f)
        WakeFirstCoreUnit1FA0D0(*(int *)(*(char **)(*(char **)(from + 8) + 0x14) + 0x90), arg0);
    return arg0;
}

struct UnkFlags21AB38
{
    u64 mValue : 32;
    u64 mBit32 : 1;
    u64 mBit33 : 1;
};

// Constructor of IVP_Actuator_Force_Active: a force that listens to one value.
char *InitForceActive21AB38(char *arg0, int arg1, char *arg2)
{
    func_002176A8(arg0, arg1, (int)arg2, 4);
    *(void **)arg0 = &data_002AD4A0;
    *(f32 *)(arg0 + 0xA0) = *(f32 *)(arg2 + 0xC);
    ((UnkFlags21AB38 *)(arg0 + 0xA0))->mBit32 = *(unsigned int *)(arg2 + 0x14);
    ((UnkFlags21AB38 *)(arg0 + 0xA0))->mBit33 = *(unsigned int *)(arg2 + 0x18);
    int link = (int)(arg0 + 0xB0);
    *(void **)(arg0 + 0xB0) = &data_002AD438;
    *(void **)arg0 = &data_002AD450;
    *(char **)(arg0 + 0xC0) = *(char **)(arg2 + 0x10);
    if (*(char **)(arg0 + 0xC0) != 0)
    {
        AddListenerAndRetain203058(*(char **)(arg0 + 0xC0), link);
        func_0021AC60((UnkObj21AC60 *)arg0, ((UnkObj21AC60 *)arg0)->mKeyC0);
    }
    return arg0;
}

struct UnkBits21AA90
{
    u64 mLow : 32;
    u64 mBit32 : 1;
    u64 mBit33 : 1;
    u64 mHigh : 30;
};

struct UnkForceDef21AA90
{
    char pad00[0xC];
    f32 mForce0C;
    int pad10;
    u32 mPushFirst14;
    u32 mPushSecond18;
};

// Starts an IVP_Actuator_Force from its template.
extern "C" void *InitForce21AA90(char *arg0, int env, const UnkForceDef21AA90 *def)
{
    func_002176A8(arg0, env, (int)def, 4);
    *(void **)arg0 = &data_002AD4A0;
    *(f32 *)(arg0 + 0xA0) = def->mForce0C;
    ((UnkBits21AA90 *)(arg0 + 0xA0))->mBit32 = def->mPushFirst14;
    ((UnkBits21AA90 *)(arg0 + 0xA0))->mBit33 = def->mPushSecond18;
    return arg0;
}
