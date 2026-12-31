#include "common/types.h"
#include "common/vu0.h"
#include "game/IVP_Object.h"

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

extern "C" void RefreshCore1D6C90(void *);           // 0x001D6C90
extern "C" void func_001F6148(void *, void *, int); // 0x001F6148
extern "C" void func_001CB0C8(void *, void *);   // 0x001CB0C8
extern "C" void func_001F2768(void *, int);      // 0x001F2768
extern "C" void func_001EF7A8(void *, int);      // 0x001EF7A8
extern "C" void PutCoreObjectsToSleep1F69B8(void *);           // 0x001F69B8
extern "C" void RemoveCoreFromUnit1F8328(void *, void *);   // 0x001F8328
extern "C" void *__builtin_new(int);             // 0x00100BE8
extern "C" void *InitUnit1F9E20(void *);          // 0x001F9E20
extern "C" void PushBack1F9E80(void *, void *);   // 0x001F9E80
extern "C" void PushNodeByKind1FA390(void *, void *); // 0x001FA390
extern "C" void PushBack1FA248(void *, void *);   // 0x001FA248
extern "C" void RemoveFromListE41F7A68(void *, void *);   // 0x001F7A68
extern "C" void func_001F8E98(void *);           // 0x001F8E98
extern "C" void TrySleepUnit1F9100(void *, void *);   // 0x001F9100

struct UnkIVPTime
{
    u64 mVal;
} __attribute__((packed));

extern "C" void GetObjectTransformAt1F42B8(void *, UnkIVPTime *, void *, void *); // 0x001F42B8

struct UnkIVPEnv14
{
    char pad00[0xC];
    void *mListenerMgr0C; // 0x0C
    void *mField10;       // 0x10
    char pad14[0xF0];
    UnkIVPTime mTime104;  // 0x104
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

void RefreshObjectCore1F3470(IVP_Real_Object_Fields *obj)
{
    RefreshCore1D6C90(obj->mCore9C);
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

void GetObjectTransformNow1F3F30(void *obj, void *rot, void *pos)
{
    UnkIVPTime t = ((IVP_Real_Object_Fields *)obj)->mEnv14->mTime104;
    GetObjectTransformAt1F42B8(obj, &t, rot, pos);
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

    int len() { return (u16)mCount; }
    void *at(int i) { return mElems[i]; }
    void removeAt(int i)
    {
        for (int j = i; j < mCount - 1; j++)
        {
            mElems[j] = mElems[j + 1];
        }
        mCount--;
    }
    void removeAll()
    {
        for (int i = len() - 1; i >= 0; i--)
        {
            removeAt(i);
        }
    }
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

extern "C" void func_001F1E40(IVP_Real_Object_Fields *obj, int arg1)
{
    UnkIVPCore *core = (UnkIVPCore *)obj->mCore9C;
    if (((int)(core->mFlags00 >> 2) & 3) != arg1)
    {
        for (int i = core->mObjects5C.len() - 1; i >= 0; i--)
        {
            func_001F2768(core->mObjects5C.at(i), 0);
        }
        if (((int)(core->mFlags00 >> 2) & 3) != 0)
        {
            if (core->mField68 != 0)
                func_001EF7A8(core->mField68, 3);
        }
        do { core->mField68 = 0; } while (0);
        if (core->mField70 < 8)
            PutCoreObjectsToSleep1F69B8(core);
        core->mFlags00 = (core->mFlags00 & ~0xCULL) | (((u64)(u32)arg1 << 2) & 0xC);
        if (arg1 == 1 && core->mField16C != 0)
        {
            RemoveCoreFromUnit1F8328(core->mField16C, core);
            u8 *p = (u8 *)InitUnit1F9E20(__builtin_new(0x24));
            core->mField16C = p;
            PushBack1F9E80(p, core);
            *core->mField16C = 8;
            for (int i = core->mVec160.len() - 1; i >= 0; i--)
            {
                core->mVec160.removeAt(i);
            }
            PushNodeByKind1FA390(core->mEnv0C->mField08, core->mField16C);
            PushBack1FA248(core, core->mEnv0C->mField00);
        }
    }
}

struct Time1F21A8
{
    f32 base, frac;
};

int PhysicsDestroy1F21A8(void *arg0)
{
    char *core = *(char **)((char *)arg0 + 0x9C);
    if (!((int)(*(u64 *)core >> 2) & 3))
    {
        if ((int)(*(u64 *)core >> 4) & 3)
            RemoveFromListE41F7A68(*(void **)(core + 0xC), core);
        if (*(u8 *)(core + 0x70) < 8)
        {
            for (int i = ((UnkIVPVec *)(core + 0x5C))->len() - 1; i >= 0; i--)
                func_001F2768(((UnkIVPVec *)(core + 0x5C))->at(i), 1);
            f32 *to = (f32 *)(core + 0x180);
            f32 *from = (f32 *)(core + 0xF0);
            to[0] = from[0];
            to[1] = from[1];
            to[2] = from[2];
            to[3] = from[3];
            VuCopy(core + 0x1A0, core + 0xC0);
            Time1F21A8 now = *(Time1F21A8 *)(*(char **)(core + 0xC) + 0x104);
            Time1F21A8 t;
            Time1F21A8 back;
            back.base = 20.0f;
            back.frac = 0.0f;
            f32 since = now.base - back.base + now.frac - back.frac;
            f32 whole = (f32)(int)since;
            t.base = whole;
            t.frac = since - whole;
            *(Time1F21A8 *)(core + 0x170) = t;
            func_001F8E98(*(void **)(core + 0x16C));
            return ((int (*)(void *, void *))TrySleepUnit1F9100)(*(void **)(core + 0x16C), *(void **)(core + 0xC));
        }
    }
    return 1;
}

int func_001F3208(int arg0)
{
    return arg0 + 0x44;
}

extern "C" void __builtin_delete(void *);

struct UnkObj1F0600
{
    char pad00[0x1C];
    void *mPtr1C; // 0x1C
};

void Destroy1F0600(UnkObj1F0600 *arg0, int arg1)
{
    if (arg0->mPtr1C != arg0)
        __builtin_delete(arg0->mPtr1C);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void Destroy1EB2F0(u8 *, int); // 0x001EB2F0
void IVP_Object_Slot1_001F3E18(u8 *, int); // 0x001F3E18

extern "C" int HashIntKey1F44F0__Fii(); // 0x001F44F0
#define HashIntKey1F44F0 HashIntKey1F44F0__Fii
void HashInsert20D160(int, int, int);  // 0x0020D160
void HashRemove20D328(int, int, int);  // 0x0020D328
void func_0020DB00(int, int, int);  // 0x0020DB00

void HashInsertInt1F32C8(int arg0, int arg1)
{
    HashInsert20D160(arg0, arg1, HashIntKey1F44F0());
}

void HashRemoveInt1F3308(int arg0, int arg1)
{
    HashRemove20D328(arg0, arg1, HashIntKey1F44F0());
}

void HashFindInt1F3348(int arg0, int arg1)
{
    func_0020DB00(arg0, arg1, HashIntKey1F44F0());
}

void WakeUnit1FA430(int, int); // 0x001FA430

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

void WakeObjectUnit1F37A0(UnkObj1F37A0 *arg0)
{
    if (arg0->mFlag78 == 8)
    {
        UnkSub1F37A0 *sub = arg0->mSubA0;
        WakeUnit1FA430(sub->mField16C, sub->mField0C);
    }
}

void WakeObjectIfAsleep1F3570(UnkObj1F37A0 *arg0)
{
    if (arg0->mSub9C->mFlag70 == 8)
        WakeObjectUnit1F37A0(arg0);
}

int func_001F3230(int arg0)
{
    return arg0;
}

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

void RemoveListenerForKey1F6460(int, UnkObj1F3648 *, int); // 0x001F6460
void func_001F5FE0(int, UnkObj1F3648 *, int); // 0x001F5FE0
void RemoveListenerForKey1F62B0(int, UnkObj1F3648 *, int); // 0x001F62B0
void func_001C82E0(int, UnkObj1F3BF8 *);      // 0x001C82E0

void RemoveObjectListener1F3648(UnkObj1F3648 *arg0, int arg1)
{
    RemoveListenerForKey1F6460(arg0->mSub14->mField0C, arg0, arg1);
}

void func_001F3670(UnkObj1F3648 *arg0, int arg1)
{
    func_001F5FE0(arg0->mSub14->mField0C, arg0, arg1);
}

void RemoveObjectListener1F3698(UnkObj1F3648 *arg0, int arg1)
{
    RemoveListenerForKey1F62B0(arg0->mSub14->mField0C, arg0, arg1);
}

void UnlinkNode1F36E0(UnkObj1F3648 *arg0, UnkNode1F36E0 *arg1)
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

void IVP_Object_Slot1_001F3E18(u8 *, int); // 0x001F3E18
void func_001DA030(void *); // 0x001DA030

struct UnkObj1F3450
{
    char pad00[0x9C];
    void *mField9C; // 0x9C
};

void func_001F3450(UnkObj1F3450 *arg0)
{
    func_001DA030(arg0->mField9C);
}

void RefreshObjectCore1F3490(UnkObj1F3450 *arg0)
{
    RefreshCore1D6C90(arg0->mField9C);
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

void LinkNode1F36C0(UnkObj1F36C0 *arg0, UnkNode1F36C0 *node)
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
void LinkNode1F40E8(void *, void *); // 0x001F40E8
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
    LinkNode1F40E8(arg1, arg0);
    arg0->mField10 = func_0020CD70(*arg2);
    return arg0;
}

UnkLink1F3D58 *func_001F3F68(UnkLink1F3D58 *arg0, UnkTarget1F3D58 *arg1, int *arg2)
{
    arg0->mVtbl18 = data_002AB5D8;
    func_001F3DF8(arg0, arg1->mField14);
    LinkNode1F40E8(arg1, arg0);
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
int func_001EB298(void *); // 0x001EB298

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
void *func_0020D790(void *, void *); // 0x0020D790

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

void DestroyContact1DF8A8(void *, int);
struct Obj1F1D98
{
    char pad00[0x28];
    char *mField28;
};
void DestroyObjectContacts1F1D98(Obj1F1D98 *arg0)
{
    char *p;
    while ((p = arg0->mField28) != 0)
    {
        p = p + *(short *)(p + 0xC);
        if (p != 0)
            DestroyContact1DF8A8(p, 3);
    }
}

int SameEndsEitherOrder1E2828(void *, void *); // 0x001E2828

struct UnkSub1F1B28
{
    char pad_00[0x10];
    int mField10;
    char pad_14[0x10];
    int mField24;
};

struct UnkNode1F1B28
{
    UnkNode1F1B28 *mNext00;
    char pad_04[0x8];
    s16 mOff0C;
};

struct UnkHolder1F1B28
{
    char pad_00[0x28];
    UnkNode1F1B28 *mHead28;
};

struct UnkObj1F1B28
{
    char pad_00[0x28];
    UnkHolder1F1B28 *mSub28;
    char pad_2C[0x18];
    int mField44;
};

void *FindContactWithSameEnds1F1B28(UnkObj1F1B28 *arg0)
{
    UnkNode1F1B28 *s1 = arg0->mSub28->mHead28;
    int target = arg0->mField44;
    while (s1 != 0)
    {
        UnkSub1F1B28 *s0 = (UnkSub1F1B28 *)((char *)s1 + s1->mOff0C);
        if ((s0->mField10 == target || s0->mField24 == target) && SameEndsEitherOrder1E2828(s0, arg0) != 0)
            return s0;
        s1 = s1->mNext00;
    }
    return 0;
}

struct UnkObj1F3E18
{
    char pad00[0x0C];
    void *mField0C; // 0x0C
    void *mField10; // 0x10
    int mField14;   // 0x14
    void *mVtbl18;  // 0x18
};

void UnlinkNode1F4110(void *, UnkObj1F3E18 *);
void ActionFree20A0E8(void *);
extern "C" void __builtin_delete(void *);

void IVP_Object_Slot1_001F3E18(UnkObj1F3E18 *arg0, int arg1)
{
    arg0->mVtbl18 = data_002AB5D8;
    void *p = arg0->mField0C;
    if (p != 0)
    {
        UnlinkNode1F4110(p, arg0);
    }
    void *q = arg0->mField10;
    if (q != 0)
    {
        ActionFree20A0E8(q);
        arg0->mField10 = 0;
    }
    arg0->mField14 = 0;
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

struct UnkVtbl1F2338_94
{
    char mPad00[0x04];
    virtual void S1() = 0;
    virtual void S2() = 0;
    virtual void S3() = 0;
    virtual void S4() = 0;
    virtual ~UnkVtbl1F2338_94() = 0;
};

struct UnkVtbl1F2338_Arg1
{
    virtual void S1() = 0;
    virtual void S2() = 0;
    virtual void S4(Vec3f *, f32 *, f32 *) = 0;
};

struct UnkSub1F2338_14
{
    char mPad00[0x10];
    void *mField10;
};

struct UnkSub1F2338_9C
{
    char mPad00[0x04];
    f32 mMaxA04;
    f32 mMaxB08;
};

struct UnkObj1F2338
{
    int mType00;
    char mPad04[0x10];
    UnkSub1F2338_14 *mEnv14;
    char mPad18[0x18];
    Vec3f mPos30;
    char mPad3C[0x3C];
    u64 mPad78_0 : 8;
    s64 mBits78 : 2;
    u64 mPad78_10 : 54;
    char mPad80[0x04];
    UnkVtbl1F2338_Arg1 *mArg84;
    char mPad88[0x0C];
    UnkVtbl1F2338_94 *mSub94;
    f32 mOff98;
    UnkSub1F2338_9C *mSub9C;
};

extern "C" f32 Length208178__8PhysVec3(Vec3f *);

// Two bits of the word at 0x78; the game reads them with a 64-bit load.
static inline int State1F2338(UnkObj1F2338 *o) { return (int)(*(u64 *)((char *)o + 0x78) >> 8) & 3; }

static inline void Detach1F2338(UnkObj1F2338 *o)
{
    if (o->mSub94)
        delete o->mSub94;
    o->mSub94 = 0;
    o->mBits78 = 0;
    func_001F2768(o, 1);
}

static inline void Attach1F2338(UnkObj1F2338 *o)
{
    func_001CB0C8(o->mEnv14->mField10, o);
    o->mBits78 = 1;
}

void SetObjectShape1F2338(UnkObj1F2338 *arg0, UnkVtbl1F2338_Arg1 *arg1)
{
    int had = State1F2338(arg0);
    if (had)
        Detach1F2338(arg0);
    arg0->mArg84 = arg1;
    f32 sp10, sp14;
    switch (arg0->mType00)
    {
    case 2:
        {
            Vec3f neg;
            Vec3f *p = &arg0->mPos30;
            neg.Set(-p->x, -p->y, -p->z);
            arg1->S4(&neg, &sp10, &sp14);
        }
        break;
    case 3:
        sp10 = 0.0f;
        sp14 = 0.0f;
        break;
    default:
        *(int *)0 = 0;
        break;
    }
    sp10 += arg0->mOff98;
    if (sp10 > arg0->mSub9C->mMaxA04)
        arg0->mSub9C->mMaxA04 = sp10;
    if (sp14 > arg0->mSub9C->mMaxB08)
        arg0->mSub9C->mMaxB08 = sp14;
    if (had)
    {
        if (State1F2338(arg0) == 0)
            Attach1F2338(arg0);
    }
    else if (State1F2338(arg0) != 0)
        Detach1F2338(arg0);

}

void func_001F2520(UnkObj1F2338 *arg0)
{
    f32 sp10, sp14;
    switch (arg0->mType00)
    {
    case 2:
        {
            Vec3f neg;
            Vec3f *v = &arg0->mPos30;
            neg.x = -v->x;
            neg.y = -v->y;
            neg.z = -v->z;
            arg0->mArg84->S4(&neg, &sp10, &sp14);
        }
        break;
    case 3:
        {
            f32 len = Length208178__8PhysVec3(&arg0->mPos30);
            sp14 = len;
            sp10 = len;
        }
        break;
    default:
        *(int *)0 = 0;
        break;
    }
    sp10 += arg0->mOff98;
    if (arg0->mSub9C->mMaxA04 < sp10)
        arg0->mSub9C->mMaxA04 = sp10;
    if (arg0->mSub9C->mMaxB08 < sp14)
        arg0->mSub9C->mMaxB08 = sp14;
}

struct UnkElem1F0720
{
    u64 mBits00_0 : 2;
    s64 mBits00_2 : 2;
    u64 mBits00_4 : 60;
    char mPad08[0x68];
    u8 mField70;
};

struct UnkObj1F0720
{
    char mPad00[0x18];
    int mCount18;
    UnkElem1F0720 **mElems1C;
    UnkElem1F0720 *mBest20;
    int mField24;
    UnkElem1F0720 *mSub28;
};

void func_001F0720(UnkObj1F0720 *arg0)
{
    struct Bits { long long mLow:2; long long mKind:32; long long mRest:30; };
    arg0->mBest20 = 0;
    arg0->mSub28->mBits00_0 = 1;
    arg0->mField24 = 8;
    for (int i = 0; i < arg0->mCount18; i++)
    {
        UnkElem1F0720 *e = arg0->mElems1C[i];
        if ((*(int *)e & 3) == 0)
            arg0->mSub28->mBits00_0 = 0;
        int kind = ((Bits *)e)->mKind & 3;
        if (kind == 1)
        {
            arg0->mBest20 = e;
        }
        else if (e->mField70 < 8)
        {
            arg0->mField24 = e->mField70;
        }
    }
    arg0->mSub28->mField70 = 8;
    if (arg0->mBest20 != 0)
    {
        arg0->mSub28->mField70 = 0x10;
        arg0->mSub28->mBits00_2 = 1;
    }
    else
    {
        arg0->mSub28->mBits00_2 = 0;
    }
}

extern "C" void *memset(void *, int, unsigned int);

void *func_001F0590(char *arg0, int arg1, int arg2, int arg3)
{
    memset(arg0, 0, 0x2C);
    *(int *)(arg0 + 0x28) = arg1;
    *(int *)(arg0 + 0) = arg2;
    *(int *)(arg0 + 4) = arg3;
    *(int *)(arg0 + 0x18) = 2;
    *(void **)(arg0 + 0x1C) = arg0;
    return arg0;
}

void *InitContact1DDCE8(void *, UnkObj1F1B28 *);

#ifdef NON_MATCHING
// 2/21 diffs: sq $s1 / daddu $s0, $a0 prologue order. Tried if/else, early return on != 0, a pointer local, a
// method of UnkObj1F1B28, `new` of a 0x70-byte class and try_wraps --each 2 --returns.
void func_001F1DE8(UnkObj1F1B28 *arg0, int *arg1)
{
    if (FindContactWithSameEnds1F1B28(arg0) == 0)
    {
        InitContact1DDCE8(__builtin_new(0x70), arg0);
        *arg1 = 1;
        return;
    }
    *arg1 = 0;
}
#endif

int ClearStruct1F0560(int arg0)
{
    memset((void *)arg0, 0, 0x2C);
    return arg0;
}

extern "C" void RecheckPair1CA068(int, void *);

void RecheckObjectPairs1F3B48(char *arg0)
{
    char *v1 = *(char **)(arg0 + 0x20);
    int s1 = *(int *)(*(char **)(arg0 + 0x14) + 0x10);
    while (v1 != NULL)
    {
        char *s0 = *(char **)(v1 + 8);
        RecheckPair1CA068(s1, v1 + *(s16 *)(v1 + 0x18));
        v1 = s0;
    }
}

void func_001F3908(UnkObj1F2338 *arg0, f32 fparg0)
{
    if (arg0->mOff98 < fparg0)
    {
        arg0->mOff98 = fparg0;
        func_001F2520(arg0);
    }
    else
    {
        arg0->mOff98 = fparg0;
        *(int *)((char *)arg0->mSub9C + 4) = 0;
        *(int *)((char *)arg0->mSub9C + 8) = 0;
        for (int i = *(u16 *)((char *)arg0->mSub9C + 0x5E) - 1; i >= 0; i--)
        {
            func_001F2520(*(UnkObj1F2338 **)(*(char **)((char *)arg0->mSub9C + 0x60) + i * 4));
        }
    }
}

void MergeCores1EFCF0(void *);
extern "C" void __builtin_delete(void *);

void MergeTwoCores1F0828(int arg0, int arg1, int arg2)
{
    struct {
        int f0;
        int f4;
        char pad8[0x10];
        int f18;
        void *f1C;
        char buf20[8];
        int f28;
    } sp0;
    memset(&sp0, 0, 0x2C);
    sp0.f28 = arg0;
    sp0.f18 = 2;
    sp0.f0 = arg1;
    sp0.f4 = arg2;
    sp0.f1C = &sp0;
    MergeCores1EFCF0(&sp0);
    if (sp0.f1C != &sp0)
    {
        __builtin_delete(sp0.f1C);
    }
}

void SetCoreLow2Bits1F3430(char *arg0, int arg1) {
    long *temp_a2 = *(long **)(arg0 + 0xA0);
    *temp_a2 = (*temp_a2 & ~3) | (arg1 & 3);
}

struct UnkTime1F39A0
{
    int a;
    int b;
    UnkTime1F39A0(const UnkTime1F39A0 &o) { *this = o; }
};
void func_001EB498(void *, UnkTime1F39A0);

void func_001F39A0(char *arg0, const UnkTime1F39A0 &time)
{
    func_001EB498(arg0 + 0x44, time);
}

void func_001F04C8(void *arg0)
{
    f32 maxDist = 0.0f;
    int n = *(int *)((char *)arg0 + 0x18);
    if (n > 0)
    {
        char *base = *(char **)((char *)arg0 + 0x28);
        char **arr = *(char ***)((char *)arg0 + 0x1C);
        f32 *bpos = (f32 *)(base + 0x130);
        int left = n;
        do
        {
            char *o = *arr;
            f32 *opos = (f32 *)(o + 0x130);
            f32 dx = *(f32 *)(o + 0x130) - *(f32 *)(base + 0x130);
            f32 dy = opos[1] - bpos[1];
            f32 dz = opos[2] - bpos[2];
            f32 d = sqrtf(dx * dx + dy * dy + dz * dz) + *(f32 *)(o + 4);
            if (maxDist < d)
                maxDist = d;
            left--;
            arr++;
        } while (left != 0);
    }
    *(f32 *)(*(char **)((char *)arg0 + 0x28) + 4) = maxDist;
    *(f32 *)(*(char **)((char *)arg0 + 0x28) + 8) = maxDist;
}

struct Unk8_1F3EF8 { int a, b; };
void GetObjectMatrixAt1F4148(void *, void *, void *); // 0x001F4148
void GetObjectMatrixNow1F3EF8(void *arg0, void *arg1)
{
    Unk8_1F3EF8 sp0 = *(Unk8_1F3EF8 *)(*(char **)((char *)arg0 + 0x14) + 0x104);
    GetObjectMatrixAt1F4148(arg0, &sp0, arg1);
}

struct UnkSub1F3C28
{
    int mField00;
    s64 mBits00 : 2;
    u64 mPad00_2 : 30;
    void *mField08;
    char *mField0C;
    char mPad10[0x60];
    u8 mField70;
};
struct UnkObj1F3C28
{
    char mPad00[0x9C];
    UnkSub1F3C28 *mSub9C;
};
void func_001C82E0(int, void *); // 0x001C82E0
void RefreshContacts1D6AC8(void *); // 0x001D6AC8
void WakeOrResetCore1DA308(void *); // 0x001DA308
void MakeContacts1E10D8(void *); // 0x001E10D8
void func_001F3C28(UnkObj1F3C28 *arg0)
{
    UnkSub1F3C28 *sub = arg0->mSub9C;
    if ((int)(*(s64 *)sub >> 2) & 3)
    {
        u8 old = sub->mField70;
        sub->mField70 = 0x21;
        func_001C82E0(*(int *)(arg0->mSub9C->mField0C + 0x10), arg0);
        arg0->mSub9C->mField70 = old;
        MakeContacts1E10D8(arg0->mSub9C);
        RefreshContacts1D6AC8(arg0->mSub9C);
        return;
    }
    WakeOrResetCore1DA308(sub);
}

struct UnkTime1F0650 { f32 a, b; };
extern "C" void UpdateCoreRotation1D7520__FPv(void *);
void func_001F0650(char *arg0)
{
    char *t = *(char **)(arg0 + 0x28);
    UnkTime1F0650 a = *(UnkTime1F0650 *)(*(char **)(t + 0xC) + 0x104);
    UnkTime1F0650 b = *(UnkTime1F0650 *)(*(char **)(t + 0xC) + 0x114);
    if (((a.a - b.a) + a.b) - b.b > 0.0f)
    {
        for (int i = 0; i < *(int *)(arg0 + 0x18); i++)
        {
            u8 *elem = *(u8 **)(*(char **)(arg0 + 0x1C) + i * 4);
            if (elem[0x70] < 8)
                UpdateCoreRotation1D7520__FPv(elem);
        }
    }
}

void AddClosePair1C8020(int, void *); // 0x001C8020
extern "C" void func_001CB270__FPvT0(int, void *);
int UpdatePair1CF4C0(void *); // 0x001CF4C0
struct UnkElem1F3AA8
{
    char pad00[0x10];
    u64 mPad10_0 : 46;
    u64 mBits10 : 2;
    u64 mPad10_1 : 16;
};
static inline u64 State1F3AA8(void *o)
{
    return (*(u64 *)((char *)o + 0x10) >> 46) & 3;
}

void func_001F3AA8(char *arg0)
{
    char *cur = *(char **)(arg0 + 0x24);
    while (cur != 0)
    {
        char *next = *(char **)(cur + 8);
        UnkElem1F3AA8 *s1 = (UnkElem1F3AA8 *)(cur + *(s16 *)(cur + 0x18));
        UpdatePair1CF4C0(s1);
        if (State1F3AA8(s1) != 1)
        {
            int s0 = *(int *)(*(char **)(arg0 + 0x14) + 0x10);
            func_001CB270__FPvT0(s0, s1);
            AddClosePair1C8020(s0, s1);
        }
        cur = next;
    }
}

void SubtractTime64_1F1CD0(char *arg0, UnkTime1F0650 *arg1)
{
    UnkTime1F0650 t = *arg1;
    f32 *p = (f32 *)(arg0 + 0x64);
    p[0] -= t.a;
    p[1] -= t.b;
    while (p[1] > 1.0f)
    {
        p[0] += 1.0f;
        p[1] -= 1.0f;
    }
    while (p[1] < 0.0f)
    {
        p[0] -= 1.0f;
        p[1] += 1.0f;
    }
}

void WakeOrResetCore1DA308(void *); // 0x001DA308
extern "C" void func_001DFC08__FP14Obj1DFC08_Arg0P14Obj1DFC08_Arg1(void *, void *);

struct UnkVtbl1F2768
{
    char pad00[0x38];
    s16 mOff38;
    s16 mPad3A;
    void (*mFn3C)(void *, int);
};

struct UnkSub1F2768
{
    UnkVtbl1F2768 *mVtbl00;
    char pad04[0x3A];
    s16 mCount3E;
};

struct UnkNode1F2768
{
    char pad00[0x10];
    void *mField10;
    char pad14[0x10];
    void *mField24;
    char pad28[0x44];
    UnkSub1F2768 *mSub6C;
};

extern "C" void func_001F2768(void *arg0, int arg1)
{
    void *a1;
    while ((a1 = *(void **)((char *)arg0 + 0x28)) != 0)
    {
        UnkNode1F2768 *s0 = (UnkNode1F2768 *)((char *)a1 + *(s16 *)((char *)a1 + 0xC));
        UnkSub1F2768 *s1;
        do { s1 = s0->mSub6C; } while (0);
        void *s3 = *(void **)((char *)s0->mField10 + 0xA0);
        void *s2 = *(void **)((char *)s0->mField24 + 0xA0);
        if (arg1 == 0)
        {
            WakeOrResetCore1DA308(s3);
            WakeOrResetCore1DA308(s2);
        }
        func_001DFC08__FP14Obj1DFC08_Arg0P14Obj1DFC08_Arg1(s1, s0);
        if (s1->mCount3E == 0 && s1 != 0)
        {
            UnkVtbl1F2768 *vt = s1->mVtbl00;
            vt->mFn3C((char *)s1 + vt->mOff38, 3);
        }
    }
}

int UpdatePairBounded1CF698(void *, void *); // 0x001CF698
void func_001C8B90(void *, int, int); // 0x001C8B90

struct UnkNode1F3708
{
    char pad00[0x10];
    u64 mBits10;
    char pad18[0x10];
    char *mField28;
    char pad2C[0x18];
    char *mField44;
};

struct UnkLink1F3708
{
    char pad00[0x8];
    UnkLink1F3708 *mNext08;
    char pad0C[0xC];
    s16 mOff18;
};

void func_001F3708(void *arg0)
{
    UnkLink1F3708 *link = *(UnkLink1F3708 **)((char *)arg0 + 0x20);
    while (link != 0)
    {
        UnkLink1F3708 *next = link->mNext08;
        UnkNode1F3708 *s0 = (UnkNode1F3708 *)((char *)link + link->mOff18);
        char *p28 = *(char **)(s0->mField28 + 0x9C);
        char *a1 = *(char **)(s0->mField44 + 0x9C);
        if (*(int *)(p28 + 0x1C8) != *(int *)(a1 + 0x1C8))
        {
            UpdatePairBounded1CF698(s0, a1);
            if (((s0->mBits10 >> 0x2E) & 3) == 0)
            {
                func_001C8B90(s0, 0, 2);
            }
        }
        link = next;
    }
}

struct UnkObj1F3FE8
{
    int mField00;
    char pad04[0x14];
    void *mVtbl18;
    int mField1C;
};

void *func_001F3FE8(UnkObj1F3FE8 *arg0, int arg1)
{
    arg0->mVtbl18 = data_002AB5D8;
    func_001F3DF8((UnkInit1F3DF8 *)arg0, arg1);
    arg0->mField00 = 1;
    arg0->mVtbl18 = data_002AB5C0;
    arg0->mField1C = 0;
    return arg0;
}

void MatSetIdentity2090B0(void *);
void QuatToMatrix20B428(const f32 *, f32 *);

void GetLocalMatrix1F3E90(int arg0, void *arg1)
{
    MatSetIdentity2090B0(arg1);
    f32 *q = *(f32 **)(arg0 + 0x2C);
    if (q != 0)
        QuatToMatrix20B428(q, (f32 *)arg1);
    else
        MatSetIdentity2090B0(arg1);
    VuCopy((char *)arg1 + 0x30, (char *)arg0 + 0x30);
}

extern "C" int func_001F3D58__FP13UnkLink1F3D58P15UnkTarget1F3D58Pi(void *, int, int);
extern "C" void *InitFixedCore1D7950(void *, void *, void *, int, int, int);
extern "C" void IncrementField141F7658__FP12UnkObj1F7358(int, void *);
extern "C" char *strncpy(char *, const char *, unsigned int);
extern char D_002AB568;

char *func_001F37D8(char *arg0, int arg1, int arg2, int arg3, void *arg4, int arg5)
{
    char *core;
    func_001F3D58__FP13UnkLink1F3D58P15UnkTarget1F3D58Pi(arg0, arg1, arg3);
    *(void **)(arg0 + 0x18) = data_002AB590;
    func_001EB298(arg0 + 0x44);
    *(void **)(arg0 + 0x18) = &D_002AB568;
    VuVec zero;
    if (!arg4)
    {
        arg4 = &zero;
        VuSetZero(&zero);
    }
    *(int *)(0x24 + arg0) = *(int *)(arg0 + 0x20) = 0;
    *(int *)(arg0 + 0x84) = arg2;
    *(int *)(0x80 + arg0) = *(int *)(arg0 + 0x28) = 0;
    *(int *)(arg0 + 0x94) = 0;
    *(int *)(0x2C + arg0) = *(int *)(arg0 + 0x78) = 0;
    VuSetZero(arg0 + 0x30);
    *(int *)(arg0 + 0x1C) = *(int *)(arg0 + 0x40) = 0;
    strncpy(arg0 + 0x88, (char *)(arg3 + 4), 8);
    core = (char *)InitFixedCore1D7950(__builtin_new(0x1D0), arg0, arg4, arg5, *(int *)(arg3 + 0xC), *(int *)(0x10 + arg3));
    *(char **)(0x9C + arg0) = core;
    *(char **)(0xA4 + arg0) = *(char **)(arg0 + 0xA0) = core;
    if (*(int *)(arg3 + 0xC))
        *(u8 *)(arg0 + 0x78) = 0x10;
    else
        *(u8 *)(arg0 + 0x78) = 8;
    *(int *)(arg0 + 0x90) = *(int *)(arg3 + 0x14);
    IncrementField141F7658__FP12UnkObj1F7358(*(int *)(*(char **)(*(char **)(arg0 + 0x9C) + 0xC) + 0xC), arg0);
    *(int *)(arg0 + 0xA8) = *(int *)(arg3 + 0x58);
    return arg0;
}

void func_002068E8(void *, void *);
extern "C" void MatTransformPoint209AD8(const void *, const void *, void *);
extern "C" void QuatNormalize20C048__FPf(void *);
extern "C" void __builtin_delete(void *);
extern "C" void DetachCacheEntry1FDD20__FP14UnkObj1FDD20_B(void *);
extern "C" void MatrixToQuat20B4D0__Fv(void *, void *);

struct Node1F2010 { Node1F2010 *next; char pad[0xC]; VuVec local, world; };

void IVP_Real_Object_Slot3_001F2010(char *arg0, f32 *arg1)
{
    VuMat m;
    func_002068E8(&m, arg1);
    for (Node1F2010 *n = *(Node1F2010 **)(arg0 + 0x80); n != 0; n = n->next)
        MatTransformPoint209AD8(&m, &n->local, &n->world);
    if (m.pos.x * m.pos.x + m.pos.y * m.pos.y + m.pos.z * m.pos.z < 0.000009f)
    {
        *(long *)(arg0 + 0x78) = (*(long *)(arg0 + 0x78) & ~0xC00) | 0x400;
        VuSetZero(arg0 + 0x30);
    }
    else
    {
        VuCopy(arg0 + 0x30, &m.pos);
        *(long *)(arg0 + 0x78) &= ~0xC00;
    }
    if (arg1[0] == 1.0f && arg1[5] == 1.0f && arg1[10] == 1.0f)
    {
        __builtin_delete(*(void **)(arg0 + 0x2C));
        *(int *)(arg0 + 0x2C) = 0;
    }
    else
    {
        if (*(void **)(arg0 + 0x2C) == 0)
            *(void **)(arg0 + 0x2C) = __builtin_new(0x10);
        MatrixToQuat20B4D0__Fv(*(void **)(arg0 + 0x2C), &m);
        QuatNormalize20C048__FPf(*(void **)(arg0 + 0x2C));
    }
    if (*(int *)(arg0 + 0x40) != 0)
        DetachCacheEntry1FDD20__FP14UnkObj1FDD20_B(arg0);
}

void SumPartProperties1F02D8(char *arg0)
{
    if (*(int *)(arg0 + 0x20) == 0)
    {
        f32 total = 1e-10f;
        for (int i = 0; i < *(int *)(arg0 + 0x18); i++)
        {
            char *o = (*(char ***)(arg0 + 0x1C))[i];
            f32 mass = *(f32 *)(o + 0x2C);
            *(f32 *)(*(char **)(arg0 + 0x28) + 0x50) += *(f32 *)(o + 0x50) * mass;
            char *sum = *(char **)(arg0 + 0x28) + 0x30;
            VuAddScaled(sum, sum, o + 0x30, mass);
            total += *(f32 *)(o + 0x2C);
        }
        f32 inv = 1.0f / total;
        *(f32 *)(*(char **)(arg0 + 0x28) + 0x50) *= inv;
        f32 *v = (f32 *)(*(char **)(arg0 + 0x28) + 0x30);
        f32 x = v[0] * inv;
        f32 y = v[1] * inv;
        f32 z = v[2] * inv;
        v[0] = x;
        v[1] = y;
        v[2] = z;
    }
}

void CalcWeightedCenter1F0218(char *arg0)
{
    if (*(char **)(arg0 + 0x20) != 0)
    {
        VuCopy(*(char **)(arg0 + 0x28) + 0x130, *(char **)(arg0 + 0x20) + 0x130);
        return;
    }
    VuVec sum;
    VuSetZero(&sum);
    f32 total = 1e-10f;
    for (int i = 0; i < *(int *)(arg0 + 0x18); i++)
    {
        char *o = (*(char ***)(arg0 + 0x1C))[i];
        f32 mass = *(f32 *)(o + 0x2C);
        VuAddScaled(&sum, &sum, o + 0x130, mass);
        total += mass;
    }
    VuScale(*(char **)(arg0 + 0x28) + 0x130, &sum, 1.0f / total);
}

extern "C" f32 VecNormalize2081A0__FP5Vec3f(void *);

void func_001F1BB8(char *arg0, const f32 *arg1, const f32 *arg2, char *arg3)
{
    VuVec d;
    d.x = arg2[0] - arg1[0];
    d.y = arg2[1] - arg1[1];
    d.z = arg2[2] - arg1[2];
    *(f32 *)(arg0 + 0x58) = VecNormalize2081A0__FP5Vec3f(&d);
    VuCopy(arg3, &d);
    VuVec up;
    if (*(f32 *)arg3 * *(f32 *)arg3 < 0.9f)
        ((Vec3f *)&up)->Set(1.0f, 0.0f, 0.0f);
    else
        ((Vec3f *)&up)->Set(0.0f, 0.0f, 1.0f);
    VuCrossNormal(arg3 + 0x80, arg3, &up);
    VuCopy(arg3 + 0x20, arg1);
}

struct Quad1F03C0 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Mat1F03C0 { Quad1F03C0 row[4]; };

#ifdef NON_MATCHING
// 0x001F03C0: 4 of 65 words: registers of the copy at 0xC0 (the game loads the target in $a0 and the source in $v1).
// Tried: which locals hold each pointer, inline copies, 128-bit integer and union copies, and the permuter.
void func_001F03C0(char *arg0)
{
    char *to, *from;
    if (*(char **)(arg0 + 0x20) != 0)
    {
        *(Mat1F03C0 *)(*(char **)(arg0 + 0x28) + 0x100) = *(Mat1F03C0 *)(*(char **)(arg0 + 0x20) + 0x100);
        to = *(char **)(arg0 + 0x28); from = *(char **)(arg0 + 0x20); *(Quad1F03C0 *)(to + 0xE0) = *(Quad1F03C0 *)(from + 0xE0);
        to = *(char **)(arg0 + 0x28); from = *(char **)(arg0 + 0x20); *(Quad1F03C0 *)(to + 0xC0) = *(Quad1F03C0 *)(from + 0xC0);
    }
    else
    {
        f32 best = 0.0f;
        int pick = 0;
        char *to = *(char **)(arg0 + 0x28);
        char **objs = *(char ***)(arg0 + 0x1C);
        for (int i = 0; i < *(int *)(arg0 + 0x18); i++)
        {
            f32 mass = *(f32 *)(objs[i] + 0x2C);
            if (mass > best)
            {
                best = mass;
                pick = i;
            }
        }
        char *o = objs[pick];
        *(Mat1F03C0 *)(to + 0x100) = *(Mat1F03C0 *)(o + 0x100);
        *(Quad1F03C0 *)(*(char **)(arg0 + 0x28) + 0xE0) = *(Quad1F03C0 *)(o + 0xE0);
        *(Quad1F03C0 *)(*(char **)(arg0 + 0x28) + 0xC0) = *(Quad1F03C0 *)(o + 0xC0);
    }
    VuSetZero(*(char **)(arg0 + 0x28) + 0xD0);
}
#endif

extern "C" void QuatToMatrix20B428__FPCfPf(const void *, void *);

typedef VuMat Msg1F35A8;

void IVP_Real_Object_Slot2_001F35A8(char *arg0, const void *arg1, const void *arg2)
{
    Msg1F35A8 msg;
    QuatToMatrix20B428__FPCfPf(arg1, &msg);
    VuCopy(&msg.pos, arg2);
    char *vt = *(char **)(arg0 + 0x18);
    (*(void (**)(void *, void *))(vt + 0x1C))(arg0 + *(short *)(vt + 0x18), &msg);
}

extern "C" void RemoveFromListE41F7A68(void *, void *);

extern "C" void CacheRowsMulPoint1FDEF8__FPCcPCvPv(const char *, const void *, void *);
extern "C" void CacheDotRows1FDFF0__FPCcPCvPv(const char *, const void *, void *);
extern "C" void CacheDotRows1FE030__FPCcPCvPv(const char *, const void *, void *);
extern "C" void ProjectOnTriangle212A70(int, u16 *, f32 *, int *);
extern "C" void TriangleNormal2141E8__FPCcT0Pv(const void *, const void *, void *);
extern "C" char data_0027C0D8;

struct Flags1F08A8 { u64 low : 40; u64 state : 2; u64 high : 22; };

// Fills a contact of a point with a face: normal, position, distance and the direction of the edge.
void FillPointFaceContact1F08A8(char *arg0, const void *arg1, u16 *arg2, char *arg3, char *arg4)
{
    VuVec at, n, out, edge;
    VuCopy(arg4 + 0x20, arg1);
    CacheRowsMulPoint1FDEF8__FPCcPCvPv(*(char **)(arg3 + 8), arg1, &at);
    if (*(u8 *)(arg0 + 0x5E) == 1)
    {

        *(u8 *)(arg0 + 0x5E) = 0;
        ProjectOnTriangle212A70(*(int *)(arg3 + 4), arg2, &at.x, (int *)&n);
        if ((((int *)&n)[0] | ((int *)&n)[1] | ((int *)&n)[2]) < 0)
            ((Flags1F08A8 *)(arg4 + 0x50))->state = 1;
    }
    TriangleNormal2141E8__FPCcT0Pv(arg2, *(void **)(arg3 + 4), &n);
    f32 k = *(f32 *)(arg0 + 0x4C);
    n.x *= k;
    n.y *= k;
    n.z *= k;
    CacheDotRows1FDFF0__FPCcPCvPv(*(char **)(arg3 + 8), &n, &out);
    f32 *points = *(f32 **)arg3;
    f32 *a = points + *arg2 * 4;
    f32 *b = points + *(u16 *)((char *)arg2 + *(int *)(((int)arg2 & 0xC) + &data_0027C0D8)) * 4;
    *(f32 *)(arg0 + 0x58) = (n.x * at.x + n.y * at.y + n.z * at.z) - (n.x * a[0] + n.y * a[1] + n.z * a[2]);
    VuScale(arg4, &out, -1.0f);
    f32 x = b[0] - a[0];
    f32 y = b[1] - a[1];
    f32 z = b[2] - a[2];
    edge.x = x;
    edge.y = y;
    edge.z = z;
    CacheDotRows1FE030__FPCcPCvPv(*(char **)(arg3 + 8), &edge, arg4 + 0x80);
}

extern "C" void func_00214408__FPUsPv(const void *, int, void *);
extern "C" f32 InvSqrt208110__Ff(f32);

// Fills a contact of a point with an edge: distance to the line, direction and whether it falls beyond an end.
void FillPointEdgeContact1F0AB8(char *arg0, const f32 *arg1, char *arg2, int arg3, char *arg4)
{
    VuVec a, b, edge, to, n;
    func_00214408__FPUsPv(arg2, arg3, &a);
    func_00214408__FPUsPv(arg2 + *(int *)(((int)arg2 & 0xC) + &data_0027C0D8), arg3, &b);
    edge.x = b.x - a.x;
    edge.y = b.y - a.y;
    edge.z = b.z - a.z;
    to.x = arg1[0] - a.x;
    to.y = arg1[1] - a.y;
    to.z = arg1[2] - a.z;
    f32 inv = InvSqrt208110__Ff(edge.x * edge.x + edge.y * edge.y + edge.z * edge.z);
    VuCross(&n, &edge, &to);
    f32 dist = Length208178__8PhysVec3((Vec3f *)&n) * inv;
    *(f32 *)(arg0 + 0x58) = dist;
    if (dist * dist > 1e-10f)
        VuScale(&n, &n, inv / dist);
    else
    {
        n.x = 1.0f;
        n.y = 0.0f;
        n.z = 0.0f;
    }
    VuCrossNormal(arg4, &edge, &n);
    VuCopy(arg4 + 0x20, arg1);
    VuCopy(arg4 + 0x80, &n);
    if (*(u8 *)(arg0 + 0x5E) == 1)
    {
        f32 along = (edge.x * to.x + edge.y * to.y + edge.z * to.z) * (inv * inv);
        *(u8 *)(arg0 + 0x5E) = 0;
        if (along < 0.0f || along > 1.0f)
            ((Flags1F08A8 *)(arg4 + 0x50))->state = 1;
    }
}

extern "C" void QuatToMatrix20B428__FPCfPf(const void *, void *);
extern "C" void Set1D8D30__14UnkVec2_1D8D30ff(void *, f32, f32);
extern "C" void func_001D7710__FPc(void *);
extern "C" void RotateCoreBy1D9BB8__FPcPv(void *, void *);
extern "C" void func_001D9788__FPcPCf(void *, const void *);

struct Shape1F2820
{
    virtual void Slot0() = 0;
    virtual void Slot1(void *pos) = 0;
    virtual void Slot2(void *pos, f32 *radius, f32 *extra) = 0;
    virtual void Slot3(void *inertia) = 0;
};

struct Obj1F2820
{
    int mType00;
    char pad04[0x14];
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2(void *m) = 0;
};

struct Time1F2820 { f32 base, frac; };

inline f32 Since1F2820(Time1F2820 now, Time1F2820 then)
{
    return now.base - then.base + now.frac - then.frac;
}

// A time step with its inverse (the constructor out of line is func_001F6F58).
struct Step1F2820
{
    f32 mDt00;
    f32 mInv04;
    void *mEnv08;

    Step1F2820(void *env, f32 dt)
    {
        mEnv08 = env;
        mDt00 = dt;
        if (dt > 1e-10f)
            mInv04 = 1.0f / dt;
        else
            mInv04 = 1e10f;
    }
};

// Sets radius, inertia, mass and damping of the core of arg0 from the template arg2, and places it.
void InitCoreFromTemplate1F2820(Obj1F2820 *arg0, char *arg1, char *arg2)
{
    VuVec pos;
    VuVec quat;
    VuMat m;
    VuSetZero(&quat);
    int type = arg0->mType00;
    char *at = *(char **)(arg2 + 0x54);
    if (at != 0)
        VuCopy(&pos, at + 0x30);
    else
        (*(Shape1F2820 **)((char *)arg0 + 0x84))->Slot1(&pos);
    QuatToMatrix20B428__FPCfPf(&quat, &m);
    VuCopy(&m.pos, &pos);
    arg0->Slot2(&m);
    char *core = *(char **)((char *)arg0 + 0x9C);
    f32 radius, extra;
    switch (type)
    {
    case 2:
        (*(Shape1F2820 **)((char *)arg0 + 0x84))->Slot2(&pos, &radius, &extra);
        break;
    case 3:
        radius = 0.0f;
        extra = 0.0f;
        break;
    default:
        *(int *)0 = 0;
        break;
    }
    radius += *(f32 *)((char *)arg0 + 0x98);
    Set1D8D30__14UnkVec2_1D8D30ff(core, radius, extra);
    f32 mass = *(f32 *)(arg2 + 0x18);
    if (mass < 0.003f)
        mass = 1.0f;
    f32 *inert = (f32 *)(core + 0x20);
    void *to = inert;
    if (*(int *)(arg2 + 0x1C) != 0)
    {
        VuVec v;
        switch (type)
        {
        case 2:
            (*(Shape1F2820 **)((char *)arg0 + 0x84))->Slot3(&v);
            break;
        case 3:
            v.z = v.y = v.x = 0.4f * radius * radius;
            break;
        default:
            *(int *)0 = 0;
            break;
        }
        f32 *k = (f32 *)(arg2 + 0x20);
        f32 x = v.x * k[0] * mass;
        f32 y = v.y * k[1] * mass;
        f32 z = v.z * k[2] * mass;
        inert[0] = x;
        inert[1] = y;
        inert[2] = z;
    }
    else
    {
        VuCopy(to, arg2 + 0x20);
    }
    if (*(f32 *)(arg2 + 0x30) != 0.0f)
    {
        f32 least = Length208178__8PhysVec3((Vec3f *)inert) * *(f32 *)(arg2 + 0x30);
        for (int i = 0; i < 3; i++)
        {
            if (inert[i] < least)
                inert[i] = least;
        }
    }
    inert[3] = mass;
    *(f32 *)(core + 0x50) = *(f32 *)(arg2 + 0x34);
    VuCopy(core + 0x30, arg2 + 0x40);
    VuMat inv;
    func_002068E8(&inv, &m);
    VuSetZero(core + 0xA0);
    VuSetZero(core + 0xB0);
    func_001D7710__FPc(core);
    RotateCoreBy1D9BB8__FPcPv(core, &m);
    Step1F2820 step(arg1, Since1F2820(*(Time1F2820 *)(arg1 + 0x10C), *(Time1F2820 *)(arg1 + 0x104)));
    func_001D9788__FPcPCf(core, &step);
}

extern "C" unsigned int strlen(const char *);

void SetName1F33D0(char *arg0, const char *arg1)
{
    if (arg1 == 0)
    {
        arg0[0x88] = 0;
        return;
    }
    if (strlen(arg1) > 8)
        *(int *)0 = 0;
    strncpy(arg0 + 0x88, arg1, 8);
}

int GetBits8To91F3250(char *arg0)
{
    return (int)(*(long *)(arg0 + 0x78) >> 8) & 3;
}

extern "C" void func_0021B298__FP12UnkObj21B298(void *, void *); // 0x0021B298

struct UnkListener1F3CB0
{
    int mField00;
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(int);
};

struct UnkBase1F3CB0
{
    char pad00[0x18];
    s16 mOffset18;
};

// Takes every actuator and every listener off the object.
void RemoveActuatorsAndListeners1F3CB0(char *arg0)
{
    void *last = 0;
    void *cur;
    while ((cur = *(void **)(arg0 + 0x80)) != 0)
    {
        func_0021B298__FP12UnkObj21B298(cur, arg0);
        if (cur == last)
            *(int *)0 = 0;
        last = cur;
    }
    func_001F2768(arg0, 1);
    UnkBase1F3CB0 *b;
    while ((b = *(UnkBase1F3CB0 **)(arg0 + 0x20)) != 0)
    {
        UnkListener1F3CB0 *l = (UnkListener1F3CB0 *)((char *)b + b->mOffset18);
        if (l != 0)
            l->Slot5(3);
    }
}

extern "C" void DeleteRanges1D5878__Fii(int, int);
extern "C" void NotifyAllUntilEmpty1EB340__FPv(void *);
extern "C" void func_001DCAD8__FPci(int, void *);
extern "C" void func_001F59C0__FPci(int, void *);
extern "C" void func_001F5378__FP13UnkObj1F5378AP13UnkObj1F5378B(int, void *);
extern "C" void RemoveObjectListeners1F6610(int, void *);
extern "C" void DetachCacheEntry1FDD20__FP14UnkObj1FDD20_B(void *);
extern "C" void func_001D9968__FPci(int, void *);
extern "C" void Destroy1EB2F0__FPUci(void *, int);
extern char data_002AB568;

struct UnkEvent1F2610
{
    int mEnv00;
    char *mObj04;
};

// Deleting destructor of IVP_Real_Object: tells the listeners and takes the object out of its core and its lists.
void DeleteRealObject1F2610(char *arg0, int arg1)
{
    *(void **)(arg0 + 0x18) = &data_002AB568;
    if (*(int *)(arg0 + 0x1C) != 0)
        DeleteRanges1D5878__Fii(*(int *)(arg0 + 0x1C), 3);
    *(int *)(arg0 + 0x1C) = 0;
    NotifyAllUntilEmpty1EB340__FPv(arg0 + 0x44);
    RemoveActuatorsAndListeners1F3CB0(arg0);
    {
        UnkEvent1F2610 ev;
        ev.mObj04 = arg0;
        ev.mEnv00 = *(int *)(arg0 + 0x14);
        func_001DCAD8__FPci(ev.mEnv00, &ev);
    }
    if (*(u64 *)(arg0 + 0x78) & 0x2000)
        func_001F59C0__FPci(*(int *)(*(char **)(arg0 + 0x14) + 0xC), arg0);
    if (*(u64 *)(arg0 + 0x78) & 0x1000)
    {
        UnkEvent1F2610 ev;
        ev.mObj04 = arg0;
        ev.mEnv00 = *(int *)(arg0 + 0x14);
        func_001F5378__FP13UnkObj1F5378AP13UnkObj1F5378B(*(int *)(*(char **)(arg0 + 0x14) + 0xC), &ev);
    }
    RemoveObjectListeners1F6610(*(int *)(*(char **)(*(char **)(arg0 + 0x9C) + 0xC) + 0xC), arg0);
    if (*(int *)(arg0 + 0x40) != 0)
        DetachCacheEntry1FDD20__FP14UnkObj1FDD20_B(arg0);
    func_001D9968__FPci(*(int *)(arg0 + 0x9C), arg0);
    if (*(int *)(arg0 + 0xA4) != *(int *)(arg0 + 0x9C))
        func_001D9968__FPci(*(int *)(arg0 + 0xA4), arg0);
    if (*(int *)(arg0 + 0xA0) != *(int *)(arg0 + 0xA4) && *(int *)(arg0 + 0xA0) != *(int *)(arg0 + 0x9C))
        func_001D9968__FPci(*(int *)(arg0 + 0xA0), arg0);
    __builtin_delete(*(void **)(arg0 + 0x2C));
    *(int *)(arg0 + 0x2C) = 0;
    Destroy1EB2F0__FPUci(arg0 + 0x44, 2);
    IVP_Object_Slot1_001F3E18((u8 *)arg0, arg1);
}

extern "C" void ResetUnitRestTimes1FA538__FP12UnkObj1F9E80(void *);

struct UnkUnit1F39D0
{
    u8 mState00;
    char pad01[0xF];
    char **mCores10;
};

struct UnkObj1F39D0
{
    char pad00[0x18];
    virtual ~UnkObj1F39D0();
};

#ifdef NON_MATCHING
// 0x001F39D0: 38 of 39: the game copies the object to $a2 before the delete.
// Deletes an object of the physics, after waking its unit.
void DeleteObject1F39D0(void *self)
{
    char *arg0 = (char *)self;
    if (arg0 != 0)
    {
        char *core = *(char **)(arg0 + 0x9C);
        if (((int)(*(s64 *)core >> 2) & 3) == 0)
        {
            UnkUnit1F39D0 *unit = *(UnkUnit1F39D0 **)(core + 0x16C);
            if (unit->mState00 >= 8)
                WakeUnit1FA430((int)unit, *(int *)(unit->mCores10[0] + 0xC));
            else
                ResetUnitRestTimes1FA538__FP12UnkObj1F9E80(unit);
        }
        func_001F3C28((UnkObj1F3C28 *)arg0);
        delete (UnkObj1F39D0 *)arg0;
    }
}
#endif

extern "C" int UpdatePairBounded1CF698__FPvT0(void *);

struct UnkSide1F2BE0
{
    char pad00[0x10];
    void *mObj10;
    char pad14[8];
};

struct UnkPair1F2BE0
{
    char pad00[0x18];
    UnkSide1F2BE0 mSides18[2];
    char pad50[4];
    f32 mDistance54;
};

struct UnkFound1F2BE0
{
    void *mSelf00;
    void *mOther04;
    f32 mDistance08;
};

struct UnkSearch1F2BE0
{
    f32 mRadius00;
    int pad04;
    virtual void V0(UnkFound1F2BE0 *);
};

struct UnkOwnerBase1F2BE0
{
    int pad00;
    virtual int V0();
};

struct UnkOwner1F2BE0 : UnkOwnerBase1F2BE0
{
    char pad08[0x10];
    s16 mOffset18;
};

struct UnkNode1F2BE0
{
    char pad00[8];
    UnkNode1F2BE0 *mNext08;
    char pad0C[0xC];
    s16 mOffset18;
};

struct UnkEntry1F2BE0
{
    int pad00;
    u16 mNext04;
    u16 mPrev06;
    f32 mValue08;
    UnkOwner1F2BE0 *mOwner0C;
};

struct UnkHeap1F2BE0
{
    int pad00;
    UnkEntry1F2BE0 *mEntries04;
    f32 mLeast08;
    u16 mGroups0C;
    u16 mFirst0E;
};

struct UnkIter1F2BE0
{
    UnkHeap1F2BE0 *mList;
    int mIndex;

    UnkIter1F2BE0(UnkHeap1F2BE0 *list)
    {
        int first = list->mFirst0E;
        mList = list;
        mIndex = first;
    }
    UnkOwner1F2BE0 *Next(int none)
    {
        if (mIndex != none)
        {
            UnkEntry1F2BE0 *e = &mList->mEntries04[mIndex];
            mIndex = e->mNext04;
            return e->mOwner0C;
        }
        return 0;
    }
    UnkOwner1F2BE0 *NextBelow(f32 limit, int none)
    {
        if (mIndex != none)
        {
            UnkEntry1F2BE0 *e = &mList->mEntries04[mIndex];
            if (limit <= e->mValue08)
                return 0;
        }
        return Next(none);
    }
};

struct UnkObj1F2BE0
{
    char pad00[0x20];
    UnkNode1F2BE0 *mPairs20;
    char pad24[0x30];
    f32 mField54;
    char pad58[0xC];
    UnkHeap1F2BE0 mHeap64;
};

static inline void Report1F2BE0(UnkObj1F2BE0 *arg0, UnkSearch1F2BE0 *search, UnkPair1F2BE0 *pair, UnkFound1F2BE0 *found, f32 limit)
{
    int side = 0;
    if (pair->mSides18[1].mObj10 == arg0)
        side = 1;
    found->mSelf00 = (&pair->mSides18[side])->mObj10;
    found->mOther04 = (&pair->mSides18[1 - side])->mObj10;
    if (pair->mDistance54 <= limit)
    {
        found->mDistance08 = pair->mDistance54;
        search->V0(found);
    }
}

// Tells a search the objects that are nearer to this one than a distance: those of the exact pairs, and those of the hull
// list, whose pairs are brought up to date first.
extern "C" void FindNearObjects1F2BE0(void *self, void *with)
{
    UnkObj1F2BE0 *arg0 = (UnkObj1F2BE0 *)self;
    UnkSearch1F2BE0 *search = (UnkSearch1F2BE0 *)with;
    UnkFound1F2BE0 found;
    f32 limit = search->mRadius00;
    for (UnkNode1F2BE0 *n = arg0->mPairs20; n != 0; n = n->mNext08)
        Report1F2BE0(arg0, search, (UnkPair1F2BE0 *)((char *)n + n->mOffset18), &found, limit);
    f32 reach = arg0->mField54;
    limit = search->mRadius00 + reach;
    UnkIter1F2BE0 it(&arg0->mHeap64);
    int none = 0xFFFF;
    UnkOwner1F2BE0 *o;
    while ((o = it.NextBelow(limit, none)) != 0)
    {
        if (o->V0() != 0)
            continue;
        UnkPair1F2BE0 *pair = (UnkPair1F2BE0 *)((char *)o + o->mOffset18);
        UpdatePairBounded1CF698__FPvT0(pair);
        if (State1F3AA8(pair) == 0)
            Report1F2BE0(arg0, search, pair, &found, limit);
    }
}

void VecCross208410(void *, void *, void *); // 0x00208410
void func_00208120(void *, void *, void *, f32); // 0x00208120
void func_00208218(void *); // 0x00208218
extern f32 data_0027B838;
extern "C" f32 sqrtf(f32);

#ifdef NON_MATCHING
// 0x001F0D18: draft of edge-edge distance and normal calculation (1288 B).
void func_001F0D18(char *arg0, int arg1, int arg2, int arg3, int arg4, char *arg5, void *arg6)
{
    VuVec a0, a1, b0, b1, da, db, cross, pa, pb, c0, c1, diff;
    func_00214408__FPUsPv((const void *)arg1, arg3, &a0);
    func_00214408__FPUsPv((const void *)(arg1 + *(int *)((arg1 & 0xC) + &data_0027C0D8)), arg3, &a1);
    func_00214408__FPUsPv((const void *)arg2, arg4, &b0);
    func_00214408__FPUsPv((const void *)(arg2 + *(int *)((arg2 & 0xC) + &data_0027C0D8)), arg4, &b1);
    db.x = b1.x - b0.x; db.y = b1.y - b0.y; db.z = b1.z - b0.z;
    func_00208218(&db);
    da.x = a1.x - a0.x; da.y = a1.y - a0.y; da.z = a1.z - a0.z;
    func_00208218(&da);
    VecCross208410(&cross, &da, &db);
    f32 len2 = cross.x * cross.x + cross.y * cross.y + cross.z * cross.z;
    if (len2 > 1e-12f)
    {
        VecCross208410(&pa, &da, &cross);
        VecCross208410(&pb, &db, &cross);
        f32 dpb = pa.x * b0.x + pa.y * b0.y + pa.z * b0.z;
        f32 dpa = pb.x * a0.x + pb.y * a0.y + pb.z * a0.z;
        f32 tb = (dpb - (pa.x * a0.x + pa.y * a0.y + pa.z * a0.z)) * (1.0f / (dpb - (pa.x * b1.x + pa.y * b1.y + pa.z * b1.z)));
        f32 ta = (dpa - (pb.x * b0.x + pb.y * b0.y + pb.z * b0.z)) * (1.0f / (dpa - (pb.x * a1.x + pb.y * a1.y + pb.z * a1.z)));
        func_00208120(&c0, &a0, &a1, ta);
        func_00208120(&c1, &b0, &b1, tb);
        diff.x = c1.x - c0.x; diff.y = c1.y - c0.y; diff.z = c1.z - c0.z;
        f32 dist = Length208178__8PhysVec3((Vec3f *)&diff);
        if (dist > 1e-10f)
        {
            *(f32 *)(arg0 + 0x58) = dist;
            VuScale(arg5, &diff, 1.0f / dist);
        }
        else
        {
            *(f32 *)(arg0 + 0x58) = 0.0f;
            VuScale(arg5, &cross, 1.0f / sqrtf(len2));
        }
        VuCopy(arg5 + 0x80, &da);
        VuCopy(arg5 + 0x20, &c0);
        if (*(u8 *)(arg0 + 0x5E) == 1)
        {
            *(u8 *)(arg0 + 0x5E) = 0;
            if (tb < 0.0f || tb > 1.0f || ta < 0.0f || ta > 1.0f)
                *(u64 *)(arg5 + 0x50) = (*(u64 *)(arg5 + 0x50) & ~0x301000000000000ULL) | 0x100000000000000ULL;
        }
    }
    else
    {
        *(u64 *)(arg5 + 0x50) = (*(u64 *)(arg5 + 0x50) & ~0x301000000000000ULL) | 0x100000000000000ULL;
        VuSetZero(arg6);
        *(f32 *)(arg0 + 0x58) = data_0027B838;
        VuCopy(arg5 + 0x20, &a0);
        *(f32 *)(arg5 + 0x00) = 1.0f;
        *(int *)(arg5 + 0x04) = 0;
        *(int *)(arg5 + 0x08) = 0;
        *(int *)(arg5 + 0x80) = 0;
        *(f32 *)(arg5 + 0x84) = 1.0f;
        *(int *)(arg5 + 0x88) = 0;
    }
}

extern "C" void FillPointEdgeContact1F0AB8__FPcPCfT0iT0(void *, const void *, void *, void *, void *, void *);
extern "C" void FillPointFaceContact1F08A8__FPcPCvPUsT0T0(void *, const void *, void *, void *, void *, void *);
extern "C" void UpdatePositionCache1FD848__FPc(void *, void *);
extern "C" f32 VecNormalize2081A0__FP5Vec3f(void *);
extern "C" int VecNormalize208288__FP5Vec3f(void *);
extern "C" void func_001D8600__FPcPCvPCfT1Pf(void *, void *, void *, void *, void *);
extern "C" void func_001F0D18(void *, void *, void *, void *, void *, void *, void *);
extern "C" int *func_001FDD40__FiP12UnkObj1FDA70(int, void *);
extern "C" void *func_0020A2E8__FPvi(void *, int);
extern "C" void func_00214408__FPUsPv(const void *, int, void *);

static inline int *AcquireCache1F1220(char *obj)
{
    int **slot = (int **)(obj + 0x40);
    if (*slot == 0)
        *slot = func_001FDD40__FiP12UnkObj1FDA70(*(int *)(*(char **)(obj + 0x14) + 0x94), obj);
    (*slot)[1]++;
    if (*(u8 *)(obj + 0x78) < 8)
    {
        int *c = *slot;
        if (*c < *(int *)(*(char **)(obj + 0x14) + 0x11C))
            UpdatePositionCache1FD848__FPc(c, c);
    }
    return *slot;
}

struct UnkTimePair1F1220
{
    f32 t0;
    f32 t1;
} __attribute__((packed));

struct UnkPool1F1220
{
    u8 mPad00[8];
    char *mCur08;
    char *mEnd0C;
};

struct UnkEnvSub34_1F1220
{
    u8 mPad00[0x4C];
    int mCount4C;
};

struct UnkEnv1F1220
{
    u8 mPad00[0x34];
    UnkEnvSub34_1F1220 mSub34;
    u8 mPad84[0x10];
    int mId94;
    u8 mPad98[0xC];
    UnkPool1F1220 *mPoolA4;
    u8 mPadA8[0x5C];
    UnkTimePair1F1220 mTime104;
    u8 mPad10C[0x10];
    int mTick11C;
};

struct UnkCore1F1220
{
    int mFlags00;
    u8 mPad04[0x3C];
    f32 mInv40[4];
    u8 mPad50[0x50];
    f32 mA0[4];
    f32 mB0[4];
    u8 mPadC0[0x40];
    u8 mMat100[0x40];
};

struct UnkObj1F1220
{
    u8 mPad00[0x14];
    UnkEnv1F1220 *mEnv14;
    u8 mPad18[0x28];
    int *mCache40;
    u8 mPad44[0x34];
    u8 mType78;
    u8 mPad79[0x1F];
    f32 mRadius98;
    UnkCore1F1220 *mCore9C;
};

struct UnkSynapse1F1220
{
    u8 mPad00[8];
    UnkObj1F1220 *mObj08;
    u8 mPad0C[2];
    s8 mKind0E;
    u8 mPad0F;
    char *mFeature10;
};

struct UnkContactRes1F1220
{
    VuVec mNormal00;
    u8 mPad10[0x10];
    VuVec mPos20;
    u8 mPad30[0x20];
    u64 mFlags50;
    u8 mPad58[0x10];
    f32 mInvDenom68;
    f32 mDenom6C;
    UnkCore1F1220 *mCore70;
    UnkCore1F1220 *mCore74;
    u8 mPad78[8];
    VuVec mTan80;
    VuVec mBi90;
    VuVec mLocalPosA0;
    VuVec mLocalPosB0;
    VuVec mLocalCrossC0;
    VuVec mLocalCrossD0;
};

struct UnkContactArg1F1220
{
    u8 mPad00[8];
    UnkSynapse1F1220 mSyn0_08;
    UnkSynapse1F1220 mSyn1_1C;
    u8 mPad30[8];
    f32 mTanVel38;
    f32 mBiVel3C;
    UnkContactRes1F1220 *mRes40;
    u8 mPad44[0x14];
    f32 mDist58;
    u8 mPad5C[2];
    s8 mFlag5E;
    u8 mPad5F[5];
    UnkTimePair1F1220 mTime64;
};

static inline int *AcquireCache1F1220_s(UnkObj1F1220 *obj)
{
    if (obj->mCache40 == 0)
        obj->mCache40 = func_001FDD40__FiP12UnkObj1FDA70(obj->mEnv14->mId94, obj);
    obj->mCache40[1]++;
    if (obj->mType78 < 8)
    {
        int *c = obj->mCache40;
        if (*c < obj->mEnv14->mTick11C)
            UpdatePositionCache1FD848__FPc(c, c);
    }
    return obj->mCache40;
}

extern "C" void func_001F1220(char *arg0)
{
    UnkContactArg1F1220 *arg = (UnkContactArg1F1220 *)arg0;
    UnkEnv1F1220 *env = arg->mSyn0_08.mObj08->mEnv14;
    UnkPool1F1220 *pool = env->mPoolA4;
    char *cur = pool->mCur08;
    char *next = (char *)(((unsigned int)(cur + 0xE0) + 0x1F) & 0xFFFFFFE0U);
    UnkContactRes1F1220 *res;
    if (next < pool->mEnd0C)
    {
        pool->mCur08 = next;
        res = (UnkContactRes1F1220 *)cur;
    }
    else
        res = (UnkContactRes1F1220 *)func_0020A2E8__FPvi(pool, 0xE0);

    *(s16 *)((char *)res + 0x52) = 0;
    *(s8 *)((char *)res + 0x54) = 0;
    res->mFlags50 &= ~(3ULL << 40);
    arg->mRes40 = res;
    env->mSub34.mCount4C += 1;

    UnkSynapse1F1220 *s0 = &arg->mSyn0_08;
    UnkSynapse1F1220 *s1 = &arg->mSyn1_1C;
    int kind0 = s0->mKind0E;
    int kind1 = s1->mKind0E;

    VuVec zero;
    VuSetZero(&zero);

    struct Side1F1220 { char *verts; char *hdr; int *cache; UnkObj1F1220 *obj; UnkSynapse1F1220 *syn; };
    Side1F1220 side1, side0;
    char *f1 = s1->mFeature10;
    UnkObj1F1220 *o1 = s1->mObj08;
    unsigned int h1 = (unsigned int)f1 & 0xFFFFFFF0U;
    side1.hdr = (char *)(h1 - (*(int *)h1 & 0xFFF) * 0x10 - 0x10);
    side1.verts = side1.hdr + *(int *)side1.hdr;
    side1.cache = AcquireCache1F1220_s(o1);
    side1.obj = o1;
    side1.syn = s1;

    char *f0 = s0->mFeature10;
    UnkObj1F1220 *o0 = s0->mObj08;
    unsigned int h0 = (unsigned int)f0 & 0xFFFFFFF0U;
    side0.hdr = (char *)(h0 - (*(int *)h0 & 0xFFF) * 0x10 - 0x10);
    side0.verts = side0.hdr + *(int *)side0.hdr;
    side0.cache = AcquireCache1F1220_s(o0);
    side0.obj = o0;
    side0.syn = s0;

    VuVec p0, p1;
    VuVec *nrm = &res->mNormal00;
    VuVec *pos = &res->mPos20;
    VuVec *tan = &res->mTan80;

    switch (kind0)
    {
    case 3:
        VuCopy(&p0, (char *)side0.cache + 0x50);
        arg->mFlag5E = 1;
        goto do_kind1;
    case 0:
        func_00214408__FPUsPv(f0, (int)&side0, &p0);
    do_kind1:
        switch (kind1)
        {
        case 3:
        case 0:
        {
            if (kind1 == 3)
                VuCopy(&p1, (char *)side1.cache + 0x50);
            else
                func_00214408__FPUsPv(f1, (int)&side1, &p1);
            VuVec d;
            d.x = p1.x - p0.x; d.y = p1.y - p0.y; d.z = p1.z - p0.z;
            arg->mDist58 = VecNormalize2081A0__FP5Vec3f(&d);
            VuCopy(nrm, &d);
            VuVec ref;
            if (nrm->x * nrm->x < 0.9f) { ref.x = 1.0f; ref.y = 0.0f; ref.z = 0.0f; }
            else { ref.x = 0.0f; ref.y = 0.0f; ref.z = 1.0f; }
            VuCrossNormal(tan, nrm, &ref);
            VuCopy(pos, &p0);
            break;
        }
        case 1:
            FillPointEdgeContact1F0AB8__FPcPCfT0iT0(arg, &p0, f1, &side1, res, &zero);
            break;
        case 2:
            FillPointFaceContact1F08A8__FPcPCvPUsT0T0(arg, &p0, f1, &side1, res, &zero);
            break;
        }
        break;
    case 1:
        func_001F0D18(arg, f0, f1, &side0, &side1, res, &zero);
        break;
    default:
        *(int *)0 = 0;
        break;
    }

    f32 r0 = s0->mObj08->mRadius98;
    f32 r1 = s1->mObj08->mRadius98;
    VuAddScaled(pos, pos, nrm, r0);
    f32 dist = arg->mDist58 - (r0 + r1);
    arg->mDist58 = (dist < 0.0f) ? 0.0f : dist;
    side0.cache[1]--;
    side1.cache[1]--;

    VecNormalize208288__FP5Vec3f(tan);
    VuVec *bi = &res->mBi90;
    VuCross(bi, nrm, tan);

    VuVec dv0, dv1;
    UnkCore1F1220 *c0 = s0->mObj08->mCore9C;
    if (!(c0->mFlags00 & 3))
    {
        u8 *m0 = c0->mMat100;
        VuVec *lpos = &res->mLocalPosA0;
        VuVec lnrm;
        VuRowsMulPoint(m0, pos, lpos);
        VuRowsMulVec(m0, nrm, &lnrm);
        VuVec *lc = &res->mLocalCrossC0;
        VuCross(lc, lpos, &lnrm);
        func_001D8600__FPcPCvPCfT1Pf(c0, lpos, c0->mB0, c0->mA0, &dv0);
        f32 *inv = c0->mInv40;
        res->mDenom6C = lc->x * lc->x * inv[0] + lc->y * lc->y * inv[1] + lc->z * lc->z * inv[2] + inv[3];
    }
    else
    {
        c0 = 0;
        VuSetZero(&dv0);
        res->mDenom6C = 0.0f;
        VuSetZero(&res->mLocalPosA0);
        VuSetZero(&res->mLocalCrossC0);
    }
    res->mCore70 = c0;

    UnkCore1F1220 *c1 = s1->mObj08->mCore9C;
    if (!(c1->mFlags00 & 3))
    {
        u8 *m1 = c1->mMat100;
        VuVec *lpos = &res->mLocalPosB0;
        VuVec lnrm;
        VuRowsMulPoint(m1, pos, lpos);
        VuRowsMulVec(m1, nrm, &lnrm);
        VuVec *lc = &res->mLocalCrossD0;
        VuCross(lc, lpos, &lnrm);
        func_001D8600__FPcPCvPCfT1Pf(c1, lpos, c1->mB0, c1->mA0, &dv1);
        dv0.x -= dv1.x; dv0.y -= dv1.y; dv0.z -= dv1.z;
        f32 *inv = c1->mInv40;
        res->mDenom6C += lc->x * lc->x * inv[0] + lc->y * lc->y * inv[1] + lc->z * lc->z * inv[2] + inv[3];
    }
    else
    {
        VuSetZero(&res->mLocalPosB0);
        VuSetZero(&res->mLocalCrossD0);
        c1 = 0;
    }
    res->mCore74 = c1;
    res->mInvDenom68 = 1.0f / res->mDenom6C;

    f32 prev0 = arg->mTime64.t0;
    f32 prev1 = arg->mTime64.t1;
    UnkTimePair1F1220 now = s0->mObj08->mEnv14->mTime104;
    arg->mTime64 = now;
    f32 dt = (now.t0 - prev0) + (now.t1 - prev1);
    arg->mTanVel38 -= (dv0.x * tan->x + dv0.y * tan->y + dv0.z * tan->z) * dt;
    arg->mBiVel3C -= (dv0.x * bi->x + dv0.y * bi->y + dv0.z * bi->z) * dt;
}
#endif
