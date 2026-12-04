#include "common/types.h"
#include "game/GL.h"

// Functions of 0x0018C000..0x0018FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

struct UnkObj18CC70;
void func_0018CC70();       // 0x0018CC70
void func_0018D600();       // 0x0018D600
void func_0018E678();       // 0x0018E678
void func_0018EFD8();       // 0x0018EFD8
void MemFree1BD978(void *); // 0x001BD978

void func_0018D1E8()
{
    func_0018CC70();
}

void func_0018D990()
{
    func_0018D600();
}

void func_0018E658()
{
    func_0018E678();
}

void func_0018F980()
{
    func_0018EFD8();
}

void ActionMemFree18FA18(void *arg0)
{
    MemFree1BD978(arg0);
}

// UnkObj18C018 (0x0018C018): no RTTI; its layout is the fields these methods use.
struct UnkObj18C018
{
    char field_0x0[0x3C];
    u16 mField3C;         // 0x3C

    int Method18C018();   // 0x0018C018
};

int UnkObj18C018::Method18C018()
{
    return mField3C & 1;
}

// UnkObj18D1D8 (0x0018D1D8): no RTTI; its layout is the fields these methods use.
struct UnkObj18D1D8
{
    char field_0x0[0x18];
    int mField18;         // 0x18

    void AI_AttackQuake_Slot4_18D1D8();  // 0x0018D1D8
};

void UnkObj18D1D8::AI_AttackQuake_Slot4_18D1D8()
{
    mField18 |= 0x100;
}

extern "C" int rand(); // 0x00230700

struct UnkSub18E758
{
    char field_0x0;
    u8 mField01; // 0x01
};

struct UnkObj18E758
{
    char field_0x0[0x18];
    int mField18;             // 0x18
    char field_0x1C[0x10];
    UnkSub18E758 *mField2C;   // 0x2C
    char field_0x30[0x28];
    s8 mField58;              // 0x58

    void AI_AttackThrow_Slot6_18E758();      // 0x0018E758
};

void UnkObj18E758::AI_AttackThrow_Slot6_18E758()
{
    mField18 = (mField18 | 0x30) & ~1;
    mField58 = rand() % mField2C->mField01;
}

void AI_AttackQuake_Slot7_0018D270()
{
}

void __builtin_delete(void *); // 0x00100C08

void func_0018F8D8(void **arg0, int arg1)
{
    __builtin_delete(*arg0);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

struct UnkObj18F920
{
    char pad00[0x24];
    Vec3f mVec24; // 0x24
    Vec3f mVec30; // 0x30
    Vec3f mVec3C; // 0x3C
};

void func_0018F920(UnkObj18F920 *arg0, const Vec3f *arg1)
{
    Vec3f *v = &arg0->mVec24;
    arg0->mVec24.x = arg1->x;
    v->y = arg1->y;
    v->z = arg1->z;
}

void func_0018F940(UnkObj18F920 *arg0, const Vec3f *arg1)
{
    Vec3f *v = &arg0->mVec30;
    arg0->mVec30.x = arg1->x;
    v->y = arg1->y;
    v->z = arg1->z;
}

void func_0018F960(UnkObj18F920 *arg0, const Vec3f *arg1)
{
    Vec3f *v = &arg0->mVec3C;
    arg0->mVec3C.x = arg1->x;
    v->y = arg1->y;
    v->z = arg1->z;
}

void *MemAlloc1BD958(int); // 0x001BD958

struct UnkObj18F9A0
{
    int mField00; // 0x00
    int mField04; // 0x04
    f32 mField08; // 0x08
    int mField0C; // 0x0C
    int mField10; // 0x10
    int mField14; // 0x14
    int mField18; // 0x18
    int mField1C; // 0x1C
    int mField20; // 0x20
    int mField24; // 0x24
};

UnkObj18F9A0 *func_0018F9A0(int arg0, int arg1, int arg2)
{
    UnkObj18F9A0 *p = (UnkObj18F9A0 *)MemAlloc1BD958(0x28);
    if (p != 0)
    {
        p->mField14 = arg0;
        p->mField08 = 0.016666668f;
        p->mField18 = arg1;
        p->mField20 = arg2;
        p->mField00 = 0;
        p->mField04 = 0;
        p->mField0C = 0;
        p->mField10 = 0;
        p->mField1C = 0;
        p->mField24 = 0;
    }
    return p;
}

struct UnkNode;
struct UnkObj125F
{
    void Action196110(f32); // 0x00125F18
};
void func_00193100(UnkNode *); // 0x00193100

struct UnkSub18CC70
{
    char pad00[0x02];
    u8 mCount02;       // 0x02
    char pad03[0x0D];
    f32 mField10;      // 0x10
    char pad14[0x10];
    f32 mField24;      // 0x24
    char pad28[0x04];
    UnkObj125F *mObj2C;// 0x2C
};

struct UnkObj18CC70
{
    char pad00[0x18];
    int mFlags18;         // 0x18
    char pad1C[0x08];
    f32 mField24;         // 0x24
    char pad28[0x04];
    UnkSub18CC70 *mSub2C; // 0x2C
    char pad30[0x28];
    UnkNode **mNodes58;   // 0x58
    char pad5C[0x04];
    f32 mMat60[4];        // 0x60
    Vec3f mAxis70;        // 0x70
};

#ifdef NON_MATCHING
// 0x0018CC70: 7 diffs — body matches, game has an extra nop before epilogue lq $ra.
void func_0018CC70(UnkObj18CC70 *arg0)
{
    UnkSub18CC70 *sub = arg0->mSub2C;
    f32 t = (arg0->mField24 * sub->mField10) / sub->mField24;
    if (!(arg0->mFlags18 & 0x400))
    {
        glPushMatrix();
        glMultMatrixf(arg0->mMat60);
        Vec3f *axis = &arg0->mAxis70;
        glRotatef(t * 45.0f, arg0->mAxis70.x, axis->y, axis->z);
        glScalef(t, t, t);
        arg0->mSub2C->mObj2C->Action196110(1.0f - t);
        glPopMatrix();
    }
    u32 i = 0;
    if (arg0->mSub2C->mCount02 != 0)
    {
        do
        {
            func_00193100(arg0->mNodes58[i]);
            i = (i + 1) & 0xFF;
        } while (i < arg0->mSub2C->mCount02);
    }
}
#endif

#ifdef NON_MATCHING
// 0x0018D600: 6 diffs — body matches, game has an extra nop before epilogue lq $ra.
void func_0018D600(UnkObj18CC70 *arg0)
{
    u32 i = 0;
    if (arg0->mSub2C->mCount02 != 0)
    {
        do
        {
            func_00193100(arg0->mNodes58[i]);
            i = (i + 1) & 0xFF;
        } while (i < arg0->mSub2C->mCount02);
    }
}
#endif

// Clears the pending state unless bit 0 of the flags is set.
struct UnkObj18E628
{
    char pad00[0x18];
    int mFlags18;
    char pad1C[0x08];
    int mField24;

    void Reset18E628(); // 0x0018E628
};

void UnkObj18E628::Reset18E628()
{
    if (!(mFlags18 & 1))
    {
        mField24 = 0;
        mFlags18 &= ~0x10;
        mFlags18 &= ~0x20;
    }
}

void func_00101BE0(void *);
extern char data_002A54A0[];
struct Obj18E4E0
{
    char pad00[0x54];
    void *mField54;
};
void AI_AttackThrow_Slot1_0018E4E0(Obj18E4E0 *arg0)
{
    arg0->mField54 = data_002A54A0;
    func_00101BE0(arg0);
}

extern "C" void func_00150FD0(int, void *, void *, void *); // 0x00150FD0
int func_001B5A68(void *, void *);
extern int data_00265880;
void func_0018D1E8(); // 0x0018D1E8
void func_0018D990(); // 0x0018D990
struct Obj18D208
{
    char pad00[0x18];
    unsigned int mField18;
    char pad1C[0x28];
    char mField44[0x4C];
    char mField90[4];
};
void AI_AttackQuake_Slot5_0018D208(Obj18D208 *arg0)
{
    if (arg0->mField18 & 0x20)
    {
        int r = func_001B5A68(&data_00265880, arg0->mField44);
        if (r != 0)
            if (r >= 0)
                if (r < 3)
                    func_00150FD0(1, (void *)func_0018D1E8, arg0, arg0->mField90);
    }
}
void AI_AttackSpray_Slot5_0018D9B0(Obj18D208 *arg0)
{
    if (arg0->mField18 & 0x20)
    {
        int r = func_001B5A68(&data_00265880, arg0->mField44);
        if (r != 0)
            if (r >= 0)
                if (r < 3)
                    func_00150FD0(1, (void *)func_0018D990, arg0, arg0->mField90);
    }
}

#ifdef NON_MATCHING
// NON_MATCHING 6/26: the loop matches; the game has an extra nop before the epilogue and a branch target one word later (for/while/early-return/do-while wrap tried).
struct UnkNode;
void func_00193100(UnkNode *);
struct Sub18D600
{
    char pad00[2];
    unsigned char mCount;
};
struct Obj18D600
{
    char pad00[0x2C];
    Sub18D600 *mSub2C;
    char pad30[0x28];
    UnkNode **mNodes58;
};
void Walk18D600(Obj18D600 *arg0)
{
    unsigned int i = 0;
    if (arg0->mSub2C->mCount != 0)
    {
        do
        {
            func_00193100(arg0->mNodes58[i]);
            i = (i + 1) & 0xFF;
        } while (i < arg0->mSub2C->mCount);
    }
}
#endif

void DrawModel196110(void *);
void func_0018E678_impl(void *arg0) __asm__("func_0018E678__Fv");
void func_0018E678_impl(void *arg0)
{
    struct Sub { char pad00[0x2C]; void *mModels2C[1]; };
    if (!(*(u32 *)((char *)arg0 + 0x18) & 1))
    {
        glPushMatrix();
        glMultMatrixf((f32 *)((char *)arg0 + 0x70));
        Sub *s = *(Sub **)((char *)arg0 + 0x2C);
        DrawModel196110(s->mModels2C[*(u8 *)((char *)arg0 + 0x58)]);
        glPopMatrix();
    }
}

struct UnkObj101BE0;
struct UnkObj194EC0 { void Method194EC0(); };
void func_00101BE0(UnkObj101BE0 *, int);
extern void *data_002A5410;
extern void *data_002A5380;

void AI_AttackSpray_Slot1_0018D7B8(char *arg0, int arg1)
{
    *(void **)(arg0 + 0x54) = &data_002A5410;
    u8 i;
    for (i = 0; i < *(u8 *)(*(char **)(arg0 + 0x2C) + 2); i++)
    {
        UnkObj194EC0 *item = (*(UnkObj194EC0 ***)(arg0 + 0x58))[i];
        if (item != 0)
        {
            item->Method194EC0();
            (*(UnkObj194EC0 ***)(arg0 + 0x58))[i] = 0;
        }
    }
    MemFree1BD978(*(void **)(arg0 + 0x58));
    func_00101BE0((UnkObj101BE0 *)arg0, arg1);
}

void AI_AttackQuake_Slot1_0018D070(char *arg0, int arg1)
{
    *(void **)(arg0 + 0x54) = &data_002A5380;
    u8 i;
    for (i = 0; i < *(u8 *)(*(char **)(arg0 + 0x2C) + 2); i++)
    {
        UnkObj194EC0 *item = (*(UnkObj194EC0 ***)(arg0 + 0x58))[i];
        if (item != 0)
        {
            item->Method194EC0();
            (*(UnkObj194EC0 ***)(arg0 + 0x58))[i] = 0;
        }
    }
    MemFree1BD978(*(void **)(arg0 + 0x58));
    func_00101BE0((UnkObj101BE0 *)arg0, arg1);
}

void func_0018C970(char *arg0, int arg1, int arg2)
{
    u32 i;
    *(int *)(arg0 + 0x18) = (*(int *)(arg0 + 0x18) | 0xC0) & ~1;
    for (i = 0; i < *(u32 *)(arg0 + 0x34); i++)
    {
        *(int *)((*(char ***)(arg0 + 0x38))[i] + 0x3C) = arg1;
        *(int *)((*(char ***)(arg0 + 0x38))[i] + 0x40) = arg2;
    }
}

struct UnkElem18EB78
{
    int a, b, c;
    int d, e, f;
    int g, h;
    UnkElem18EB78() : c(0), a(0), b(0), f(0), d(0), e(0), g(0), h(0) {}
};

#ifdef NON_MATCHING
// 46/58 diffs at 0x0018EB78: new[] Vec3 ctor inlining and arg0 in $s0
void *func_0018EB78(char *arg0, int arg1)
{
    int *p24 = (int *)(arg0 + 0x24);
    int *p30 = (int *)(arg0 + 0x30);
    *(int *)(arg0 + 4) = arg1;
    int *p3C = (int *)(arg0 + 0x3C);
    *(f32 *)(arg0 + 0xC) = 60.0f;
    *(f32 *)(arg0 + 0x10) = 0.5f;
    *(f32 *)(arg0 + 0x14) = 0.3f;
    *(int *)(arg0 + 0x18) = 0;
    *(int *)(arg0 + 8) = 0;
    *(int *)(arg0 + 0x1C) = 0;
    *(int *)(arg0 + 0x20) = 0;
    *(int *)(arg0 + 0x24) = 0;
    p24[2] = 0;
    p24[1] = 0;
    *(int *)(arg0 + 0x30) = 0;
    p30[2] = 0;
    p30[1] = 0;
    *(int *)(arg0 + 0x3C) = 0;
    p3C[2] = 0;
    p3C[1] = 0;
    UnkElem18EB78 *arr = new UnkElem18EB78[*(int *)(arg0 + 4)];
    *(UnkElem18EB78 **)arg0 = arr;
    return arg0;
}
#endif

struct UnkEntry18FC48
{
    char mName00[0x40]; // 0x00 (at +0x3488)
    int mField40; // 0x40 (at +0x34C8)
    int mField44; // 0x44 (at +0x34CC)
};

struct UnkObj18FC48
{
    int pad00;
    char mName04[0x40]; // 0x04
    int mField44; // 0x44
    char pad48[0x3438];
    int mCount3480; // 0x3480
    int mField3484; // 0x3484
    UnkEntry18FC48 mEntries3488[0x14]; // 0x3488 (stride 0x4C? wait: 34C8 - 3488 = 0x40)
};

int func_00190D88();
int func_001509F0();
int func_001509C8();
extern "C" {
int sprintf(char *, const char *, ...);
char *strcpy(char *, const char *);
}
void StrCat151D70(char *, const char *);

#ifdef NON_MATCHING
// 59/71 diffs at 0x0018FC48: register allocation and return variable around sprintf/func_00190D88.
int func_0018FC48(UnkObj18FC48 *arg0, const char *arg1, int arg2, int arg3)
{
    char buf[256];
    int ret = 0;
    if (func_00190D88() == 0)
    {
        int ok = 0;
        int a = func_001509F0();
        sprintf(buf, "%s%05d%s", a, func_001509C8(), arg0->mName04);
        StrCat151D70(buf, "/");
        StrCat151D70(buf, arg1);
        arg0->mField44 = 0;
        if (func_00190D88() == 0)
        {
            int cnt = arg0->mCount3480;
            if (cnt < 0x14)
            {
                ok = 1;
                char *slot = (char *)arg0 + cnt * 0x4C;
                strcpy(slot + 0x3488, buf);
                *(int *)(slot + 0x3484) = -1;
                *(int *)(slot + 0x34C8) = arg2;
                *(int *)(slot + 0x34CC) = arg3;
                arg0->mCount3480++;
            }
            ret = ok;
        }
    }
    return ret;
}
#endif

void func_001F48A0(int); // 0x001F48A0
void PhysicsClear1F34B0(void *, int); // 0x001F34B0

struct UnkSub18DA18_10
{
    char pad00[0x4C];
    f32 mField4C; // 0x4C
};

struct UnkElem18DA18
{
    char pad00[0x10];
    UnkSub18DA18_10 *mSub10; // 0x10
    char pad14[0x5C];
    f32 mField70; // 0x70
};

struct UnkSub18DA18_2C
{
    u8 pad00[0x02];
    u8 mCount02; // 0x02
};

struct UnkObj18DA18
{
    char pad00[0x18];
    int mFlags18;           // 0x18
    char pad1C[0x08];
    int mField24;           // 0x24
    char pad28[0x04];
    UnkSub18DA18_2C *mSub2C; // 0x2C
    void *mField30;         // 0x30
    char pad34[0x24];
    UnkElem18DA18 **mArr58; // 0x58
};

void func_0018DA18(UnkObj18DA18 *arg0)
{
    arg0->mField24 = 0;
    arg0->mFlags18 |= 0x30;
    arg0->mFlags18 &= ~0x100;
    arg0->mFlags18 &= ~0x200;
    for (u8 i = 0; i < arg0->mSub2C->mCount02; i++)
    {
        UnkElem18DA18 *e = arg0->mArr58[i];
        e->mField70 = e->mSub10->mField4C;
    }
    func_001F48A0((int)arg0->mField30);
    PhysicsClear1F34B0(arg0->mField30, 1);
}
