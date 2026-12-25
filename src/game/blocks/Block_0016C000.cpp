#include "common/types.h"

// Functions of 0x0016C000..0x0016FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

struct EnvObj;

extern "C" void __builtin_delete(void *);

extern "C" void func_0016F630__Fi(void *, int, int *);

struct UnkObj16FC78
{
    char mField00;      // 0x00
    char mField01;      // 0x01
    char mField02;      // 0x02
    char pad03;
    int mField04;       // 0x04
    int mField08;       // 0x08
    int mField0C;       // 0x0C
    int mField10;       // 0x10
    int mArr14[10];     // 0x14
};

// NON_MATCHING: 2 of 19 differ: the stores through the +4 pointer come out as +4,+8 in ours and +8,+4 in the game. Tried a pointer local, do-while and asm barriers.

extern char *data_00262C38[];

extern char data_00262838[][0x20];

void ResetGroupNames16EF60()
{
    for (int i = 0; i < 0x20; i++)
        strcpy(data_00262838[i], data_00262C38[i]);
}

void func_0016F8D0(void *arg0)
{
    int sp0 = 0;
    func_0016F630__Fi(arg0, 9, &sp0);
}

UnkObj16FC78 *InitEmpty16FC78(UnkObj16FC78 *arg0)
{
    arg0->mField00 = 0;
    int *p = &arg0->mField04;
    arg0->mField01 = 0;
    arg0->mField02 = 0;
    arg0->mField04 = 0;
    p[1] = 0;
    p[2] = 0;
    arg0->mField10 = 0;
    for (u16 i = 0; i < 10; i++)
        arg0->mArr14[i] = 0;
    return arg0;
}

void func_0016FCC8(void *arg0, int arg1)
{
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void EnvObjCleanup14FB70(EnvObj *); // 0x0014FB70

void MemFree1BD978(void *);         // 0x001BD978

void FreeEnvObj16FDB8(EnvObj *obj)
{
    EnvObjCleanup14FB70(obj);
    MemFree1BD978(obj);
}

extern char data_00262838[32][32];

int GetGroupMaskByName16EFC8(const char *arg0)
{
    int i = 0;
    while (i < 0x20)
    {
        char *s = data_00262838[i];
        if (strlen(s) != 0)
        {
            if (strcmp(arg0, s) == 0)
            {
                break;
            }
        }
        else
        {
            strcpy(s, arg0);
            break;
        }
        i++;
    }
    return 1 << i;
}

char *StrCat151D70(char *, const char *);

void PrintGroupNames16F088(int arg0, char *arg1)
{
    const char *empty = "";
    *arg1 = *empty;
    for (int i = 0; i < 0x20; i++)
    {
        if ((arg0 >> i) & 1)
        {
            StrCat151D70(arg1, data_00262838[i]);
            StrCat151D70(arg1, " ");
        }
    }
}

extern "C" void *MemAlloc1BD958__Fi(int);
extern "C" void func_0014FB08__FPvii(void *, int, int);
extern "C" void GetObjectTransformNow1F3F30__FiPvT1(void *, void *, void *);

void *func_0016FCF0(int arg0, int arg1, char *arg2)
{
    f32 sp0[4];
    char sp10[0x10];
    char *obj = (char *)MemAlloc1BD958__Fi(0x4C);
    if (obj != 0)
    {
        func_0014FB08__FPvii(obj, arg1, 0);
        *(int *)(obj + 0x18) = arg0;
        GetObjectTransformNow1F3F30__FiPvT1(arg2, sp10, sp0);
        *(f32 *)(obj + 0x1C) = sp0[0];
        *(f32 *)(obj + 0x20) = sp0[1];
        *(f32 *)(obj + 0x24) = sp0[2];
        do {
            Vec3f *v0 = (Vec3f *)(obj + 0x34);
            do { v0->x = 0.0f; } while (0);
            Vec3f *v1 = (Vec3f *)(obj + 0x40);
            do { v0->z = 0.0f; } while (0);
            Vec3f *v2 = (Vec3f *)(obj + 0x28);
            v0->y = 0.0f;
            v1->x = 0.0f;
            do { v1->z = 0.0f; } while (0);
            v1->y = 0.0f;
            v2->x = 0.0f;
            do { v2->z = 0.0f; } while (0);
            v2->y = 0.0f;
        } while (0);
        *(void **)(arg2 + 0xA8) = obj;
    }
    return obj;
}

extern "C" void InitTimeRange1AFB60__FPcff(void *, f32, f32);                       // 0x001AFB60
extern "C" void AddControllerToCore1FA148__FP14IVP_ControllerPv(void *, void *); // 0x001FA148
extern char D_002A4478[];

struct UnkKey16F768
{
    char pad00;
    u8 mStride01;
    char pad02[0xA];
    u16 mCount0C;
    f32 mFirst10[1];
};

// Constructor: moves an object along two curves, between the first and the last time of both.
char *func_0016F768(char *arg0, char *arg1, UnkKey16F768 *arg2, UnkKey16F768 *arg3, int arg4)
{
    *(void **)arg0 = D_002A4478;
    *(int *)(arg0 + 4) = 1;
    *(void **)(arg0 + 0xC) = *(void **)(arg1 + 0x9C);
    *(char **)(arg0 + 8) = arg1;
    *(int *)(arg0 + 0x18) = arg4;
    *(void **)(arg0 + 0x10) = arg2;
    *(void **)(arg0 + 0x14) = arg3;
    f32 first = 0.0f;
    f32 last = 0.0f;
    if (arg2 != 0)
    {
        first = arg2->mFirst10[0] <? first;
        last = ((UnkKey16F768 *)((arg2->mCount0C - 1) * arg2->mStride01 * 4 + (int)arg2))->mFirst10[0] >? last;
    }
    if (arg3 != 0)
    {
        first = arg3->mFirst10[0] <? first;
        last = ((UnkKey16F768 *)((arg3->mCount0C - 1) * arg3->mStride01 * 4 + (int)arg3))->mFirst10[0] >? last;
    }
    InitTimeRange1AFB60__FPcff(arg0 + 0x38, first, last);
    Vec4f rot;
    Vec3f pos;
    GetObjectTransformNow1F3F30__FiPvT1(*(void **)(arg0 + 8), &rot, &pos);
    do
    {
    f32 px = pos.x;
    f32 py = pos.y;
    f32 pz = pos.z;
    *(f32 *)(arg0 + 0x1C) = px;
    *(f32 *)(arg0 + 0x20) = py;
    *(f32 *)(arg0 + 0x24) = pz;
    } while (0);
    do
    {
    f32 x = rot.x;
    f32 y = rot.y;
    f32 z = rot.z;
    f32 w = rot.w;
    *(f32 *)(arg0 + 0x28) = x;
    *(f32 *)(arg0 + 0x2C) = y;
    *(f32 *)(arg0 + 0x30) = z;
    *(f32 *)(arg0 + 0x34) = w;
    } while (0);
    AddControllerToCore1FA148__FP14IVP_ControllerPv(arg0, *(void **)(arg0 + 0xC));
    return arg0;
}

extern "C" void func_001AFC18__Fiif(void *, int, f32);
extern "C" f32 EvalCurve1AF368__FPUcPUsii(void *, u16 *, f32 *, void *);
extern "C" void func_001F45C0__FiP5Vec4fP5Vec3fi(int, void *, void *, int);

struct UnkQuat16F630
{
    f32 x, y, z, w;
};

struct UnkMover16F630
{
    char pad00[8];
    int mCore08;
    char pad0C[4];
    void *mPlaceCurve10;
    void *mTurnCurve14;
    char pad18[4];
    Vec3f mPlace1C;
    UnkQuat16F630 mTurn28;
    char mAnim38[4];
    f32 mTime3C;
};

// Plays the clip of a state; in state 10 it also puts the core where the curves of the clip say.
void PlayStateClip16F630(UnkMover16F630 *arg0, int state, void *arg2)
{
    int clip;
    switch (state)
    {
    default:
        clip = 5;
        break;
    case 8:
        clip = 0;
        break;
    case 11:
        clip = 1;
        break;
    case 12:
        clip = 2;
        break;
    case 13:
        clip = 3;
        break;
    case 10:
        clip = 4;
        break;
    }
    func_001AFC18__Fiif(arg0->mAnim38, clip, *(f32 *)((char *)arg2 + 8));
    if (state == 10)
    {
        u16 keys[2];
        Vec4f place;
        UnkQuat16F630 turn;
        f32 time = arg0->mTime3C;
        Vec3f *p = &arg0->mPlace1C;
        if (arg0->mPlaceCurve10 != 0)
        {
            keys[0] = 0;
            EvalCurve1AF368__FPUcPUsii(arg0->mPlaceCurve10, &keys[0], &time, p);
        }
        if (arg0->mTurnCurve14 != 0)
        {
            keys[1] = 0;
            EvalCurve1AF368__FPUcPUsii(arg0->mTurnCurve14, &keys[1], &time, &arg0->mTurn28);
            do { arg0->mTurn28.w = -arg0->mTurn28.w; } while (0);
        }
        f32 x = p->x;
        f32 y = p->y;
        f32 z = p->z;
        place.x = x;
        place.y = y;
        place.z = z;
        f32 qx = arg0->mTurn28.x;
        f32 qy = arg0->mTurn28.y;
        f32 qz = arg0->mTurn28.z;
        f32 qw = arg0->mTurn28.w;
        turn.x = qx;
        turn.y = qy;
        turn.z = qz;
        turn.w = qw;
        func_001F45C0__FiP5Vec4fP5Vec3fi(arg0->mCore08, &turn, &place, 0);
    }
}
