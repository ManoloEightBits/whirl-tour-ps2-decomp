#include "common/types.h"

#include "common/libc.h"

#include "game/UnkCommon.h"
#include "game/GL.h"

// Functions of 0x00118000..0x0011BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void PhysicsClear1F34B0(void *, int); // 0x001F34B0

struct UnkSub119160
{
    char pad00[0x04];
    Vec3f mPos04; // 0x04
    Vec3f mPos10; // 0x10
};

struct UnkObj119120
{
    char pad00[0x18];
    UnkSub119160 *mSub18; // 0x18
    char pad1C[0x04];
    Vec3f *mVec20;        // 0x20
    Vec3f *mVec24;        // 0x24
    char pad28[0x30];
    void *mField58;       // 0x58
};

void ActionMemFree1BA638(void *); // 0x001BA638
struct UnkObj1B8B30
{
    void Destroy1B8B30(); // 0x001B8B30
};

struct UnkObj11A820
{
    char pad00[0x1C];
    void *mArr1C[3];       // 0x1C
    char pad28[0x1C];
    void *mArr44[2];       // 0x44
    char pad4C[0x04];
    UnkObj1B8B30 *mObj50;  // 0x50
    char pad54[0x08];
    void *mPtr5C;          // 0x5C
};

struct UnkSub11AB_7C
{
    char pad00[0x08];
    int mField08; // 0x08
};

struct UnkPair11AB
{
    int mField00; // 0x00
    int *mPtr04;  // 0x04
};

struct AnimModelDef
{
    char pad00[0x20];
    int mModelIds20[3];           // 0x20
    int mArr2C[3];           // 0x2C
    int mArr38[3];           // 0x38
    int mField44;            // 0x44
    char pad48[0x30];
    f32 mField78;            // 0x78
    UnkSub11AB_7C *mSub7C;   // 0x7C
    u32 mCount80;            // 0x80
    UnkPair11AB mArr88[2];   // 0x84
    int mField94;            // 0x94
    char pad98[0x30];
    int mFieldC8;            // 0xC8

    void ResolveEntries11AC98(); // 0x0011AC98
};

struct UnkObj196000
{
    int mFlags00; // 0x00
    int GetField4(); // 0x00196010
};

struct AnimPlayer1B8
{
    void SetFlag00_20(); // 0x001B8A08
};

UnkObj196000 *FindResourceOfType3_1262E0(int); // 0x001262E0
int FindResourceOfType10_126310(int);            // 0x00126310
int FindResourceOfType16_126340(int);            // 0x00126340
int FindResourceOfType11_1263A0(int);            // 0x001263A0
AnimPlayer1B8 *func_001B81F8(int, int, f32); // 0x001B81F8
extern "C" int func_001BA658__Fi(int, AnimPlayer1B8 *); // 0x001BA658
void *MemAllocAligned1BD558(int, int);     // 0x001BD558

struct AnimModel
{
    AnimModelDef *mDef00;     // 0x00
    UnkObj196000 *mModels04[3]; // 0x04
    int mArr10[3];          // 0x10
    int mArr1C[3];          // 0x1C
    int mArr28[3];          // 0x28
    int mField34;           // 0x34
    int mField38;           // 0x38
    int mField3C;           // 0x3C
    int mField40;           // 0x40
    void *mField44;         // 0x44
    void *mField48;         // 0x48
    int mField4C;           // 0x4C
    AnimPlayer1B8 *mAnim50;    // 0x50
    f32 mField54;           // 0x54
    int mField58;           // 0x58
    int mField5C;           // 0x5C
    int mField60;           // 0x60
    f32 mField64;           // 0x64
    int mField68;           // 0x68
    f32 mField6C;           // 0x6C
    f32 mField70;           // 0x70
    f32 mField74;           // 0x74
    f32 mField78;           // 0x78
    int mField7C;           // 0x7C
    int mField80;           // 0x80
    int mField84;           // 0x84
};

void ActionMemFree191E40(void *);

void __builtin_delete(void *);

struct UnkDtor1190B8
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual ~UnkDtor1190B8();
};

struct UnkObj1190B8
{
    char pad00[0x18];
    void *mField18;
    char pad1C[0x40];
    UnkDtor1190B8 *mField5C;
};

#include "common/libc.h"

struct UnkObj11A940
{
    f32 mProb00[20];
    int mCount50[5];
    char pad64[0x14];
    int mItems78[1];
};

extern "C" int GetField44__13AnimPlayer1B8(int);

extern "C" int GetFieldC__12UnkObj196000(int);

void func_001B7128(int, int, int, int); // 0x001B7128
struct UnkModel1B8408;
void UpdateAnim1B8408(UnkModel1B8408 *, f32, f32); // 0x001B8408
void func_001BA680(int, int, int, int); // 0x001BA680

struct UnkObj119210
{
    int mField00;
    int mField04;
    char pad_08[0x8];
    int mField10;
    char pad_14[0x8];
    int mField1C;
    char pad_20[0x18];
    int mField38;
    int mField3C;
    int mField40;
    int mArr44[2];
    char pad_4C[0x4];
    int mField50;
    f32 mField54;
    char pad_58[0x14];
    f32 mField6C;
    char pad_70[0xC];
    f32 mField7C;
};

int HashStringCRC32(const char *);

struct UnkObj11AB00
{
    char pad00[0x20];
    int mArr20[3];
    int mArr2C[3];
    int mArr38[3];
};

void SetSlotNameHashes11AB00(void *, u32, int, int, int);

void Destroy1190B8(UnkObj1190B8 *arg0, int arg1)
{
    ActionMemFree191E40(arg0->mField18);
    if (arg0->mField5C != 0)
        delete arg0->mField5C;
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void ActionPhysicsClear119120(UnkObj119120 *arg0)
{
    PhysicsClear1F34B0(arg0->mField58, 1);
}

void ActionPhysicsClear119140(UnkObj119120 *arg0)
{
    PhysicsClear1F34B0(arg0->mField58, 0);
}

void CopyVec20ToSubPos10119160(UnkObj119120 *arg0)
{
    Vec3f *src = arg0->mVec20;
    if (src != 0)
    {
        UnkSub119160 *sub = arg0->mSub18;
        Vec3f *dst = &sub->mPos10;
        sub->mPos10.x = src->x;
        dst->y = src->y;
        dst->z = src->z;
    }
}

void CopyVec24ToSubPos04119198(UnkObj119120 *arg0)
{
    Vec3f *src = arg0->mVec24;
    if (src != 0)
    {
        UnkSub119160 *sub = arg0->mSub18;
        Vec3f *dst = &sub->mPos04;
        sub->mPos04.x = src->x;
        dst->y = src->y;
        dst->z = src->z;
    }
}

// Moves a model's animation on and hands the new pose over to the buffer that is not being drawn.
void UpdateAnimModel119210(UnkObj119210 *arg0, f32 dt)
{
    UpdateAnim1B8408((UnkModel1B8408 *)arg0->mField50, dt, arg0->mField54);
    if (arg0->mField7C != 0.0f)
    {
        f32 v = arg0->mField7C - arg0->mField6C * dt;
        arg0->mField7C = v;
        if (v <= 0.0f)
            arg0->mField7C = 1.0f;
    }
    int f4 = arg0->mField04;
    if (f4 != 0)
    {
        arg0->mField40 = (arg0->mField40 + arg0->mField38) & 1;
        int f44 = GetField44__13AnimPlayer1B8(arg0->mField50);
        if (arg0->mField1C != 0)
            func_001BA680(arg0->mField1C, f44, arg0->mArr44[arg0->mField40], GetFieldC__12UnkObj196000(f4));
        else
        {
            int dst = arg0->mField10;
            func_001B7128(dst, f44, arg0->mArr44[arg0->mField40], GetFieldC__12UnkObj196000(f4));
        }
        arg0->mField40 = (arg0->mField40 + arg0->mField3C) & 1;
    }
}

#ifdef NON_MATCHING
// 0x00119AF8: 8 instructions apart: the counter and the mask of the loop over mArr88 are in each other's register.
AnimModel *CreateAnimModel119AF8(AnimModelDef *arg0)
{
    AnimModel *obj;
    obj = (AnimModel *)MemAlloc1BD958(0x88);
    if (obj)
    {
        obj->mField3C = 0;
        obj->mField38 = 1;
        arg0->ResolveEntries11AC98();
        u32 i = 0;
        obj->mDef00 = arg0;
        int f34 = FindResourceOfType11_1263A0(arg0->mField44);
        obj->mField34 = f34;
        obj->mAnim50 = (func_001B81F8(f34, obj->mDef00->mSub7C->mField08, arg0->mField78));

        while (i < 3)
        {
            obj->mModels04[i] = FindResourceOfType3_1262E0(arg0->mModelIds20[i]);
            obj->mArr10[i] = FindResourceOfType10_126310(arg0->mArr2C[i]);
            obj->mArr28[i] = FindResourceOfType16_126340(arg0->mArr38[i]);
            if ((obj->mModels04[i] == 0 || obj->mArr10[i] == 0) && i != 0)
            {
                obj->mModels04[i] = obj->mModels04[i - 1];
                obj->mArr10[i] = obj->mArr10[i - 1];
            }
            obj->mArr1C[i] = 0;
            if (!(obj->mModels04[i] == 0))
            {
                if (obj->mArr10[i] != 0)
                    obj->mArr1C[i] = func_001BA658__Fi(obj->mArr10[i], obj->mAnim50);
                if (obj->mModels04[i] != 0)
                    do { obj->mModels04[i]->mFlags00 |= 0x40; } while (0);
            }
            if (obj->mArr28[i] == 0 && i != 0)
                obj->mArr28[i] = obj->mArr28[i - 1];
            i++;
        }

        if (arg0->mField94 != 0)
        {
            i = 0;
            while (i < 3)
            {
                if (obj->mModels04[i] != 0)
                {
                    obj->mModels04[i]->mFlags00 |= 0x40;
                    obj->mModels04[i]->mFlags00 &= ~0x10U;
                }
                i++;
            }
        }

        if (arg0->mFieldC8 != 0)
        {
            i = 0;
            if (i < arg0->mCount80)
            {
                __typeof__(i) tmp4 = i;
                do {
                    if (arg0->mArr88[tmp4].mPtr04 != 0)
                    {
                        *obj->mDef00->mArr88[tmp4].mPtr04 |= 0x40;
                        { int gone = 0; while (gone) gone = 0; }
                        *obj->mDef00->mArr88[tmp4].mPtr04 &= ~0x10U;
                    }
                    tmp4++;
                } while (tmp4 < arg0->mCount80);
            }
        }

        obj->mField40 = 0;
        obj->mField44 = 0;
        obj->mField48 = 0;
        if (obj->mModels04[0] != 0)
        {
            s32 sz = obj->mModels04[0]->GetField4() * 0x10;
            obj->mField44 = MemAllocAligned1BD558(sz, 4);
            obj->mField48 = MemAllocAligned1BD558(sz, 4);
            memset(obj->mField44, 0, sz);
            memset(obj->mField48, 0, sz);
        }

        obj->mField54 = 1.0f;
        obj->mField80 = 0;
        obj->mField84 = 0;
        obj->mField70 = 0.6f;
        obj->mField74 = 0.6f;
        obj->mField7C = 0;
        obj->mField78 = 0.6f;
        obj->mField6C = 3.0f;
        obj->mField58 = 0;
        __typeof__(((u8 *)obj + 0x60)) tmp3 = ((u8 *)obj + 0x60);
        obj->mField5C = 0;
        obj->mField60 = 0;
        obj->mField4C = 1;
        *(f32 *)((u8 *)((AnimModel *)tmp3) + 4) = -1.0f;
        *(int *)((u8 *)((AnimModel *)tmp3) + 8) = 0;
        obj->mAnim50->SetFlag00_20();
    }
    return obj;

}
#endif

void Destroy11A820(void *arg0)
{
    UnkObj11A820 *obj = (UnkObj11A820 *)arg0;
    for (u32 i = 0; i < 2; i++)
    {
        if (obj->mArr44[i] != 0)
            MemFree1BD978(obj->mArr44[i]);
    }
    for (u32 i = 0; i < 3; i++)
    {
        if (obj->mArr1C[i] != 0)
            ActionMemFree1BA638(obj->mArr1C[i]);
    }
    obj->mObj50->Destroy1B8B30();
    if (obj->mPtr5C != 0)
        MemFree1BD978(obj->mPtr5C);
    MemFree1BD978(obj);
}

#ifdef NON_MATCHING
// 5/57 diffs at 0x0011A940: operand order on +0x50 and +0x78 pointer arithmetic
// 2026-12-23: the body was rewritten; 2 of 57 words differ (counts above are older).
int PickRandomEntry11A940(UnkObj11A940 *arg0, int arg1)
{
    if (arg0 != 0)
    {
        struct T11A940 { char pad00[0x50]; int m50[10]; int m78[10][5]; };
        int *p = &((T11A940 *)arg0)->m50[arg1];
        if (*p > 0)
        {
            if ((f32)(rand() % 10001) * 0.0001f <= arg0->mProb00[arg1])
            {
                return ((T11A940 *)arg0)->m78[arg1][rand() % *p];
            }
        }
    }
    return 0;
}
#endif

void func_0011AA28(char *arg0, int arg1, int arg2, int arg3, const char *arg4)
{
    u32 i = 0;
    arg0[0] = 0;
    for (i = 0; i < 3; i++)
        SetSlotNameHashes11AB00(arg0, i, arg1, arg2, arg3);
    *(int *)(arg0 + 0x44) = HashStringCRC32(arg4);
    *(int *)(arg0 + 0x48) = 0;
    *(int *)(arg0 + 0x4C) = 0;
    int j;
    for (j = 9; j >= 0; j--)
        *(int *)(arg0 + 0x50 + j * 4) = 0;
    *(int *)(arg0 + 0x51C) = 0;
    *(f32 *)(arg0 + 0x78) = 1.0f;
    *(int *)(arg0 + 0x80) = 0;
    *(int *)(arg0 + 0x7C) = 0;
    *(int *)(arg0 + 0x94) = 0;
    *(int *)(arg0 + 0xC8) = 0;
    arg0[0x11C] = 0;
    *(int *)(arg0 + 0x51C) = 0;
}

struct UnkObj198D20
{
    int GetField14C(); // 0x00198D20
};
int GetPtr80_198D10(int); // 0x00198D10
extern "C" void Nop1962C8__Fv(int, int, int, int); // 0x001962C8

void func_0011A6E0(char *arg0, UnkObj198D20 *arg1, int arg2)
{
    struct Obj
    {
        int m00;
        int m04;
        char pad[0x38];
        int m40;
        int m44[16];
    };
    Obj *o = (Obj *)arg0;
    int fog;
    glGetIntegerv(0xB60, &fog);
    if (fog != 0)
    {
        glDisable(0xB60);
    }
    glColor4f(0.5f, 0.5f, 0.5f, 1.0f);
    glEnable(0xBE2);
    glBlendFunc(0, 0x301);
    glEnable(0xDE1);
    glBindTexture(0xDE1, arg1->GetField14C());
    glEnable(0x8037);
    glPolygonOffset(-0.5f, 1.0f);
    int a = o->m04;
    int *p = o->m44;
    int off = o->m40 * 4;
    Nop1962C8__Fv(a, *(int *)((char *)p + off), GetPtr80_198D10((int)arg1), arg2);
    glDisable(0x8037);
    glDisable(0xDE1);
    glDisable(0xBE2);
    glBlendFunc(0x302, 0x303);
    if (fog != 0)
    {
        glEnable(0xB60);
    }
}

extern "C" f32 EvalCurve1AF368__FPUcPUsii(int, void *, void *, Vec3f *);

void func_00118E40(void *arg0Void, int arg1)
{
    char *arg0 = (char *)arg0Void;
    int a0 = *(int *)((int)arg0 + (*(u8 *)(arg0 + 0x48) << 3) + 0x38);
    if (a0 != 0)
    {
        Vec3f sp0;
        EvalCurve1AF368__FPUcPUsii(a0, arg0 + 0x4E, arg0 + 0x50, &sp0);
        Vec3f *dst = (Vec3f *)(*(char **)(arg0 + 0x18) + 4);
        dst->x = sp0.x;
        dst->y = sp0.y;
        dst->z = sp0.z;
    }
    else
    {
        Vec3f *a0_2 = *(Vec3f **)(arg0 + 0x24);
        if (a0_2 != 0 && (arg1 == 0 || (*(u16 *)(arg0 + 0x4A) & 0x100)))
        {
            Vec3f *dst = (Vec3f *)(*(char **)(arg0 + 0x18) + 4);
            dst->x = a0_2->x;
            dst->y = a0_2->y;
            dst->z = a0_2->z;
        }
    }
    if (*(u16 *)(arg0 + 0x4A) & 0x400)
    {
        f32 *v1 = (f32 *)(*(char **)(arg0 + 0x18) + 4);
        f32 *a0_3 = (f32 *)(arg0 + 0x28);
        f32 x = v1[0] + a0_3[0];
        f32 y = v1[1] + a0_3[1];
        f32 z = v1[2] + a0_3[2];
        v1[0] = x;
        v1[1] = y;
        v1[2] = z;
    }
}

void ClearPairs1191D0(s8 *arg0)
{
    struct Sub1191D0 { int a; int b; };
    struct Obj1191D0 { s8 m00; char pad01[3]; Sub1191D0 mArr04[2]; };
    Obj1191D0 *p = (Obj1191D0 *)arg0;
    p->m00 = 0;
    for (u8 i = 0; i < 2; i++)
    {
        p->mArr04[i].a = 0;
        p->mArr04[i].b = 0;
    }
}

#include "common/vu0.h"

extern "C" void func_00117B30(int, int, void *, void *);
extern "C" void func_001F45C0__FiP5Vec4fP5Vec3fi(int, void *, void *, int);

struct Track118B50 { int first, second; };

struct UnkTracks118B50
{
    Track118B50 t[4];
};

void EvalPositionTrack118B50(char *arg0)
{
    UnkTracks118B50 *tr = (UnkTracks118B50 *)(arg0 + 0x34);
    Vec3f pos;
    VuVec v;
    VuVec zero;
    pos.x = 0.0f;
    pos.y = 0.0f;
    pos.z = 0.0f;
    *(short *)(arg0 + 0x4C) = 0;
    *(short *)(arg0 + 0x4E) = 0;
    *(f32 *)(arg0 + 0x50) = 0.0f;
    *(u16 *)(arg0 + 0x4A) &= 0xFFCF;
    if (tr->t[*(u8 *)(arg0 + 0x48)].first)
    {
        *(f32 *)(arg0 + 0x50) = *(f32 *)(*(char **)(arg0 + 0x44) + 0x10);
        EvalCurve1AF368__FPUcPUsii(tr->t[*(u8 *)(arg0 + 0x48)].first, arg0 + 0x4C, arg0 + 0x50, &pos);
    }
    else
    {
        UnkTracks118B50 *t2 = (UnkTracks118B50 *)(arg0 + 0x38);
        if (t2->t[*(u8 *)(arg0 + 0x48)].first)
        {
            *(f32 *)(arg0 + 0x50) = *(f32 *)(*(char **)(arg0 + 0x44) + 0x10);
            EvalCurve1AF368__FPUcPUsii(t2->t[*(u8 *)(arg0 + 0x48)].first, arg0 + 0x4E, arg0 + 0x50, &pos);
        }
    }
    VuSetZero(&zero);
    do {
        v.x = pos.x;
        v.y = pos.y;
        v.z = pos.z;
    } while (0);
    func_001F45C0__FiP5Vec4fP5Vec3fi(*(int *)(arg0 + 0x58), &zero, &v, 0);
    func_00117B30(*(int *)(arg0 + 0x5C), *(int *)(arg0 + 0x58), &zero, &v);
}

struct AnimEntry11A3E0
{
    f32 mSpeed00;
    int mAnim04;

    int GetAnim() { return mAnim04; }
    f32 GetSpeed() { return mSpeed00; }
};

struct AnimSet11A3E0
{
    int mField00;
    AnimEntry11A3E0 mEntries04[1];

    AnimEntry11A3E0 *GetEntry(int i) { return &mEntries04[i]; }
};

struct AnimOwner11A3E0
{
    char pad00[0x7C];
    AnimSet11A3E0 *mSet7C;
};

struct UnkObj11A3E0
{
    AnimOwner11A3E0 *mOwner00;
    char pad04[0x4C];
    void *mPlayer50;
};

void QueueAnim1B8840(void *, int, int, int, f32, f32, f32); // 0x001B8840

// Asks for an animation of the object's table. arg1 packs its number (from 1) in the low 12 bits, a value from 0 to 7 in the next
// three, and two flags. 19 of 35 instructions differ, almost all in their order: the game works out the value from 0 to 7 before it
// loads the table, and reads the two fields of the entry through a pointer and a copy of it. Tried: about 650 forms (the entry by
// index, pointer or inline member, locals in every order, `do { } while (0)`, the value as int or float) and cpp_permute.
#ifdef NON_MATCHING
void QueueAnimById11A3E0(void *arg0, int arg1)
{
    u16 id;
    id = 0xFFF & arg1;
    if (id)
    {
        f32 limit = 99999.0f;
        if (arg1 & 0x10000)
            limit = 3.0f;
        f32 kind;
        do {
            kind = (f32)(int)(7 & ((u32)arg1 >> 12));
        } while (0);
        AnimEntry11A3E0 *e = ((UnkObj11A3E0 *)arg0)->mOwner00->mSet7C->GetEntry(id - 1);
        QueueAnim1B8840(((UnkObj11A3E0 *)arg0)->mPlayer50, e->GetAnim(), ((0x8000 & arg1) ? 0x100 : 0), id, kind, e->GetSpeed(), limit);
    }
}
#endif

void SetSlotNameHashes11AB00(char *arg0, int arg1, const char *arg2, const char *arg3, const char *arg4)
{
    ((UnkObj11AB00 *)arg0)->mArr20[arg1] = HashStringCRC32(arg2);
    ((UnkObj11AB00 *)arg0)->mArr2C[arg1] = HashStringCRC32(arg3);
    ((UnkObj11AB00 *)arg0)->mArr38[arg1] = HashStringCRC32(arg4);
}

void SetAllEntries196430(void *, void *); // 0x00196430

// Gives the materials of a state to the model of a part and those of the other state to all the extra models.
struct UnkSlot11A608
{
    void *mFirst;
    void *mSecond;
};

struct UnkDef11A608
{
    char pad00[0x80];
    u32 mCount80;
    int pad84;
    UnkSlot11A608 mModels88[1];
    int pad90;
    int mHas94;
    UnkSlot11A608 mStates98[6];
    int mHasC8;
    UnkSlot11A608 mStatesCC[1];
};

void func_0011A608(void *arg0, int part)
{
    char *obj = (char *)arg0;
    if (*(int *)(*(char **)obj + 0x94) != 0)
    {
        void *model = *(void **)(obj + (part << 2) + 4);
        if (model != 0)
        {
            void *entries = (*(UnkDef11A608 **)obj)->mStates98[*(int *)(obj + 0x80)].mSecond;
            if (entries != 0)
                SetAllEntries196430(model, entries);
        }
    }
    if (*(int *)(*(char **)obj + 0xC8) != 0)
    {
        for (u32 i = 0; i < *(u32 *)(*(char **)obj + 0x80); i++)
        {
            void *model = (*(UnkDef11A608 **)obj)->mModels88[i].mFirst;
            if (model != 0)
            {
                void *entries = (*(UnkDef11A608 **)obj)->mStatesCC[*(int *)(obj + 0x84)].mSecond;
                if (entries != 0)
                    SetAllEntries196430(model, entries);
            }
        }
    }
}

struct UnkObj119350
{
    char mPad00[0x50];
    int mPlayer50;
};

struct UnkBone119350
{
    char mPad00[0x1D];
    u8 mFlags1D;
};

extern "C" {
int GetField44__13AnimPlayer1B8(int);
int GetField3C__13AnimPlayer1B8(int);
int Action1B6958__13AnimPlayer1B8i(int);
UnkBone119350 *SkelGetEntryA1B6960__FPvi(int, int);
f32 sqrtf(f32);
}

// Centre of the bones of an animated model (all of them, or only those without the flags 0xE0) and the distance from it
// to the furthest one.
#ifdef NON_MATCHING
// 0x00119350: only the scale: register of the count and order of the division.
void func_00119350(int model, f32 *centre, f32 *radius, int all)
{
    UnkObj119350 *obj = (UnkObj119350 *)model;
    int i;
    centre[0] = 0.0f;
    centre[1] = 0.0f;
    centre[2] = 0.0f;
    int count = 0;
    f32 *pos = (f32 *)(GetField44__13AnimPlayer1B8(obj->mPlayer50) + 0x30);
    for (i = 0; i < Action1B6958__13AnimPlayer1B8i(obj->mPlayer50); i++)
    {
        if (all || (SkelGetEntryA1B6960__FPvi(GetField3C__13AnimPlayer1B8(obj->mPlayer50), i)->mFlags1D & 0xE0) != 0xE0)
        {
            ((Vec3f *)centre)->Set(centre[0] + pos[0], centre[1] + pos[1], centre[2] + pos[2]);
            count += 1;
            pos += 16;
        }
    }
    { int gone = 0; do { } while (gone); }
    f32 scale = 1.0f / (f32)count;
    centre[0] *= scale;
    centre[1] *= scale;
    centre[2] *= scale;
    f32 *bone = (f32 *)(GetField44__13AnimPlayer1B8(obj->mPlayer50) + 0x30);
    *radius = 0.0f;
    for (i = 0; i < Action1B6958__13AnimPlayer1B8i(obj->mPlayer50); i++)
    {
        if (all || (SkelGetEntryA1B6960__FPvi(GetField3C__13AnimPlayer1B8(obj->mPlayer50), i)->mFlags1D & 0xE0) != 0xE0)
        {
            Vec3f d;
            d.Set(bone[0] - centre[0], bone[1] - centre[1], bone[2] - centre[2]);
            f32 dist = d.x * d.x + d.y * d.y + d.z * d.z;
            if (*radius < dist)
                *radius = dist;
            bone += 16;
        }
    }
    *radius = sqrtf(*radius);
}
#endif

struct UnkPart1B9260
{
    f32 mMtx00[16];
    int mModel40;
    u16 mBone44;
};

struct UnkExtra1198B8
{
    u8 mBone;
    char mPad01[3];
    int mModel;
};

struct UnkDef1198B8
{
    char mPad00[0x80];
    u32 mCount80;
    UnkExtra1198B8 mExtras84[2];
    int mHas94;
    UnkSlot11A608 mStates98[6];
    int mHasC8;
    UnkSlot11A608 mStatesCC[1];
};

struct UnkObj1198B8
{
    UnkDef1198B8 *mDef00;
    void *mModels04[3];
    int mHas10[6];
    int mParts28[6];
    int mTexture40;
    int mTextures44[2];
    int mFlags4C;
    int mPlayer50;
    char mPad54[0x2C];
    int mState80;
    int mState84;
};

extern "C" {
void Nop196160__Fv(int);
void Nop1961B0__Fv(void *, int);
int GetField2__12UnkObj1B91D8(int);
UnkPart1B9260 *func_001B9260__Fii(int, int);
}

// Draws an animated model at a level of detail: its materials, its skin, the parts fixed to bones and the extra models.
void DrawAnimatedModelLod1198B8(UnkObj1198B8 *obj, u32 part)
{
    if (obj->mDef00->mHas94 != 0)
    {
        void *model = obj->mModels04[part];
        if (model != 0)
        {
            void *entries = obj->mDef00->mStates98[obj->mState80].mSecond;
            if (entries != 0)
                SetAllEntries196430(model, entries);
        }
    }
    if (obj->mDef00->mHasC8 != 0)
    {
        for (u32 i = 0; i < obj->mDef00->mCount80; i++)
        {
            void *model = (void *)obj->mDef00->mExtras84[i].mModel;
            if (model != 0)
            {
                void *entries = obj->mDef00->mStatesCC[obj->mState84].mSecond;
                if (entries != 0)
                    SetAllEntries196430(model, entries);
            }
        }
    }
    int bones = GetField44__13AnimPlayer1B8(obj->mPlayer50);
    u32 lod = part < 4 ? part : 3;
    if (obj->mModels04[lod] != 0 && obj->mHas10[lod] != 0)
        Nop1961B0__Fv(obj->mModels04[lod], obj->mTextures44[obj->mTexture40]);
    int parts = obj->mParts28[part];
    if (parts != 0)
    {
        for (int i = 0; i < GetField2__12UnkObj1B91D8(parts); i++)
        {
            UnkPart1B9260 *p = func_001B9260__Fii(parts, i);
            if (p->mModel40 != 0)
            {
                glPushMatrix();
                glMultMatrixf((f32 *)(bones + p->mBone44 * 64));
                glMultMatrixf(p->mMtx00);
                Nop196160__Fv(p->mModel40);
                glPopMatrix();
            }
        }
    }
    if (obj->mFlags4C & 1)
    {
        for (u32 i = 0; i < obj->mDef00->mCount80; i++)
        {
            UnkExtra1198B8 *extra = &obj->mDef00->mExtras84[i];
            glPushMatrix();
            glMultMatrixf((f32 *)(bones + extra->mBone * 64));
            Nop196160__Fv(extra->mModel);
            glPopMatrix();
        }
    }
}

struct UnkPair118478
{
    int mFirst;
    int mSecond;
};

struct UnkModel118478
{
    char mPad00[2];
    u16 mFlags02;
    char mPad04[0xC];
    f32 mField10;
};

struct UnkDef118478
{
    int mField00;
    UnkPair118478 mIds04[2];
};

struct UnkModels118478
{
    UnkModel118478 *mFirst;
    UnkModel118478 *mSecond;
};

struct UnkObj118478
{
    char mPad00[0x18];
    int *mNode18;
    UnkDef118478 *mDef1C;
    int mField20;
    int mField24;
    Vec3f mVec28;
    UnkModels118478 mModels34[2];
    UnkModel118478 *mModel44;
    u8 mField48;
    u8 mField49;
    u16 mFlags4A;
    u16 mField4C;
    u16 mField4E;
    f32 mField50;
    int mField54;
    int mPhys58;
    int mCtrl5C;
};

struct UnkParams118478
{
    Vec3f mVec00;
    f32 mPad0C;
    Vec3f mVec10;
    f32 mPad1C;
    f32 mField20;
    f32 mField24;
    f32 mPad28[2];
    Vec3f mVec30;
    f32 mPad3C;
    f32 mField40;
    f32 mPad44[3];
};

struct UnkObjDef;
extern "C" {
UnkModel118478 *FindResourceOfType8_1263D0__Fi(int);
int *CreateObj3C191DD8__Ffff(f32, f32, f32);
void MoveOnTrack118C78(void *, int);
UnkObjDef *FindPickupDef__FPCc(const char *);
void InitEnvObjWithDef14FB08__FPvii(void *, UnkObjDef *, int);
int func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(UnkObjDef *, void *, void *, int);
void *InitMotionParams117D30__FP21UnkMotionParams117D30(void *);
int InitMotionCtrl117DC0__FPcT0PCc(void *, int, void *);
void *__builtin_new(u32);
}

// Constructor of the attack object of the bosses (0x60 bytes): its two models, its physics object and the controller that
// moves it.
UnkObj118478 *InitAnimCamObject118478(UnkObj118478 *obj, UnkDef118478 *def, int arg2, int arg3)
{
    Vec4f quat;
    u8 i;
    UnkModel118478 *model;
    UnkParams118478 params;
    obj->mCtrl5C = obj->mPhys58 = 0;
    obj->mField54 = obj->mFlags4A = 0;
    i = 0;
    obj->mVec28.Set(0.0f, 0.0f, 0.0f);
    obj->mField49 = 0;
    for (; i < 2; i++)
    {
        obj->mModels34[i].mFirst = FindResourceOfType8_1263D0__Fi(def->mIds04[i].mFirst);
        obj->mModels34[i].mSecond = FindResourceOfType8_1263D0__Fi(def->mIds04[i].mSecond);
    }
    int number = arg2;
    if (obj->mModels34[0].mFirst == 0 && obj->mModels34[0].mSecond == 0)
        obj->mFlags4A |= 0x40;
    obj->mField20 = number;
    obj->mField24 = arg3;
    obj->mDef1C = def;
    obj->mField48 = 0;
    obj->mField4E = obj->mField4C = 0;
    obj->mField50 = 0.0f;
    obj->mModel44 = 0;
    model = obj->mModels34[0].mFirst;
    if (model != 0 || (model = obj->mModels34[0].mSecond) != 0)
    {
        obj->mField50 = model->mField10;
        obj->mModel44 = model;
    }
    obj->mNode18 = CreateObj3C191DD8__Ffff(0.0f, 0.0f, 0.0f);
    do {
        *obj->mNode18 = 2;
    } while (0);
    MoveOnTrack118C78(obj, 0);
    func_00118E40(obj, 0);
    UnkObjDef *phys = FindPickupDef__FPCc("objanimcam");
    InitEnvObjWithDef14FB08__FPvii(obj, phys, 0);
    do
    {
        quat.x = 0.0f;
        quat.z = quat.y = 0.0f;
        quat.w = 1.0f;
    } while (0);
    obj->mPhys58 = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(phys, obj->mNode18 + 4, &quat, 0);
    InitMotionParams117D30__FP21UnkMotionParams117D30(&params);
    params.mField24 = params.mField20 = 1.0f;
    params.mField40 = 1.0f;
    params.mVec00.Set(0.15f, 0.15f, 0.15f);
    params.mVec10.Set(1.0f, 1.0f, 1.0f);
    params.mVec30.Set(120000.0f, 120000.0f, 120000.0f);
    obj->mCtrl5C = InitMotionCtrl117DC0__FPcT0PCc(__builtin_new(0x90), obj->mPhys58, &params);
    if (obj->mModel44 != 0 && ((obj->mModel44->mFlags02 & 0xC) >> 2) == 1)
        obj->mFlags4A |= 0x10;
    return obj;
}

#include "game/Parser.h"
extern UnkKeyword data_0025A1E0[]; // 0x0025A1E0
int HashStringCRC32(const char *);

struct UnkAnimCam118F30 { int mEye00; int mTarget04; };
struct UnkAnimCams118F30
{
    u8 mCount00;
    char pad01[3];
    UnkAnimCam118F30 mCams04[2];
};

#ifdef NON_MATCHING
// Reads an "animcams" block: its name and, for each camera, the hashes of its eye and target.
// 17 lines: arg1 + 4 is kept in a register and the table address is loaded again each turn.
extern "C" void ParseAnimCams118F30(UnkParser *arg0, UnkAnimCams118F30 *arg1, char *name)
{
    char eye[0x80];
    char target[0x80];
    int done = 0;
    ClearPairs1191D0((s8 *)arg1);
    arg0->ReadString1C2C78("name", name);
    while (arg0->mEof102C == 0 && done == 0)
    {
        arg0->NextKeyword1C1D28(data_0025A1E0);
        switch (arg0->mToken14)
        {
        case 3:
            done = 1;
            for (int gone = 0; gone < 0; gone++) ;
            break;
        case 2:
            if (arg0->ReadString1C2C78("eye", eye) != 0)
                arg1->mCams04[arg1->mCount00].mEye00 = HashStringCRC32(eye);
            if (arg0->ReadString1C2C78("target", target))
                arg1->mCams04[arg1->mCount00].mTarget04 = HashStringCRC32(target);
            if (0 != arg1->mCams04[arg1->mCount00].mEye00 || arg1->mCams04[arg1->mCount00].mTarget04 != 0)
                arg1->mCount00++;
            break;
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
}
#endif

extern "C" void func_00117B30__FPcPCcPCvPCf(int, int, void *, void *);
extern "C" void GetObjectTransformNow1F3F30__FiPvT1(int, void *, void *);

struct UnkNode118C78
{
    char pad00[4];
    Vec3f mPos04;
    Vec3f mPos10;
};

struct UnkAnimated118C78
{
    char pad00[0x18];
    UnkNode118C78 *mNode18;
    int mPad1C;
    Vec3f *mPlace20;
    int mPad24;
    Vec3f mStep28;
    Track118B50 mTracks34[2];
    int mPad44;
    u8 mTrack48;
    u8 mPad49;
    u16 mFlags4A;
    u16 mKey4C;
    u16 mKey4E;
    f32 mTime50;
    int mPad54;
    int mPhysics58;
    int mMotion5C;
};

// Moves an object along its track, or to its place when it has none, and copies the position of its physics object to its node.
void MoveOnTrack118C78(void *object, int moving)
{
    UnkAnimated118C78 *arg0 = (UnkAnimated118C78 *)object;
    if (arg0->mTracks34[arg0->mTrack48].first != 0)
    {
        Vec3f pos;
        EvalCurve1AF368__FPUcPUsii(arg0->mTracks34[arg0->mTrack48].first, &arg0->mKey4C, &arg0->mTime50, &pos);
        if (arg0->mPhysics58 != 0)
        {
            VuVec zero;
            VuVec to;
            VuSetZero(&zero);
            do { to.x = pos.x; to.y = pos.y; to.z = pos.z; } while (0);
            func_00117B30__FPcPCcPCvPCf(arg0->mMotion5C, arg0->mPhysics58, &zero, &to);
        }
        else
        {
            Vec3f *at = &arg0->mNode18->mPos10;
            at->x = pos.x;
            at->y = pos.y;
            at->z = pos.z;
        }
    }
    else if (arg0->mPlace20 != 0 && (moving == 0 || (arg0->mFlags4A & 0x80)))
    {
        Vec3f *place = arg0->mPlace20;
        if (arg0->mPhysics58 != 0)
        {
            VuVec zero;
            VuVec to;
            VuSetZero(&zero);
            do
            {
            f32 *from = &arg0->mPlace20->x;
            to.x = *from++;
            to.y = *from++;
            to.z = *from;
            } while (0);
            func_00117B30__FPcPCcPCvPCf(arg0->mMotion5C, arg0->mPhysics58, &zero, &to);
        }
        else
        {
            Vec3f *at = &arg0->mNode18->mPos10;
            at->x = place->x;
            at->y = place->y;
            at->z = place->z;
        }
    }
    if (arg0->mFlags4A & 0x200)
    {
        Vec3f *at = &arg0->mNode18->mPos04;
        Vec3f *step = &arg0->mStep28;
        at->Set(at->x + step->x, at->y + step->y, at->z + step->z);
    }
    if (arg0->mPhysics58 != 0)
    {
        Vec3f pos;
        Vec4f to;
        Vec4f rot;
        GetObjectTransformNow1F3F30__FiPvT1(arg0->mPhysics58, &rot, &to);
        do { pos.x = to.x; pos.y = to.y; pos.z = to.z; } while (0);
        Vec3f *at = &arg0->mNode18->mPos10;
        at->x = pos.x;
        at->y = pos.y;
        at->z = pos.z;
    }
}

void PlaceCameraAndBuildMatrices191F80(void *, void *, void *); // 0x00191F80
int rand(); // 0x00230700
void Mat4x4RotateVec1B39A8(u8 *, Vec4f *, void *); // 0x001B39A8
void SetFieldsACB01BC438(void *, f32, f32); // 0x001BC438
void KeepObjectAwake1F48A0(int); // 0x001F48A0
extern int *gFEPads2659A0[];

struct UnkTrack118730
{
    u8 mField00;
    u8 mStep01;
    u16 mFlags02;
    u8 mPad04[8];
    u16 mCount0C;
    u16 mPad0E;
    f32 mTime10;
};

struct UnkTrackPair118730
{
    UnkTrack118730 *mFirst00;
    UnkTrack118730 *mSecond04;
};

struct UnkTrackPairs118730
{
    UnkTrackPair118730 mPairs[2];
};

struct UnkObj118730
{
    u8 mPad00[0x18];
    u8 *mModel18;
    u8 *mCountPtr1C;
    u8 mPad20[0x14];
    UnkTrackPairs118730 mTracks34;
    UnkTrack118730 *mCurTrack44;
    u8 mIndex48;
    u8 mLoopCount49;
    u16 mFlags4A;
    u16 mField4C;
    u16 mField4E;
    f32 mTime50;
    f32 mSpeed54;
    s32 mAwakeId58;

    int HasFlag(int bits) { return mFlags4A & bits; }
    void ClearFlag(int bits) { mFlags4A &= ~bits; }
};

static inline f32 RandomShake118730()
{
    return (f32)(rand() % 101 - 50) * 0.02f;
}

static inline void AddScaled118730(Vec3f *out, const Vec3f *from, const Vec4f *step, f32 k)
{
    f32 x = k * step->x, y = k * step->y, z = k * step->z;
    out->Set(from->x + x, from->y + y, from->z + z);
}

static inline void Copy118730(Vec3f *d, const Vec3f *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

// Takes the start time and the track of the present index: from the first of each pair, or from the second if there is none.
#define START_TRACK_118730(obj) \
    UnkTrackPairs118730 *list = &obj->mTracks34; \
    UnkTrack118730 *next = list->mPairs[obj->mIndex48].mFirst00; \
    if (next != 0 || (list = (UnkTrackPairs118730 *)&obj->mTracks34.mPairs[0].mSecond04, next = list->mPairs[obj->mIndex48].mFirst00, next != 0)) \
    { \
        obj->mTime50 = next->mTime10; \
        obj->mCurTrack44 = list->mPairs[obj->mIndex48].mFirst00; \
    }

// Advances the time of a camera that follows tracks: starts the track again or goes to the next one at the end, places the
// camera, and shakes it (and the pads) while the 0x800 flag is on.
extern "C" void func_00118730__FPv(void *arg0Void, f32 fparg0)
{
    UnkObj118730 *arg0 = (UnkObj118730 *)arg0Void;
    if (!arg0->HasFlag(1))
    {
        if (!arg0->HasFlag(0x40))
        {
            UnkTrack118730 *track = arg0->mCurTrack44;
            arg0->mTime50 += fparg0 * 4800.0f;
            UnkTrack118730 *last = (UnkTrack118730 *)((track->mCount0C - 1) * track->mStep01 * 4 + (int)track);
            if (last->mTime10 <= arg0->mTime50 || arg0->HasFlag(4))
            {
                arg0->ClearFlag(4);
                if (((u32)(track->mFlags02 & 0xC) >> 2) == 1)
                {
                    arg0->mTime50 = track->mTime10;
                    arg0->mLoopCount49++;
                    if (arg0->HasFlag(8))
                    {
                        arg0->mField4C = 0;
                        arg0->mField4E = 0;
                        arg0->mIndex48++;
                        START_TRACK_118730(arg0)
                        arg0->mFlags4A &= ~0x18;
                    }
                    else
                        arg0->mFlags4A |= 0x10;
                }
                else
                {
                    arg0->mLoopCount49 = 0;
                    if (arg0->HasFlag(2) && arg0->mIndex48 + 1 < *arg0->mCountPtr1C)
                    {
                        arg0->mIndex48++;
                        arg0->mField4C = 0;
                        arg0->mField4E = 0;
                        START_TRACK_118730(arg0)
                        arg0->mFlags4A &= ~0x20;
                    }
                    else
                        arg0->mFlags4A |= 0x20;
                }
            }
            MoveOnTrack118C78(arg0, 1);
            func_00118E40(arg0, 1);
            if (arg0->mFlags4A & 0x800)
            {
                Vec4f in;
                Vec4f out;
                Vec3f to;
                Mat4x4f m1;
                Mat4x4f m2;
                PlaceCameraAndBuildMatrices191F80(arg0->mModel18, &m1, &m2);
                f32 x = RandomShake118730();
                f32 y = RandomShake118730();
                in.x = x;
                in.y = y;
                in.z = 0.0f;
                Mat4x4RotateVec1B39A8((u8 *)&m2, &in, &out);
                {
                    Vec3f *at = (Vec3f *)(arg0->mModel18 + 0x10);
                    AddScaled118730(&to, at, &out, arg0->mSpeed54 * fparg0);
                    Copy118730(at, &to);
                }
                {
                    Vec3f *at = (Vec3f *)(arg0->mModel18 + 4);
                    AddScaled118730(&to, at, &out, arg0->mSpeed54 * fparg0);
                    Copy118730(at, &to);
                }
                for (u8 i = 0; i < 4; i++)
                {
                    if (*gFEPads2659A0[i] == 1)
                    {
                        f32 intensity = (arg0->mSpeed54 * 10.0f) <? 1.0f;
                        SetFieldsACB01BC438(gFEPads2659A0[i], 0.1f, intensity);
                    }
                }
            }
            KeepObjectAwake1F48A0(arg0->mAwakeId58);
        }
    }
}

struct CharSounds119FB0
{
    f32 mProbability00[10];
    int mMinScore28[10];
    int mCount50[10];
    int mSoundCRCs78[10][5];
};

extern "C" UnkKeyword data_0025A210[];

int ParseCharSoundType119E70(const char *name)
{
    int type = -1;
    if (strcmp(name, "bailhard") == 0)
        type = 0;
    else if (strcmp(name, "bailsoft") == 0)
        type = 1;
    else if (strcmp(name, "cheer") == 0)
        type = 2;
    else if (strcmp(name, "die") == 0)
        type = 3;
    else if (strcmp(name, "hit") == 0)
        type = 4;
    else if (strcmp(name, "falling") == 0)
        type = 5;
    else if (strcmp(name, "land") == 0)
        type = 6;
    else if (strcmp(name, "idle") == 0)
        type = 7;
    else if (strcmp(name, "highlight") == 0)
        type = 8;
    else if (strcmp(name, "selected") == 0)
        type = 9;
    return type;
}

#ifdef NON_MATCHING
// 0x00119FB0: 19 lines, registers: the token of the switch in $v1 (game $v0) and the address of the new sound.
// Reads the sounds of a character: for each type of event, up to five sounds, their probability and the least score for them.
int ParseCharSounds119FB0(void *arg0, void *arg1, char *name)
{
    UnkParser *parser = (UnkParser *)arg0;
    CharSounds119FB0 *out = (CharSounds119FB0 *)arg1;
    char text[0x80];
    char type[0x80];
    f32 value;
    int minScore;
    parser->ReadString1C2C78("name", name);
    for (int i = 0; i < 10; i++)
    {
        out->mCount50[i] = 0;
        out->mProbability00[i] = 1.0f;
        out->mMinScore28[i] = 0;
    }
    int done = 0;
    while (!parser->mEof102C && !done)
    {
        parser->NextKeyword1C1D28(data_0025A210);
        switch ((u32)parser->mToken14)
        {
            case 0:
            {
                parser->ReadString1C2C78("name", text);
                parser->ReadString1C2C78("type", type);
                int n = ParseCharSoundType119E70(type);
                if (n >= 0)
                {
                    int *crcs = (int *)out->mSoundCRCs78;
                    *(int *)((char *)crcs + (out->mCount50[n] * 4 + n * 0x14)) = HashStringCRC32(text);
                    out->mCount50[n]++;
                }
                break;
            }
            case 1:
            {
                parser->ReadString1C2C78("type", text);
                parser->ReadFloat1C3270("value", &value);
                parser->ReadInt1C2D90("minscore", (u8 *)&minScore);
                int n = ParseCharSoundType119E70(text);
                if (n >= 0)
                {
                    out->mProbability00[n] = value;
                    out->mMinScore28[n] = minScore;
                }
                break;
            }
            case 2:
            done = 1;
            break;
            default:
            parser->SkipKeyword1C2C10();
            break;
        }
    }
    return 1;
}
#endif

extern "C" {
int GetField48__13AnimPlayer1B8(int);
void Action19CBC8WithTex2D_196168__Fii(void *, int);
int Return0_196D80__Fv(void *, void *, int);
void DrawModel196110__FPv(int);
void Nop125F10__10UnkObj125F(int, f32, f32, f32);
}

#ifdef NON_MATCHING
// 0x00119560: same length (213), 4 aligned lines differ: the game multiplies and stores the third component of the light before the
// second, ours the second first. `x` read into a local first gave the registers. Tried about 3,500 forms of the test, the product and the vector.
void func_00119560(UnkObj1198B8 *obj, u32 part, int arg2)
{
    if (obj->mDef00->mHas94 != 0)
    {
        void *model = obj->mModels04[part];
        if (model != 0)
        {
            void *entries = obj->mDef00->mStates98[obj->mState80].mSecond;
            if (entries != 0)
                SetAllEntries196430(model, entries);
        }
    }
    if (obj->mDef00->mHasC8 != 0)
    {
        for (u32 i = 0; i < obj->mDef00->mCount80; i++)
        {
            void *model = (void *)obj->mDef00->mExtras84[i].mModel;
            if (model != 0)
            {
                void *entries = obj->mDef00->mStatesCC[obj->mState84].mSecond;
                if (entries != 0)
                    SetAllEntries196430(model, entries);
            }
        }
    }
    GetField3C__13AnimPlayer1B8(obj->mPlayer50);
    int bones = GetField44__13AnimPlayer1B8(obj->mPlayer50);
    GetField48__13AnimPlayer1B8(obj->mPlayer50);
    u32 lod = part < 4 ? part : 3;
    if (obj->mModels04[lod] != 0 && obj->mHas10[lod] != 0)
    {
        f32 prev[4];
        Vec4f light;
        if (*(f32 *)((char *)obj + 0x7C) != 0.0f)
        {
            f32 s = *(f32 *)((char *)obj + 0x7C) * 2.0f;
            Vec4f c;
            f32 x = *(f32 *)((char *)obj + 0x70);
            c.y = *(f32 *)((char *)obj + 0x74) * s;
            c.z = *(f32 *)((char *)obj + 0x78) * s;
            c.x = x * s;
            c.w = 1.0f;
            light = c;
            glGetFloatv(0xB53, prev);
            glLightModelfv(0xB53, (f32 *)&light);
        }
        Action19CBC8WithTex2D_196168__Fii(obj->mModels04[lod], obj->mTextures44[obj->mTexture40]);
        if (*(f32 *)((char *)obj + 0x7C) != 0.0f)
            glLightModelfv(0xB53, prev);
        *(int *)((char *)obj + 0x58) = 0;
        if (*(int *)((char *)obj + 0x5C) != 0)
            *(int *)((char *)obj + 0x58) = Return0_196D80__Fv(obj->mModels04[0], (char *)obj + 0x60, *(int *)((char *)obj + 0x5C));
    }
    int parts = obj->mParts28[part];
    if (parts != 0)
    {
        for (int i = 0; i < GetField2__12UnkObj1B91D8(parts); i++)
        {
            UnkPart1B9260 *p = func_001B9260__Fii(parts, i);
            if (p->mModel40 != 0)
            {
                glPushMatrix();
                glMultMatrixf((f32 *)(bones + p->mBone44 * 64));
                glMultMatrixf(p->mMtx00);
                DrawModel196110__FPv(p->mModel40);
                if (*(f32 *)((char *)obj + 0x7C) != 0.0f)
                {
                    f32 f7C = *(f32 *)((char *)obj + 0x7C);
                    Nop125F10__10UnkObj125F(p->mModel40,
                        *(f32 *)((char *)obj + 0x70) * f7C,
                        *(f32 *)((char *)obj + 0x74) * f7C,
                        *(f32 *)((char *)obj + 0x78) * f7C);
                }
                glPopMatrix();
            }
        }
    }
    if (obj->mFlags4C & 1)
    {
        for (u32 i = 0; i < obj->mDef00->mCount80; i++)
        {
            UnkExtra1198B8 *extra = &obj->mDef00->mExtras84[i];
            glPushMatrix();
            glMultMatrixf((f32 *)(bones + extra->mBone * 64));
            DrawModel196110__FPv(extra->mModel);
            glPopMatrix();
        }
        do
        {
        } while (0);
    }
}
#endif
