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

void DeleteIfFlag116FCC8(void *arg0, int arg1)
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
extern "C" void InitEnvObjWithDef14FB08__FPvii(void *, int, int);
extern "C" void GetObjectTransformNow1F3F30__FiPvT1(void *, void *, void *);

void *CreateObjectAtPhysics16FCF0(int arg0, int arg1, char *arg2)
{
    f32 sp0[4];
    char sp10[0x10];
    char *obj = (char *)MemAlloc1BD958__Fi(0x4C);
    if (obj != 0)
    {
        InitEnvObjWithDef14FB08__FPvii(obj, arg1, 0);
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

#include "game/IVP_Ray_Cast.h"
inline IVP_Ray_Solver_Min::~IVP_Ray_Solver_Min() {}
extern int data_00259F30;
extern "C" void Method1D42D8__11Unk1D42D8_0P11Unk1D42D8_1(void *, void *);

struct UnkRayCache16F9A0
{
    u8 mCount00;
    u8 mLast01;
    u8 mNext02;
    char pad03;
    Vec3f mNormal04;
    f32 mDistance10;
    char *mObjects14[10];
};

static inline void GetNormal16F9A0(char *o, char *info, Vec3f *v)
{
    if (*(int **)(o + 0x40) == 0)
        *(int **)(o + 0x40) = GetCacheEntry1FDD40__FiP12UnkObj1FDA70(*(int *)(*(char **)(o + 0x14) + 0x94), o);
    (*(int **)(o + 0x40))[1]++;
    if (*(u8 *)(o + 0x78) < 8)
    {
        if (*(int *)(*(char **)(o + 0x14) + 0x11C) > **(int **)(o + 0x40))
            UpdatePositionCache1FD848__FP14UnkCache1FDA70T0(*(int **)(o + 0x40), *(int **)(o + 0x40));
    }
    int *cache = *(int **)(o + 0x40);
    do { CacheDotRows1FE030__FPCcPCvPv(cache, info, v); } while (0);
    cache[1]--;
}

// Casts a ray, first against the ten objects hit last and then against the world, and keeps the distance and the normal of the hit.
int CastCachedRay16F9A0(UnkRayCache16F9A0 *arg0, Vec3f *from, Vec3f *dir, f32 length)
{
    int cached = 0;
    int found = 0;
    char *hit = 0;
    UnkRay1D3CF8 ray;
    ray.mLength20 = length;
    ray.mFlags24 = 1;
    ray.mFrom00.Set(from->x, from->y, from->z);
    ray.mDir10.Set(dir->x, dir->y, dir->z);
    IVP_Ray_Solver_Min solver(&ray);
    for (u16 i = 0; i < arg0->mCount00 && cached == 0; i++)
    {
        Method1D42D8__11Unk1D42D8_0P11Unk1D42D8_1(&solver, arg0->mObjects14[i]);
        hit = (char *)&solver.mField70;
        if (solver.mField60 == 1e20f)
            hit = 0;
        if (hit != 0)
        {
            arg0->mLast01 = i;
            cached = 1;
            found = 1;
        }
    }
    if (cached == 0 && data_00259F30 != 0)
    {
        Run1D4388__14UnkOwner1D4388P12UnkObj1D43B0(&solver, data_00259F30);
        hit = (char *)&solver.mField70;
        if (solver.mField60 == 1e20f)
            hit = 0;
        if (hit != 0)
        {
            char *o = *(char **)(hit + 0x10);
            if (*(int *)(o + 0x88) & 0x204)
            {
                arg0->mObjects14[arg0->mNext02] = o;
                arg0->mLast01 = arg0->mNext02;
                arg0->mNext02 = (arg0->mNext02 + 1) % 10;
                if (arg0->mCount00 < 10)
                    arg0->mCount00++;
            }
            found = 1;
        }
    }
    if (found != 0)
    {
        Vec3f unused;
        Vec3f normal;
        if (cached != 0)
            GetNormal16F9A0(arg0->mObjects14[arg0->mLast01], hit, &normal);
        else
            GetNormal16F9A0(*(char **)(hit + 0x10), hit, &normal);
        do
        {
            arg0->mNormal04.x = normal.x;
            arg0->mNormal04.y = normal.y;
            arg0->mNormal04.z = normal.z;
        } while (0);
        arg0->mDistance10 = *(f32 *)(hit + 0x1C);
    }
    return found;
}

#include "game/FEScreen.h"

extern "C" {
TextObj *CreateTextObj198E48__FPvPCcffi(void *, const char *, f32, f32, f32);
void *FindFont1264A8__FPCc(const char *);
void *FindPickupDef__FPCc(int);
int *FindResourceOfType3_1262E0__Fi(int);
int GetPlayerPad155F98__Fi(int);
int GetPlayerScooter155F68__Fi(int);
int *GetScooterModels1561B8__Fv();
void PlaceCamera1918A0__FPvP7Mat4x4fT1(int *);
int *CreateObj3C191DD8__Ffff(f32, f32, f32);
extern char data_002A41A0[];
extern int data_002659B8;
extern int data_002659BC;
extern char *gGameCtx262250;
}

struct UnkCamera16D388
{
    int mField00;
    Vec3f mPos04;
    char pad10[0x10];
    f32 mField20;
    int pad24;
    f32 mField28;
};

struct UnkGameCtx16D388
{
    char pad0[0x2E4];
    int mField2E4[4];
};

#define CAMERA_16D388 ((UnkCamera16D388 *)mCam1B8)

// The screen where each player picks a scooter: loads the ten boards and makes the camera and the text.
FEScooterScreen::FEScooterScreen(FEOwner *owner) : FEScreen(0x50, 2, owner)
{
    if (*(int *)gGameCtx262250 == 5)
    {
        mCount164 = 1;
        mArr168[0] = *(int *)(gGameCtx262250 + 0x1C);
        mPads190[0] = GetPlayerPad155F98__Fi(mArr168[0]);
    }
    else
    {
        mCount164 = *(int *)(gGameCtx262250 + 0x1C);
        for (int i = 0; i < mCount164; i++)
        {
            mArr168[i] = i;
            if (i == 0)
                mPads190[0] = (int)gFEPad2659B0;
            else if (i == 1)
                mPads190[1] = (int)gFEPad2659B4;
            else if (i == 2)
                mPads190[2] = data_002659B8;
            else if (i == 3)
                mPads190[3] = data_002659BC;
        }
    }
    mField2B0 = 0;
    for (int i = 0; i < 10; i++)
    {
        mDefs1C0[i] = (FEChooseDef *)FindPickupDef__FPCc(GetScooterModels1561B8__Fv()[i]);
        if ((u32)mDefs1C0[i]->mCount184 >= 2)
        {
            mPairs1E8[i].mModel00 = FindResourceOfType3_1262E0__Fi(mDefs1C0[i]->mField18C);
            mPairs1E8[i].mModel04 = FindResourceOfType3_1262E0__Fi(mDefs1C0[i]->mField194);
            if (mPairs1E8[i].mModel00 && mPairs1E8[i].mModel04)
            {
                do { *(int *)mPairs1E8[i].mModel00 |= 0x40; } while (0);
                do { *(int *)mPairs1E8[i].mModel04 |= 0x40; } while (0);
            }
        }
    }
    for (int i = 0; i < mCount164; i++)
    {
        mArr260[i] = GetPlayerScooter155F68__Fi(mArr168[i]);
        mReady288[i] = 0;
        mArr238[i] = ((UnkGameCtx16D388 *)gGameCtx262250)->mField2E4[mArr168[i]];
    }
    mCam1B8 = CreateObj3C191DD8__Ffff(0.0f, -0.3f, -10.0f);
    CAMERA_16D388->mField00 = 0;
    CAMERA_16D388->mPos04.Set(0.0f, -0.3f, 0.0f);
    do { CAMERA_16D388->mField20 = 5.0f; } while (0);
    do { CAMERA_16D388->mField28 = 1.2566372f; } while (0);
    PlaceCamera1918A0__FPvP7Mat4x4fT1((int *)mCam1B8);
    mText2B4 = CreateTextObj198E48__FPvPCcffi(FindFont1264A8__FPCc(data_002A41A0), 0, 0.0f, 0.0f, 0.0f);
    mSpin1BC = 0.0f;
}

#include "game/GL.h"

#ifdef NON_MATCHING
// 0x0016FDE8: 22 of 162 words, only registers (the three halves of the colour and the masked index).
static inline Vec3f *GetRingPoint16FDE8(Vec3f *base, u32 i, u32 mask)
{
    return &base[i & mask];
}

// Draws a trail through the last points of a ring as two strips, above and below, that fade to the oldest one.
extern "C" void func_0016FDE8(char *arg0, int first, int mask, char *colorArg, char *heightArg)
{
    Vec3f *points = (Vec3f *)arg0;
    f32 *color = (f32 *)colorArg;
    f32 *height = (f32 *)heightArg;
    u32 last = mask;
    u32 i;
    int n = last + 1;
    do { } while (0);
    f32 step = 1.0f / (f32)n;
    f32 hh = *height * 0.5f;
    f32 hr = color[0] * 0.5f;
    f32 hg = color[1] * 0.5f;
    f32 hb = color[2] * 0.5f;
    f32 db = step * hb;
    f32 dh = step * hh;
    f32 dr = step * hr;
    f32 dg = step * hg;
    f32 h = dh;
    f32 r;
    f32 g;
    Vec3f *p;
    glBegin(5);
    r = dr;
    g = 0.0f;
    p = GetRingPoint16FDE8(points, first, last);
    glColor3f(g, g, g);
    g = dg;
    glVertex3f(p->x, p->y, p->z);
    for (i = 1; i <= last; i++)
    {
        p = GetRingPoint16FDE8(points, first + i, last);
        glColor3f(r, g, db);
        r += dr;
        g += dg;
        glVertex3f(p->x, p->y, p->z);
        glColor3f(0.0f, 0.0f, 0.0f);
        glVertex3f(p->x, p->y + h, p->z);
        h += dh;
    }
    glEnd();
    h = dh;
    glBegin(5);
    r = dr;
    g = 0.0f;
    p = GetRingPoint16FDE8(points, first, last);
    glColor3f(g, g, g);
    g = dg;
    glVertex3f(p->x, p->y, p->z);
    for (i = 1; i <= last; i++)
    {
        p = GetRingPoint16FDE8(points, first + i, last);
        glColor3f(0.0f, 0.0f, 0.0f);
        glVertex3f(p->x, p->y - h, p->z);
        h += dh;
        glColor3f(r, g, db);
        r += dr;
        g += dg;
        glVertex3f(p->x, p->y, p->z);
    }
    glEnd();
}
#endif
