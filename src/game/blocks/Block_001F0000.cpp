#include "common/types.h"

// Functions of 0x001F0000..0x001F3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_001F2EE8(int *arg0, int arg1)
{
    *arg0 = arg1;
}

int func_001F2EF0(int *arg0)
{
    return *arg0;
}

int func_001F2F08(int arg0)
{
    return arg0;
}

int func_001F2F10(int arg0)
{
    return arg0;
}

int func_001F2F18(int arg0)
{
    return arg0;
}

int func_001F2F20(int arg0)
{
    return arg0;
}

int func_001F30B8(int arg0)
{
    return arg0 + 0x30;
}

extern "C" void func_001D6C90(void *);           // 0x001D6C90
extern "C" void func_001F6148(void *, void *, int); // 0x001F6148
extern "C" void func_001CB0C8(void *, void *);   // 0x001CB0C8
extern "C" void func_001F2768(void *, int);      // 0x001F2768
extern "C" void func_001EF7A8(void *, int);      // 0x001EF7A8
extern "C" void func_001F69B8(void *);           // 0x001F69B8
extern "C" void func_001F8328(void *, void *);   // 0x001F8328
extern "C" void *__builtin_new(int);             // 0x00100BE8
extern "C" void *func_001F9E20(void *);          // 0x001F9E20
extern "C" void func_001F9E80(void *, void *);   // 0x001F9E80
extern "C" void func_001FA390(void *, void *); // 0x001FA390
extern "C" void func_001FA248(void *, void *);   // 0x001FA248
extern "C" void func_001F7A68(void *, void *);   // 0x001F7A68
extern "C" void func_001F8E98(void *);           // 0x001F8E98
extern "C" void func_001F9100(void *, void *);   // 0x001F9100

struct UnkIVPTime
{
    u64 mVal;
} __attribute__((packed));

extern "C" void func_001F42B8(void *, UnkIVPTime *, void *, void *); // 0x001F42B8

struct UnkIVPEnv14
{
    char pad00[0xC];
    void *mListenerMgr0C; // 0x0C
    void *mField10;       // 0x10
    char pad14[0xF0];
    UnkIVPTime mTime104;  // 0x104
};

struct IVP_Real_Object
{
    char pad00[0x14];
    UnkIVPEnv14 *mEnv14;  // 0x14
    virtual ~IVP_Real_Object(); // 0x18 (vptr)
};

struct UnkIVPSub94
{
    int mField00;
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual ~UnkIVPSub94();
};

struct IVP_Real_Object_Fields
{
    char pad00[0x14];
    UnkIVPEnv14 *mEnv14;  // 0x14
    char pad18[0x60];
    struct
    {
        s64 mType78 : 8;
        s64 mCollDet78 : 2;
    } mFlags78;           // 0x78
    char pad80[0x14];
    UnkIVPSub94 *mSub94;  // 0x94
    char pad98[0x4];
    void *mCore9C;        // 0x9C
};

void PhysicsClear1F34B0(void *objVoid, int enable)
{
{
    IVP_Real_Object_Fields *obj = (IVP_Real_Object_Fields *)objVoid;
    if (enable != 0)
    {
        if (((int)(*(u64 *)&obj->mFlags78 >> 8) & 3) == 0)
        {
            func_001CB0C8(obj->mEnv14->mField10, obj);
            obj->mFlags78.mCollDet78 = 1;
        }
    }
    else if (((int)(*(u64 *)&obj->mFlags78 >> 8) & 3) != 0)
    {
        if (obj->mSub94 != 0)
            delete obj->mSub94;
        obj->mSub94 = 0;
        obj->mFlags78.mCollDet78 = 0;
        func_001F2768(obj, 1);
    }
}
}

void func_001F3470(IVP_Real_Object_Fields *obj)
{
    func_001D6C90(obj->mCore9C);
}

void func_001F3620(IVP_Real_Object_Fields *obj, int listener)
{
    func_001F6148(obj->mEnv14->mListenerMgr0C, obj, listener);
}

void PhysicsRelease1F3A70(void *obj)
{
    if (obj != 0)
        delete (IVP_Real_Object *)obj;
}

void func_001F3F30(void *obj, void *rot, void *pos)
{
    UnkIVPTime t = ((IVP_Real_Object_Fields *)obj)->mEnv14->mTime104;
    func_001F42B8(obj, &t, rot, pos);
}

struct UnkIVPCoreEnv
{
    void *mField00; // 0x00
    void *mField04; // 0x04
    void *mField08; // 0x08
    char pad0C[0xF8];
    UnkIVPTime mTime104; // 0x104
};

struct UnkIVPVec
{
    u16 mSize;
    u16 mCount;
    void **mElems;
    u32 mPad08;
};

struct UnkIVPVec4
{
    f32 x, y, z, w;
};

struct UnkIVPCore
{
    union
    {
        u64 mFlags00;
        struct
        {
            u64 mPad00 : 2;
            u64 mMovable00 : 2;
            u64 mFlag04 : 2;
        } mBits00;
    };                    // 0x00
    int mField08;         // 0x08
    UnkIVPCoreEnv *mEnv0C; // 0x0C
    char pad10[0x4C];
    UnkIVPVec mObjects5C; // 0x5C
    void *mField68;       // 0x68
    char pad6C[0x4];
    u8 mField70;          // 0x70
    char pad71[0x4F];
    UnkIVPVec4 mFieldC0;  // 0xC0
    char padD0[0x20];
    UnkIVPVec4 mFieldF0;  // 0xF0
    char pad100[0x60];
    UnkIVPVec mVec160;    // 0x160
    u8 *mField16C;        // 0x16C
    UnkIVPTime mTime170;  // 0x170
    char pad178[0x8];
    UnkIVPVec4 mField180; // 0x180
    char pad190[0x10];
    UnkIVPVec4 mField1A0; // 0x1A0
};

#ifdef NON_MATCHING
// 96 of 111 instructions differ: 64-bit bitfield assignment uses dsll32/dsrl and
// core->mField68 = 0 is duplicated into beql delay slots in the original binary.
extern "C" void func_001F1E40(IVP_Real_Object_Fields *obj, int arg1)
{
    UnkIVPCore *core = (UnkIVPCore *)obj->mCore9C;
    UnkIVPVec *objs = &core->mObjects5C;
    if (((int)(core->mFlags00 >> 2) & 3) != arg1)
    {
        for (int i = objs->mCount - 1; i >= 0; i--)
        {
            func_001F2768(objs->mElems[i], 0);
        }
        if (((int)(core->mFlags00 >> 2) & 3) != 0)
        {
            if (core->mField68 != 0)
                func_001EF7A8(core->mField68, 3);
        }
        core->mField68 = 0;
        if (core->mField70 < 8)
            func_001F69B8(core);
        core->mBits00.mMovable00 = arg1;
        if (arg1 == 1 && core->mField16C != 0)
        {
            func_001F8328(core->mField16C, core);
            u8 *p = (u8 *)func_001F9E20(__builtin_new(0x24));
            core->mField16C = p;
            func_001F9E80(p, core);
            UnkIVPVec *vec = &core->mVec160;
            *core->mField16C = 8;
            for (int i = vec->mCount - 1; i >= 0; i--)
            {
                for (int j = i; j < vec->mCount - 1; j++)
                {
                    vec->mElems[j] = vec->mElems[j + 1];
                }
                vec->mCount--;
            }
            func_001FA390(core->mEnv0C->mField08, core->mField16C);
            func_001FA248(core, core->mEnv0C->mField00);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 70 of 97 instructions differ: mField1A0 = mFieldC0 uses VU0 lqc2/sqc2 and
// register/stack layout differs around UnkIVPTime arithmetic.
int PhysicsDestroy1F21A8(void *arg0)
{
    UnkIVPCore *core = (UnkIVPCore *)((IVP_Real_Object_Fields *)arg0)->mCore9C;
    if (((int)(core->mFlags00 >> 2) & 3) == 0)
    {
        if (((int)(core->mFlags00 >> 4) & 3) != 0)
        {
            func_001F7A68(core->mEnv0C, core);
        }
        if (core->mField70 < 8)
        {
            UnkIVPVec *objs = &core->mObjects5C;
            for (int i = objs->mCount - 1; i >= 0; i--)
            {
                func_001F2768(objs->mElems[i], 1);
            }
            core->mField180 = core->mFieldF0;
            core->mField1A0 = core->mFieldC0;
            UnkIVPTime t = core->mEnv0C->mTime104;
            struct { f32 hi; f32 lo; } d;
            d.hi = 20.0f;
            d.lo = 0.0f;
            f32 *tp = (f32 *)&t;
            f32 sum = (tp[0] - d.hi) + tp[1];
            s32 intPart = (s32)sum;
            f32 fInt = (f32)intPart;
            struct { f32 a; f32 b; } res;
            res.a = fInt;
            res.b = sum - fInt;
            core->mTime170 = *(UnkIVPTime *)&res;
            func_001F8E98(core->mField16C);
            return ((int (*)(void *, void *))func_001F9100)(core->mField16C, core->mEnv0C);
        }
    }
    return 1;
}
#endif

int func_001F3208(int arg0)
{
    return arg0 + 0x44;
}

struct UnkObj1F31F0
{
    int GetField80();                   // 0x001F31F0
    int GetField20();                   // 0x001F31F8
    int GetField28();                   // 0x001F3200
    int GetField84();                   // 0x001F3210
    int GetField94();                   // 0x001F3218
    void SetField78(u8 v);              // 0x001F3220
    f32 GetField98();                   // 0x001F3228
    int GetField9C();                   // 0x001F3238
    int GetFieldA4();                   // 0x001F3240
    u8 GetField78();                    // 0x001F3248
    int GetField1C();                   // 0x001F3268

    char field_0x0[0x1C];
    int mField1C;             // 0x1C
    int mField20;             // 0x20
    char field_0x24[0x4];
    int mField28;             // 0x28
    char field_0x2C[0x4C];
    u8 mField78;              // 0x78
    char field_0x79[0x7];
    int mField80;             // 0x80
    int mField84;             // 0x84
    char field_0x88[0xC];
    int mField94;             // 0x94
    f32 mField98;             // 0x98
    int mField9C;             // 0x9C
    char field_0xA0[0x4];
    int mFieldA4;             // 0xA4
};

int UnkObj1F31F0::GetField80() { return mField80; }
int UnkObj1F31F0::GetField20() { return mField20; }
int UnkObj1F31F0::GetField28() { return mField28; }
int UnkObj1F31F0::GetField84() { return mField84; }
int UnkObj1F31F0::GetField94() { return mField94; }
void UnkObj1F31F0::SetField78(u8 v) { mField78 = v; }
f32 UnkObj1F31F0::GetField98() { return mField98; }
int UnkObj1F31F0::GetField9C() { return mField9C; }
int UnkObj1F31F0::GetFieldA4() { return mFieldA4; }
u8 UnkObj1F31F0::GetField78() { return mField78; }
int UnkObj1F31F0::GetField1C() { return mField1C; }

extern "C" void __builtin_delete(void *);

struct UnkObj1F0600
{
    char pad00[0x1C];
    void *mPtr1C; // 0x1C
};

void func_001F0600(UnkObj1F0600 *arg0, int arg1)
{
    if (arg0->mPtr1C != arg0)
        __builtin_delete(arg0->mPtr1C);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_001EB2F0(u8 *, int); // 0x001EB2F0
void func_001F3E18(u8 *, int); // 0x001F3E18

void IVP_Real_Object_Fast_Slot1_001F30C0(u8 *arg0, int arg1)
{
    func_001EB2F0(arg0 + 0x44, 2);
    func_001F3E18(arg0, arg1);
}

int func_001F44F0();                // 0x001F44F0
void func_0020D160(int, int, int);  // 0x0020D160
void func_0020D328(int, int, int);  // 0x0020D328
void func_0020DB00(int, int, int);  // 0x0020DB00

void func_001F32C8(int arg0, int arg1)
{
    func_0020D160(arg0, arg1, func_001F44F0());
}

void func_001F3308(int arg0, int arg1)
{
    func_0020D328(arg0, arg1, func_001F44F0());
}

void func_001F3348(int arg0, int arg1)
{
    func_0020DB00(arg0, arg1, func_001F44F0());
}

void func_001FA430(int, int); // 0x001FA430

struct UnkSub1F37A0
{
    char pad00[0x0C];
    int mField0C;   // 0x0C
    char pad10[0x15C];
    int mField16C;  // 0x16C
};

struct UnkSub1F3570
{
    char pad00[0x70];
    u8 mFlag70; // 0x70
};

struct UnkObj1F37A0
{
    char pad00[0x78];
    u8 mFlag78;           // 0x78
    char pad79[0x23];
    UnkSub1F3570 *mSub9C; // 0x9C
    UnkSub1F37A0 *mSubA0; // 0xA0
};

void func_001F37A0(UnkObj1F37A0 *arg0)
{
    if (arg0->mFlag78 == 8)
    {
        UnkSub1F37A0 *sub = arg0->mSubA0;
        func_001FA430(sub->mField16C, sub->mField0C);
    }
}

void func_001F3570(UnkObj1F37A0 *arg0)
{
    if (arg0->mSub9C->mFlag70 == 8)
        func_001F37A0(arg0);
}

int func_001F3230(int arg0)
{
    return arg0;
}

struct UnkObj1F2EF8
{
    char field_0x0[0x10];
    int mField10;             // 0x10
    int mField14;             // 0x14
    char field_0x18[0x4];
    int mField1C;             // 0x1C

    int GetField10();         // 0x001F2EF8
    int GetField14();         // 0x001F2F00
    int GetField1C();         // 0x001F2FA0
};

int UnkObj1F2EF8::GetField10() { return mField10; }
int UnkObj1F2EF8::GetField14() { return mField14; }
int UnkObj1F2EF8::GetField1C() { return mField1C; }

struct UnkSub1F3648_14
{
    char pad00[0x0C];
    int mField0C; // 0x0C
};

struct UnkNode1F36E0
{
    UnkNode1F36E0 *mNext00;  // 0x00
    UnkNode1F36E0 **mPrev04; // 0x04
};

struct UnkObj1F3648
{
    char pad00[0x14];
    UnkSub1F3648_14 *mSub14; // 0x14
    char pad18[0x68];
    UnkNode1F36E0 *mHead80;  // 0x80
    char pad84[0x10];
    int mField94;            // 0x94
    char pad98[0x04];
    void *mObj9C;            // 0x9C
};

struct UnkSub1F3BF8_C
{
    char pad00[0x10];
    int mField10; // 0x10
};

struct UnkSub1F3BF8_9C
{
    char pad00[0x0C];
    UnkSub1F3BF8_C *mSub0C; // 0x0C
};

struct UnkObj1F3BF8
{
    char pad00[0x94];
    int mField94;             // 0x94
    char pad98[0x04];
    UnkSub1F3BF8_9C *mSub9C;  // 0x9C
};

void func_001F6460(int, UnkObj1F3648 *, int); // 0x001F6460
void func_001F5FE0(int, UnkObj1F3648 *, int); // 0x001F5FE0
void func_001F62B0(int, UnkObj1F3648 *, int); // 0x001F62B0
void func_001C82E0(int, UnkObj1F3BF8 *);      // 0x001C82E0

void func_001F3648(UnkObj1F3648 *arg0, int arg1)
{
    func_001F6460(arg0->mSub14->mField0C, arg0, arg1);
}

void func_001F3670(UnkObj1F3648 *arg0, int arg1)
{
    func_001F5FE0(arg0->mSub14->mField0C, arg0, arg1);
}

void func_001F3698(UnkObj1F3648 *arg0, int arg1)
{
    func_001F62B0(arg0->mSub14->mField0C, arg0, arg1);
}

void func_001F36E0(UnkObj1F3648 *arg0, UnkNode1F36E0 *arg1)
{
    UnkNode1F36E0 **prev = arg1->mPrev04;
    UnkNode1F36E0 *next = arg1->mNext00;
    if (prev != 0)
        *prev = next;
    else
        arg0->mHead80 = next;
    if (next != 0)
        next->mPrev04 = prev;
}

void func_001F3BF8(UnkObj1F3BF8 *arg0)
{
    if (arg0->mField94 != 0)
        func_001C82E0(arg0->mSub9C->mSub0C->mField10, arg0);
}

void func_001F3E18(u8 *, int); // 0x001F3E18
void func_001DA030(void *); // 0x001DA030

void IVP_Real_Object_Fast_Static_Slot1_001F2FE8(u8 *arg0, int arg1)
{
    func_001F3E18(arg0, arg1);
}

struct UnkObj1F3450
{
    char pad00[0x9C];
    void *mField9C; // 0x9C
};

void func_001F3450(UnkObj1F3450 *arg0)
{
    func_001DA030(arg0->mField9C);
}

void func_001F3490(UnkObj1F3450 *arg0)
{
    func_001D6C90(arg0->mField9C);
}

struct UnkNode1F36C0
{
    UnkNode1F36C0 *mNext; // 0x00
    UnkNode1F36C0 *mPrev; // 0x04
};

struct UnkObj1F36C0
{
    char pad00[0x80];
    UnkNode1F36C0 *mHead80; // 0x80
};

void func_001F36C0(UnkObj1F36C0 *arg0, UnkNode1F36C0 *node)
{
    node->mPrev = 0;
    node->mNext = arg0->mHead80;
    UnkNode1F36C0 *head = arg0->mHead80;
    if (head != 0)
        head->mPrev = node;
    arg0->mHead80 = node;
}

extern char data_002AB5D8[];
extern char data_002AB5C0[];
void func_001F3DF8(void *, int); // 0x001F3DF8
void func_001F40E8(void *, void *); // 0x001F40E8
int func_0020CD70(int); // 0x0020CD70

struct UnkLink1F3D58
{
    int mField00;
    char pad04[0x0C];
    int mField10;
    char pad14[0x04];
    void *mVtbl18;
    int mField1C;
};

struct UnkTarget1F3D58
{
    char pad00[0x14];
    int mField14;
};

UnkLink1F3D58 *func_001F3D58(UnkLink1F3D58 *arg0, UnkTarget1F3D58 *arg1, int *arg2)
{
    arg0->mVtbl18 = data_002AB5D8;
    func_001F3DF8(arg0, arg1->mField14);
    func_001F40E8(arg1, arg0);
    arg0->mField10 = func_0020CD70(*arg2);
    return arg0;
}

UnkLink1F3D58 *func_001F3F68(UnkLink1F3D58 *arg0, UnkTarget1F3D58 *arg1, int *arg2)
{
    arg0->mVtbl18 = data_002AB5D8;
    func_001F3DF8(arg0, arg1->mField14);
    func_001F40E8(arg1, arg0);
    arg0->mField10 = func_0020CD70(*arg2);
    arg0->mVtbl18 = data_002AB5C0;
    arg0->mField00 = 1;
    arg0->mField1C = 0;
    return arg0;
}

struct UnkObj1F3BA0Inner
{
    char pad00[0x0C];
    struct UnkObj1F3BA0Mid *mMid0C;
};

struct UnkObj1F3BA0Mid
{
    char pad00[0x10];
    int mField10;
};

struct UnkObj1F3BA0Sub
{
    char pad00[0x0C];
    UnkObj1F3BA0Mid *mMid0C;
    char pad10[0x60];
    u8 mMode70;
};

struct UnkObj1F3BA0
{
    char pad00[0x9C];
    UnkObj1F3BA0Sub *mSub9C;

    void Run1F3BA0(); // 0x001F3BA0
};

struct UnkObj1F3BF8;
void func_001C82E0(int, UnkObj1F3BF8 *); // 0x001C82E0

void UnkObj1F3BA0::Run1F3BA0()
{
    u8 saved = mSub9C->mMode70;
    mSub9C->mMode70 = 0x21;
    func_001C82E0(mSub9C->mMid0C->mField10, (UnkObj1F3BF8 *)this);
    mSub9C->mMode70 = saved;
}

extern "C" void __builtin_delete(void *);

void DeleteIfFlag1F2FC0(void *self, int flags)
{
    if (flags & 1)
        __builtin_delete(self);
}

int func_001F2FA8(void *self, char *o)
{
    return *(int *)(o + 4);
}

struct UnkInit1F3DF8
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
    int mField10;
    int mField14;
};

void func_001F3DF8(UnkInit1F3DF8 *self, int a)
{
    self->mField14 = a;
    self->mField0C = 0;
    self->mField08 = 0;
    self->mField04 = 0;
    self->mField10 = 0;
    self->mField00 = 0;
}

struct UnkObj1F2FB0
{
    int mField00; // 0x00
    int mField04; // 0x04
};

UnkObj1F2FB0 *func_001F2FB0(UnkObj1F2FB0 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
    return arg0;
}

extern char data_002AB5A8[];
extern char data_002AB590[];
void func_001EB298(void *); // 0x001EB298

UnkLink1F3D58 *func_001F3080(UnkLink1F3D58 *arg0, UnkTarget1F3D58 *arg1, int *arg2)
{
    func_001F3D58(arg0, arg1, arg2);
    arg0->mVtbl18 = data_002AB5A8;
    return arg0;
}

UnkLink1F3D58 *func_001F31B0(UnkLink1F3D58 *arg0, UnkTarget1F3D58 *arg1, int *arg2)
{
    func_001F3D58(arg0, arg1, arg2);
    arg0->mVtbl18 = data_002AB590;
    func_001EB298((char *)arg0 + 0x44);
    return arg0;
}

UnkLink1F3D58 *func_001F3DC0(UnkLink1F3D58 *arg0, int arg1)
{
    arg0->mVtbl18 = data_002AB5D8;
    func_001F3DF8(arg0, arg1);
    return arg0;
}

extern char data_002AB548[];
void func_0020D790(void *, void *); // 0x0020D790

struct UnkObj1F3388
{
    char pad00[0xC];
    void *mVtbl0C; // 0x0C
    int mField10; // 0x10
};

UnkObj1F3388 *func_001F3388(UnkObj1F3388 *arg0, int arg1, void *arg2)
{
    func_0020D790(arg0, arg2);
    arg0->mField10 = arg1;
    arg0->mVtbl0C = data_002AB548;
    return arg0;
}
