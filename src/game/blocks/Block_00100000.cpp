#include "common/types.h"
#include "common/ftoi.h"
#include "common/cpu_count.h"

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void PushInt103068(int, int); // 0x00103068
void DamageBosses103198(int);      // 0x00103198
extern int data_00259540;

struct UnkNode;

void DrawParticleNode193100(UnkNode *); // 0x00193100

struct UnkSub1017A8
{
    char pad00[0x2];
    u8 mCount02; // 0x02
};

struct UnkObj1017A8
{
    char pad00[0x60];
    UnkSub1017A8 *mSub60; // 0x60
    char pad64[0x8];
    UnkNode **mNodes6C;   // 0x6C
};

struct DynArray1BB0D0
{
    int GetCount(); // 0x001BB0D0
};

void *ArrayGetElement1BB098(void *list, int i); // 0x001BB098
void ActInFront15DB90(void *);                      // 0x0015DB90

struct UnkObj102EE8
{
    char pad00[0x4];
    DynArray1BB0D0 *mArr04; // 0x04
};

struct UnkElem102EE8
{
    char pad00[0x1E];
    u8 mField1E; // 0x1E
};

extern int data_00281500;

struct UnkObj101A60
{
    char pad00[0x18];
    int mField18; // 0x18
    int mField1C; // 0x1C
    int mField20; // 0x20
    int mField24; // 0x24
    int mField28; // 0x28
    int mField2C; // 0x2C
    int mField30; // 0x30
    int mField34; // 0x34
    int mField38; // 0x38
    int mField3C; // 0x3C
    int mField40; // 0x40
    char pad44[0x10];
    void *mVt54;  // 0x54
};

struct UnkSub101C60
{
    char pad00[0x18];
    int mFlags18; // 0x18
};

struct UnkObj101C60
{
    char pad00[0x10];
    f32 mField10;           // 0x10
    char pad14[0x08];
    int mField1C;           // 0x1C
    char pad20[0x74];
    int mField94;           // 0x94
    char pad98[0x10];
    UnkSub101C60 *mSubA8;   // 0xA8
};

struct UnkElem102E78
{
    char pad00[0x1E];
    u8 mField1E; // 0x1E
    char pad1F;
    int mField20; // 0x20
};

void ArrayPushBack1BB250(int, int *); // 0x001BB250

struct UnkObj102D68
{
    char pad00[0x4];
    DynArray1BB0D0 *mArr04; // 0x04
    DynArray1BB0D0 *mArr08; // 0x08
};

struct UnkElem102D68
{
    char pad00[0x1D];
    u8 mField1D; // 0x1D
};

struct EnvObj;

int PhysicsDestroy1F21A8(void *);

void PhysicsClear1F34B0(void *, int);

void PhysicsRelease1F3A70(void *);

void EnvObjCleanup14FB70(EnvObj *);

void __builtin_delete(void *);

struct UnkObj101BE0
{
    char pad00[0x30];
    void *mField30;
    char pad34[0x20];
    int *mVtab54;
};

struct UnkObj10BFF8
{
    int mField0;
    int mField4;
    int mField8;
    int mFieldC;
    u8 mField10;
    u8 mField11;
    u8 mField12;
    u8 mField13;
};

int func_00252E90(int, int);

struct UnkVec102D18
{
    int mField0;
    char pad04[0xC];
    f32 mField10;
};

extern "C" void TakeDamage__7AI_Bossf(void *, f32);

struct UnkObj103198
{
    char pad00[0x4];
    DynArray1BB0D0 *mArr04; // 0x04
};

void func_00100AE0()
{
    int i = 0;
    do
    {
        func_00252E90(i, 0);
        i++;
    } while (i < 4);
}

// Functions of 0x00100000..0x00103FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void DrawBossThrownObject101250();       // 0x00101250
void DrawNodes1017A8(void *); // 0x001017A8
void func_001A4DA8();       // 0x001A4DA8
void MemFree1BD978(void *); // 0x001BD978

void Action1A4DA8()
{
    func_001A4DA8();
}

void CallForever100B40(void (*fn)())
{
    while (1)
    {
        if (fn != 0)
            fn();
    }
}

void Nop100B70()
{
}

void CleanupNode194EC0(void *);    // 0x00194EC0
void DestroySoundEffect141950(void *, int);   // 0x00141950

void FreeObjectPhysicsAndNodes101670(char *arg0, int arg1)
{
    void *p = *(void **)(arg0 + 0x68);
    if (p != 0)
    {
        PhysicsDestroy1F21A8(p);
        PhysicsClear1F34B0(*(void **)(arg0 + 0x68), 0);
        PhysicsRelease1F3A70(*(void **)(arg0 + 0x68));
        *(void **)(arg0 + 0x68) = 0;
    }
    u8 i = 0;
    if (*(*(u8 **)(arg0 + 0x60) + 2) != 0)
    {
        do
        {
            if ((*(void ***)(arg0 + 0x6C))[i] != 0)
            {
                CleanupNode194EC0((*(void ***)(arg0 + 0x6C))[i]);
                (*(void ***)(arg0 + 0x6C))[i] = 0;
            }
            i++;
        } while (i < *(*(u8 **)(arg0 + 0x60) + 2));
    }
    void *q = *(void **)(arg0 + 0x70);
    if (q != 0)
        DestroySoundEffect141950(q, 3);
    EnvObjCleanup14FB70((EnvObj *)arg0);
    MemFree1BD978(*(void **)(arg0 + 0x6C));
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void Action101250()
{
    DrawBossThrownObject101250();
}

void Action1017A8(void *arg0)
{
    DrawNodes1017A8(arg0);
}

void DrawNodes1017A8(void *arg0)
{
    UnkObj1017A8 *obj = (UnkObj1017A8 *)arg0;
    u32 i = 0;
    if (obj->mSub60->mCount02 != 0)
    {
        do
        {
            DrawParticleNode193100(obj->mNodes6C[i]);
            i = (i + 1) & 0xFF;
        } while (i < obj->mSub60->mCount02);
    }
}

UnkObj101A60 *AIAttackTypeInit101A60(UnkObj101A60 *arg0)
{
    arg0->mField18 = 0;
    arg0->mVt54 = &data_00281500;
    arg0->mField24 = 0;
    arg0->mField28 = 0;
    arg0->mField34 = 0;
    arg0->mField38 = 0;
    arg0->mField3C = 0;
    arg0->mField40 = 0;
    arg0->mField1C = 0;
    arg0->mField20 = 0;
    arg0->mField2C = 0;
    arg0->mField30 = 0;
    return arg0;
}

void func_00101BE0(UnkObj101BE0 *arg0, int arg1)
{
    arg0->mVtab54 = &data_00281500;
    if (arg0->mField30 != 0)
    {
        PhysicsDestroy1F21A8(arg0->mField30);
        PhysicsClear1F34B0(arg0->mField30, 0);
        PhysicsRelease1F3A70(arg0->mField30);
        arg0->mField30 = 0;
    }
    EnvObjCleanup14FB70((EnvObj *)arg0);
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void UpdateObjectListAndFree102338(int, f32);   // 0x00102338
void ArrayPushBack1BB250(int, int *); // 0x001BB250

void SetFlag1000_101C60(UnkObj101C60 *arg0)
{
    arg0->mSubA8->mFlags18 |= 0x1000;
}

int CompareField10102D18(UnkVec102D18 *arg0, UnkVec102D18 *arg1)
{
    f32 a = arg1->mField10;
    f32 b = arg0->mField10;
    if (b == a)
        return 0;
    if (a < b || arg0->mField0 == -1)
        return 1;
    return -1;
}

void func_00102D68(UnkObj102D68 *arg0, UnkElem102D68 *arg1, int arg2)
{
    UnkElem102D68 *e = arg1;
    switch (arg2 & 0xF)
    {
    case 1:
    case 2:
    case 4:
        e->mField1D = arg0->mArr04->GetCount();
        ArrayPushBack1BB250((int) arg0->mArr04, (int *) &e);
        return;
    case 3:
    case 5:
        e->mField1D = arg0->mArr08->GetCount();
        ArrayPushBack1BB250((int) arg0->mArr08, (int *) &e);
        return;
    default:
        return;
    }
}

int func_00102E78(UnkObj102EE8 *arg0, int arg1)
{
    int idx = (arg1 - 1) & 0xFF;
    if (idx < arg0->mArr04->GetCount())
    {
        UnkElem102E78 *elem = *(UnkElem102E78 **) ArrayGetElement1BB098(arg0->mArr04, idx);
        if (elem->mField1E != 1)
            return 1;
        return elem->mField20 & 0x200;
    }
    return 1;
}

void func_00102EE8(void *arg0, int arg1)
{
    UnkObj102EE8 *obj = (UnkObj102EE8 *)arg0;
    int idx = (arg1 - 1) & 0xFF;
    if (idx < obj->mArr04->GetCount())
    {
        UnkElem102EE8 *elem = *(UnkElem102EE8 **)ArrayGetElement1BB098(obj->mArr04, idx);
        if (elem->mField1E == 1)
        {
            ActInFront15DB90(elem);
        }
    }
}

void Action103068(int arg0)
{
    PushInt103068(data_00259540, arg0);
}

void PushInt103068(UnkObj101C60 *arg0, int arg1)
{
    int sp0 = arg1;
    ArrayPushBack1BB250(arg0->mField1C, &sp0);
}

void Action103198()
{
    if (data_00259540 != 0)
    {
        DamageBosses103198(data_00259540);
    }
}

void DamageBosses103198(UnkObj103198 *arg0)
{
    int i = 0;
    int n = arg0->mArr04->GetCount();
    if (n > 0)
    {
        do
        {
            UnkElem102EE8 *e = *(UnkElem102EE8 **)ArrayGetElement1BB098(arg0->mArr04, i);
            if (e->mField1E == 1)
                TakeDamage__7AI_Bossf(e, 10.0f);
            i++;
        } while (i < n);
    }
}

void ActionUpdateObjectList1033A0(UnkObj101C60 *arg0)
{
    UpdateObjectListAndFree102338(arg0->mField94, arg0->mField10);
}

void FreeMem1033C0(void *arg0)
{
    MemFree1BD978(arg0);
}

void ClearFields10BFF8(UnkObj10BFF8 *arg0)
{
    arg0->mField0 = 0;
    arg0->mField4 = 0;
    arg0->mField8 = 0;
    arg0->mFieldC = 0;
    arg0->mField10 = 0;
    arg0->mField11 = 0;
    arg0->mField12 = 0;
    arg0->mField13 = 0;
}

extern "C" int rand(); // 0x00230700
void GetObjectTransformNow1F3F30(void *, void *, void *); // 0x001F3F30
void Mat4x4Copy1B3900(void *, const void *); // 0x001B3900
void UpdateParticleEmitter192820(UnkNode *, f32); // 0x00192820

struct SoundEffect
{
    f32 mPos00[3]; // 0x00
    char pad0C[0x10];
    f32 mField1C;  // 0x1C
    f32 mField20;  // 0x20
    char pad24[8];
    int mFlags2C;  // 0x2C
    SoundEffect(int id, f32 radius, const Vec3f *pos, int, f32, f32); // 0x001418E0
    void Start1419A0(int); // 0x001419A0
    void SetSoundId(int);  // 0x00141AD0
};

struct Vec3_100E40
{
    f32 x, y, z;
};

void UpdateDyingObject100E40(char *arg0, f32 fparg0)
{
    f32 t;
    f32 sp0[3];
    char *sndEntry;
    f32 sp10[3];
    f32 sp20[3];

    f32 *v = (f32 *)(*(char **)((*(char **)(arg0 + 0x68)) + 0x9C) + 0xB0);
    if (v[0] * v[0] + v[1] * v[1] + v[2] * v[2] < 2.0f)
    {
        *(int *)(arg0 + 0x18) |= 0x200;
    }

    if (*(int *)(arg0 + 0x18) & 1)
    {
        if (*(int *)(arg0 + 0x18) & 0x200)
        {
            t = *(f32 *)(arg0 + 0x74) - fparg0;
            *(f32 *)(arg0 + 0x74) = t;
            if (t <= 0.0f)
            {
                *(int *)(arg0 + 0x18) = (*(int *)(arg0 + 0x18) | 0x900) & ~1;
                PhysicsDestroy1F21A8(*(void **)(arg0 + 0x68));
                PhysicsClear1F34B0(*(void **)(arg0 + 0x68), 0);
                GetObjectTransformNow1F3F30(*(void **)(arg0 + 0x68), sp10, sp0);
                do
                {
                    sp20[0] = sp0[0];
                    sp20[1] = sp0[1];
                    sp20[2] = sp0[2];
                } while (0);
                do
                {
                    f32 *m = (f32 *)(arg0 + 0x80);
                    f32 *p = sp20;
                    m[12] = p[0];
                    m[13] = p[1];
                    m[14] = p[2];
                    m[15] = 1.0f;
                } while (0);
                for (u8 i = 0; i < *(u8 *)(*(char **)(arg0 + 0x60) + 2); i++)
                {
                        Mat4x4Copy1B3900((*(char ***)(arg0 + 0x6C))[i] + 0x30, arg0 + 0x80);
                        *(f32 *)(((*(char ***)(arg0 + 0x6C))[i]) + 0x70) = *(f32 *)(*(char **)(((*(char ***)(arg0 + 0x6C))[i]) + 0x10) + 0x4C);
                }
            }
            goto after_6;
        }
    }
    if (*(int *)(arg0 + 0x18) & 6)
    {
        *(int *)(arg0 + 0x18) |= 0x900;
        *(int *)(arg0 + 0x18) &= ~2;
        *(int *)(arg0 + 0x18) &= ~4;
        u8 i = 0;
        PhysicsDestroy1F21A8(*(void **)(arg0 + 0x68));
        PhysicsClear1F34B0(*(void **)(arg0 + 0x68), 0);
        if (i < *(u8 *)(*(char **)(arg0 + 0x60) + 2))
        {
            do {
                Mat4x4Copy1B3900((*(char ***)(arg0 + 0x6C))[i] + 0x30, arg0 + 0x80);
                *(f32 *)(((*(char ***)(arg0 + 0x6C))[i]) + 0x70) = *(f32 *)(*(char **)(((*(char ***)(arg0 + 0x6C))[i]) + 0x10) + 0x4C);
                i += 1;
            } while (i < *(u8 *)(*(char **)(arg0 + 0x60) + 2));
        }
    }
after_6:

    if (*(int *)(arg0 + 0x18) & 0x100)
    {
        char *p64 = *(char **)(arg0 + 0x64);
        if (*(u8 *)(p64 + 0x16) && (*(int *)(arg0 + 0x18) & 0x800))
        {
            sndEntry = p64 + (rand() % (int)*(u8 *)(*(char **)(arg0 + 0x64) + 0x16)) * 4;
            (*(SoundEffect **)(arg0 + 0x70))->SetSoundId(*(int *)(sndEntry + 0xA4));
            f32 pitch = (f32)(rand() % 101 - 50) * 0.02f >= 0.0f ? 1.25f : 0.75f;
            (*(SoundEffect **)(arg0 + 0x70))->mField20 = pitch;
            int r = rand() % 10001;
            (*(SoundEffect **)(arg0 + 0x70))->mField1C = 1.0f - (f32)r * 0.00002f;
            SoundEffect *sfx2;
            sfx2 = *(SoundEffect **)(arg0 + 0x70);
            f32 *pos = (f32 *)(arg0 + 0xB0);
            sfx2->mPos00[0] = pos[0];
            sfx2->mPos00[1] = pos[1];
            sfx2->mPos00[2] = pos[2];
            (*(SoundEffect **)(arg0 + 0x70))->Start1419A0(0);
            *(int *)(arg0 + 0x18) &= ~0x800;
        }
        u8 i;
        i = 0;
        if (i < *(u8 *)(*(char **)(arg0 + 0x60) + 2))
        {
            do {
                UpdateParticleEmitter192820((*(UnkNode ***)(arg0 + 0x6C))[i], fparg0);
                i++;
            } while (i < *(u8 *)(*(char **)(arg0 + 0x60) + 2));
        }
        f32 t;
        t = *(f32 *)(arg0 + 0x78) - fparg0;
        *(f32 *)(arg0 + 0x78) = (*(f32 *)(arg0 + 0x78) - fparg0);
        if (0.0f >= t)
        {
            *(int *)(arg0 + 0x18) |= 0x80000000;
        }
    }
    *(int *)(arg0 + 0x18) &= ~0x400;

}

extern "C" void qsort(void *, unsigned int, unsigned int, int (*)(const void *, const void *)); // 0x0022FCC8

struct UnkEntry102048
{
    int mId00;     // 0x00
    f32 mPos04[3]; // 0x04
    f32 mDist10;   // 0x10
    f32 mVal14;    // 0x14
};

static inline void SubVec102048(Vec3f *d, const Vec3f *a, const Vec3f *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    d->x = x;
    d->y = y;
    d->z = z;
}
static inline f32 LengthSq102048(const Vec3f *a) { return a->x * a->x + a->y * a->y + a->z * a->z; }
static inline void CopyVec102048(Vec3f *d, const Vec3f *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
#define GetPos102048(elem) ((*(Vec3f *(**)(void *))(*(char **)((elem) + 0x9C) + 0x2C))((elem) + *(s16 *)(*(char **)((elem) + 0x9C) + 0x28)))
#define GetValue102048(elem) ((*(f32 (**)(void *))(*(char **)((elem) + 0x9C) + 0x44))((elem) + *(s16 *)(*(char **)((elem) + 0x9C) + 0x40)))

void CollectDistances102048(UnkObj102EE8 *arg0, f32 *arg1, UnkEntry102048 *arg2, UnkEntry102048 *arg3, int arg4)
{
    int found = 0;
    int count = 0;
    f32 dist;
    int left = arg4;
    f32 maxDist = 0.0f;
    arg3->mId00 = -1;
    for (int i = 0; i < arg0->mArr04->GetCount(); i++)
    {
        char *elem = *(char **)ArrayGetElement1BB098(arg0->mArr04, i);
        if (*(u8 *)(elem + 0x1E) == 1 && !(*(int *)(elem + 0x20) & 0x20000000))
        {
            Vec3f d;
            SubVec102048(&d, (Vec3f *)arg1, GetPos102048(elem));
            dist = LengthSq102048(&d);
            if (arg2->mId00 == *(s8 *)(elem + 0x1D))
            {
                arg2->mDist10 = dist;
                found = 1;
                arg2->mVal14 = GetValue102048(elem);
                CopyVec102048((Vec3f *)arg2->mPos04, GetPos102048(elem));
            }
            else if (left > 0)
            {
                if (dist > maxDist)
                    maxDist = dist;
                left--;
                UnkEntry102048 *dst = &arg3[count++];
                dst->mId00 = *(s8 *)(elem + 0x1D);
                dst->mDist10 = dist;
                dst->mVal14 = GetValue102048(elem);
                CopyVec102048((Vec3f *)dst->mPos04, GetPos102048(elem));
            }
            else if (dist < maxDist)
            {
                int worst = 0;
                f32 worstDist = arg3[0].mDist10;
                for (int j = 1; j < arg4; j++)
                {
                    if (arg3[j].mDist10 > worstDist)
                    {
                        worstDist = arg3[j].mDist10;
                        worst = j;
                    }
                }
                maxDist = dist;
                UnkEntry102048 *dst = &arg3[worst];
                dst->mId00 = *(s8 *)(elem + 0x1D);
                dst->mDist10 = dist;
                dst->mVal14 = GetValue102048(elem);
                maxDist = dist;
                CopyVec102048((Vec3f *)dst->mPos04, GetPos102048(elem));
            }
        }
    }
    if (!found)
        arg2->mId00 = -1;
    for (int k = count; k < arg4; k++)
        arg3[k].mId00 = -1;
    qsort(arg3, arg4, sizeof(UnkEntry102048), (int (*)(const void *, const void *))CompareField10102D18);
}

void func_001BBBE8(void);
int func_001BB570(const char *, const char *);
void LoadIopModules1AD650(int, int, const char *, const char **);
extern const char *data_00258F08[];

void InitModulesPath100938(int arg0, int arg1)
{
    func_001BBBE8();
    func_001BB570("MODULES:", arg0 != 0 ? "/modules/" : "modules/");
    LoadIopModules1AD650(arg0, arg1, "MODULES:", data_00258F08);
}

extern char *gGameCtx262250;
extern s8 data_00262338;
extern "C" int ArrayCreate1BB0E0__Fi(int);
extern "C" void Destroy__14DynArray1BB0D0(int);
extern "C" int GetCount__14UnkArray1BB0D0(int);
extern "C" void GroupActionPoints10B1A8(void *);
extern "C" void SetField50ToOwnField6010BE20__Fv();
extern "C" void func_00126198__FiPvT1(int, void *, int);
extern "C" int PlaceObjectsWithId10BD68__FP12UnkMsg10BD68();
extern "C" int CollectKindAModels15F580__FP12UnkObj15F580iii();

extern "C" {
void func_00100140(f32, f32, f32);
void func_001005D0(void);
void func_001990C8__Ff(f32);
void func_001BC800__Ff(f32);
void func_001BC8B0__Ff(f32);
extern f32 data_00258F00;
extern f32 data_0025E724;
extern f32 data_0025E728;
}

extern "C" int ArrayCreate1BB0E0__Fii(int, int);    // 0x001BB0E0

extern "C" void *func_001BD558__Fii(int, int);
extern "C" void InitSceneNodeAt1973A0__Fifff(void *, f32, f32, f32);
extern "C" void SceneNodeSetName197468__Fii(void *, const char *);
extern "C" void NotifyOwnerArrays1032C0();

extern "C" void AddToDrawList150FD0__FiPvN21(int, void *, void *, void *);

void func_00101810(char *arg0)
{
    f32 sp0[4];
    char sp10[0x10];
    Vec3f sp20;
    GetObjectTransformNow1F3F30(*(void **)(arg0 + 0x68), sp10, sp0);
    do {
        sp20.x = sp0[0];
        sp20.y = sp0[1];
        sp20.z = sp0[2];
    } while (0);
    if (*(int *)(arg0 + 0x18) & 0x100)
    {
        AddToDrawList150FD0__FiPvN21(1, (void *)Action1017A8, arg0, &sp20);
    }
    else
    {
        AddToDrawList150FD0__FiPvN21(8, (void *)Action101250, arg0, &sp20);
    }
}

void Vec3NormalizeScaled1B5158(Vec3f *, Vec3f *, f32);
void MatFromPosAndDirection1014C8(void *, Vec3f *, Vec3f *);

struct UnkObj102DF8
{
    int mField00;
    DynArray1BB0D0 *mArr04;
    int mField08;
    char *mPtr0C;
};
void *FindElemOfKind2102DF8(UnkObj102DF8 *arg0)
{
    if (arg0->mPtr0C == 0)
    {
        for (int i = 0; i < arg0->mArr04->GetCount(); i++)
        {
            char *elem = *(char **)ArrayGetElement1BB098(arg0->mArr04, i);
            if (*(u8 *)(elem + 0x1E) == 2)
                arg0->mPtr0C = elem;
        }
    }
    return arg0->mPtr0C;
}
void ClearElemsFlag20102F58(UnkObj102EE8 *arg0)
{
    for (int i = 0; i < arg0->mArr04->GetCount(); i++)
    {
        char *elem = *(char **)ArrayGetElement1BB098(arg0->mArr04, i);
        *(int *)(elem + 0x20) &= 0xBFFFFFFF;
    }
}
void PlaceOnTrack10D868(void *);
void PlaceType4OnTracks102FC8(UnkObj102EE8 *arg0)
{
    for (int i = 0; i < arg0->mArr04->GetCount(); i++)
    {
        char *elem = *(char **)ArrayGetElement1BB098(arg0->mArr04, i);
        if (*(u8 *)(elem + 0x1E) == 4)
            PlaceOnTrack10D868(elem);
    }
}

extern "C" void func_001990C8__Fv(f32);

extern "C" int ArrayCreate1BB0E0__Fi(int);
extern "C" void func_00126198__Fiii(int, void *, int);
extern "C" int GetCount__14UnkArray1BB0D0(int);
extern "C" void Destroy__14UnkArray1BB0D0(int);

extern "C" void func_001005D0(void);
extern "C" void func_001990C8__Fv(f32);
extern "C" void func_001BC800__Ff(f32);
extern "C" void func_001BC8B0__Ff(f32);
extern f32 data_00258F00;

// One turn of the main loop.
void RunMainLoopTurn100B78(void)
{
    func_001005D0();
    f32 dt = data_00258F00;
    func_00100140(data_0025E724, data_0025E728, dt);
    func_001990C8__Fv(dt);
    GetCpuCount();
    func_001BC800__Ff(dt);
    GetCpuCount();
    func_001BC8B0__Ff(0.0f);
    func_001A4DA8();
}

extern "C" void *func_001BD558__Fii(int, int);
extern "C" void InitSceneNodeAt1973A0__Fifff(void *, f32, f32, f32);
extern "C" void SceneNodeSetName197468__Fii(void *, const char *);
extern "C" void NotifyOwnerArrays1032C0();

void *CreateAimGrSceneObj103220(int arg0)
{
    struct UnkObj103220 {
        char pad00[0x14];
        u16 mFlags14;
        char pad16[0x6];
        void *mFn1C;
        void *mFn20;
        char pad24[0x70];
        int mField94;
    };
    UnkObj103220 *obj = (UnkObj103220 *)func_001BD558__Fii(0xA0, 4);
    if (obj != 0)
    {
        do
        {
            InitSceneNodeAt1973A0__Fifff(obj, 0.0f, 0.0f, 0.0f);
        } while (0);
        SceneNodeSetName197468__Fii(obj, "aimgrsceneobj");
        obj->mFn20 = (void *)NotifyOwnerArrays1032C0;
        obj->mFn1C = (void *)FreeMem1033C0;
        obj->mFlags14 |= 0x40;
        obj->mField94 = arg0;
        return obj;
    }
    return 0;
}

extern "C" void *malloc(u32);
void free_ptr(void *) __asm__("free__Fv");

extern "C" void *__builtin_new(u32 size)
{
    return malloc(size);
}

extern "C" void __builtin_delete(void *p)
{
    if (p != 0)
        free_ptr(p);
}

extern "C" void *__builtin_vec_new(u32 size)
{
    return malloc(size);
}

extern "C" void __builtin_vec_delete(void *p)
{
    if (p != 0)
        free_ptr(p);
}

void Destroy__14UnkArray1BB0D0(int); // 0x001BB0D0
int PlaceObjectsWithId10BD68();               // 0x0010BD68
int CollectKindAModels15F580();               // 0x0015F580

struct UnkObj1C1B50
{
    char pad00[0x180];
};

extern "C" int GetThreadId();                          // 0x00239850
extern "C" int ChangeThreadPriority(int, int);         // 0x002397F0
int func_001C1B50(UnkObj1C1B50 *, int, int, int);      // 0x001C1B50: opens a controller port
int GetVideoModeField14150A90();                                   // 0x00150A90
void InitGraphicsAndGL1A4D78(int, int, int);                     // 0x001A4D78
void *CreateSoundTask142C78(int, int, int);                    // 0x00142C78
void func_00129DB0();                                  // 0x00129DB0
extern int data_00258F2C;                              // 0x00258F2C
extern long data_00258F30;                             // 0x00258F30
extern UnkObj1C1B50 data_00258F40[4];                  // 0x00258F40

// Starts the IOP modules, the controllers, the graphics (width x height) and the sound.
void InitSystem1009B8(int arg0, int arg1, f32 width, f32 height)
{
    func_00129DB0();
    ChangeThreadPriority(GetThreadId(), 13);
    func_001BBBE8();
    func_001BB570("MODULES:", "/modules/");
    LoadIopModules1AD650(1, 1, "MODULES:", data_00258F08);
    data_00258F30 = 0x11940000;
    for (int i = 0; i < 4; i++)
        func_001C1B50(&data_00258F40[i], i, 0, 0x20);
    InitGraphicsAndGL1A4D78(GetVideoModeField14150A90(), FloatToInt(width), FloatToInt(height));
    CreateSoundTask142C78(arg0, arg1, data_00258F2C);
}

extern int gFrameStart258F24;    // 0x00258F24
extern int gFrameEnd258F28;      // 0x00258F28
extern f32 gMaxFrameRate25E72C;  // 0x0025E72C
extern "C" int func_00246AB8(int); // 0x00246AB8

// Works out how long the last frame took (data_00258F00, in seconds). When it was too short it waits for the next
// vertical blank and takes the length of a frame at the highest rate.
extern "C" void func_001005D0(void)
{
    int now = GetCpuCount();
    gFrameEnd258F28 = now;
    int cycles = now - gFrameStart258F24;
    int rate = (u32)CPU_CLOCK / cycles;
    rate = rate / 10 * 10;
    if (FloatToInt(gMaxFrameRate25E72C) < rate)
    {
        func_00246AB8(0);
        data_00258F00 = 1.0f / gMaxFrameRate25E72C;
    }
    else
    {
        data_00258F00 = IntToFloat(cycles) / IntToFloat(CPU_CLOCK);
    }
    gFrameStart258F24 = GetCpuCount();
}

#ifdef NON_MATCHING
// 19/83 diffs: gGameCtx262250 & data_00262338 scheduling
void *func_00101D08(char *arg0, f32 fparg0)
{
    *(int *)(arg0 + 0x28) = 0;
    *(int *)(arg0 + 0x24) = 0;
    *(u16 *)(arg0 + 0) = 0;
    *(u16 *)(arg0 + 2) = 0;
    *(f32 *)(arg0 + 0x20) = fparg0;
    *(int *)(arg0 + 4) = ArrayCreate1BB0E0__Fi(4);
    *(int *)(arg0 + 8) = ArrayCreate1BB0E0__Fi(4);
    int last = ArrayCreate1BB0E0__Fi(4);
    char *ctx = (char *)gGameCtx262250;
    *(int *)(arg0 + 0x1C) = last;
    *(int *)(arg0 + 0xC) = 0;
    *(int *)(arg0 + 0x10) = 0;
    *(int *)(arg0 + 0x14) = 0;
    *(int *)(arg0 + 0x18) = 0;
    if (*(int *)(ctx + 0x18) != 1)
    {
        int arr = ArrayCreate1BB0E0__Fii(4, 1);
        *(int *)(arg0 + 0x10) = arr;
        func_00126198__FiPvT1(0xD, (void *)CollectKindAModels15F580__FP12UnkObj15F580iii, arr);
        if (GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0x10)) == 0)
        {
            Destroy__14DynArray1BB0D0(*(int *)(arg0 + 0x10));
            *(int *)(arg0 + 0x10) = 0;
        }
    }
    else
    {
        *(int *)(arg0 + 0x14) = ArrayCreate1BB0E0__Fii(4, 1);
        *(int *)(arg0 + 0x18) = ArrayCreate1BB0E0__Fi(4);
        func_00126198__FiPvT1(0xD, (void *)PlaceObjectsWithId10BD68__FP12UnkMsg10BD68, 0);
        SetField50ToOwnField6010BE20__Fv();
        GroupActionPoints10B1A8(arg0 + 0x14);
        if (GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0x14)) == 0)
        {
            Destroy__14DynArray1BB0D0(*(int *)(arg0 + 0x14));
            *(int *)(arg0 + 0x14) = 0;
        }
        if (GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0x18)) == 0)
        {
            Destroy__14DynArray1BB0D0(*(int *)(arg0 + 0x18));
            *(int *)(arg0 + 0x18) = 0;
        }
    }
    data_00262338 = -1;
    data_00259540 = (int)arg0;
    return arg0;
}
#endif

struct UnkRider102858
{
    char pad0[0x1E];
    u8 kind;
    u8 pad1F;
    int flags;
    char pad24[0x78];
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Vec3f *Slot5();
    virtual Vec3f *Slot6();
    virtual Vec3f *Slot7();
};

static inline f32 Length102858(const Vec3f &v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static inline void Normalize102858(Vec3f *v) { f32 len = Length102858(*v); if (len > 0.00001f) { f32 inv = 1.0f / len; v->x *= inv; v->y *= inv; v->z *= inv; } }
static inline f32 Dot102858(const Vec3f &a, const Vec3f &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline void Subtract102858(Vec3f *d, const Vec3f &a, const Vec3f &b) { d->Set(a.x - b.x, a.y - b.y, a.z - b.z); }

void FlagRidersInWay102858(char *arg0, char *arg1, int arg2)
{
    UnkRider102858 *self = (UnkRider102858 *)arg1;
    int ahead = 0;
    int behind = 0;
    int count = GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 8));
    for (int i = arg2 + 1; i < count; i++)
    {
        int mask = ~0x80000;
        if (arg2 == i)
            continue;
        UnkRider102858 *other = *(UnkRider102858 **)ArrayGetElement1BB098(*(void **)(arg0 + 8), i);
        if (other->kind != 3)
            continue;
        Vec3f d;
        Subtract102858(&d, *other->Slot5(), *self->Slot5());
        f32 dist = Dot102858(d, d);
        Normalize102858(&d);
        if (dist < 4.0f)
        {
            if (Dot102858(*self->Slot6(), d) > 0.9f)
                ahead = 1;
            if (Dot102858(*other->Slot6(), d) < -0.9f)
                behind = 1;
            if (dist < 1.0f)
            {
                ahead = 1;
                behind = 1;
            }
        }
        if (behind)
            other->flags |= 0x800000;
        if (ahead && behind)
        {
            self->flags |= 0x84;
            if (Dot102858(*self->Slot7(), d) < 0.0f)
                self->flags |= 0x80000;
            else
                self->flags &= mask;
        }
    }
    if (ahead)
        self->flags |= 0x800000;
    else
        self->flags &= ~0x800000;
}

void func_00101950(char *arg0)
{
    Vec3f sp0;
    Vec3f sp10;
    Vec3f sp20;
    Vec3f sp30;
    char *s1 = *(char **)(arg0 + 0xA8);
    GetObjectTransformNow1F3F30((void *)arg0, &sp10, &sp0);
    char *v0 = *(char **)(arg0 + 0x9C);
    do {
    sp30.x = *(f32 *)(v0 + 0xB0);
    sp30.y = *(f32 *)(v0 + 0xB4);
    sp30.z = *(f32 *)(v0 + 0xB8);
    } while (0);
    Vec3NormalizeScaled1B5158(&sp20, &sp30, -1.0f);
    MatFromPosAndDirection1014C8(s1, &sp0, &sp20);
    *(int *)(s1 + 0x18) |= 2;
}

void func_001019D8(char *arg0)
{
    Vec3f sp0;
    Vec3f sp10;
    Vec3f sp20;
    Vec3f sp30;
    char *s1 = *(char **)(arg0 + 0xA8);
    GetObjectTransformNow1F3F30((void *)arg0, &sp10, &sp0);
    char *v0 = *(char **)(arg0 + 0x9C);
    do {
    sp30.x = *(f32 *)(v0 + 0xB0);
    sp30.y = *(f32 *)(v0 + 0xB4);
    sp30.z = *(f32 *)(v0 + 0xB8);
    } while (0);
    Vec3NormalizeScaled1B5158(&sp20, &sp30, -1.0f);
    MatFromPosAndDirection1014C8(s1, &sp0, &sp20);
    *(int *)(s1 + 0x18) |= 4;
}

extern "C" {
char *CreateAnimModel119AF8__Fi(int);
void SetField54__9AnimModelf(char *, f32);
int InitFromTwoBones12F978__FPcPvUcUcUc(void *, char *, int, int, int);
char *GetField50__9AnimModel(char *);
void SetFields4C_50__13AnimPlayer1B8ii(char *, void *, void *);
void ClearFlag00_20__13AnimPlayer1B8(char *);
char *GetField3C__13AnimPlayer1B8(char *);
char *GetField44__13AnimPlayer1B8(char *);
int Action1B6958__13AnimPlayer1B8i(char *);
char *SkelGetEntryA1B6960__FPvi(char *, int);
char *FindPickupDef__FPCc(const char *);
void MatToQuat1B2DF0__FP5Vec4fPv(Vec4f *, void *);
char *func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(char *, Vec3f *, Vec4f *, int);
int __10IP_PosCtrlP10UnkCtrlObj(void *, char *);
int __10IP_RotCtrlP10UnkCtrlObjf(void *, char *, f32);
void func_001F3620__FP22IVP_Real_Object_Fieldsi(char *, void *);
int FindResourceOfType5_1262B0__Fi(int);
int HashStringCRC32__FPCc(const char *);
void InitEnvObjWithDef14FB08__FPvii(char *, char *, int);
void func_001F48E0(char *, char *, f32);
int func_001515D8__Fv();
void func_00106BB0__FiP12UnkObj106BB0();
}
extern char data_00281708[];

struct UnkListener103750
{
    int mKind00;
    void *mVtbl04;
    char *mObj08;
    Vec3f mUp0C;
    int mField18;

    UnkListener103750(char *obj)
    {
        mObj08 = obj;
        mKind00 = 3;
        mVtbl04 = data_00281708;
        mField18 = 0;
        func_001F3620__FP22IVP_Real_Object_Fieldsi(mObj08, this);
    }
};

static inline Vec3f *Pos103750(char *obj)
{
    char *vt = *(char **)(obj + 0x9C);
    return ((Vec3f * (*)(char *)) *(void **)(vt + 0x2C))(obj + *(s16 *)(vt + 0x28));
}

static inline void Copy103750(Vec3f *out, const Vec3f *v)
{
    out->x = v->x;
    out->y = v->y;
    out->z = v->z;
}

static inline void Set103750(Vec3f *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

#ifdef NON_MATCHING
// 0x00103750: 4 of 264 differ: the store of the second sound comes after its flags, which the game keeps in $a0.
// Builds the parts of the object: its animated model (+0x13C), the sphere that rolls (+0x154) with its position
// controller, the solid body (+0x150) with its rotation controller, and its two sounds.
void func_00103750(char *arg0, int arg1)
{
    char *model = CreateAnimModel119AF8__Fi(arg1);
    *(char **)(arg0 + 0x13C) = model;
    SetField54__9AnimModelf(model, 1.0f);
    if (*(int *)(arg0 + 0x20) & 0x200000)
        *(int *)(arg0 + 0x140) = 0;
    else
        *(int *)(arg0 + 0x140) = InitFromTwoBones12F978__FPcPvUcUcUc(__builtin_new(0x30), *(char **)(arg0 + 0x13C), 1, 0x84, 0xA4);
    SetFields4C_50__13AnimPlayer1B8ii(GetField50__9AnimModel(*(char **)(arg0 + 0x13C)), (void *)func_00106BB0__FiP12UnkObj106BB0, arg0);
    ClearFlag00_20__13AnimPlayer1B8(GetField50__9AnimModel(*(char **)(arg0 + 0x13C)));
    char *skel = GetField3C__13AnimPlayer1B8(GetField50__9AnimModel(*(char **)(arg0 + 0x13C)));
    for (int i = 0; i < Action1B6958__13AnimPlayer1B8i(GetField50__9AnimModel(*(char **)(arg0 + 0x13C))); i++)
    {
        if (*(u8 *)(SkelGetEntryA1B6960__FPvi(skel, i) + 0x1D) == 1)
        {
            *(int *)(arg0 + 0x144) = i;
            break;
        }
    }
    *(f32 *)(arg0 + 0x134) = *(f32 *)(GetField44__13AnimPlayer1B8(GetField50__9AnimModel(*(char **)(arg0 + 0x13C))) + 0x34);
    *(f32 *)(arg0 + 0x138) = 1.0f;
    *(int *)(arg0 + 0x148) = 0;
    {
        char *def = FindPickupDef__FPCc("objpedestrian");
        Vec4f rot;
        MatToQuat1B2DF0__FP5Vec4fPv(&rot, arg0 + 0xD0);
        Vec3f pos;
        Copy103750(&pos, (Vec3f *)(arg0 + 0x100));
        pos.y += *(f32 *)(def + 0x3C);
        char *ball = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(def, &pos, &rot, 0);
        *(char **)(arg0 + 0x154) = ball;
        *(char **)(ball + 0xA8) = arg0;
    }
    *(int *)(arg0 + 0x158) = __10IP_PosCtrlP10UnkCtrlObj(__builtin_new(0x18), *(char **)(arg0 + 0x154));
    *(int *)(arg0 + 0x130) = 0;
    UnkListener103750 *l = new UnkListener103750(*(char **)(arg0 + 0x154));
    Set103750(&l->mUp0C, 0.0f, 1.0f, 0.0f);
    *(UnkListener103750 **)(arg0 + 0x160) = l;
    {
        int shape = FindResourceOfType5_1262B0__Fi(HashStringCRC32__FPCc("ics|convex|pedestrian"));
        char *def = FindPickupDef__FPCc("objpedestriancollision");
        InitEnvObjWithDef14FB08__FPvii(arg0, def, 0);
        Vec3f pos;
        Copy103750(&pos, (Vec3f *)(arg0 + 0x100));
        Vec4f rot;
        MatToQuat1B2DF0__FP5Vec4fPv(&rot, arg0 + 0xD0);
        char *body = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(def, &pos, &rot, shape);
        *(char **)(arg0 + 0x150) = body;
        *(char **)(body + 0xA8) = arg0;
    }
    if (*(int *)(arg0 + 0x20) & 0x200000)
        *(int *)(arg0 + 0x15C) = 0;
    else
        *(int *)(arg0 + 0x15C) = __10IP_RotCtrlP10UnkCtrlObjf(__builtin_new(0x30), *(char **)(arg0 + 0x154), 0.8f);
    func_001F48E0(*(char **)(arg0 + 0x154), *(char **)(arg0 + 0x150), 1.0f);
    *(SoundEffect **)(arg0 + 0x184) = new SoundEffect(0, **(f32 **)(arg0 + 0x180), Pos103750(arg0), 0, 1.0f, 1.0f);
    *(SoundEffect **)(arg0 + 0x188) = new SoundEffect(0, (*(f32 **)(arg0 + 0x180))[1], Pos103750(arg0), 0, 1.0f, 1.0f);
    do { (*(SoundEffect **)(arg0 + 0x188))->mFlags2C |= 1; } while (0);
    f32 x = Pos103750(arg0)->x;
    f32 y = Pos103750(arg0)->y;
    f32 z = Pos103750(arg0)->z;
    Vec3f *last = (Vec3f *)(arg0 + 0x18C);
    do { last->x = x; last->y = y; last->z = z; } while (0);
    *(f32 *)(arg0 + 0x198) = 3.0f;
    *(int *)(arg0 + 0x19C) = func_001515D8__Fv();
}
#endif

struct UnkElem1032C0
{
    char pad00[0x9C];
    char *mVt9C;
};

static inline void Notify1032C0(UnkElem1032C0 *e)
{
    char *vt = e->mVt9C;
    (*(void (**)(void *))(vt + 0x24))((char *)e + *(short *)(vt + 0x20));
}

void NotifyBothArrays103090(char *arg0)
{
    int i;
    for (i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 4)); i++)
        Notify1032C0(*(UnkElem1032C0 **)ArrayGetElement1BB098(*(void **)(arg0 + 4), i));
    for (i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 8)); i++)
        Notify1032C0(*(UnkElem1032C0 **)ArrayGetElement1BB098(*(void **)(arg0 + 8), i));
    for (i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0x1C)); i++)
        func_00101810(*(char **)ArrayGetElement1BB098(*(void **)(arg0 + 0x1C), i));
}

void NotifyOwnerArrays1032C0(char *arg0)
{
    char *obj = *(char **)(arg0 + 0x94);
    int i;
    for (i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(obj + 4)); i++)
        Notify1032C0(*(UnkElem1032C0 **)ArrayGetElement1BB098(*(void **)(obj + 4), i));
    for (i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(obj + 8)); i++)
        Notify1032C0(*(UnkElem1032C0 **)ArrayGetElement1BB098(*(void **)(obj + 8), i));
    for (i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(obj + 0x1C)); i++)
        func_00101810(*(char **)ArrayGetElement1BB098(*(void **)(obj + 0x1C), i));
}

#include "common/vu0.h"

void func_00101310(char *, void *, void *);                        // 0x00101310
void AddToCoreVec901F4700(struct UnkIVPObj1F48A0 *, Vec3f *);      // 0x001F4700

// Pushes the object against its own velocity, at a quarter of the unit.
#ifdef NON_MATCHING
// 0x001018A0: 2 of 43 differ: the loads of y and z of dir are exchanged. Tried every order of loads and stores with and without locals.
void func_001018A0(char *arg0, int arg1, int arg2, char *arg3)
{
    char *owner;
    Vec3f vel, dir;
    owner = *(char **)(arg0 + 0xA8);
    if (arg3)
        func_00101310(owner, *(char **)(arg3 + 8) + 0x20, *(char **)(arg3 + 8));
    VuVec v = *(VuVec *)(*(char **)(arg0 + 0x9C) + 0xB0);
    vel.Set(v.x, v.y, v.z);
    do
    {
        Vec3NormalizeScaled1B5158(&dir, &vel, -0.25f);
        v.x = dir.x;
        f32 z = dir.z;
        v.y = dir.y;
        v.z = z;
    } while (0);
    AddToCoreVec901F4700((struct UnkIVPObj1F48A0 *)arg0, (Vec3f *)&v);
    *(int *)(owner + 0x18) |= 1;
}
#endif

void Mat4x4FromQuat1B3BE8(void *, Vec3f *, Vec3f *); // 0x001B3BE8
void DrawModel196110(void *);                        // 0x00196110
extern "C" void glPushMatrix();
extern "C" void glPopMatrix();
extern "C" void glMultMatrixf(const void *);

struct UnkModels101250
{
    char pad00[0x2C];
    void *mModels2C[1];
};

struct UnkQuat101250
{
    f32 x, y, z, w;
};

// Draws the model of the object, taking its transform once a frame.
void DrawBossThrownObject101250(char *arg0)
{
    if ((*(int *)(arg0 + 0x18) & 0x400) == 0)
    {
        *(int *)(arg0 + 0x18) |= 0x400;
        Vec3f p;
        UnkQuat101250 q;
        GetObjectTransformNow1F3F30(*(void **)(arg0 + 0x68), &q, &p);
        Vec3f pos;
        UnkQuat101250 rot;
        do
        {
        pos.x = p.x;
        pos.y = p.y;
        pos.z = p.z;
        } while (0);
        do
        {
        rot.x = q.x;
        rot.y = q.y;
        rot.z = q.z;
        rot.w = -q.w;
        } while (0);
        Mat4x4FromQuat1B3BE8(arg0 + 0x20, (Vec3f *)&rot, &pos);
    }
    glPushMatrix();
    glMultMatrixf(arg0 + 0x20);
    DrawModel196110((*(UnkModels101250 **)(arg0 + 0x60))->mModels2C[*(u8 *)(arg0 + 0x1C)]);
    glPopMatrix();
}

void Mat4x4Mul1B3EC8(Mat4x4f *, const Mat4x4f *, const Mat4x4f *); // 0x001B3EC8

struct UnkObj101AA0
{
    char pad00[0x10];
    f32 mField10;
    int mField14;
    int mField18;
    int mField1C;
    int mField20;
    int mField24;
    int mField28;
    char *mDef2C;
    void *mBody30;
    int mField34;
    int mField38;
    int mField3C;
    int mField40;
    char pad44[0x10];
    void *mVt54;
};

// Sets an attack object up and, if its definition has a shape, creates its body at the product of the two matrices.
void *InitBossAttackObject101AA0(void *arg0, int parent, int local, int arg3, int arg4, void *def, int makeBody)
{
    UnkObj101AA0 *obj = (UnkObj101AA0 *)arg0;
    obj->mField18 = 0;
    obj->mField24 = 0;
    obj->mField28 = 0;
    obj->mField3C = 0;
    obj->mField40 = 0;
    obj->mBody30 = 0;
    obj->mField34 = parent;
    obj->mField38 = local;
    obj->mDef2C = (char *)def;
    obj->mField1C = arg3;
    obj->mField20 = arg4;
    obj->mVt54 = &data_00281500;
    char *objDef = FindPickupDef__FPCc("objbossattack");
    InitEnvObjWithDef14FB08__FPvii((char *)obj, objDef, 0);
    obj->mField10 = *(f32 *)((char *)def + 0x18);
    if (*(int *)((char *)def + 0x38) != 0 && makeBody != 0)
    {
        Vec3f pos;
        Vec4f rot;
        Mat4x4f mat;
        Mat4x4Mul1B3EC8(&mat, (Mat4x4f *)parent, (Mat4x4f *)local);
        f32 x = ((f32 *)&mat)[12];
        f32 y = ((f32 *)&mat)[13];
        f32 z = ((f32 *)&mat)[14];
        pos.x = x;
        pos.y = y;
        pos.z = z;
        MatToQuat1B2DF0__FP5Vec4fPv(&rot, &mat);
        obj->mBody30 = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(objDef, &pos, &rot, *(int *)((char *)def + 0x38));
        *(void **)((char *)obj->mBody30 + 0xA8) = obj;
        PhysicsDestroy1F21A8(obj->mBody30);
        PhysicsClear1F34B0(obj->mBody30, 0);
    }
    void *result = obj;
    do
    {
    } while (0);
    return result;
}

extern "C" void ArrayRemoveAtSwapLast1BB348__Fii(int, int);
void UpdateDyingObject100E40(char *, f32);
void UpdateAgents102488(char *, int *, f32);
void UpdateAgentsInTurn102648(char *, int *, f32);

// Advances every object of the list by at most a sixtieth of a second, and frees the ones marked as finished.
void UpdateObjectListAndFree102338(int list, f32 dt)
{
    char *arg0 = (char *)list;
    if ((*(int *)(arg0 + 0x24) & 1) == 0 && dt != 0.0f)
    {
        f32 step = 0.0f;
        if (dt < 0.016666668f)
            step = dt;
        else if (dt > step)
            step = 0.016666668f;
        int cycles = (int)(step * *(f32 *)(arg0 + 0x20) * 294912000.0f);
        UpdateAgents102488(arg0, &cycles, dt);
        UpdateAgentsInTurn102648(arg0, &cycles, dt);
        for (int i = 0; i < (*(DynArray1BB0D0 **)(arg0 + 0x1C))->GetCount(); i++)
        {
            char *elem = *(char **)ArrayGetElement1BB098(*(void **)(arg0 + 0x1C), i);
            if (*(int *)(elem + 0x18) & 0x80000000)
            {
                if (elem != 0)
                    FreeObjectPhysicsAndNodes101670(elem, 3);
                ArrayRemoveAtSwapLast1BB348__Fii(*(int *)(arg0 + 0x1C), i);
                i = 0;
            }
            else
            {
                UpdateDyingObject100E40(elem, dt);
            }
        }
    }
}

extern "C" {
int MemAlloc1BD958__Fi(int);
int func_00194DE0__Fi(int);
void func_001F3450__FP12UnkObj1F3450(char *, f32);
void RefreshObjectCore1F3470__FP22IVP_Real_Object_Fields(char *);
void KeepObjectAwake1F48A0__Fi(char *);
void *memset(void *, int, unsigned int);
}

struct UnkThrow100C68
{
    char mObj00[0x10];
    f32 mField10;
    int mPad14;
    int mFlags18;
    char mKind1C;
    char mPad1D[0x43];
    char *mParams60;
    char *mOwner64;
    char *mBall68;
    int *mParts6C;
    SoundEffect *mSound70;
    f32 mField74;
    f32 mField78;
};

struct UnkThrowParams100C68
{
    char mPad00[2];
    u8 mNumParts02;
    char mPad03[5];
    f32 mField08;
    char mPad0C[8];
    f32 mField14;
    f32 mField18;
    char mPad1C[0x1C];
    int mShapes38[3];
    int mParts44[1];
};

// Prepares an object that a boss throws: its physics, its particles and its sound.
void *InitBossThrownObject100C68(void *arg0, void *matrix, void *params, void *owner, int kind)
{
    UnkThrow100C68 *obj = (UnkThrow100C68 *)arg0;
    UnkThrowParams100C68 *par = (UnkThrowParams100C68 *)params;
    u8 k = kind;
    obj->mFlags18 = 0;
    obj->mKind1C = k;
    obj->mField74 = par->mField08;
    obj->mParams60 = (char *)par;
    obj->mOwner64 = (char *)owner;
    char *def = FindPickupDef__FPCc("objbossattackthrow");
    InitEnvObjWithDef14FB08__FPvii((char *)obj, def, 0);
    obj->mField10 = par->mField18;
    u8 i;
    do { i = 0; } while (0);
    Vec4f rot;
    MatToQuat1B2DF0__FP5Vec4fPv(&rot, matrix);
    obj->mBall68 = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(def, (Vec3f *)((char *)matrix + 0x30), &rot, par->mShapes38[k]);
    func_001F3450__FP12UnkObj1F3450(obj->mBall68, par->mField14);
    RefreshObjectCore1F3470__FP22IVP_Real_Object_Fields(obj->mBall68);
    *(void **)(obj->mBall68 + 0xA8) = obj;
    PhysicsClear1F34B0(obj->mBall68, 1);
    KeepObjectAwake1F48A0__Fi(obj->mBall68);
    int size = par->mNumParts02 * 4;
    obj->mParts6C = (int *)MemAlloc1BD958__Fi(size);
    memset(obj->mParts6C, 0, size);
    obj->mField78 = 0.0f;
    for (; i < par->mNumParts02; i++)
    {
        obj->mParts6C[i] = func_00194DE0__Fi(par->mParts44[i]);
        f32 *times = (f32 *)par->mParts44[i];
        obj->mField78 += times[0x44 / 4] + times[0x48 / 4];
    }
    obj->mSound70 = new SoundEffect(0, *(f32 *)((char *)owner + 4), (Vec3f *)((char *)matrix + 0x30), 0, 1.0f, 1.0f);
    obj->mSound70->mFlags2C |= 1;
    Action103068((int)obj);
    return obj;
}

struct UnkTable280FC0
{
    int mWords[0x60];
};
extern const UnkTable280FC0 data_00280FC0;
extern f32 data_0025E724;
extern f32 data_0025E728;
extern int data_002B11E0;
extern int data_002B11E4;
void RunInitTableOnce228F30();
void SetHeapSize1BD998(int);
void SetScreenSizeForMode1508C8(int);
void SetGlobal25E720_150928(int);
int func_00150948();
void SetGlobal261C4C_151D20(int);
u32 ScratchpadRingAlloc1BF530(int);
void CreateWorldDb1276B8(int, int *);
void func_00100928();

static inline void StartSystem1006C0(int arg0, int arg1, f32 width, f32 height)
{
    func_00129DB0();
    ChangeThreadPriority(GetThreadId(), 13);
    func_001BBBE8();
    func_001BB570("MODULES:", "/modules/");
    LoadIopModules1AD650(1, 1, "MODULES:", data_00258F08);
    data_00258F30 = 0x11940000;
    for (int i = 0; i < 4; i++)
        func_001C1B50(&data_00258F40[i], i, 0, 0x20);
    InitGraphicsAndGL1A4D78(GetVideoModeField14150A90(), FloatToInt(width), FloatToInt(height));
    CreateSoundTask142C78(arg0, arg1, data_00258F2C);
}

static inline void RunForever1006C0(void (*turn)())
{
    while (1)
    {
        if (turn != 0)
            turn();
    }
}

// The start of the game: heap, language, system, world, and then a turn of the main loop for ever.
void RunGame1006C0()
{
    RunInitTableOnce228F30();
    SetHeapSize1BD998(0x19C0000);
    UnkTable280FC0 table = data_00280FC0;
    SetScreenSizeForMode1508C8(1);
    data_002B11E0 = 0;
    data_00258F2C = 1;
    data_002B11E4 = 0;
    SetGlobal25E720_150928(1);
    SetGlobal261C4C_151D20(func_00150948());
    StartSystem1006C0(1, 1, data_0025E724, data_0025E728);
    SetGlobal261C4C_151D20(func_00150948());
    ScratchpadRingAlloc1BF530(0);
    CreateWorldDb1276B8(1, table.mWords);
    func_00100928();
    RunForever1006C0(RunMainLoopTurn100B78);
}

extern "C" void func_00158AC8(void *);
extern "C" void **ArrayGetElement1BB098__FPvi__FPvi(int, int);

struct UnkAgent102488
{
    char pad00[0x1E];
    u8 mPriority1E;
    char pad1F;
    int mState20;
    f32 mTime24;
    char pad28[0x74];
    virtual ~UnkAgent102488();
    virtual int Think(int cycles, f32 dt);
    virtual void Update();
};

// Runs the agents of a list: each gets a share of the cycles left by its priority, and the dead ones are deleted.
void UpdateAgents102488(char *arg0, int *cycles, f32 dt)
{
    int count = GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 4));
    for (int i = 0; i < count; i++)
    {
        UnkAgent102488 *agent = (UnkAgent102488 *)*ArrayGetElement1BB098__FPvi__FPvi(*(int *)(arg0 + 4), i);
        if (agent->mState20 < 0)
        {
            ArrayRemoveAtSwapLast1BB348__Fii(*(int *)(arg0 + 4), i);
            i = 0;
            count = GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 4));
            delete agent;
        }
        else
        {
            int share = 0;
            switch (agent->mPriority1E)
            {
            case 1:
            case 4:
                share = (int)(*cycles * 0.75f) / (count - i);
                break;
            case 2:
                share = *cycles / (count - i);
                break;
            }
            agent->mTime24 += dt;
            if (share > 0)
            {
                func_00158AC8(agent);
                *cycles -= share - agent->Think(share, agent->mTime24);
                agent->mTime24 = 0.0f;
            }
            agent->Update();
        }
    }
}

extern "C" void FlagRidersInWay102858__FPcT0i(char *, void *, int);

struct UnkAgent102648
{
    char pad00[0x1B];
    u8 mField1B;
    char pad1C[2];
    u8 mPriority1E;
    char pad1F;
    int mState20;
    f32 mTime24;
    char pad28[0x74];
    virtual ~UnkAgent102648();
    virtual int Think(int cycles, f32 dt);
    virtual void Update();
    virtual void Virt4();
    virtual void Virt5();
    virtual void Virt6();
    virtual void Virt7();
    virtual void Virt8();
    virtual void Virt9();
    virtual void Virt10();
};

// Runs the agents of the second list from the one where the last call stopped; each gets an equal share of the cycles left, and the dead
// ones are deleted.
void UpdateAgentsInTurn102648(char *arg0, int *cycles, f32 dt)
{
    int done = 0;
    int count = GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 8));
    if (count > 0)
    {
        int i = *(u16 *)(arg0 + 2);
        int last = i == 0 ? count - 1 : i - 1;
        do
        {
            UnkAgent102648 *agent = (UnkAgent102648 *)*ArrayGetElement1BB098__FPvi__FPvi(*(int *)(arg0 + 8), i);
            if (agent->mField1B == 0 && agent->mPriority1E == 3)
                FlagRidersInWay102858__FPcT0i(arg0, agent, i);
            if (agent->mState20 < 0)
            {
                ArrayRemoveAtSwapLast1BB348__Fii(*(int *)(arg0 + 8), i);
                count = GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 8));
                if (*(u16 *)(arg0 + 2) < count)
                    i = *(u16 *)(arg0 + 2);
                else
                    *(u16 *)(arg0 + 2) = 0;
                delete agent;
                if (count == 0)
                    break;
            }
            else
            {
                int share = *cycles / (count - done);
                done++;
                agent->mTime24 += dt;
                agent->Update();
                if (share > 0)
                {
                    func_00158AC8(agent);
                    agent->Virt9();
                    *cycles -= share - agent->Think(share, agent->mTime24);
                    agent->mTime24 = 0.0f;
                    *(u16 *)(arg0 + 2) = (i + 1) % count;
                }
                else
                    agent->Virt10();
            }
            i = (i + 1) % count;
        } while (i != (last + 1) % count);
    }
}

extern int data_00259540;

struct UnkAgentLists101E58
{
    int mPad00;
    int mAgents04;
    int mTurnAgents08;
    int mPad0C;
    int mArray10;
    int mArrays14;
    int mArrays18;
    int mObjects1C;
};

// Destroys the lists of agents and objects with all they hold (bit 0 of the flags also frees the owner).
void DestroyAgentLists101E58(void *lists, int flags)
{
    UnkAgentLists101E58 *arg0 = (UnkAgentLists101E58 *)lists;
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mAgents04); i++)
    {
        UnkAgent102488 *agent = (UnkAgent102488 *)*ArrayGetElement1BB098__FPvi__FPvi(arg0->mAgents04, i);
        delete agent;
    }
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mTurnAgents08); i++)
    {
        UnkAgent102488 *agent = (UnkAgent102488 *)*ArrayGetElement1BB098__FPvi__FPvi(arg0->mTurnAgents08, i);
        delete agent;
    }
    Destroy__14UnkArray1BB0D0(arg0->mAgents04);
    Destroy__14UnkArray1BB0D0(arg0->mTurnAgents08);
    if (arg0->mArray10 != 0)
        Destroy__14UnkArray1BB0D0(arg0->mArray10);
    if (arg0->mArrays14 != 0)
    {
        for (u32 i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mArrays14); i++)
            Destroy__14UnkArray1BB0D0((int)*ArrayGetElement1BB098__FPvi__FPvi(arg0->mArrays14, i));
        Destroy__14UnkArray1BB0D0(arg0->mArrays14);
    }
    if (arg0->mArrays18 != 0)
    {
        for (u32 i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mArrays18); i++)
            Destroy__14UnkArray1BB0D0((int)*ArrayGetElement1BB098__FPvi__FPvi(arg0->mArrays18, i));
        Destroy__14UnkArray1BB0D0(arg0->mArrays18);
    }
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(arg0->mObjects1C); i++)
    {
        char *object = (char *)*ArrayGetElement1BB098__FPvi__FPvi(arg0->mObjects1C, i);
        if (object != 0)
            FreeObjectPhysicsAndNodes101670(object, 3);
    }
    Destroy__14UnkArray1BB0D0(arg0->mObjects1C);
    if (data_00259540 != 0)
        data_00259540 = 0;
    if (flags & 1)
        __builtin_delete(arg0);
}

struct UnkPad102BA0
{
    char mPad00[0x18];
    int mButtons18;
    char mPad1C[0x48];
    f32 m64;
    char mPad68[0x8];
    f32 m70;
};
extern UnkPad102BA0 *data_002659C0;

struct UnkObj102BA0
{
    int m00;
    Vec3f mPos04;
    char mPad10[0x10];
    Vec3f mRot20;
};

static inline f32 WrapAngle102BA0(f32 a)
{
    f32 r;
    if (a < 0.0f)
        r = a + 6.2831855f;
    else
    {
        r = a;
        if (6.2831855f >= r)
        {
        }
        else
            r = r - 6.2831855f;
    }
    return r;
}

static inline void SubVec102BA0(Vec3f *d, const Vec3f *a, const Vec3f *b) { d->Set(a->x - b->x, a->y - b->y, a->z - b->z); }
static inline void AddScaled102BA0(Vec3f *d, const Vec3f *a, f32 k) { d->x += a->x * k; d->y += a->y * k; d->z += a->z * k; }

void MoveTowardTargetWithPad102BA0(UnkObj102BA0 *arg0, Vec3f *target, f32 dt)
{
    f32 ry = 0.0f;
    f32 rz = 0.0f;
    f32 rx = 0.0f;
    if (data_002659C0->mButtons18 & 0x800000)
    {
        ry = data_002659C0->m64 * 0.75f;
        rz = data_002659C0->m70 * 0.75f;
    }
    if (data_002659C0->mButtons18 & 0x400000)
        rx = 2.0f * data_002659C0->m70 * 5.0f;
    Vec3f d;
    SubVec102BA0(&d, target, &arg0->mPos04);
    do { arg0->m00 = 0; } while (0);
    do { AddScaled102BA0(&arg0->mPos04, &d, dt * 5.0f); } while (0);
    do { arg0->mRot20.y += 2.0f * ry * dt; } while (0);
    do { arg0->mRot20.x += 2.0f * rx * dt; } while (0);
    do { arg0->mRot20.z += 2.0f * rz * dt; } while (0);
    arg0->mRot20.y = WrapAngle102BA0(arg0->mRot20.y);
}

struct UnkRows1014C8
{
    Vec4f mRows00[4];
};

static inline void SetCross1014C8(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    out->Set(a->y * b->z - a->z * b->y, a->z * b->x - a->x * b->z, a->x * b->y - a->y * b->x);
}

void MatFromPosAndDirection1014C8(void *arg0, Vec3f *pos, Vec3f *direction)
{
    f32 y;
    Vec3f side;
    Vec3f up;
    Vec3f dir;
    Vec3f size;
    {
        f32 x = direction->x;
        f32 y = direction->y;
        f32 z = direction->z;
        dir.Set(x, y, z);
    }
    size.Set(__builtin_fabsf(dir.x), __builtin_fabsf(dir.y), __builtin_fabsf(dir.z));
    if (size.x < size.y && size.x < size.z)
        up.Set(1.0f, 0.0f, 0.0f);
    else if (size.y < size.x && size.y < size.z)
        up.Set(0.0f, 1.0f, 0.0f);
    else
        up.Set(0.0f, 0.0f, 1.0f);
    SetCross1014C8(&side, &up, &dir);
    Vec3f place;
    SetCross1014C8(&up, &dir, &side);
    UnkRows1014C8 *m;
    do { m = (UnkRows1014C8 *)((char *)arg0 + 0x80); } while (0);
    f32 one = 1.0f;
    do { ((f32 *)m)[0] = up.x; ((f32 *)m)[1] = up.y; ((f32 *)m)[2] = up.z; ((f32 *)m)[3] = one; } while (0);
    do { ((f32 *)m)[4] = side.x; ((f32 *)m)[5] = side.y; ((f32 *)m)[6] = side.z; ((f32 *)m)[7] = 1.0f; } while (0);
    do { ((f32 *)m)[8] = dir.x; ((f32 *)m)[9] = dir.y; ((f32 *)m)[10] = dir.z; ((f32 *)m)[11] = 1.0f; } while (0);
    {
        f32 x1 = pos->x;
        f32 y1 = pos->y;
        f32 z1 = pos->z;
        place.Set(x1, y1, z1);
    }
    do { } while (0);
    const Vec3f *p = &place;
    do {
    f32 z2 = p->z;
    f32 y2 = p->y;
    f32 x2 = p->x;
    m->mRows00[3].x = x2;
    m->mRows00[3].y = y2;
    m->mRows00[3].z = z2;
    m->mRows00[3].w = 1.0f;
    } while (0);
}

struct UnkRows101310
{
    Vec4f mRows00[4];
};

static inline void SetCross101310(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    out->Set(a->y * b->z - a->z * b->y, a->z * b->x - a->x * b->z, a->x * b->y - a->y * b->x);
}

static inline void Neg101310(Vec3f *out, const Vec3f *a)
{
    f32 x = -a->x;
    f32 z = -a->z;
    f32 y = -a->y;
    out->Set(x, y, z);
}
static inline void Abs101310(Vec3f *out, const Vec3f *a)
{
    out->Set(__builtin_fabsf(a->x), __builtin_fabsf(a->y), __builtin_fabsf(a->z));
}

#ifdef NON_MATCHING
// 0x00101310: 14 instructions apart, all in the first 16: the game loads `direction` as x, z, y and stores x first. The rest is
// as in `MatFromPosAndDirection1014C8`. Tried every order of the loads, of the negation and of the size.
void func_00101310(char *arg0, void *posVoid, void *directionVoid)
{
    f32 one;
    Vec3f *pos = (Vec3f *)posVoid;
    Vec3f *direction = (Vec3f *)directionVoid;
    Vec3f side;
    Vec3f up;
    Vec3f dir;
    Vec3f size;
    Neg101310(&dir, direction);
    size.x = __builtin_fabsf(dir.x);
    size.y = __builtin_fabsf(dir.y);
    size.z = __builtin_fabsf(dir.z);
    if (!(size.x >= size.y) && size.x < size.z)
        up.Set(1.0f, 0.0f, 0.0f);
    else if (size.y < size.x && size.y < size.z)
        up.Set(0.0f, 1.0f, 0.0f);
    else
        up.Set(0.0f, 0.0f, 1.0f);
    SetCross101310(&side, &up, &dir);
    SetCross101310(&up, &dir, &side);
    UnkRows101310 *m;
    do
    {
        m = (UnkRows101310 *)((char *)arg0 + 0x80);
    } while (0);
    one = 1.0f;
    do
    {
        ((f32 *)m)[0] = up.x;
        ((f32 *)m)[1] = up.y;
        ((f32 *)m)[2] = up.z;
        ((f32 *)m)[3] = one;
    } while (0);
    do
    {
        ((f32 *)m)[4] = side.x;
        ((f32 *)m)[5] = side.y;
        ((f32 *)m)[6] = side.z;
        do {
            ((f32 *)m)[7] = 1.0f;
        } while (0);
    } while (0);
    do
    {
        ((f32 *)m)[8] = dir.x;
        ((f32 *)m)[9] = dir.y;
        ((f32 *)m)[10] = dir.z;
        ((f32 *)m)[11] = 1.0f;
    } while (0);
    Vec3f place;
    {
        f32 x1 = pos->x;
        f32 y1 = pos->y;
        f32 z1 = pos->z;
        place.Set(x1, y1, z1);
    }
    do { } while (0);
    const Vec3f *p = &place;
    do {
    f32 z2 = p->z;
    f32 y2 = p->y;
    f32 x2 = p->x;
    m->mRows00[3].x = x2;
    m->mRows00[3].y = y2;
    m->mRows00[3].z = z2;
    m->mRows00[3].w = 1.0f;
    } while (0);
}
#endif

extern "C" void *AIAgentInit158D88__FP12UnkObj158D88iSc(void *, int, s8);
extern "C" void func_00106A20__FP12UnkObj106A20iiii(void *, void *, int, int, void *);
extern "C" void AddNameTableEntry126620__Fiiii(int, void *, void *, int);
extern "C" void EvalCurve1AF368__FPUcPUsii(u8 *, u16 *, f32 *, Vec3f *);
extern "C" void SampleTrackFn041AF3F8__FPUcPUsif(u8 *, u16 *, Vec3f *, f32);
extern "C" void SampleTrackQuat281AF508__FPUcPUsif(u8 *, u16 *, Vec3f *, f32);
extern "C" void ClearFlag400000_106E68__12UnkObj106E68(void *);
extern "C" void Mat4x4Identity1B38D0__FPv(void *);
extern "C" f32 sqrtf(f32);
void func_00103750(char *, int); // 0x00103750
extern char data_00281740[];

struct UnkAgent1033E0
{
    char pad00[0x20];
    int mFlags20;
    char pad24[0x78];
    void *mVtbl9C;
    char padA0[0x30];
    Mat4x4f mMatD0;
    char pad110[0x58];
    u16 mKey168;
    char pad16A[2];
    f32 mTime16C;
};

static inline void Normalize1033E0(Vec3f *v)
{
    f32 length = sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    if (length > 0.00001f)
    {
        f32 k = 1.0f / length;
        v->x *= k;
        v->y *= k;
        v->z *= k;
    }
}

static inline void Cross1033E0(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    out->Set(a->y * b->z - a->z * b->y, a->z * b->x - a->x * b->z, a->x * b->y - a->y * b->x);
}

static inline void SetRowAt1033E0(Mat4x4f *m, int row, const Vec3f *v)
{
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    m->row[row].x = x;
    m->row[row].y = y;
    m->row[row].z = z;
    m->row[row].w = 0.0f;
}

// Builds an agent that follows a curve, at the point of the given key and turned along it.
void *CreateCurveAgent1033E0(void *arg0Void, int *def, int arg2, int *arg3, int arg4, int curveInt, u16 key)
{
    UnkAgent1033E0 *arg0 = (UnkAgent1033E0 *)arg0Void;
    u8 *curve = (u8 *)curveInt;
    AIAgentInit158D88__FP12UnkObj158D88iSc(arg0, arg4, 3);
    arg0->mVtbl9C = data_00281740;
    func_00106A20__FP12UnkObj106A20iiii(arg0, def, arg2, arg4, curve);
    if (def[13] != 0)
    {
        arg0->mFlags20 = 0x400200;
        AddNameTableEntry126620__Fiiii(def[13], arg0, (void *)ClearFlag400000_106E68__12UnkObj106E68, 0);
    }
    else
    {
        arg0->mFlags20 = 0x10;
    }
    key--;
    if (key < *(u16 *)(curve + 0xC))
        arg0->mTime16C = *(f32 *)(curve + key * curve[1] * 4 + 0x10);
    else
        arg0->mTime16C = 0.0f;
    Vec3f pos;
    Vec3f front;
    Vec3f up;
    Vec3f right;
    EvalCurve1AF368__FPUcPUsii(curve, &arg0->mKey168, &arg0->mTime16C, &pos);
    SampleTrackFn041AF3F8__FPUcPUsif(curve, &arg0->mKey168, &front, arg0->mTime16C);
    Normalize1033E0(&front);
    SampleTrackQuat281AF508__FPUcPUsif(curve, &arg0->mKey168, &up, arg0->mTime16C);
    Cross1033E0(&right, &up, &front);
    Normalize1033E0(&right);
    Cross1033E0(&front, &right, &up);
    Normalize1033E0(&front);
    Mat4x4f *mat = &arg0->mMatD0;
    Mat4x4Identity1B38D0__FPv(mat);
    do
    {
        f32 x = front.x;
        f32 y = front.y;
        f32 z = front.z;
        ((f32 *)mat)[8] = x;
        ((f32 *)mat)[9] = y;
        ((f32 *)mat)[10] = z;
        ((f32 *)mat)[11] = 0.0f;
    } while (0);
    do
    {
        SetRowAt1033E0(mat, 0, &right);
    } while (0);
    do
    {
        SetRowAt1033E0(mat, 1, &up);
    } while (0);
    do
    {
        mat->row[3].x = pos.x;
        mat->row[3].y = pos.y;
        mat->row[3].z = pos.z;
        mat->row[3].w = 1.0f;
    } while (0);
    func_00103750((char *)arg0, (int)arg3);
    return arg0;
}

#ifdef NON_MATCHING
struct Pad1BBF28;
struct Obj1C1CC0;

struct UnkPad100140
{
    int mConnected00;
    int mFlags04;
    char mPad08[0x10];
    u32 mFlags18;
    char mPad1C[0x5C];
    f32 mField78;
    char mPad7C[8];
    f32 mField84;
    char mPad88[0x24];
    f32 mFieldAC;
    f32 mFieldB0;
    f32 mFieldB4;
};

struct UnkPort100140
{
    char mPad00[0x11C];
    s8 mKind11C;
    char mPad11D[0x180 - 0x11D];
};

extern UnkPad100140 *gFEPads2659A0[4];
extern "C" int func_001C15B0(void *, int *, s8 *, s8 *, s8 *, s8 *, s8 *, void *);
void func_001BBF28(Pad1BBF28 *, int, f32 *, u8 *, int, f32 *, f32);
void func_001C1CC0(Obj1C1CC0 *, int, int);

void func_00100140(f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 sp0[4];
    f32 sp10[12];
    s8 sp40[16];
    u8 sp50[0x40];
    s8 sp70;
    s8 sp71;
    s8 sp72;
    s8 sp73;
    int sp90;

    for (int i = 0; i < 4; i++)
    {
        UnkPort100140 *port = (UnkPort100140 *)&data_00258F40[i];
        memset(sp0, 0, 0x10);
        memset(sp10, 0, 0x30);
        int res = func_001C15B0(port, &sp90, &sp70, &sp71, &sp72, &sp73, sp40, sp50);
        int buttons = 0;
        int valid = 0;
        if (port->mKind11C == 0x63)
        {
            switch (res)
            {
            case 3:
                for (int j = 0; j < 12; j++)
                    sp10[j] = (f32)sp40[j] * 0.003921569f;
            case 2:
                sp0[0] = (f32)sp70 * 0.007874016f;
                sp0[1] = (f32)sp71 * 0.007874016f;
                sp0[2] = (f32)sp72 * 0.007874016f;
                sp0[3] = (f32)sp73 * 0.007874016f;
            case 1:
                if (sp90 & 0x8000)
                    buttons = 0x80000000;
                if (sp90 & 0x2000)
                    buttons |= 0x20000000;
                if (sp90 & 0x1000)
                    buttons |= 0x40000000;
                if (sp90 & 0x4000)
                    buttons |= 0x10000000;
                if (sp90 & 0x80)
                    buttons |= 0x200000;
                if (sp90 & 0x10)
                    buttons |= 0x100000;
                if (sp90 & 0x40)
                    buttons |= 0x80000;
                if (sp90 & 0x20)
                    buttons |= 0x40000;
                if (sp90 & 8)
                    buttons |= 0x20000;
                if (sp90 & 2)
                    buttons |= 0x10000;
                if (sp90 & 0x400)
                    buttons |= 0x8000;
                if (sp90 & 4)
                    buttons |= 0x4000;
                if (sp90 & 1)
                    buttons |= 0x2000;
                if (sp90 & 0x200)
                    buttons |= 0x1000;
                if (sp90 & 0x800)
                    buttons |= 0x08000000;
                if (sp90 & 0x100)
                    buttons |= 0x04000000;
                valid = 1;
                break;
            case 0:
                break;
            }
        }
        UnkPad100140 *pad = gFEPads2659A0[i];
        func_001BBF28((Pad1BBF28 *)pad, valid, sp0, 0, buttons, sp10, fparg2);
        if (!(pad->mFlags04 & 2))
        {
            pad->mFieldB4 = 0.5f;
            pad->mFieldAC = 0.0f;
            func_001C1CC0((Obj1C1CC0 *)&data_00258F40[i], 0, 0);
        }
        else
        {
            if (pad->mFieldAC != 0.0f)
                pad->mFieldB4 += pad->mFieldB0 * (fparg2 * 30.0f);
            else
                pad->mFieldB4 = 0.5f;
            if (pad->mFieldAC != 0.0f && pad->mFieldB4 >= 1.0f)
            {
                func_001C1CC0((Obj1C1CC0 *)&data_00258F40[i], 1, 0x60);
                pad->mFieldB4 -= fparg2 * 30.0f;
            }
            else
            {
                func_001C1CC0((Obj1C1CC0 *)&data_00258F40[i], 0, 0);
            }
        }
    }
    sp0[0] = fparg0 * (gFEPads2659A0[0]->mField78 * 0.5f);
    sp0[2] = 0.0f;
    sp0[3] = 0.0f;
    sp0[1] = -(fparg1 * 0.5f) * gFEPads2659A0[0]->mField84;
    func_001BBF28((Pad1BBF28 *)data_002659C0, 1, sp0, 0, gFEPads2659A0[0]->mFlags18, 0, fparg2);
}
#endif
