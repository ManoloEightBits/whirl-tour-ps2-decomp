#include "common/types.h"
#include "common/ftoi.h"
#include "game/GL.h"
#include "game/SoundEffect.h"
#include "common/vu0.h"

// Functions of 0x0018C000..0x0018FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

struct UnkObj18CC70;
void DrawFadingParticles18CC70();       // 0x0018CC70
void func_0018D600();       // 0x0018D600
void func_0018E678();       // 0x0018E678
void func_0018EFD8();       // 0x0018EFD8
void MemFree1BD978(void *); // 0x001BD978

void Action18CC70_18D1E8()
{
    DrawFadingParticles18CC70();
}

void Action18D600_18D990()
{
    func_0018D600();
}

void Action18E678_18E658()
{
    func_0018E678();
}

void Action18EFD8_18F980()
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

void Destroy18F8D8(void **arg0, int arg1)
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

void SetVec2418F920(UnkObj18F920 *arg0, const Vec3f *arg1)
{
    Vec3f *v = &arg0->mVec24;
    arg0->mVec24.x = arg1->x;
    v->y = arg1->y;
    v->z = arg1->z;
}

void SetVec3018F940(UnkObj18F920 *arg0, const Vec3f *arg1)
{
    Vec3f *v = &arg0->mVec30;
    arg0->mVec30.x = arg1->x;
    v->y = arg1->y;
    v->z = arg1->z;
}

void SetVec3C18F960(UnkObj18F920 *arg0, const Vec3f *arg1)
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

UnkObj18F9A0 *CreateStateMachine18F9A0(int arg0, int arg1, int arg2)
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
void DrawParticleNode193100(UnkNode *); // 0x00193100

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

void DrawFadingParticles18CC70(UnkObj18CC70 *arg0)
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
            DrawParticleNode193100(arg0->mNodes58[i]);
            i = (i + 1) & 0xFF;
            do { } while (0);
        } while (i < arg0->mSub2C->mCount02);
    }
}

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

extern "C" void AddToDrawList150FD0(int, void *, void *, void *); // 0x00150FD0
int ClassifySpherePlanes1B5A68(void *, void *);
extern int data_00265880;
void Action18CC70_18D1E8(); // 0x0018D1E8
void Action18D600_18D990(); // 0x0018D990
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
        int r = ClassifySpherePlanes1B5A68(&data_00265880, arg0->mField44);
        if (r != 0)
            if (r >= 0)
                if (r < 3)
                    AddToDrawList150FD0(1, (void *)Action18CC70_18D1E8, arg0, arg0->mField90);
    }
}
void AI_AttackSpray_Slot5_0018D9B0(Obj18D208 *arg0)
{
    if (arg0->mField18 & 0x20)
    {
        int r = ClassifySpherePlanes1B5A68(&data_00265880, arg0->mField44);
        if (r != 0)
            if (r >= 0)
                if (r < 3)
                    AddToDrawList150FD0(1, (void *)Action18D600_18D990, arg0, arg0->mField90);
    }
}

struct UnkNode;
void DrawParticleNode193100(UnkNode *);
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
// 2026-12-23: the body was rewritten; 6 of 26 words differ (counts above are older).
void Walk18D600(Obj18D600 *arg0)
{
    for (u8 i = 0; i < arg0->mSub2C->mCount; i++)
    {
        DrawParticleNode193100(arg0->mNodes58[i]);
        do { } while (0);
    }
}

void DrawModel196110(void *);
extern "C" void func_0018E678__Fv(void *arg0)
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
struct UnkObj194EC0 { void Destroy194EC0(); };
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
            item->Destroy194EC0();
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
            item->Destroy194EC0();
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

struct UnkInt3_18EB78
{
    int a, b, c;
    void Zero() { a = 0; b = 0; c = 0; }
};
struct UnkElem18EB78
{
    UnkInt3_18EB78 mVec00;
    UnkInt3_18EB78 mVec0C;
    int mField18;
    int mField1C;
};

void *InitElemArray18EB78(char *arg0, int arg1)
{
    *(int *)(arg0 + 4) = arg1;
    *(f32 *)(arg0 + 0xC) = 60.0f;
    *(f32 *)(arg0 + 0x10) = 0.5f;
    *(f32 *)(arg0 + 0x14) = 0.3f;
    *(int *)(arg0 + 0x18) = 0;
    *(int *)(arg0 + 8) = 0;
    *(int *)(arg0 + 0x1C) = 0;
    *(int *)(arg0 + 0x20) = 0;
    ((UnkInt3_18EB78 *)(arg0 + 0x24))->Zero();
    ((UnkInt3_18EB78 *)(arg0 + 0x30))->Zero();
    ((UnkInt3_18EB78 *)(arg0 + 0x3C))->Zero();
    *(UnkElem18EB78 **)arg0 = new UnkElem18EB78[*(int *)(arg0 + 4)];
    for (int i = 0; i < *(int *)(arg0 + 4); i++)
    {
        (*(UnkElem18EB78 **)arg0)[i].mVec00.Zero();
        (*(UnkElem18EB78 **)arg0)[i].mVec0C.Zero();
        (*(UnkElem18EB78 **)arg0)[i].mField18 = 0;
        (*(UnkElem18EB78 **)arg0)[i].mField1C = 0;
    }
    return arg0;
}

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
int GetVideoModeField101509F0();
int GetVideoModeField0C1509C8();
extern "C" {
int sprintf(char *, const char *, ...);
char *strcpy(char *, const char *);
}
char *StrCat151D70(char *, const char *);

int func_00190D88(void *);

struct UnkSlot18FC48
{
    int mId;
    char mName[0x40];
    int mField44;
    int mField48;
};

int QueueNamedFile18FC48(UnkObj18FC48 *arg0, const char *arg1, int arg2, int arg3)
{
    char buf[256];
    int ret = 0;
    if (func_00190D88(arg0) == 0)
    {
        int added = 0;
        sprintf(buf, "%s%05d%s", GetVideoModeField101509F0(), GetVideoModeField0C1509C8(), arg0->mName04);
        StrCat151D70(buf, "/");
        StrCat151D70(buf, arg1);
        arg0->mField44 = 0;
        if (func_00190D88(arg0) == 0)
        {
            if (arg0->mCount3480 < 0x14)
            {
                strcpy(((UnkSlot18FC48 *)((char *)arg0 + 0x3484))[arg0->mCount3480].mName, buf);
                ((UnkSlot18FC48 *)((char *)arg0 + 0x3484))[arg0->mCount3480].mId = -1;
                ((UnkSlot18FC48 *)((char *)arg0 + 0x3484))[arg0->mCount3480].mField44 = arg2;
                ((UnkSlot18FC48 *)((char *)arg0 + 0x3484))[arg0->mCount3480].mField48 = arg3;
                arg0->mCount3480++;
                added = 1;
            }
        }
        ret = added;
    }
    return ret;
}

void KeepObjectAwake1F48A0(int); // 0x001F48A0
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

void AI_AttackSpray_Slot6_0018DA18(UnkObj18DA18 *arg0)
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
    KeepObjectAwake1F48A0((int)arg0->mField30);
    PhysicsClear1F34B0(arg0->mField30, 1);
}

void *InitBossAttackObject101AA0(void *, int, int, int, int, void *, int);
void *MemAlloc1BD958(int);
extern "C" void *memset(void *, int, unsigned int);
void *CreateParticleNode194DE0(int);
void RemoveElem1D65A8(int, int);
extern int data_00259F34;

struct UnkAttackDef18CF78
{
    char pad00[2];
    u8 mCount02;
    char pad03[0x41];
    int mDefs44[1];
};

void *InitAttackQuake18CF78(char *arg0, int arg1, int arg2, int arg3, int arg4, char *arg5)
{
    InitBossAttackObject101AA0(arg0, arg1, arg2, arg3, arg4, arg5, 1);
    *(void **)(arg0 + 0x54) = &data_002A5380; // vtable of AI_AttackQuake
    UnkAttackDef18CF78 *def = (UnkAttackDef18CF78 *)arg5;
    int size = def->mCount02 * 4;
    *(void **)(arg0 + 0x58) = MemAlloc1BD958(size);
    memset(*(void **)(arg0 + 0x58), 0, size);
    u8 i = 0;
    if (def->mCount02)
    {
        do
        {
            (*(void ***)(arg0 + 0x58))[i] = CreateParticleNode194DE0(def->mDefs44[i]);
            i++;
        } while (i < def->mCount02);
    }
    Vec3f *v = (Vec3f *)(arg0 + 0x44);
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
    do { *(f32 *)(arg0 + 0x50) = 5.0f; } while (0);
    RemoveElem1D65A8(*(int *)(*(char **)(arg0 + 0x30) + 0x1C), data_00259F34);
    return arg0;
}

void *InitAttackSpray18D6C0(char *arg0, int arg1, int arg2, int arg3, int arg4, char *arg5)
{
    InitBossAttackObject101AA0(arg0, arg1, arg2, arg3, arg4, arg5, 1);
    *(void **)(arg0 + 0x54) = &data_002A5410; // vtable of AI_AttackSpray
    UnkAttackDef18CF78 *def = (UnkAttackDef18CF78 *)arg5;
    int size = def->mCount02 * 4;
    *(void **)(arg0 + 0x58) = MemAlloc1BD958(size);
    memset(*(void **)(arg0 + 0x58), 0, size);
    u8 i = 0;
    if (def->mCount02)
    {
        do
        {
            (*(void ***)(arg0 + 0x58))[i] = CreateParticleNode194DE0(def->mDefs44[i]);
            i++;
        } while (i < def->mCount02);
    }
    Vec3f *v = (Vec3f *)(arg0 + 0x44);
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
    do { *(f32 *)(arg0 + 0x50) = 5.0f; } while (0);
    RemoveElem1D65A8(*(int *)(*(char **)(arg0 + 0x30) + 0x1C), data_00259F34);
    return arg0;
}

struct Mat4x4f;
void Mat4x4Mul1B3EC8(Mat4x4f *, const Mat4x4f *, const Mat4x4f *);
void CalcThrowVelocity18DE38(char *, Vec3f *, Vec3f *, f32 *);
extern "C" int rand();
void func_0018E260(char *, Vec3f *);
extern "C" float sqrtf(float);
extern "C" void *__builtin_new(unsigned int);
char *InitBossThrownObject100C68(void *, Mat4x4f *, void *, int, int);
void func_001F47D0(int, Vec3f *, Vec3f *);

static inline f32 Length18DB78(const Vec3f &v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static inline void Normalize18DB78(Vec3f *v) { f32 len = Length18DB78(*v); if (len > 0.00001f) { f32 inv = 1.0f / len; v->x *= inv; v->y *= inv; v->z *= inv; } }
static inline f32 Dot18DB78(const Vec3f &a, const Vec3f &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline void CopyVec18DB78(Vec3f &d, const Vec3f &s) { d.x = s.x; d.y = s.y; d.z = s.z; }
struct UnkThrowDef18DB78
{
    char pad0[0x14];
    f32 speed;
    int pad18;
    f32 chance;
};

struct UnkThrower18DB78
{
    char pad0[0x18];
    int flags;
    char pad1C[0xC];
    f32 scale;
    UnkThrowDef18DB78 *cfg;
    int pad30;
    Mat4x4f *mField34;
    Mat4x4f *mField38;
    char pad3C[0x1C];
    u8 mField58;
    char pad59[7];
    int mField60;
};


void AimThrow18DB78(char *arg0)
{
    UnkThrower18DB78 *o = (UnkThrower18DB78 *)arg0;
    char mat[0x30];
    Vec3f from;
    Vec3f vel;
    Vec3f to;
    Vec3f dir;
    Vec3f push;
    Vec3f at;
    f32 time;
    int flags = o->flags;
    o->flags = flags & ~2;
    if (!(flags & 0x100))
        Mat4x4Mul1B3EC8((Mat4x4f *)mat, o->mField34, o->mField38);
    time = 0.0f;
    CalcThrowVelocity18DE38(arg0, &vel, &from, &time);
    o->flags |= 1;
    to.Set(from.x + time * vel.x, from.y + time * vel.y, from.z + time * vel.z);
    if ((f32)(rand() % 10001) * 0.0001f > o->cfg->chance)
        func_0018E260(arg0, &to);
    dir.Set(to.x - from.x, to.y - from.y, to.z - from.z);
    Normalize18DB78(&dir);
    if (Dot18DB78(dir, *(Vec3f *)&o->mField38->row[2]) < 0.5f)
        o->flags |= 2;
    if (o->flags & 2)
        CopyVec18DB78(dir, (*(Vec3f *)&o->mField38->row[2]));
    f32 k = o->scale * o->cfg->speed;
    dir.x *= k;
    dir.y *= k;
    dir.z *= k;
    f32 fall = o->cfg->speed * 4.905f;
    dir.y += time * fall;
    do { push.x = dir.x; push.y = dir.y; push.z = dir.z; } while (0);
    char *proj = InitBossThrownObject100C68(__builtin_new(0xC0), (Mat4x4f *)mat, o->cfg, o->mField60, o->mField58);
    do { at.x = from.x; at.y = from.y; at.z = from.z; } while (0);
    func_001F47D0(*(int *)(proj + 0x68), &at, &push);
}

extern "C" void DestroySoundEffect141950__FPvi(void *, int);

void DestroySoundsAndItems18C720(char *arg0, int arg1)
{
    void *p24 = *(void **)(arg0 + 0x24);
    if (p24 != 0)
        DestroySoundEffect141950__FPvi(p24, 3);
    void *p28 = *(void **)(arg0 + 0x28);
    if (p28 != 0)
        DestroySoundEffect141950__FPvi(p28, 3);
    for (u32 i = 0; i < *(u32 *)(arg0 + 0x34); i++)
    {
        char *elem = *(char **)(*(char **)(arg0 + 0x38) + i * 4);
        if (elem != 0)
        {
            char *vt = *(char **)(elem + 0x54);
            typedef void (*DtorFn)(void *, int);
            ((DtorFn)(*(void **)(vt + 0xC)))(elem + *(short *)(vt + 0x8), 3);
        }
    }
    MemFree1BD978(*(void **)(arg0 + 0x38));
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void func_0018C7E8(char *arg0)
{
    *(int *)(arg0 + 0x18) &= ~2;
    *(int *)(arg0 + 0x18) &= ~0x80;
    *(int *)(arg0 + 0x18) &= ~0x100;
    *(int *)(arg0 + 0x18) &= ~0x200;
    *(int *)(arg0 + 0x18) &= ~0x400;
    for (u32 i = 0; i < *(u32 *)(arg0 + 0x34); i++)
    {
        char *elem = *(char **)(*(char **)(arg0 + 0x38) + i * 4);
        char *vt = *(char **)(elem + 0x54);
        typedef void (*SlotFn)(void *);
        ((SlotFn)(*(void **)(vt + 0x1C)))(elem + *(short *)(vt + 0x18));
    }
}

extern "C" {
f32 Cos1B19E8__Ff(f32);
f32 Sin1B1910__Ff(f32);
}

void func_0018E260(char *arg0, Vec3f *arg1)
{
    f32 cx = Cos1B19E8__Ff((f32)(rand() % 10001) * 0.00031415926f);
    Vec3f v;
    v.z = Sin1B1910__Ff((f32)(rand() % 10001) * 0.00031415926f);
    v.x = cx;
    v.y = 0.0f;
    f32 maxR = 2.0f * *(f32 *)(*(char **)(arg0 + 0x2C) + 0x24) * 1.5f;
    f32 r;
    if (maxR < (f32)(rand() % 10001) * ({ f32 s = *(f32 *)(*(char **)(arg0 + 0x2C) + 0x20) * 0.0001f; s; }))
        r = 2.0f * *(f32 *)(*(char **)(arg0 + 0x2C) + 0x24) * 1.5f;
    else
        r = (f32)(rand() % 10001) * ({ f32 s = *(f32 *)(*(char **)(arg0 + 0x2C) + 0x20) * 0.0001f; s; });
    v.x *= r;
    v.y *= r;
    v.z *= r;
    arg1->x += v.x;
    arg1->y += v.y;
    arg1->z += v.z;
}

char *AI_AttackThrow_Ctor_0018E470(char *arg0, void *arg1, void *arg2, int arg3, int arg4, void *arg5, int arg6)
{
    InitBossAttackObject101AA0(arg0, (int)arg1, (int)arg2, arg3, arg4, arg5, 0);
    *(int *)(arg0 + 0x60) = arg6;
    *(u8 *)(arg0 + 0x58) = 0;
    *(void **)(arg0 + 0x54) = data_002A54A0;
    Vec3f *v = (Vec3f *)(arg0 + 0x44);
    v->x = 0.0f;
    v->z = 0.0f;
    do { v->y = 0.0f; } while (0);
    *(f32 *)(arg0 + 0x50) = 3.0f;
    return arg0;
}

extern "C" {
void *__11SoundEffectifPC5Vec3fiff(void *, int, f32, Vec3f *, int, f32, f32);
void *InitAttackQuake18CF78__FPciiiiT0(void *, char *, void *, int, int, void *);
void *InitAttackSpray18D6C0__FPciiiiT0(void *, char *, void *, int, int, void *);
}

struct UnkBone18C028
{
    char mPad00[0x1D];
    union
    {
        u8 mType1D;
        struct
        {
            u8 mIndex : 5;
            u8 mGroup : 3; // 1: the bone has an attack
        } mBits1D;
    };
    char mPad1E[2];
};

struct UnkSound18C028
{
    char mPad00[0x2C];
    int mFlags2C;

    void SetFlag1() { mFlags2C |= 1; }
};

struct UnkBoss18C028
{
    char mPad00[0x18];
    int mFlags18;
    void *mField1C;
    char *mDef20;
    UnkSound18C028 *mSound24;
    UnkSound18C028 *mSound28;
    char *mMatrix2C;
    int mField30; // a time, a float in UpdateElementsAndSound18C440
    int mCount34;
    void **mAttacks38;
};

#define ADD_ATTACK_18C028(attack)                                                  \
    {                                                                              \
        void **slot = (void **)(count++ * 4 + (int)self->mAttacks38);              \
        *slot = attack;                                                            \
    }

// Constructor of the attacks of a boss: two sounds and one attack for each bone of its skeleton whose type is 33 to 41.
char *InitBossAttacks18C028(char *arg0, void *arg1, char *arg2, int boneCount, char *arg4, char *matrices, char *arg6)
{
    UnkBoss18C028 *self = (UnkBoss18C028 *)arg0;
    UnkBone18C028 *bones = (UnkBone18C028 *)arg4;
    int i;
    self->mFlags18 = 1;
    self->mField30 = 0;
    self->mCount34 = 0;
    self->mMatrix2C = arg6;
    self->mField1C = arg1;
    self->mDef20 = arg2;
    for (i = 0; i < boneCount; i++)
    {
        if (bones[i].mBits1D.mGroup == 1)
            self->mCount34++;
    }
    self->mSound24 = (UnkSound18C028 *)__11SoundEffectifPC5Vec3fiff(__builtin_new(0x30), 0, *(f32 *)(arg2 + 4), (Vec3f *)(arg6 + 0x30), 0, 1.0f, 1.0f);
    self->mSound28 = (UnkSound18C028 *)__11SoundEffectifPC5Vec3fiff(__builtin_new(0x30), 0, *(f32 *)(arg2 + 4), (Vec3f *)(arg6 + 0x30), 0, 1.0f, 1.0f);
    self->mSound24->SetFlag1();
    self->mSound28->SetFlag1();
    int size = self->mCount34 * 4;
    self->mAttacks38 = (void **)MemAlloc1BD958(size);
    memset(self->mAttacks38, 0, size);
    int count = 0;
    for (i = 0; i < boneCount; i++)
    {
        if (bones[i].mBits1D.mGroup == 1)
        {
            switch (bones[i].mType1D)
            {
            case 36:
                ADD_ATTACK_18C028(AI_AttackThrow_Ctor_0018E470((char *)__builtin_new(0xB0), matrices + i * 0x40, arg6, 0x08000000, 0x01000000, arg1, (int)arg2));
                break;
            case 38:
                ADD_ATTACK_18C028(AI_AttackThrow_Ctor_0018E470((char *)__builtin_new(0xB0), matrices + i * 0x40, arg6, 0x02000000, 0x00400000, arg1, (int)arg2));
                break;
            case 37:
                ADD_ATTACK_18C028(AI_AttackThrow_Ctor_0018E470((char *)__builtin_new(0xB0), matrices + i * 0x40, arg6, 0x04000000, 0x00800000, arg1, (int)arg2));
                break;
            case 33:
                ADD_ATTACK_18C028(InitAttackSpray18D6C0__FPciiiiT0(__builtin_new(0xA0), matrices + i * 0x40, arg6, 0x00200000, 0x00040000, arg1));
                break;
            case 35:
                ADD_ATTACK_18C028(InitAttackSpray18D6C0__FPciiiiT0(__builtin_new(0xA0), matrices + i * 0x40, arg6, 0x00080000, 0x00010000, arg1));
                break;
            case 34:
                ADD_ATTACK_18C028(InitAttackSpray18D6C0__FPciiiiT0(__builtin_new(0xA0), matrices + i * 0x40, arg6, 0x00100000, 0x00020000, arg1));
                break;
            case 39:
                ADD_ATTACK_18C028(InitAttackQuake18CF78__FPciiiiT0(__builtin_new(0xA0), matrices + i * 0x40, arg6, 0x00008000, -1, arg1));
                break;
            case 41:
                ADD_ATTACK_18C028(InitAttackQuake18CF78__FPciiiiT0(__builtin_new(0xA0), matrices + i * 0x40, arg6, 0x00002000, -1, arg1));
                break;
            case 40:
                ADD_ATTACK_18C028(InitAttackQuake18CF78__FPciiiiT0(__builtin_new(0xA0), matrices + i * 0x40, arg6, 0x00004000, -1, arg1));
                break;
            }
        }
    }
    return arg0;
}

void ResetNode194F90(UnkNode *);
void AI_AttackSpray_Slot4_0018D918(UnkObj18CC70 *arg0)
{
    arg0->mFlags18 |= 0xB00;
    for (u8 i = 0; i < arg0->mSub2C->mCount02; i++)
    {
        ResetNode194F90(arg0->mNodes58[i]);
    }
}

struct UnkBase18C888
{
    char pad00[0x54];
};
struct UnkSub18C888 : UnkBase18C888
{
    virtual void Virt0();
    virtual void Virt1();
    virtual void Virt2();
    virtual void Virt3();
};
struct UnkObj18C888
{
    char pad00[0x18];
    int mFlags18;         // 0x18
    char pad1C[0x18];
    u32 mCount34;         // 0x34
    UnkSub18C888 **mArr38;// 0x38
};
void CallItemsVirt318C888(UnkObj18C888 *arg0)
{
    arg0->mFlags18 |= 0x100;
    for (u32 i = 0; i < arg0->mCount34; i++)
    {
        arg0->mArr38[i]->Virt3();
    }
}

struct UnkElem18C440
{
    char mPad00[0x18];
    int mFlags18;
    int mMaskA1C;
    int mMaskB20;
    char mPad24[0x30];
    virtual void V1();
    virtual void V2(f32, f32);
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
};

struct UnkDef18C440
{
    char mPad00[0x15];
    u8 mCount15;
    char mPad16[0x86];
    int mIds9C[1];
};

static inline void CopyVec18C440(Vec3f *d, const Vec3f *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void ClearFlags18C440(int *flags, int mask) { *flags &= ~mask; }

void UpdateElementsAndSound18C440(char *arg0, int arg1, f32 fparg0, f32 fparg1)
{
    if ((*(f32 *)(arg0 + 0x30)) < *(f32 *)(*(char **)(arg0 + 0x1C) + 4))
    {
        (*(f32 *)(arg0 + 0x30)) += fparg1;
        for (u32 i = 0; i < *(u32 *)(arg0 + 0x34); i++)
        {
            UnkElem18C440 *elem = (*(UnkElem18C440 ***)(arg0 + 0x38))[i];
            if (elem->mMaskA1C & arg1)
                elem->V6();
            else if (elem->mMaskB20 & arg1)
                elem->V7();
            (*(UnkElem18C440 ***)(arg0 + 0x38))[i]->V2(fparg0, fparg1);
            if (((*(UnkElem18C440 ***)(arg0 + 0x38))[i]->mFlags18 & 0x1000) && !((*(int *)(arg0 + 0x18)) & 0x400))
            {
                (*(f32 *)(arg0 + 0x30)) -= *(f32 *)(*(char **)(arg0 + 0x1C) + 0xC);
                ClearFlags18C440(&(*(UnkElem18C440 ***)(arg0 + 0x38))[i]->mFlags18, 0x1000);
                (*(int *)(arg0 + 0x18)) |= 0x600;
            }
        }
        if (arg1 & 0x01F8E000)
        {
            char *def = *(char **)(arg0 + 0x20);
            if (*(u8 *)(def + 0x15) != 0)
            {
                (*(SoundEffect **)(arg0 + 0x28))->SetSoundId(((UnkDef18C440 *)def)->mIds9C[rand() % (int)*(u8 *)(*(char **)(arg0 + 0x20) + 0x15)]);
                f32 pitch = (f32)(rand() % 101 - 50) * 0.02f >= 0.0f ? 1.25f : 0.75f;
                (*(SoundEffect **)(arg0 + 0x28))->mField20 = pitch;
                int r = rand() % 10001;
                (*(SoundEffect **)(arg0 + 0x28))->field_0x1C = 1.0f - (f32)r * 0.00002f;
                CopyVec18C440((Vec3f *)(*(SoundEffect **)(arg0 + 0x28)), (Vec3f *)(*(char **)(arg0 + 0x2C) + 0x30));
                (*(SoundEffect **)(arg0 + 0x28))->Start1419A0(0);
            }
        }
    }
    else
    {
        (*(f32 *)(arg0 + 0x30)) = 0.0f;
        (*(int *)(arg0 + 0x18)) &= ~0x40;
        (*(int *)(arg0 + 0x18)) |= 1;
        func_0018C7E8(arg0);
    }

}

#ifdef NON_MATCHING
// 0x0018EC88: uses Vec3f operators (Vec3f(0,-9.8f,0)*dt, etc.) and hoists arg0+0x24/0x30/0x3C;
// stack frame and register/temp layout differ (227/230 diffs).
struct Vec3f_18EC88
{
    f32 x, y, z;
    Vec3f_18EC88() {}
    Vec3f_18EC88(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    Vec3f_18EC88 operator*(f32 s) const
    {
        return Vec3f_18EC88(x * s, y * s, z * s);
    }
    Vec3f_18EC88 &operator+=(const Vec3f_18EC88 &o)
    {
        x += o.x;
        y += o.y;
        z += o.z;
        return *this;
    }
};

struct Particle18EC88
{
    Vec3f_18EC88 mPos00;  // 0x00
    Vec3f_18EC88 mVel0C;  // 0x0C
    f32 mLife18;   // 0x18
    f32 mAge1C;    // 0x1C
};

struct Emitter18EC88
{
    Particle18EC88 *mParticles00; // 0x00
    int mCount04;                 // 0x04
    f32 mTime08;                  // 0x08
    f32 mRate0C;                  // 0x0C
    f32 mLifeMin10;               // 0x10
    f32 mLifeRange14;             // 0x14
    f32 mAccum18;                 // 0x18
    int mActive1C;                // 0x1C
    int mDone20;                  // 0x20
    Vec3f_18EC88 mPos24;          // 0x24
    Vec3f_18EC88 mAccel30;        // 0x30
    Vec3f_18EC88 mVel3C;          // 0x3C
};

void func_0018EC88(Emitter18EC88 *arg0, f32 dt)
{
    do { arg0->mTime08 += dt; } while (0);
    if (arg0->mActive1C != 0)
    {
        arg0->mAccum18 += arg0->mRate0C * dt;
    }
    if (arg0->mAccum18 < 1.0f && arg0->mDone20 != 0)
    {
        return;
    }
    do { arg0->mDone20 = 1; } while (0);
    for (int i = 0; i < arg0->mCount04; i++)
    {
        Particle18EC88 *p = &arg0->mParticles00[i];
        if (p->mAge1C < 1.0f)
        {
            arg0->mDone20 = 0;
            p->mVel0C += Vec3f_18EC88(0.0f, -9.8f, 0.0f) * dt;
            p->mAge1C += dt / p->mLife18;
            p->mPos00 += p->mVel0C * dt;
            p->mPos00 += arg0->mAccel30 * dt;
        }
        else if (arg0->mAccum18 >= 1.0f)
        {
            arg0->mAccum18 -= 1.0f;
            p->mPos00 = arg0->mPos24;
            p->mVel0C.x = arg0->mVel3C.x * 0.5f + 2.0f * (IntToFloat((rand() % 101) - 50) * 0.02f);
            p->mVel0C.y = arg0->mVel3C.y * 0.5f + 2.0f * ((f32)((rand() % 101) - 50) * 0.02f);
            p->mVel0C.z = arg0->mVel3C.z * 0.5f + 2.0f * ((f32)((rand() % 101) - 50) * 0.02f);
            p->mAge1C = 0.0f;
            arg0->mDone20 = 0;
            p->mLife18 = arg0->mLifeMin10 + (f32)(rand() % 10001) * (arg0->mLifeRange14 * 0.0001f);
        }
    }
}
#endif

typedef void (*StateCb18FA38)(void *, int);

struct StateEntry18FA38
{
    int mField00;
    int mField04;
    StateCb18FA38 mCb08;
    void *mNext0C;
    u32 mMask10;
    u32 mVal14;
};

void UpdateStateMachine18FA38(void *arg0Void, f32 fparg0)
{
    char *arg0 = (char *)arg0Void;
    StateEntry18FA38 *s1 = *(StateEntry18FA38 **)(arg0 + 0x14);
    *(f32 *)(arg0 + 8) = fparg0;
    *(f32 *)(arg0 + 0xC) += fparg0;
    for (; s1->mCb08 != 0; s1++)
    {
        if ((*(u32 *)(arg0 + 4) & s1->mMask10) == s1->mVal14)
        {
            StateCb18FA38 exitCb = *(StateCb18FA38 *)(arg0 + 0x1C);
            if (exitCb != 0)
            {
                exitCb(arg0, *(int *)(arg0 + 0x20));
            }
            *(int *)(arg0 + 0x0) = s1->mField04;
            *(int *)(arg0 + 0x10) = 0;
            *(f32 *)(arg0 + 0xC) = 0.0f;
            *(StateCb18FA38 *)(arg0 + 0x18) = s1->mCb08;
            *(StateCb18FA38 *)(arg0 + 0x1C) = 0;
            *(void **)(arg0 + 0x14) = s1->mNext0C;
            break;
        }
    }
    (*(StateCb18FA38 *)(arg0 + 0x18))(arg0, *(int *)(arg0 + 0x20));
    (*(int *)(arg0 + 0x10))++;
}

void AI_AttackThrow_Slot5_0018E6E0(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    int v1 = *(int *)(arg0 + 0x18);
    if (v1 & 0x20)
    {
        if ((v1 ^ 1) & 1)
        {
            int v0 = ClassifySpherePlanes1B5A68(&data_00265880, arg0 + 0x44);
            if (v0 == 0)
                return;
            if (v0 < 0)
                return;
            if (v0 < 3)
            {
                AddToDrawList150FD0(8, (void *)Action18E678_18E658, arg0, arg0 + 0xA0);
            }
        }
    }
}

struct UnkItem18C900
{
    char pad00[0x54];
    virtual void D0();
    virtual void D1();
    virtual void D2();
    virtual void D3();
    virtual void Call();
};

void CallAllItems18C900(void *arg0Void)
{
    char *arg0 = (char *)arg0Void;
    for (u32 s0 = 0; s0 < *(u32 *)(arg0 + 0x34); s0++)
    {
        UnkItem18C900 *a2 = (*(UnkItem18C900 ***)(arg0 + 0x38))[s0];
        a2->Call();
    }
}

struct UnkNode;
void ResetWeightsToOne194F40(UnkNode *); // 0x00194F40

struct AI_AttackFlags18
{
    u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1;
    u32 b4 : 1; u32 b5 : 1; u32 b6 : 1; u32 b7 : 1;
    u32 b8 : 1; u32 b9 : 1; u32 b10 : 1; u32 b11 : 1; u32 b12 : 1;
};

void AI_AttackQuake_Slot2_0018D128(char *arg0)
{
    AI_AttackFlags18 *f = (AI_AttackFlags18 *)(arg0 + 0x18);
    f->b11 = 1;
    f->b4 = 0;
    f->b5 = 0;
    f->b8 = 0;
    f->b9 = 0;
    f->b10 = 0;
    f->b12 = 0;
    for (u8 i = 0; i < *(u8 *)(*(char **)(arg0 + 0x2C) + 2); i++)
    {
        ResetWeightsToOne194F40((*(UnkNode ***)(arg0 + 0x58))[i]);
    }
    *(int *)(arg0 + 0x24) = 0;
}

void AI_AttackSpray_Slot2_0018D870(char *arg0)
{
    AI_AttackFlags18 *f = (AI_AttackFlags18 *)(arg0 + 0x18);
    f->b11 = 1;
    f->b4 = 0;
    f->b5 = 0;
    f->b8 = 0;
    f->b9 = 0;
    f->b12 = 0;
    for (u8 i = 0; i < *(u8 *)(*(char **)(arg0 + 0x2C) + 2); i++)
    {
        ResetWeightsToOne194F40((*(UnkNode ***)(arg0 + 0x58))[i]);
    }
    *(int *)(arg0 + 0x24) = 0;
}

void AI_AttackThrow_Slot2_0018E5F8(char *arg0)
{
    AI_AttackFlags18 *f = (AI_AttackFlags18 *)(arg0 + 0x18);
    *(int *)(arg0 + 0x24) = 0;
    f->b11 = 1;
    f->b4 = 0;
    f->b5 = 0;
    f->b0 = 0;
}

extern "C" int strcmp(const char *, const char *);

struct UnkSub18FAF0
{
    int pad00;
    int mField04;
    int mField08;
    int mField0C;
    int pad10;
    int mCount14;
    char pad18[0x48];
    char mNames60[0x62][0x40];
    char pad18E0[0x20];
    char mStr1900[0x100];
};

int func_00190D88(void *);

#ifdef NON_MATCHING
// 80/83 diffs at 0x0018FAF0: stack 0x120 ($s7/$fp saved) vs 0x100
void func_0018FAF0(char *arg0, int arg1)
{
    UnkSub18FAF0 *s2 = &((UnkSub18FAF0 *)(arg0 + 0x80))[arg1];
    while (1) { break; }
    if (s2->mField04 == 2 && s2->mField0C != 0 && strcmp(s2->mStr1900, "/") == 0 && func_00190D88(arg0) == 0)
    {
        char buf[128];
        while (1)
        {
            sprintf(buf, "%s%05d%s", (GetVideoModeField101509F0()), GetVideoModeField0C1509C8(), arg0 + 4);
            break;
        }
        int found = -1;
        do
        {
            if (s2->mField0C != 0 && s2->mField04 == 2)
            {
                for (int i = 0; i < s2->mCount14; i++)
                {
                    if (strcmp(s2->mNames60[i], buf) == 0)
                    {
                        found = i;
                        break;
                    }
                }
            }
        } while (0);
        do {
            if (found < 0 && s2->mField08 > 2)
            {
                do { *(int *)(arg0 + 0x48) = arg1; } while (0);
                *(int *)(arg0 + 0x30) = 5;
                *(int *)(arg0 + 0x3C) = 0;
                *(int *)(arg0 + 0x34) = 0;
            }
        } while (0);
    }
}
#endif

extern "C" void Mat4x4Identity1B38D0__FPv(void *);

void AI_AttackSpray_Slot7_0018DAB8(char *arg0)
{
    Mat4x4f sp0;
    void *vt = *(void **)(arg0 + 0x54);
    typedef void (*Fn)(void *);
    Fn fn = *(Fn *)((char *)vt + 0x24);
    s16 adj = *(s16 *)((char *)vt + 0x20);
    fn(arg0 + adj);
    Mat4x4Identity1B38D0__FPv(&sp0);
}

extern "C" {
int GetCount__14UnkArray1BB0D0(void *);
void **ArrayGetElement1BB098__FPvi(void *, int);
}
extern char *data_00259540;

void AI_AttackThrow_Slot2_0018E508(char *arg0, f32 fparg0, f32 fparg1)
{
    if (*(u32 *)(arg0 + 0x18) & 0x10)
    {
        f32 t28 = *(f32 *)(*(char **)(arg0 + 0x2C) + 0x10) + fparg0;
        *(f32 *)(arg0 + 0x24) += fparg1;
        *(f32 *)(arg0 + 0x28) = t28;
        Mat4x4Mul1B3EC8((Mat4x4f *)(arg0 + 0x70), *(const Mat4x4f **)(arg0 + 0x34), *(const Mat4x4f **)(arg0 + 0x38));
        for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(void **)(data_00259540 + 0x1C)); i++)
        {
            char *e = (char *)*ArrayGetElement1BB098__FPvi(*(void **)(data_00259540 + 0x1C), i);
            if (*(u32 *)(e + 0x18) & 4)
            {
                *(u32 *)(arg0 + 0x18) |= 0x1000;
            }
        }
        Vec3f *src = (Vec3f *)(arg0 + 0xA0);
        Vec3f *dst = (Vec3f *)(arg0 + 0x44);
        f32 x = src->x;
        f32 y = src->y;
        f32 z = src->z;
        dst->x = x;
        dst->y = y;
        dst->z = z;
    }
}

void Mat4x4TransformPoint1B3928(void *, f32 *, int);
void Mat4x4Copy1B3900(void *, const void *);
void MatToQuat1B2DF0(Vec4f *, void *);
void func_001F45C0(int, Vec4f *, Vec3f *, int);
void Mat4x4RotX1B40A0(Mat4x4f *, f32);

struct UnkHit18D308
{
    int mField00;
    char *mObject04;
};

struct UnkHits18D308
{
    int mLast00;
    int mField04;
    UnkHit18D308 *mHits08;
};

struct UnkCfg18D308
{
    char pad00[2];
    u8 mCount02;
    char pad03[0xD];
    f32 mSpeed10;
};

struct UnkAttack18D308
{
    char pad00[0x18];
    int mFlags18;
    char pad1C[8];
    f32 mTime24;
    f32 mField28;
    UnkCfg18D308 *mCfg2C;
    char *mPhysics30;
    Mat4x4f *mMatrix34;
    Mat4x4f *mMatrix38;
    Vec3f *mTarget3C;
    char pad40[4];
    Vec3f mPos44;
    f32 mRadius50;
    char pad54[4];
    char **mNodes58;
    char pad5C[4];
    f32 mMatrix60[12];
    Vec3f mPos90;
};

static inline void Copy18D308(Vec3f *to, const Vec3f *from)
{
    f32 x = from->x;
    f32 y = from->y;
    f32 z = from->z;
    to->x = x;
    to->y = y;
    to->z = z;
}

static inline void Sub18D308(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    out->x = x;
    out->y = y;
    out->z = z;
}

static inline f32 MaxB18D308(f32 a, f32 b)
{
    if (a < b)
        return b;
    return a;
}

static inline f32 LengthSq18D308(const Vec3f *v)
{
    return v->x * v->x + v->y * v->y + v->z * v->z;
}

void AI_AttackQuake_Slot6_0018CD68(char *self)
{
    UnkAttack18D308 *arg0 = (UnkAttack18D308 *)self;
    Vec3f at;
    VuVec pos;
    VuVec rot;
    Vec4f quat;
    Mat4x4f turn;
    Mat4x4f mat;

    arg0->mFlags18 |= 0x30;
    f32 *base = arg0->mMatrix60;
    Mat4x4TransformPoint1B3928(arg0->mMatrix38, (f32 *)((char *)arg0->mMatrix34 + 0x30), (int)&at);
    Mat4x4Copy1B3900(base, arg0->mMatrix38);
    do
    {
        base[12] = at.x;
        base[13] = at.y;
        base[14] = at.z;
        base[15] = 1.0f;
    } while (0);
    do
    {
        pos.x = at.x;
        pos.y = at.y;
        pos.z = at.z;
    } while (0);
    MatToQuat1B2DF0(&quat, base);
    do
    {
        rot.x = quat.x;
        rot.y = quat.y;
        rot.z = quat.z;
        rot.w = -quat.w;
    } while (0);
    func_001F45C0((int)arg0->mPhysics30, (Vec4f *)&rot, (Vec3f *)&pos, 0);
    KeepObjectAwake1F48A0((int)arg0->mPhysics30);
    PhysicsClear1F34B0(arg0->mPhysics30, 1);
    Mat4x4RotX1B40A0(&turn, -1.5707964f);
    Mat4x4Mul1B3EC8(&mat, &turn, (const Mat4x4f *)base);
    for (u8 i = 0; i < arg0->mCfg2C->mCount02; i++)
    {
        Mat4x4Copy1B3900(arg0->mNodes58[i] + 0x30, &mat);
        *(int *)(arg0->mNodes58[i] + 0x14) = 0;
        ((UnkElem18DA18 *)arg0->mNodes58[i])->mField70 = ((UnkElem18DA18 *)arg0->mNodes58[i])->mSub10->mField4C;
    }
    Copy18D308(&arg0->mPos44, &arg0->mPos90);
}

extern "C" f32 sqrtf(f32);
extern "C" void func_00117550__21DD_Collision_ListenerP20IVP_Real_Object_StubT1P26IVP_Listener_Collision_Arg(void *, void *, void *);
void UpdateParticleEmitter192820(void *, f32);
int PhysicsDestroy1F21A8(void *);

#ifdef NON_MATCHING
// 0x0018C9E0: 24 of 164 instructions differ, all in the distance to the target and the two limits: the game reads x
// before y and computes `limit` before the first comparison. Tried: the order of the statements, do/while (0) groups,
// direct sums instead of the helpers, nested ifs, the permuter.
void AI_AttackQuake_Slot2_0018C9E0(char *self, f32, f32 dt)
{
    f32 r2;
    UnkAttack18D308 *arg0 = (UnkAttack18D308 *)self;
    if (arg0->mFlags18 & 0x10)
    {
        arg0->mTime24 += dt;
        f32 r = arg0->mTime24 * arg0->mCfg2C->mSpeed10;
        r2 = r * r;
        if (!(0x200 & arg0->mFlags18))
        {
            UnkHits18D308 *hits = *(UnkHits18D308 **)(*(char **)(0x1C + arg0->mPhysics30) + 0x28);
            if (hits)
            {
                u32 i = 0;
                do {
                    if (i < (u32)(1 + hits->mLast00))
                    {
                        do {
                            char *obj = hits->mHits08[i].mObject04;
                            if (obj && arg0->mPhysics30 != obj)
                            {
                                Vec3f d;
                                Sub18D308(&d, arg0->mTarget3C, &arg0->mPos90);
                                __typeof__((*(f32 *)((char *)arg0->mCfg2C + 0x28))) tmp1 = (*(f32 *)((char *)arg0->mCfg2C + 0x28));
                                arg0->mFlags18 &= ~0x1000;
                                f32 limit = r2 - ((*(f32 *)((char *)arg0->mCfg2C + 0x28))) * tmp1;
                                if ((LengthSq18D308(&d)) <= r2 && (limit >? 0.0f) < (LengthSq18D308(&d)))
                                {
                                    if (*(int *)(obj + 0x88) & 0x10)
                                        arg0->mFlags18 |= 0x1000;
                                    func_00117550__21DD_Collision_ListenerP20IVP_Real_Object_StubT1P26IVP_Listener_Collision_Arg(arg0->mPhysics30, obj, 0);
                                    func_00117550__21DD_Collision_ListenerP20IVP_Real_Object_StubT1P26IVP_Listener_Collision_Arg(obj, arg0->mPhysics30, 0);
                                }
                            }
                            i += 1;
                        } while (i < (u32)(1 + hits->mLast00));
                    }
                } while (0);
            }
        }
        do {
            arg0->mRadius50 = MaxB18D308(arg0->mRadius50, sqrtf(r2));
        } while (0);
        u8 i;
        i = 0;
        while (i < arg0->mCfg2C->mCount02)
        {
            UpdateParticleEmitter192820(arg0->mNodes58[i], dt);
            do { arg0->mRadius50 >?= *(f32 *)(0xC + arg0->mNodes58[i]); } while (0);
            i++;
        }
        if (!(arg0->mFlags18 & 0x400))
        {
            if (r2 > (*(f32 *)((char *)arg0->mCfg2C + 0x24)) * (*(f32 *)((char *)arg0->mCfg2C + 0x24)))
                arg0->mFlags18 |= 0xE00;
        }
    }
    if (arg0->mFlags18 & 0x800)
    {
        arg0->mFlags18 &= ~0x800;
        PhysicsDestroy1F21A8(arg0->mPhysics30);
    }
}
#endif

// Type descriptor functions that the compiler emitted again in other source files. The names without an address
// (__tf6EnvObj and the others) are the copies that the classes in src/rtti match.
extern int __ti6EnvObj;
extern int __ti13AI_AttackType;
extern "C" void __rtti_user(int *, const char *); // 0x0022D010
extern "C" void __rtti_si(int *, const char *, int *); // 0x0022CFF0
extern "C" int *__tf6EnvObj(); // 0x00101CC8

extern "C" int *__tf13AI_AttackType_0018D278()
{
    if (__ti13AI_AttackType == 0)
    {
        __tf6EnvObj();
        __rtti_si(&__ti13AI_AttackType, "13AI_AttackType", &__ti6EnvObj);
    }
    return &__ti13AI_AttackType;
}

extern "C" int *__tf6EnvObj_0018D2C8()
{
    if (__ti6EnvObj == 0)
    {
        __rtti_user(&__ti6EnvObj, "6EnvObj");
    }
    return &__ti6EnvObj;
}

extern "C" int *__tf13AI_AttackType_0018DAE8()
{
    if (__ti13AI_AttackType == 0)
    {
        __tf6EnvObj();
        __rtti_si(&__ti13AI_AttackType, "13AI_AttackType", &__ti6EnvObj);
    }
    return &__ti13AI_AttackType;
}

extern "C" int *__tf6EnvObj_0018DB38()
{
    if (__ti6EnvObj == 0)
    {
        __rtti_user(&__ti6EnvObj, "6EnvObj");
    }
    return &__ti6EnvObj;
}

extern "C" int *__tf13AI_AttackType_0018E7B0()
{
    if (__ti13AI_AttackType == 0)
    {
        __tf6EnvObj();
        __rtti_si(&__ti13AI_AttackType, "13AI_AttackType", &__ti6EnvObj);
    }
    return &__ti13AI_AttackType;
}

extern "C" int *__tf6EnvObj_0018E800()
{
    if (__ti6EnvObj == 0)
    {
        __rtti_user(&__ti6EnvObj, "6EnvObj");
    }
    return &__ti6EnvObj;
}



// Each frame of an attack that is active (flag 0x10): follows its matrix, moves its physics object there, and reports
// the objects in contact with it that are inside the radius (time by speed).
void UpdateAttackHits18D308(UnkAttack18D308 *arg0, f32 now, f32 dt)
{
    if (arg0->mFlags18 & 0x10)
    {
        arg0->mField28 = now;
        arg0->mTime24 += dt;
        if (!(arg0->mFlags18 & 0x100))
            Mat4x4Mul1B3EC8((Mat4x4f *)arg0->mMatrix60, arg0->mMatrix34, arg0->mMatrix38);
        f32 r = arg0->mTime24 * arg0->mCfg2C->mSpeed10;
        f32 r2 = r * r;
        Vec3f *pos = &arg0->mPos90;
        if (!(arg0->mFlags18 & 0x200))
        {
            VuVec rot;
            VuVec at;
            Vec4f quat;
            MatToQuat1B2DF0(&quat, arg0->mMatrix60);
            VuSetZero(&rot);
            do
            {
                rot.x = quat.x;
                rot.y = quat.y;
                rot.z = quat.z;
                rot.w = -quat.w;
            } while (0);
            do
            {
                at.x = arg0->mPos90.x;
                at.y = arg0->mPos90.y;
                at.z = arg0->mPos90.z;
            } while (0);
            func_001F45C0((int)arg0->mPhysics30, (Vec4f *)&rot, (Vec3f *)&at, 1);
            UnkHits18D308 *hits = *(UnkHits18D308 **)(*(char **)(arg0->mPhysics30 + 0x1C) + 0x28);
            if (hits != 0)
            {
                for (u32 i = 0; i < (u32)(hits->mLast00 + 1); i++)
                {
                    char *obj = hits->mHits08[i].mObject04;
                    if (obj != 0 && obj != arg0->mPhysics30)
                    {
                        Vec3f d;
                        Sub18D308(&d, arg0->mTarget3C, &arg0->mPos90);
                        arg0->mFlags18 &= ~0x1000;
                        if (LengthSq18D308(&d) <= r2)
                        {
                            if (*(int *)(obj + 0x88) & 0x10)
                                arg0->mFlags18 |= 0x1000;
                            func_00117550__21DD_Collision_ListenerP20IVP_Real_Object_StubT1P26IVP_Listener_Collision_Arg(arg0->mPhysics30, obj, 0);
                            func_00117550__21DD_Collision_ListenerP20IVP_Real_Object_StubT1P26IVP_Listener_Collision_Arg(obj, arg0->mPhysics30, 0);
                        }
                    }
                }
            }
        }
        for (u8 i = 0; i < arg0->mCfg2C->mCount02; i++)
        {
            Mat4x4Copy1B3900(arg0->mNodes58[i] + 0x30, arg0->mMatrix60);
            *(f32 *)(arg0->mNodes58[i] + 0x14) = now;
            UpdateParticleEmitter192820(arg0->mNodes58[i], dt);
            do { arg0->mRadius50 >?= *(f32 *)(arg0->mNodes58[i] + 0xC); } while (0);
        }
        Copy18D308(&arg0->mPos44, &arg0->mPos90);
    }
    if (arg0->mFlags18 & 0x800)
    {
        arg0->mFlags18 &= ~0x800;
        PhysicsDestroy1F21A8(arg0->mPhysics30);
    }
}

struct UnkThrowDef18DE38
{
    char pad00[0x24];
    f32 mHeight24;
};

struct UnkThrow18DE38
{
    char pad00[0x18];
    int mFlags18;
    char pad1C[0xC];
    f32 mSpeed28;
    UnkThrowDef18DE38 *mDef2C;
    char pad30[0xC];
    Vec3f *mTarget3C;
    Vec3f *mVelocity40;
};

// Velocity and time for something thrown at mSpeed28 from a point to reach a target that moves at mVelocity40.
// Without a solution it sets flag 2 and leaves both at 0.
void CalcThrowVelocity18DE38(char *objChar, Vec3f *out, Vec3f *from, f32 *time)
{
    UnkThrow18DE38 *obj = (UnkThrow18DE38 *)objChar;
    Vec3f d;
    Vec3f target;
    Vec3f a;
    Vec3f b;
    Vec3f disc;
    Vec3f v;
    Vec3f t;
    target.Set(obj->mTarget3C->x, obj->mTarget3C->y + obj->mDef2C->mHeight24, obj->mTarget3C->z);
    d.Set(target.x - from->x, target.y - from->y, target.z - from->z);
    f32 len = d.x * d.x + d.y * d.y + d.z * d.z;
    a.Set(len / (d.x * d.x), len / (d.y * d.y), len / (d.z * d.z));
    f32 dot = 2.0f * (obj->mVelocity40->x * d.x + obj->mVelocity40->y * d.y + obj->mVelocity40->z * d.z);
    b.Set(dot / d.x, dot / d.y, dot / d.z);
    f32 c = 4.0f * (obj->mVelocity40->x * obj->mVelocity40->x + obj->mVelocity40->y * obj->mVelocity40->y
                    + obj->mVelocity40->z * obj->mVelocity40->z - obj->mSpeed28 * obj->mSpeed28);
    disc.Set(b.x * b.x - a.x * c, b.y * b.y - a.y * c, b.z * b.z - a.z * c);
    if (disc.x < 0.0f || disc.y < 0.0f || disc.z < 0.0f)
    {
        obj->mFlags18 |= 2;
        out->Set(0.0f, 0.0f, 0.0f);
        *time = 0.0f;
        return;
    }
    if (d.x < 0.0f)
        v.x = obj->mVelocity40->x - (sqrtf(disc.x) - b.x) / (2.0f * a.x);
    else
        v.x = obj->mVelocity40->x + (sqrtf(disc.x) - b.x) / (2.0f * a.x);
    if (d.y < 0.0f)
        v.y = obj->mVelocity40->y - (sqrtf(disc.y) - b.y) / (2.0f * a.y);
    else
        v.y = obj->mVelocity40->y + (sqrtf(disc.y) - b.y) / (2.0f * a.y);
    if (d.z < 0.0f)
        v.z = obj->mVelocity40->z - (sqrtf(disc.z) - b.z) / (2.0f * a.z);
    else
        v.z = obj->mVelocity40->z + (sqrtf(disc.z) - b.z) / (2.0f * a.z);
    t.x = d.x / (v.x - obj->mVelocity40->x);
    t.y = d.y / (v.y - obj->mVelocity40->y);
    t.z = d.z / (v.z - obj->mVelocity40->z);
    out->Set(v.x, v.y, v.z);
    if (t.x <= t.y + 0.001f && t.x >= t.y - 0.001f)
    {
        if (t.x > 0.0f)
            *time = t.x;
        else
            *time = -1.0f;
    }
    else if (t.x <= t.z + 0.001f && t.x >= t.z - 0.001f)
    {
        if (t.x > 0.0f)
            *time = t.x;
        else
            *time = -1.0f;
    }
    else if (t.y <= t.z + 0.001f && t.y >= t.z - 0.001f)
    {
        if (t.y > 0.0f)
            *time = t.y;
        else
            *time = -1.0f;
    }
    if (*time < 0.0f)
    {
        obj->mFlags18 |= 2;
        out->Set(0.0f, 0.0f, 0.0f);
        *time = 0.0f;
    }
}

#ifdef NON_MATCHING
// 0x0018EFD8 (2,304 B): 146 aligned diffs (567/575 insns; GL state, billboard quads and spark ramp match).
// Remaining diffs are register assignment and float scheduling around 1.0f / 0.5f / data_002657C0.
#include "game/GL.h"

extern "C" {
f32 Vec3NormalizeScaled1B5158__FP5Vec3fT0f(void *, void *, f32);
}

extern Vec3f data_002657C0[4];

struct ColorStop18EFD8
{
    f32 r, g, b, t;
};
struct Palette18EFD8
{
    ColorStop18EFD8 s[4];
};
extern Palette18EFD8 data_002A5568;

void func_0018EFD8(char *arg0)
{
    Vec3f axisX;
    Vec3f axisY;
    Vec3f dir;
    Palette18EFD8 stops;
    Vec3f side;
    int fog;

    glGetIntegerv(0xB60, &fog);
    if (fog != 0)
        glDisable(0xB60);
    glDisable(0xB44);
    glEnable(0xBE2);
    glBlendFunc(1, 1);
    glDepthMask(0);
    glEnable(0xDE1);
    glColor4f(1.0f, 1.0f, 1.0f, 1.0f);

    axisX.y = data_002657C0[0].y * 0.5f;
    axisX.z = data_002657C0[0].z * 0.5f;
    axisY.x = data_002657C0[1].x * 0.5f;
    axisX.x = data_002657C0[0].x * 0.5f;
    axisY.y = data_002657C0[1].y * 0.5f;
    axisY.z = data_002657C0[1].z * 0.5f;

    if (*(int *)(arg0 + 0x1C) != 0)
    {
        dir.z = *(f32 *)(arg0 + 0x2C);
        dir.x = *(f32 *)(arg0 + 0x24);
        dir.y = *(f32 *)(arg0 + 0x28) - 0.2f;
        f32 c = Cos1B19E8__Ff(2.0f * *(f32 *)(arg0 + 8)) * 0.7071f;
        f32 cp = c + 0.5f;
        f32 cm = 0.5f - c;
        f32 s = Sin1B1910__Ff(2.0f * *(f32 *)(arg0 + 8)) * 0.7071f;
        glBindTexture(0xDE1, 0xB6C8A38E);
        f32 sp = s + 0.5f;
        glBegin(5);
        f32 sm = 0.5f - s;
        glTexCoord2f(cp, sp);
        glVertex3f(dir.x - axisX.x - axisY.x, dir.y - axisX.y - axisY.y, dir.z - axisX.z - axisY.z);
        glTexCoord2f(sm, cp);
        glVertex3f(dir.x - axisX.x + axisY.x, dir.y - axisX.y + axisY.y, dir.z - axisX.z + axisY.z);
        glTexCoord2f(sp, cm);
        glVertex3f(dir.x + axisX.x - axisY.x, dir.y + axisX.y - axisY.y, dir.z + axisX.z - axisY.z);
        glTexCoord2f(cm, sm);
        glVertex3f(dir.x + axisX.x + axisY.x, dir.y + axisX.y + axisY.y, dir.z + axisX.z + axisY.z);
        glEnd();
        glBegin(5);
        glTexCoord2f(cp, sm);
        glVertex3f(dir.x - axisX.x - axisY.x, dir.y - axisX.y - axisY.y, dir.z - axisX.z - axisY.z);
        glTexCoord2f(sp, cp);
        glVertex3f(dir.x - axisX.x + axisY.x, dir.y - axisX.y + axisY.y, dir.z - axisX.z + axisY.z);
        glTexCoord2f(sm, cm);
        glVertex3f(dir.x + axisX.x - axisY.x, dir.y + axisX.y - axisY.y, dir.z + axisX.z - axisY.z);
        glTexCoord2f(cm, sp);
        glVertex3f(dir.x + axisX.x + axisY.x, dir.y + axisX.y + axisY.y, dir.z + axisX.z + axisY.z);
        glEnd();
    }

    axisY.z = data_002657C0[1].z * 0.2f;
    axisX.x = data_002657C0[0].x * 0.2f;
    axisX.y = data_002657C0[0].y * 0.2f;
    axisX.z = data_002657C0[0].z * 0.2f;
    axisY.x = data_002657C0[1].x * 0.2f;
    axisY.y = data_002657C0[1].y * 0.2f;

    glBindTexture(0xDE1, 0x4D7F605A);
    stops = data_002A5568;

    for (int i = 0; i < *(int *)(arg0 + 4); i++)
    {
        char *p = *(char **)arg0 + (i << 5);
        if (*(f32 *)(p + 0x1C) < 1.0f)
        {
            Vec3f *vel = (Vec3f *)(p + 0xC);
            f32 dx = axisX.x * vel->x + axisX.y * vel->y + axisX.z * vel->z;
            dir.z = axisX.z * dx;
            dir.x = axisX.x * dx;
            dir.y = axisX.y * dx;
            f32 dy = axisY.x * vel->x + axisY.y * vel->y + axisY.z * vel->z;
            dir.z += dy * axisY.z;
            dir.x += dy * axisY.x;
            dir.y += dy * axisY.y;

            side.x = dir.y * data_002657C0[2].z - dir.z * data_002657C0[2].y;
            side.y = dir.z * data_002657C0[2].x - dir.x * data_002657C0[2].z;
            side.z = dir.x * data_002657C0[2].y - dir.y * data_002657C0[2].x;
            Vec3NormalizeScaled1B5158__FP5Vec3fT0f(&side, &side, 0.01f);
            Vec3NormalizeScaled1B5158__FP5Vec3fT0f(&dir, &dir, *(f32 *)(p + 0x1C) * 0.2f + 0.01f);

            f32 life = *(f32 *)(p + 0x1C);
            f32 fade = 1.0f - life;
            f32 r = 0.0f, g = 0.0f, b = 0.0f;
            for (int j = 0; j < 3; j++)
            {
                if (life < stops.s[j + 1].t)
                {
                    f32 t = (life - stops.s[j].t) / (stops.s[j + 1].t - stops.s[j].t);
                    r = stops.s[j].r + (stops.s[j + 1].r - stops.s[j].r) * t;
                    b = stops.s[j].b + (stops.s[j + 1].b - stops.s[j].b) * t;
                    g = stops.s[j].g + (stops.s[j + 1].g - stops.s[j].g) * t;
                    break;
                }
            }
            glColor3f(r * fade, g * fade, b * fade);
            glBegin(5);
            glTexCoord2f(0.0f, 0.0f);
            glVertex3f(*(f32 *)(p + 0) - dir.x - side.x, *(f32 *)(p + 4) - dir.y - side.y, *(f32 *)(p + 8) - dir.z - side.z);
            glTexCoord2f(0.0f, 1.0f);
            glVertex3f(*(f32 *)(p + 0) - dir.x + side.x, *(f32 *)(p + 4) - dir.y + side.y, *(f32 *)(p + 8) - dir.z + side.z);
            glTexCoord2f(1.0f, 0.0f);
            glVertex3f(*(f32 *)(p + 0) + dir.x - side.x, *(f32 *)(p + 4) + dir.y - side.y, *(f32 *)(p + 8) + dir.z - side.z);
            glTexCoord2f(1.0f, 1.0f);
            glVertex3f(*(f32 *)(p + 0) + dir.x + side.x, *(f32 *)(p + 4) + dir.y + side.y, *(f32 *)(p + 8) + dir.z + side.z);
            glEnd();
        }
    }

    glDisable(0xDE1);
    glDepthMask(0);
    glBlendFunc(0x302, 0x303);
    glDisable(0xBE2);
    glEnable(0xB44);
    if (fog != 0)
        glEnable(0xB60);
}
#endif

extern "C" {
void EndTask1BCAC0__Fi(void *);
void FlushCache__Fi(int);
int func_00249890__Fiiii(int, int, void *, int);
int func_002499C8__Fiii(int, int, void *);
int func_00249A00__Fi(int);
int func_00249C20__FiPvi(int, void *, int);
int func_00249D40__FiPCUci(int, const u8 *, int);
int WaitOrPollRpc249F30__FiPiT1(int, int *, int *);
u32 func_0024A068__Fiiiii(int, int, void *, void *, void *);
int func_0024A1F0__FiiPCciii(int, int, const char *, int, int, void *);
int func_0024A3D0__FiiPCci(int, int, const char *, void *);
int func_0024A520__Fii(int, int);
int func_0024AB08__Fii(int, int);
int sprintf(char *, const char *, ...);
char *strcpy(char *, const char *);
void func_001914A8();
}

struct McPort18FD88
{
    int mStatus00;      // 0x80
    int mFormatted04;   // 0x84
    int mFree08;        // 0x88
    int mInserted0C;    // 0x8C
    int mType10;        // 0x90
    int mEntryCount14;  // 0x94
    char pad18[0x28];
    char mDirTable40[0x18C0];
    char mPath1900[0x100];
};

struct McFile18FD88
{
    int mFd00;
    char mName04[0x40];
    const u8 *mBuf44;
    int mSize48;
};

struct McState18FD88
{
    int mDone00;
    char mName04[0x2C];
    u32 mCmd30;
    int mStep34;
    int pad38;
    int mTimer3C;
    int pad40;
    int mBytes44;
    int mSlot48;
    char pad4C[0x34];
    McPort18FD88 mPorts80[2];
    int mFileCount3480;
    McFile18FD88 mFiles3484[1];
};

struct Task18FD88
{
    int pad00[2];
    void (*mFunc08)();
    int pad0C;
    int *mSub10;
};

// Every wait that runs out of time, and an unknown command, goes on with func_001914A8.
#define STOP_18FD88(task) \
    do \
    { \
        (task)->mFunc08 = func_001914A8; \
    } while (0)

static inline int MakeSaveDir18FD88(McState18FD88 *state)
{
    char dirName[0x80];
    sprintf(dirName, "%s%05d%s", GetVideoModeField101509F0(), GetVideoModeField0C1509C8(), state->mName04);
    return func_002499C8__Fiii(state->mSlot48, 0, dirName);
}

// Runs the memory card command `mCmd30`: each one starts a request and the next one waits for its result.
extern "C" void func_0018FD88__Fv(Task18FD88 *arg0, McState18FD88 *arg1)
{
    char path[0x100];
    switch (arg1->mCmd30)
    {
    default:
        STOP_18FD88(arg0);
        break;
    case 0:
        if (arg1->mDone00 == 0)
            STOP_18FD88(arg0);
        break;
    case 1:
        switch (arg1->mStep34)
        {
        case 0:
            if (func_0024A068__Fiiiii(arg1->mSlot48, 0, &arg1->mPorts80[arg1->mSlot48].mFormatted04, &arg1->mPorts80[arg1->mSlot48].mFree08, &arg1->mPorts80[arg1->mSlot48].mInserted0C) < 2U)
                arg1->mStep34++;
            break;
        case 1:
            {
                int res;
                if (WaitOrPollRpc249F30__FiPiT1(1, 0, &res) == 1)
                {
                    McPort18FD88 *port = &arg1->mPorts80[arg1->mSlot48];
                    int st = port->mStatus00;
                    switch (res)
                    {
                    case 0:
                        arg1->mPorts80[arg1->mSlot48].mType10 = 0;
                        if (arg1->mPorts80[arg1->mSlot48].mFormatted04 < 4)
                            if (arg1->mPorts80[arg1->mSlot48].mFormatted04 >= 0)
                                st = 1;
                        break;
                    case -1:
                    case -2:
                    default:
                        arg1->mPorts80[arg1->mSlot48].mType10 = 1;
                        st = 1;
                        break;
                    }
                    port->mStatus00 = st;
                    arg1->mCmd30 = 0;
                    arg1->mTimer3C = 0;
                    arg1->mStep34 = 0;
                }
                else
                {
                    if (++arg1->mTimer3C >= 0x259)
                        STOP_18FD88(arg0);
                }
                break;
            }
        }
        break;
    case 2:
        switch (arg1->mStep34)
        {
        case 0:
            arg1->mPorts80[arg1->mSlot48].mEntryCount14 = 0;
            if (func_0024A1F0__FiiPCciii(arg1->mSlot48, 0, "*", 0, 0x63, arg1->mPorts80[arg1->mSlot48].mDirTable40) == 0)
                arg1->mStep34++;
            break;
        case 1:
            {
                int res;
                if (WaitOrPollRpc249F30__FiPiT1(1, 0, &res) == 1)
                {
                    int cnt = 0;
                    int st;
                    if (res >= 0)
                    {
                        cnt = res;
                        st = 1;
                    }
                    else
                    {
                        switch (res)
                        {
                        case -2:
                            st = 0;
                            arg1->mPorts80[arg1->mSlot48].mInserted0C = 0;
                            break;
                        default:
                            st = 0;
                            arg1->mPorts80[arg1->mSlot48].mFormatted04 = 0;
                            break;
                        case -5:
                        case -4:
                            st = 0;
                            break;
                        }
                    }
                    arg1->mPorts80[arg1->mSlot48].mEntryCount14 = cnt;
                    arg1->mPorts80[arg1->mSlot48].mStatus00 = st;
                    arg1->mCmd30 = 0;
                    arg1->mTimer3C = 0;
                    arg1->mStep34 = 0;
                }
                else
                {
                    if (++arg1->mTimer3C >= 0x259)
                        STOP_18FD88(arg0);
                }
                break;
            }
        }
        break;
    case 3:
        strcpy(path, arg1->mPorts80[arg1->mSlot48].mPath1900);
        if (func_0024A3D0__FiiPCci(arg1->mSlot48, 0, path, arg1->mPorts80[arg1->mSlot48].mPath1900) == 0)
        {
            arg1->mCmd30 = 4;
            arg1->mTimer3C = 0;
            arg1->mStep34 = 0;
        }
        break;
    case 4:
        {
            int res;
            if (WaitOrPollRpc249F30__FiPiT1(1, 0, &res) == 1)
            {
                int st;
                switch (res)
                {
                case 0:
                    st = 1;
                    break;
                case -2:
                    st = 0;
                    arg1->mPorts80[arg1->mSlot48].mInserted0C = 0;
                    break;
                case -4:
                    st = 0;
                    break;
                default:
                    st = 0;
                    arg1->mPorts80[arg1->mSlot48].mFormatted04 = 0;
                    break;
                }
                arg1->mPorts80[arg1->mSlot48].mStatus00 = st;
                arg1->mCmd30 = 0;
                arg1->mTimer3C = 0;
                arg1->mStep34 = 0;
            }
            else
            {
                if (++arg1->mTimer3C >= 0x259)
                    STOP_18FD88(arg0);
            }
            break;
        }
    case 5:
        if (MakeSaveDir18FD88(arg1) == 0)
        {
            arg1->mCmd30 = 6;
            arg1->mTimer3C = 0;
            arg1->mStep34 = 0;
        }
        break;
    case 6:
        {
            int res;
            if (WaitOrPollRpc249F30__FiPiT1(1, 0, &res) == 1)
            {
                int st;
                switch (res)
                {
                case 0:
                case -4:
                    st = 1;
                    break;
                case -3:
                    st = 0;
                    break;
                case -2:
                    st = 0;
                    arg1->mPorts80[arg1->mSlot48].mInserted0C = 0;
                    break;
                default:
                    st = 0;
                    arg1->mPorts80[arg1->mSlot48].mFormatted04 = 0;
                    break;
                }
                arg1->mPorts80[arg1->mSlot48].mStatus00 = st;
                arg1->mCmd30 = 0;
                arg1->mTimer3C = 0;
                arg1->mStep34 = 0;
            }
            else
            {
                if (++arg1->mTimer3C >= 0x259)
                    STOP_18FD88(arg0);
            }
            break;
        }
    case 7:
        if (arg1->mFileCount3480 != 0)
        {
            if (func_00249890__Fiiii(arg1->mSlot48, 0, arg1->mFiles3484[arg1->mFileCount3480 - 1].mName04, 0x202) == 0)
            {
                arg1->mCmd30 = 8;
                arg1->mTimer3C = 0;
                arg1->mStep34 = 0;
            }
        }
        else
        {
            arg1->mCmd30 = 0x10;
            arg1->mTimer3C = 0;
            arg1->mStep34 = 0;
        }
        break;
    case 8:
        {
            int res;
            if (WaitOrPollRpc249F30__FiPiT1(1, 0, &res) == 1)
            {
                if (res >= 0)
                {
                    arg1->mFiles3484[arg1->mFileCount3480 - 1].mFd00 = res;
                    arg1->mCmd30 = 9;
                }
                else
                {
                    switch (res)
                    {
                    case -7:
                    case -5:
                    case -4:
                    case -3:
                        break;
                    case -2:
                        arg1->mPorts80[arg1->mSlot48].mInserted0C = 0;
                        break;
                    default:
                        arg1->mPorts80[arg1->mSlot48].mFormatted04 = 0;
                        break;
                    }
                    arg1->mPorts80[arg1->mSlot48].mStatus00 = 0;
                    arg1->mCmd30 = 0x10;
                }
                arg1->mTimer3C = 0;
                arg1->mStep34 = 0;
            }
            else
            {
                if (++arg1->mTimer3C >= 0x259)
                    STOP_18FD88(arg0);
            }
            break;
        }
    case 9:
        FlushCache__Fi(0);
        if (func_00249D40__FiPCUci(arg1->mFiles3484[arg1->mFileCount3480 - 1].mFd00, arg1->mFiles3484[arg1->mFileCount3480 - 1].mBuf44, arg1->mFiles3484[arg1->mFileCount3480 - 1].mSize48) == 0)
        {
            arg1->mCmd30 = 0xA;
            arg1->mTimer3C = 0;
            arg1->mStep34 = 0;
        }
        break;
    case 10:
        {
            int res;
            if (WaitOrPollRpc249F30__FiPiT1(1, 0, &res) == 1)
            {
                int st = 1;
                int next;
                if (res >= 0)
                {
                    arg1->mBytes44 += res;
                    next = 0xB;
                }
                else
                {
                    switch (res)
                    {
                    case -5:
                    case -4:
                    case -3:
                        break;
                    case -2:
                        arg1->mPorts80[arg1->mSlot48].mInserted0C = 0;
                        break;
                    default:
                        arg1->mPorts80[arg1->mSlot48].mFormatted04 = 0;
                        break;
                    }
                    st = 0;
                    next = 0xE;
                }
                arg1->mPorts80[arg1->mSlot48].mStatus00 = st;
                arg1->mCmd30 = next;
                arg1->mTimer3C = 0;
                arg1->mStep34 = 0;
            }
            else
            {
                arg1->mTimer3C++;
                int lim = arg1->mFiles3484[arg1->mFileCount3480 - 1].mSize48 / 0x800;
                lim = lim > 0x464F ? lim : 0x4650;
                if (arg1->mTimer3C > lim)
                    STOP_18FD88(arg0);
            }
            break;
        }
    case 11:
        if (func_00249A00__Fi(arg1->mFiles3484[arg1->mFileCount3480 - 1].mFd00) == 0)
        {
            arg1->mCmd30 = 0xC;
            arg1->mTimer3C = 0;
            arg1->mStep34 = 0;
        }
        break;
    case 12:
        {
            int res;
            if (WaitOrPollRpc249F30__FiPiT1(1, 0, &res) == 1)
            {
                int st;
                int next;
                switch (res)
                {
                case 0:
                    st = 1;
                    next = 0xD;
                    break;
                case -2:
                    st = 0;
                    next = 0x10;
                    arg1->mPorts80[arg1->mSlot48].mInserted0C = 0;
                    break;
                case -4:
                    st = 0;
                    next = 0x10;
                    break;
                default:
                    st = 0;
                    next = 0x10;
                    arg1->mPorts80[arg1->mSlot48].mFormatted04 = 0;
                    break;
                }
                arg1->mPorts80[arg1->mSlot48].mStatus00 = st;
                arg1->mCmd30 = next;
                arg1->mTimer3C = 0;
                arg1->mStep34 = 0;
            }
            else
            {
                if (++arg1->mTimer3C >= 0x259)
                    STOP_18FD88(arg0);
            }
            break;
        }
    case 13:
        arg1->mFileCount3480--;
        arg1->mCmd30 = 7;
        arg1->mTimer3C = 0;
        arg1->mStep34 = 0;
        break;
    case 14:
        if (func_00249A00__Fi(arg1->mFiles3484[arg1->mFileCount3480 - 1].mFd00) == 0)
        {
            arg1->mCmd30 = 0xF;
            arg1->mTimer3C = 0;
            arg1->mStep34 = 0;
        }
        break;
    case 15:
        {
            int res;
            if (WaitOrPollRpc249F30__FiPiT1(1, 0, &res) == 1)
            {
                switch (res)
                {
                case -4:
                case 0:
                    break;
                case -2:
                    arg1->mPorts80[arg1->mSlot48].mInserted0C = 0;
                    break;
                default:
                    arg1->mPorts80[arg1->mSlot48].mFormatted04 = 0;
                    break;
                }
                arg1->mPorts80[arg1->mSlot48].mStatus00 = 0;
                arg1->mCmd30 = 0x10;
                arg1->mTimer3C = 0;
                arg1->mStep34 = 0;
            }
            else
            {
                if (++arg1->mTimer3C >= 0x259)
                    STOP_18FD88(arg0);
            }
            break;
        }
    case 16:
        arg1->mFileCount3480 = 0;
        arg1->mCmd30 = 0;
        arg1->mTimer3C = 0;
        arg1->mStep34 = 0;
        break;
    case 17:
        if (arg1->mFileCount3480 != 0)
        {
            if (func_00249890__Fiiii(arg1->mSlot48, 0, arg1->mFiles3484[arg1->mFileCount3480 - 1].mName04, 1) == 0)
            {
                arg1->mCmd30 = 0x12;
                arg1->mTimer3C = 0;
                arg1->mStep34 = 0;
            }
        }
        else
        {
            arg1->mCmd30 = 0x1A;
            arg1->mTimer3C = 0;
            arg1->mStep34 = 0;
        }
        break;
    case 18:
        {
            int res;
            if (WaitOrPollRpc249F30__FiPiT1(1, 0, &res) == 1)
            {
                if (res >= 0)
                {
                    arg1->mFiles3484[arg1->mFileCount3480 - 1].mFd00 = res;
                    arg1->mCmd30 = 0x13;
                }
                else
                {
                    switch (res)
                    {
                    case -7:
                    case -5:
                    case -4:
                    case -3:
                        break;
                    case -2:
                        arg1->mPorts80[arg1->mSlot48].mInserted0C = 0;
                        break;
                    default:
                        arg1->mPorts80[arg1->mSlot48].mFormatted04 = 0;
                        break;
                    }
                    arg1->mPorts80[arg1->mSlot48].mStatus00 = 0;
                    arg1->mCmd30 = 0x1A;
                }
                arg1->mTimer3C = 0;
                arg1->mStep34 = 0;
            }
            else
            {
                if (++arg1->mTimer3C >= 0x259)
                    STOP_18FD88(arg0);
            }
            break;
        }
    case 19:
        if (func_00249C20__FiPvi(arg1->mFiles3484[arg1->mFileCount3480 - 1].mFd00, (void *)arg1->mFiles3484[arg1->mFileCount3480 - 1].mBuf44, arg1->mFiles3484[arg1->mFileCount3480 - 1].mSize48) == 0)
        {
            arg1->mCmd30 = 0x14;
            arg1->mTimer3C = 0;
            arg1->mStep34 = 0;
        }
        break;
    case 20:
        {
            int res;
            if (WaitOrPollRpc249F30__FiPiT1(1, 0, &res) == 1)
            {
                int st = 1;
                int next;
                if (res >= 0)
                {
                    arg1->mBytes44 += res;
                    next = 0x15;
                }
                else
                {
                    switch (res)
                    {
                    case -5:
                    case -4:
                    case -3:
                        break;
                    case -2:
                        arg1->mPorts80[arg1->mSlot48].mInserted0C = 0;
                        break;
                    default:
                        arg1->mPorts80[arg1->mSlot48].mFormatted04 = 0;
                        break;
                    }
                    st = 0;
                    next = 0x18;
                }
                arg1->mPorts80[arg1->mSlot48].mStatus00 = st;
                arg1->mCmd30 = next;
                arg1->mTimer3C = 0;
                arg1->mStep34 = 0;
            }
            else
            {
                arg1->mTimer3C++;
                int lim = arg1->mFiles3484[arg1->mFileCount3480 - 1].mSize48 / 0x800;
                lim = lim > 0x464F ? lim : 0x4650;
                if (arg1->mTimer3C > lim)
                    STOP_18FD88(arg0);
            }
            break;
        }
    case 21:
        if (func_00249A00__Fi(arg1->mFiles3484[arg1->mFileCount3480 - 1].mFd00) == 0)
        {
            arg1->mCmd30 = 0x16;
            arg1->mTimer3C = 0;
            arg1->mStep34 = 0;
        }
        break;
    case 22:
        {
            int res;
            if (WaitOrPollRpc249F30__FiPiT1(1, 0, &res) == 1)
            {
                int st;
                int next;
                switch (res)
                {
                case 0:
                    st = 1;
                    next = 0x17;
                    break;
                case -2:
                    st = 0;
                    next = 0x1A;
                    arg1->mPorts80[arg1->mSlot48].mInserted0C = 0;
                    break;
                case -4:
                    st = 0;
                    next = 0x1A;
                    break;
                default:
                    st = 0;
                    next = 0x1A;
                    arg1->mPorts80[arg1->mSlot48].mFormatted04 = 0;
                    break;
                }
                arg1->mPorts80[arg1->mSlot48].mStatus00 = st;
                arg1->mCmd30 = next;
                arg1->mTimer3C = 0;
                arg1->mStep34 = 0;
            }
            else
            {
                if (++arg1->mTimer3C >= 0x259)
                    STOP_18FD88(arg0);
            }
            break;
        }
    case 23:
        FlushCache__Fi(0);
        arg1->mFileCount3480--;
        arg1->mCmd30 = 0x11;
        arg1->mTimer3C = 0;
        arg1->mStep34 = 0;
        break;
    case 24:
        if (func_00249A00__Fi(arg1->mFiles3484[arg1->mFileCount3480 - 1].mFd00) == 0)
        {
            arg1->mCmd30 = 0x19;
            arg1->mTimer3C = 0;
            arg1->mStep34 = 0;
        }
        break;
    case 25:
        {
            int res;
            if (WaitOrPollRpc249F30__FiPiT1(1, 0, &res) == 1)
            {
                switch (res)
                {
                case -4:
                case 0:
                    break;
                case -2:
                    arg1->mPorts80[arg1->mSlot48].mInserted0C = 0;
                    break;
                default:
                    arg1->mPorts80[arg1->mSlot48].mFormatted04 = 0;
                    break;
                }
                arg1->mPorts80[arg1->mSlot48].mStatus00 = 0;
                arg1->mCmd30 = 0x1A;
                arg1->mTimer3C = 0;
                arg1->mStep34 = 0;
            }
            else
            {
                if (++arg1->mTimer3C >= 0x259)
                    STOP_18FD88(arg0);
            }
            break;
        }
    case 26:
        arg1->mFileCount3480 = 0;
        arg1->mCmd30 = 0;
        arg1->mTimer3C = 0;
        arg1->mStep34 = 0;
        break;
    case 27:
        if (func_0024A520__Fii(arg1->mSlot48, 0) == 0)
        {
            arg1->mCmd30 = 0x1C;
            arg1->mTimer3C = 0;
            arg1->mStep34 = 0;
        }
        break;
    case 28:
        {
            int res;
            if (WaitOrPollRpc249F30__FiPiT1(1, 0, &res) == 1)
            {
                int st;
                if (res == 0)
                    st = 1;
                else
                {
                    st = 0;
                    arg1->mPorts80[arg1->mSlot48].mFormatted04 = 0;
                }
                arg1->mPorts80[arg1->mSlot48].mStatus00 = st;
                arg1->mCmd30 = 0;
                arg1->mTimer3C = 0;
                arg1->mStep34 = 0;
            }
            else
            {
                if (++arg1->mTimer3C >= 0x709)
                    STOP_18FD88(arg0);
            }
            break;
        }
    case 29:
        if (func_0024AB08__Fii(arg1->mSlot48, 0) == 0)
        {
            arg1->mCmd30 = 0x1E;
            arg1->mTimer3C = 0;
            arg1->mStep34 = 0;
        }
        break;
    case 30:
        {
            int res;
            if (WaitOrPollRpc249F30__FiPiT1(1, 0, &res) == 1)
            {
                int st;
                if (res == 0)
                    st = 1;
                else
                {
                    st = 0;
                    arg1->mPorts80[arg1->mSlot48].mFormatted04 = 0;
                }
                arg1->mPorts80[arg1->mSlot48].mStatus00 = st;
                arg1->mCmd30 = 0;
                arg1->mTimer3C = 0;
                arg1->mStep34 = 0;
            }
            else
            {
                if (++arg1->mTimer3C >= 0x709)
                    STOP_18FD88(arg0);
            }
            break;
        }
    case 31:
        {
            int res;
            if (WaitOrPollRpc249F30__FiPiT1(1, 0, &res) != 0)
            {
                if (arg0->mSub10 != 0)
                    arg0->mSub10[0x24 / 4] |= 1;
                EndTask1BCAC0__Fi(arg0);
            }
            break;
        }
    }
}
