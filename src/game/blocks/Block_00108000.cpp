#include "common/types.h"

struct UnkSub10BCE0
{
    char pad00[0x24];
    int mField24; // 0x24
};

struct UnkObj10BCE0
{
    char pad00[0xD0];
    UnkSub10BCE0 *mFieldD0; // 0xD0
    char padD4[0x3C];
    void *mField110; // 0x110
    int mField114;   // 0x114
    int mField118;   // 0x118
};

extern "C" void Action17E2A0__6Playerf(void *, int, int, int, int, int);

extern "C" void Action17ED58_100FA__6Player(void *);

extern "C" void SetScooterFieldC8__6Playerf(void *, f32);

struct UnkObj1BDC18;

extern "C" int *Action10BE90__7AI_Race(void *);

extern "C" char *Action10BF08__7AI_Race(void *);

extern "C" int GetCount__14DynArray1BB0D0(int);

extern "C" void func_00123488__6Playerif(int, char *, f32);

extern "C" int rand();

f32 FastAtan2_1B1048(f32, f32);

void RingReset1BDC18(UnkObj1BDC18 *, int);
void RingReset1BDC18(UnkObj1BDC18 *);

#ifdef NON_MATCHING
// 67/85 diffs at 0x0010B048: 0xFF constant reuse ($a1) and store scheduling across field clears
void func_0010B048(char *arg0)
{
    int *pC0 = *(int **)(arg0 + 0xC0);
    int v0 = pC0[1];
    *(int *)(arg0 + 0xC4) = v0;
    if (v0 == 0)
    {
        *(int *)(arg0 + 0x20) |= 0x1000;
        *(int *)(arg0 + 0xC4) = pC0[0];
        return;
    }
    arg0[0xC9] = 0;
    arg0[0xCB] = 0;
    arg0[0xCA] = 0;
    *(int *)(arg0 + 0xD8) = 0;
    *(int *)(arg0 + 0x14C) = 0;
    arg0[0x150] = 0;
    arg0[0x151] = 0;
    arg0[0x152] = 0;
    arg0[0x153] = 0;
    *(int *)(arg0 + 0xE0) = 0;
    *(int *)(arg0 + 0xE4) = 0;
    *(int *)(arg0 + 0xE8) = 0;
    *(int *)(arg0 + 0xEC) = 0;
    *(int *)(arg0 + 0xF8) = 0;
    *(int *)(arg0 + 0xFC) = 0;
    *(int *)(arg0 + 0x100) = 0;
    *(int *)(arg0 + 0x104) = 0;
    *(int *)(arg0 + 0x108) = 0;
    *(int *)(arg0 + 0x10C) = 0;
    *(int *)(arg0 + 0xB4) = 0;
    *(int *)(arg0 + 0xB8) = 0;
    *(int *)(arg0 + 0xF0) = 0;
    *(int *)(arg0 + 0xAC) = 0;
    arg0[0xC8] = 0xFF;
    *(int *)(arg0 + 0xA0) = 0xA;
    *(int *)(arg0 + 0x20) = 0x2000;
    RingReset1BDC18(*(UnkObj1BDC18 **)(arg0 + 0xF4), 0xFF);
    u8 c8 = *(u8 *)(arg0 + 0xC8);
    arg0[0xC9] = c8;
    *(u8 *)(arg0 + 0xC8) = c8 + 1;
    int *arr = Action10BE90__7AI_Race(arg0);
    if (arr == 0)
        *(int *)(arg0 + 0x20) |= 0x1000;
    int cnt = GetCount__14DynArray1BB0D0(*arr);
    int r = rand() % cnt;
    arg0[0xCB] = arg0[0xCA];
    arg0[0xCA] = r;
    char *node = Action10BF08__7AI_Race(arg0);
    f32 heading = FastAtan2_1B1048(*(f32 *)(node + 0x20), *(f32 *)(node + 0x28));
    func_00123488__6Playerif(*(int *)(arg0 + 0x110), node + 0x30, heading);
}
#endif

// Functions of 0x00108000..0x0010BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

f32 Return0f_10B900()
{
    return 0.0f;
}

void func_0010BCE0(UnkObj10BCE0 *arg0)
{
    int a = arg0->mField118;
    Action17E2A0__6Playerf(arg0->mField110, a, a, arg0->mField114, 0, 0);
    Action17ED58_100FA__6Player(arg0->mField110);
    SetScooterFieldC8__6Playerf(arg0->mField110, 1.0f);
    arg0->mFieldD0->mField24 = 0;
}

extern "C" void Action17F500__6Player(void *, void *, int);
extern "C" int Action17E4B8__6Player(void *);
extern "C" void SetScooterManualBalance__6Playerf(void *, f32);
void SteerToWaypoint107BF8(void *, f32);

void func_00109638(char *arg0, f32 dt)
{
    char *sub = arg0 + 0xF8;
    void *pF8 = *(void **)(arg0 + 0xF8);
    *(int *)(arg0 + 0x20) &= ~0x4000;
    if (pF8 != 0)
    {
        Action17F500__6Player(*(void **)(arg0 + 0x110), pF8, *(int *)((char *)pF8 + 0x14));
        *(void **)(arg0 + 0xF8) = 0;
    }
    else
    {
        *(int *)(sub + 4) = 0;
        if (Action17E4B8__6Player(*(void **)(arg0 + 0x110)) != 1)
        {
            *(f32 *)(arg0 + 0xAC) += dt;
        }
    }
    if (Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 7)
    {
        if (*(int *)(arg0 + 0x20) & 0x20000)
        {
            f32 t = *(f32 *)(sub + 0x10) - dt;
            *(f32 *)(sub + 0x10) = t;
            if (t < 0.0f)
            {
                *(f32 *)(arg0 + 0xF0) = 0.0f;
                *(f32 *)(arg0 + 0xAC) = 0.0f;
                *(int *)(arg0 + 0x20) = ((*(int *)(arg0 + 0x20) & ~0x10000) | 0x4000) & ~0x200;
            }
        }
        f32 f0 = *(f32 *)(arg0 + 0xF0);
        if (f0 > 0.3f)
        {
            *(int *)(arg0 + 0x20) &= ~0x04000000;
        }
        else if (f0 < -0.3f)
        {
            *(int *)(arg0 + 0x20) |= 0x04000000;
        }
        if (*(int *)(arg0 + 0x20) & 0x04000000)
        {
            *(f32 *)(arg0 + 0xF0) += (f32)(rand() % 10001) * 0.0001f * dt;
        }
        else
        {
            *(f32 *)(arg0 + 0xF0) += -((f32)(rand() % 10001) * 0.0001f) * dt;
        }
        SetScooterManualBalance__6Playerf(*(void **)(arg0 + 0x110), *(f32 *)(arg0 + 0xF0));
        SteerToWaypoint107BF8(arg0, dt);
    }
    else if ((Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 6 || *(f32 *)(arg0 + 0xAC) > 0.1f) && Action17E4B8__6Player(*(void **)(arg0 + 0x110)) != 7)
    {
        *(f32 *)(arg0 + 0xF0) = 0.0f;
        *(f32 *)(arg0 + 0xAC) = 0.0f;
        *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x20) & ~0x10000) | 0x4000;
        RingReset1BDC18(*(UnkObj1BDC18 **)(arg0 + 0xF4));
        *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x20) | 0x20) & ~0x200;
    }
}

extern "C" void SetScooterLipBalance__6Playerf(void *, f32);

void func_00109EB8(char *arg0, f32 dt)
{
    char *sub = arg0 + 0xF8;
    void *pF8 = *(void **)(arg0 + 0xF8);
    *(int *)(arg0 + 0x20) &= ~0x4000;
    if (pF8 != 0)
    {
        Action17F500__6Player(*(void **)(arg0 + 0x110), pF8, *(int *)((char *)pF8 + 0x14));
        *(void **)(arg0 + 0xF8) = 0;
    }
    else
    {
        *(f32 *)(arg0 + 0xAC) += dt;
    }
    if (Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 0xB)
    {
        if (*(int *)(arg0 + 0x20) & 0x10000)
        {
            f32 t = *(f32 *)(sub + 0x10) - dt;
            *(f32 *)(sub + 0x10) = t;
            if (t < 0.0f)
            {
                *(f32 *)(arg0 + 0xAC) = 0.0f;
                *(int *)(arg0 + 0x20) = ((*(int *)(arg0 + 0x20) & ~0x10000) | 0x4000) & ~0x40;
            }
        }
        else
        {
            *(f32 *)(arg0 + 0xAC) = 0.0f;
            *(int *)(arg0 + 0x20) = ((*(int *)(arg0 + 0x20) & ~0x10000) | 0x4000) & ~0x40;
        }
        f32 f0 = *(f32 *)(arg0 + 0xF0);
        if (f0 > 0.3f)
        {
            *(int *)(arg0 + 0x20) &= ~0x04000000;
        }
        else if (f0 < -0.3f)
        {
            *(int *)(arg0 + 0x20) |= 0x04000000;
        }
        if (*(int *)(arg0 + 0x20) & 0x04000000)
        {
            *(f32 *)(arg0 + 0xF0) += (f32)(rand() % 10001) * 0.0001f * dt;
        }
        else
        {
            *(f32 *)(arg0 + 0xF0) += -((f32)(rand() % 10001) * 0.0001f) * dt;
        }
        SetScooterLipBalance__6Playerf(*(void **)(arg0 + 0x110), *(f32 *)(arg0 + 0xF0));
    }
    else if ((Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 6 || *(f32 *)(arg0 + 0xAC) > 0.75f) && Action17E4B8__6Player(*(void **)(arg0 + 0x110)) != 0xB)
    {
        *(f32 *)(arg0 + 0xAC) = 0.0f;
        *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x20) & ~0x10000) | 0x4000;
        RingReset1BDC18(*(UnkObj1BDC18 **)(arg0 + 0xF4));
        *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x20) | 0x20) & ~0x40;
    }
    else
    {
        *(int *)(sub + 4) |= 0x100000;
    }
}

extern "C" f32 GetScooterField98__6Player(void *);
extern "C" int RingPeek1BDAE0__FP15RingQueue1BDAE0Pv(void *, void *);

void func_00109BC8(char *arg0, f32 fparg0)
{
    int sp[8];
    char *s1 = arg0 + 0xF8;
    void *pF8 = *(void **)(arg0 + 0xF8);
    *(int *)(arg0 + 0x20) &= ~0x4000;
    if (pF8 != NULL)
    {
        Action17F500__6Player(*(void **)(arg0 + 0x110), pF8, *(int *)((char *)pF8 + 0x14));
        *(void **)(arg0 + 0xF8) = NULL;
    }
    else if (*(int *)(arg0 + 0x20) & 0x10000)
    {
    }
    else if (!(*(int *)(arg0 + 0x20) & 0x40000))
    {
        sp[3] = 0;
        RingPeek1BDAE0__FP15RingQueue1BDAE0Pv(*(void **)(arg0 + 0xF4), sp);
        if (sp[3] & 0x100)
        {
            *(int *)(arg0 + 0x20) |= 0x4000;
        }
        else if (sp[3] & 0x640)
        {
            *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x20) & ~0x100) | 0x4000;
        }
        else
        {
            *(int *)(s1 + 4) = 0;
        }
    }

    if (*(int *)(arg0 + 0x20) & 0x40000)
    {
        if (*(int *)(arg0 + 0x20) & 0x80000)
        {
            f32 t = *(f32 *)(arg0 + 0xB8) + *(f32 *)(arg0 + 0xB4) + *(f32 *)(s1 + 0x14);
            if (GetScooterField98__6Player(*(void **)(arg0 + 0x110)) < t)
            {
                *(int *)(s1 + 4) |= 0x4000;
            }
            else
            {
                *(int *)(s1 + 4) &= ~0x4000;
                *(int *)(arg0 + 0x20) &= ~0x40000;
            }
        }
        else
        {
            f32 t = (*(f32 *)(arg0 + 0xB8) + *(f32 *)(arg0 + 0xB4)) - *(f32 *)(s1 + 0x14);
            if (t < GetScooterField98__6Player(*(void **)(arg0 + 0x110)))
            {
                *(int *)(s1 + 4) |= 0x20000;
            }
            else
            {
                *(int *)(s1 + 4) &= ~0x20000;
                *(int *)(arg0 + 0x20) &= ~0x40000;
            }
        }
    }

    if (*(int *)(arg0 + 0x20) & 0x10000)
    {
        f32 t = *(f32 *)(s1 + 0x10) - fparg0;
        *(f32 *)(s1 + 0x10) = t;
        if (t < 0.0f)
        {
            if (!(*(int *)(arg0 + 0x20) & 0x40000))
            {
                *(int *)(arg0 + 0x20) &= ~0x10000;
                *(int *)(arg0 + 0x20) &= ~0x100;
                *(int *)(arg0 + 0x20) |= 0x4000;
            }
        }
    }

    if (Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 8 ||
        Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 5)
    {
        *(int *)(arg0 + 0x20) &= ~0x100;
        *(int *)(arg0 + 0x20) &= ~0x10000;
        *(int *)(arg0 + 0x20) &= ~0x40000;
        *(int *)(arg0 + 0x20) |= 0x4000;
        *(int *)(s1 + 4) &= ~0x4000;
        *(int *)(s1 + 4) &= ~0x20000;
    }
    else if (Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 6)
    {
        *(int *)(arg0 + 0x20) &= ~0x100;
        *(int *)(arg0 + 0x20) |= 0x20;
        *(int *)(arg0 + 0x20) &= ~0x10000;
        *(int *)(arg0 + 0x20) &= ~0x40000;
        *(int *)(arg0 + 0x20) |= 0x4000;
        RingReset1BDC18(*(UnkObj1BDC18 **)(arg0 + 0xF4));
        *(int *)(s1 + 4) &= ~0x4000;
        *(int *)(s1 + 4) &= ~0x20000;
    }
}

extern "C" void *GetScooterPtr130__6Player(void *);
extern "C" f32 Acos1B1850__Fv(f32);
extern "C" int rand();

void func_001098E8(char *arg0, f32 fparg0)
{
    *(int *)(arg0 + 0x20) &= ~0x4000;
    if (Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 8)
    {
        *(int *)(arg0 + 0x20) &= ~0x80;
    }
    else if (Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 6)
    {
        *(int *)(arg0 + 0x20) &= ~0x80;
        *(int *)(arg0 + 0x20) |= 0x20;
        *(int *)(arg0 + 0x20) |= 0x4000;
        RingReset1BDC18(*(UnkObj1BDC18 **)(arg0 + 0xF4));
        *(f32 *)(arg0 + 0xAC) = 0.0f;
    }

    struct Path { int pts[5]; int count; } *pF8 = *(struct Path **)(arg0 + 0xF8);
    char *s1 = arg0 + 0xF8;
    if (pF8 != NULL)
    {
        int idx = *(int *)(s1 + 8);
        if (idx < pF8->count)
        {
            *(int *)(s1 + 4) = pF8->pts[idx];
            *(int *)(s1 + 8) = idx + 1;
        }
        else if (!(*(int *)(arg0 + 0x20) & 0x08000000))
        {
            *(int *)(s1 + 4) = 0;
            *(f32 *)(arg0 + 0xAC) += fparg0;
        }
    }

    if (*(int *)(arg0 + 0x20) & 0x10000)
    {
        f32 t = *(f32 *)(s1 + 0x10) - fparg0;
        *(f32 *)(s1 + 0x10) = t;
        if (t < 0.0f)
        {
            *(int *)(arg0 + 0x20) &= ~0x10000;
        }
    }
    else if (Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 1 ||
             Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 3)
    {
        *(f32 *)(arg0 + 0xAC) = 0.0f;
        *(int *)(arg0 + 0x20) |= 0x4000;
        *(int *)(arg0 + 0x20) &= ~0x80;
        if (Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 3)
        {
            f32 *v0 = (f32 *)GetScooterPtr130__6Player(*(void **)(arg0 + 0x110));
            f32 sign = 1.0f;
            if (v0[1] >= 0.0f)
            {
                sign = -1.0f;
            }
            f32 t = sign * (3.141593f - 2.0f * Acos1B1850__Fv(v0[0x24 / 4]));
            *(f32 *)(arg0 + 0xB4) = t;
            if (t > 0.0f)
            {
                *(int *)(arg0 + 0x20) |= 0x80000;
            }
            else
            {
                *(int *)(arg0 + 0x20) &= ~0x80000;
            }
        }
        else
        {
            *(f32 *)(arg0 + 0xB4) = 0.0f;
            if ((f32)(rand() % 10001) * 0.0001f > 0.5f)
            {
                *(int *)(arg0 + 0x20) |= 0x80000;
            }
            else
            {
                *(int *)(arg0 + 0x20) &= ~0x80000;
            }
        }
        *(f32 *)(arg0 + 0xB8) = GetScooterField98__6Player(*(void **)(arg0 + 0x110));
    }
    else if (*(f32 *)(arg0 + 0xAC) > 0.5f)
    {
        *(f32 *)(arg0 + 0xAC) = 0.0f;
        *(int *)(arg0 + 0x20) &= ~0x10000;
        *(int *)(arg0 + 0x20) |= 0x4000;
        RingReset1BDC18(*(UnkObj1BDC18 **)(arg0 + 0xF4));
        *(int *)(arg0 + 0x20) |= 0x20;
        *(int *)(arg0 + 0x20) &= ~0x80;
    }
}

extern "C" int Action17E4D0__6Player(void *);
extern "C" void SetScooterGrindBalance__6Playerf(void *, f32);
extern "C" int RingPop1BDB20__FP15RingQueue1BDB20Pv(void *, void *);
extern "C" int RingPush1BDB20__FP15RingQueue1BDB20Pv(void *, void *);
extern "C" void ChooseOtherBranch10AB00__FPc(char *);
extern "C" void PlanGatePath10A160(void *, char *);
extern void (*data_00281C48)(char *, f32);
extern void (*data_00281C64)(char *, f32);
extern char data_00259BF8[];

struct UnkWaypoint1091C0
{
    Vec3f mPos00;
    Vec3f mNormal0C;
    int mField18;
    int mField1C;
};

struct UnkInput1091C0
{
    char *mData00;
    int mField04;
    int mField08;
    int mButtons0C;
    f32 mTime10;
};

struct Flags1091C0
{
    int mPad0 : 10;
    int mBit400 : 1;
    int mPad11 : 10;
    int mBit200000 : 1;
};

static inline void ClearFlags1091C0(char *obj, int bits)
{
    *(int *)(obj + 0x20) &= ~bits;
}

static inline Vec3f *Pos1091C0(char *obj)
{
    char *vt = *(char **)(obj + 0x9C);
    return ((Vec3f * (*)(char *)) *(void **)(vt + 0x2C))(obj + *(s16 *)(vt + 0x28));
}

static inline f32 Dot1091C0(const Vec3f *a, const Vec3f *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

static inline void Sub1091C0(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    out->x = x;
    out->y = y;
    out->z = z;
}

// Update of a racer while it grinds (state 10 of its scooter): keeps the balance (+0xF0) moving at random and, when it
// goes past the next point of its queue (+0xB0), takes the point out and jumps if the point was not close.
void UpdateGrindBalance1091C0(char *arg0, f32 dt)
{
    char *sub = arg0 + 0xF8;
    *(int *)(arg0 + 0x20) &= ~0x4000;
    if ((Action17E4B8__6Player(*(void **)(arg0 + 0x110)) != 1 && Action17E4B8__6Player(*(void **)(arg0 + 0x110)) != 3) ||
        Action17E4D0__6Player(*(void **)(arg0 + 0x110)) != 0)
    {
        char *pF8 = *(char **)sub;
        if (pF8 != 0)
        {
            Action17F500__6Player(*(void **)(arg0 + 0x110), pF8, *(int *)(pF8 + 0x14));
            *(void **)sub = 0;
        }
        else
        {
            *(int *)(arg0 + 0x20) &= ~0x8000;
            *(f32 *)(arg0 + 0xAC) += dt;
        }
    }
    if (Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 10)
    {
        f32 f0 = *(f32 *)(arg0 + 0xF0);
        if (f0 > 0.3f)
        {
            *(int *)(arg0 + 0x20) &= ~0x04000000;
        }
        else if (f0 < -0.3f)
        {
            *(int *)(arg0 + 0x20) |= 0x04000000;
        }
        if (*(int *)(arg0 + 0x20) & 0x04000000)
        {
            *(f32 *)(arg0 + 0xF0) += (f32)(rand() % 10001) * 0.0001f * dt;
        }
        else
        {
            *(f32 *)(arg0 + 0xF0) += -((f32)(rand() % 10001) * 0.0001f) * dt;
        }
        SetScooterGrindBalance__6Playerf(*(void **)(arg0 + 0x110), *(f32 *)(arg0 + 0xF0));
        UnkWaypoint1091C0 next;
        RingPeek1BDAE0__FP15RingQueue1BDAE0Pv(*(void **)(arg0 + 0xB0), &next);
        Vec3f to;
        Sub1091C0(&to, &next.mPos00, Pos1091C0(arg0));
        f32 dist = Dot1091C0(&to, &to);
        if (Dot1091C0(&next.mNormal0C, &to) <= 0.0f)
        {
            UnkWaypoint1091C0 point;
            RingPop1BDB20__FP15RingQueue1BDB20Pv(*(void **)(arg0 + 0xB0), &point);
            if (dist <= 2.0f * *(f32 *)(*(char **)(arg0 + 0xD0) + 4))
            {
                if (RingPeek1BDAE0__FP15RingQueue1BDAE0Pv(*(void **)(arg0 + 0xB0), &point) == 0)
                {
                    ClearFlags1091C0(arg0, 0x400);
                    ClearFlags1091C0(arg0, 0x200000);
                    data_00281C64(arg0, dt);
                    *(f32 *)(arg0 + 0xF0) = 0.0f;
                    *(f32 *)(arg0 + 0xAC) = 0.0f;
                }
            }
            else
            {
                UnkInput1091C0 jump;
                jump.mButtons0C = 0x80;
                jump.mData00 = data_00259BF8;
                jump.mField04 = 0;
                jump.mField08 = 0;
                jump.mTime10 = 0.0f;
                RingPush1BDB20__FP15RingQueue1BDB20Pv(*(void **)(arg0 + 0xF4), &jump);
                if (RingPeek1BDAE0__FP15RingQueue1BDAE0Pv(*(void **)(arg0 + 0xB0), &point) == 0)
                {
                    ClearFlags1091C0(arg0, 0x400);
                    ClearFlags1091C0(arg0, 0x200000);
                    data_00281C48(arg0, dt);
                    *(f32 *)(arg0 + 0xF0) = 0.0f;
                    *(f32 *)(arg0 + 0xAC) = 0.0f;
                }
            }
        }
    }
    else if (Action17E4D0__6Player(*(void **)(arg0 + 0x110)) == 0 && *(f32 *)(arg0 + 0xAC) > 0.2f &&
             (Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 5 || Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 8))
    {
        *(f32 *)(arg0 + 0xF0) = 0.0f;
        *(f32 *)(arg0 + 0xAC) = 0.0f;
        *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x20) & ~0x400) | 0x104020;
        PlanGatePath10A160(arg0, Action10BF08__7AI_Race(arg0));
    }
    else if (Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 6)
    {
        *(f32 *)(arg0 + 0xF0) = 0.0f;
        *(f32 *)(arg0 + 0xAC) = 0.0f;
        ChooseOtherBranch10AB00__FPc(arg0);
        *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x20) & ~0x400) | 0x4020;
        RingReset1BDC18(*(UnkObj1BDC18 **)(arg0 + 0xF4));
        *(int *)(arg0 + 0x20) |= 0x100000;
        PlanGatePath10A160(arg0, Action10BF08__7AI_Race(arg0));
    }
    else
    {
        *(int *)(sub + 4) |= 0x100000;
    }
}

#include "game/AI_Race.h"
#include "game/ScriptParams.h"

int HashStringCRC32(const char *); // 0x001B1CD0
extern UnkKeyword data_00259D30[]; // properties, catchup, talking, ..., /racer

void ParseRacer10B338(UnkParser *p, UnkRaceParams *out, char *name)
{
    char sound[0x40];
    f32 turnRadiusMul, turnMin, distancePercent, goalReach, behind, ahead, range, interval, probability;
    p->ReadString1C2C78("name", name);
    out->mSoundCRC00 = 0;
    out->mTurnRadiusMul08 = 1.5f;
    out->mDistancePercent10 = 0.75f;
    out->mRange1C = 400.0f;
    out->mInterval20 = 10.0f;
    out->mGoalReach04 = 1.0f;
    out->mTurnMin0C = 1.0f;
    out->mBehind14 = 1.0f;
    out->mAhead18 = 1.0f;
    out->mProbability24 = 1.0f;
    if (p->ReadString1C2C78("sounddesc", sound) != 0)
        out->mSoundCRC00 = HashStringCRC32(sound);
    int done = 0;
    while (p->mEof102C == 0 && done == 0)
    {
        p->NextKeyword1C1D28(data_00259D30);
        switch ((u32)p->mToken14)
        {
        case 0:
            if (p->ReadFloat1C3270("turnradiusmul", &turnRadiusMul) != 0)
                out->mTurnRadiusMul08 = turnRadiusMul;
            if (p->ReadFloat1C3270("turnmin", &turnMin) != 0)
                out->mTurnMin0C = turnMin;
            if (p->ReadFloat1C3270("distancepercent", &distancePercent) != 0)
                out->mDistancePercent10 = distancePercent;
            if (p->ReadFloat1C3270("goalreach", &goalReach) != 0)
                out->mGoalReach04 = goalReach * goalReach;
            break;
        case 2:
            if (p->ReadFloat1C3270("behind", &behind) != 0)
                out->mBehind14 = behind;
            if (p->ReadFloat1C3270("ahead", &ahead) != 0)
                out->mAhead18 = ahead;
            break;
        case 3:
            if (p->ReadFloat1C3270("range", &range) != 0)
                out->mRange1C = range * range;
            if (p->ReadFloat1C3270("interval", &interval) != 0)
                out->mInterval20 = interval;
            if (p->ReadFloat1C3270("probability", &probability) != 0)
                out->mProbability24 = probability;
            break;
        case 7:
            done = 1;
            break;
        default:
            p->SkipKeyword1C2C10();
            break;
        }
    }
}

#include "game/IVP_Ray_Cast.h"
inline IVP_Ray_Solver_Min::~IVP_Ray_Solver_Min() {}
extern int data_00259F30;

// Brings the position cache of an object up to date.
static inline void TouchCache10AE68(char *o)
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
    cache[1]--;
}

static inline char *GetHit10AE68(IVP_Ray_Solver_Min *solver)
{
    if (solver->mField60 == 1e20f)
        return 0;
    return (char *)&solver->mField70;
}

static inline void SetVec10AE68(Vec3f *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

// Puts a point on the ground: casts a ray down from 6.25 above it.
int DropToGround10AE68(int, Vec3f *out, Vec3f *pos)
{
    UnkRay1D3CF8 ray;
    ray.mLength20 = 25.0f;
    ray.mFlags24 = 1;
    SetVec10AE68(&ray.mDir10, 0.0f, -1.0f, 0.0f);
    SetVec10AE68(&ray.mFrom00, pos->x + 0.001f, pos->y + 6.25f, pos->z + 0.0002f);
    IVP_Ray_Solver_Min solver(&ray);
    Run1D4388__14UnkOwner1D4388P12UnkObj1D43B0(&solver, data_00259F30);
    Vec3f normal; // not used
    char *hit = GetHit10AE68(&solver);
    if (hit != 0)
    {
        TouchCache10AE68(*(char **)(hit + 0x10));
        out->x = pos->x;
        out->y = pos->y;
        out->z = pos->z;
        out->y += 0.25f - (*(f32 *)(hit + 0x1C) - 6.25f);
        return 1;
    }
    return 0;
}

extern "C" char *GetListEntry10BE90__7AI_Racei(void *, int);
extern "C" char *GetSubEntry10BF08__7AI_Racei(void *, int);
extern "C" char *GetSubListEntry10BF50__7AI_RaceiPPv(void *, int, int *);

static inline void SetVec10AB00(Vec3f *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Normalize10AB00(Vec3f *dir)
{
    f32 length = sqrtf(dir->x * dir->x + dir->y * dir->y + dir->z * dir->z);
    if (length > 0.00001f)
    {
        f32 inv = 1.0f / length;
        dir->x *= inv;
        dir->y *= inv;
        dir->z *= inv;
    }
}

static inline void DirectionXZ10AB00(Vec3f *dir, const Vec3f *to, const Vec3f *from)
{
    SetVec10AB00(dir, to->x - from->x, 0.0f, to->z - from->z);
    Normalize10AB00(dir);
}

struct UnkNode10AB00
{
    Vec3f mNormal00;
    char pad0C[0x24];
    Vec3f mPos30;
};

// Takes another branch of the path at random, among those on the same side of the current one and not higher than the racer.
void ChooseOtherBranch10AB00(char *arg0)
{
    int choices[0x20];
    Vec3f dir;
    int behind = 0;
    u32 count = 0;
    int *list = Action10BE90__7AI_Race(arg0);
    GetListEntry10BE90__7AI_Racei(arg0, *(u8 *)(arg0 + 0xC9));
    UnkNode10AB00 *node = (UnkNode10AB00 *)Action10BF08__7AI_Race(arg0);
    GetSubListEntry10BF50__7AI_RaceiPPv(arg0, *(u8 *)(arg0 + 0xCB), list);
    Vec3f *at = &node->mPos30;
    Vec3f *pos = Pos1091C0(arg0);
    SetVec10AB00(&dir, node->mPos30.x - pos->x, at->y - pos->y, at->z - pos->z);
    DirectionXZ10AB00(&dir, at, Pos1091C0(arg0));
    if (Dot1091C0(&node->mNormal00, &dir) < 0.0f)
        behind = 1;
    for (int i = 0; i < GetCount__14DynArray1BB0D0(*list); i++)
    {
        if (i != *(u8 *)(arg0 + 0xCA))
        {
            UnkNode10AB00 *other = (UnkNode10AB00 *)GetSubEntry10BF08__7AI_Racei(arg0, i);
            Vec3f *there = &other->mPos30;
            DirectionXZ10AB00(&dir, there, &node->mPos30);
            if (behind)
            {
                if (Dot1091C0(&node->mNormal00, &dir) > 0.0f)
                {
                    f32 height = there->y;
                    if (height <= Pos1091C0(arg0)->y + 0.1f)
                        choices[count++] = i;
                }
            }
            else
            {
                if (Dot1091C0(&node->mNormal00, &dir) < 0.0f)
                {
                    f32 height = there->y;
                    if (height <= Pos1091C0(arg0)->y + 0.1f)
                        choices[count++] = i;
                }
            }
        }
    }
    if (count != 0)
    {
        u8 pick = rand() % count;
        *(u8 *)(arg0 + 0xCB) = *(u8 *)(arg0 + 0xCA);
        *(u8 *)(arg0 + 0xCA) = choices[pick];
        PlanGatePath10A160(arg0, Action10BF08__7AI_Race(arg0));
    }
}

struct UnkAction10B5C8
{
    int mName00;
    f32 mProbability04;
    f32 mHoldTime08;
    f32 mHoldVariation0C;
    u8 mSpin10;
    u8 mSpinVariation11;
    u8 mTrick12;
    u8 mPad13;
};

struct UnkActionPoint10B5C8
{
    f32 mMat00[16];
    f32 mAlignedDistance40;
    int mMarker44;
    u8 mCheckpoint48;
    u8 mMaxActions49;
    u8 mCount4A;
    u8 mPad4B;
    int mPaths4C;
    UnkAction10B5C8 *mActions50;
    char pad54[0xC];
};
extern UnkKeyword data_00259D30[]; // 0x00259D30
extern "C" void Mat4x4Identity1B38D0__FPv(void *);

// Reads a "trickactionpoint" or "raceactionpoint" block: its marker and checkpoint, the paths it is for and its list of actions.
void ParseActionPoint10B5C8(UnkParser *arg0, UnkActionPoint10B5C8 *arg1, int *size, char *name, int isTrick)
{
    UnkActionPoint10B5C8 init;
    char cmd[0x100];
    char full[0x100];
    UnkAction10B5C8 action;
    int marker;
    int checkpoint;
    int maxActions;
    f32 distance;
    arg0->ReadInt1C2D90("markerid", (u8 *)&marker);
    arg0->ReadInt1C2D90("checkpointid", (u8 *)&checkpoint);
    arg0->ReadInt1C2D90("maxexecactions", (u8 *)&maxActions);
    arg0->ReadFloat1C3270("aligneddistance", &distance);
    Mat4x4Identity1B38D0__FPv(&init);
    init.mCheckpoint48 = 0;
    init.mMaxActions49 = 0;
    init.mCount4A = 0;
    init.mPaths4C = 0;
    init.mActions50 = 0;
    *size += sizeof(UnkActionPoint10B5C8);
    memcpy(arg1, &init, *size);
    arg1->mActions50 = (UnkAction10B5C8 *)(arg1 + 1);
    sprintf(name, "ActionPoint_%i", marker);
    arg1->mMarker44 = marker;
    if (isTrick != 0)
        arg1->mCheckpoint48 = checkpoint - 0x10;
    else
        arg1->mCheckpoint48 = checkpoint;
    arg1->mMaxActions49 = maxActions;
    arg1->mAlignedDistance40 = fabsf(distance);
    int done = 0;
    while (arg0->mEof102C == 0 && done == 0)
    {
        arg0->NextKeyword1C1D28(data_00259D30);
        switch (arg0->mToken14)
        {
        case 9:
        {
            int path;
            arg0->ReadInt1C2D90("value", (u8 *)&path);
            arg1->mPaths4C |= 1 << (path - 1);
            break;
        }
        case 12:
        {
            f32 probability;
            f32 holdTime;
            f32 holdVariation;
            int spin;
            int spinVariation;
            int trick;
            action.mName00 = 0;
            action.mProbability04 = 0.0f;
            action.mHoldTime08 = 0.0f;
            action.mHoldVariation0C = 0.0f;
            action.mSpin10 = 0;
            action.mSpinVariation11 = 0;
            action.mTrick12 = 0;
            action.mPad13 = 0;
            arg0->ReadString1C2C78("cmd", cmd);
            arg0->ReadFloat1C3270("probability", &probability);
            arg0->ReadFloat1C3270("holdtime", &holdTime);
            arg0->ReadFloat1C3270("holdvariation", &holdVariation);
            arg0->ReadInt1C2D90("spin", (u8 *)&spin);
            arg0->ReadInt1C2D90("spinvariation", (u8 *)&spinVariation);
            if (arg0->ReadInt1C2D90("tricknumber", (u8 *)&trick) == 0)
                trick = 1;
            sprintf(full, "ai_race_%s", cmd);
            action.mName00 = HashStringCRC32(full);
            action.mProbability04 = probability;
            action.mHoldTime08 = holdTime;
            action.mHoldVariation0C = holdVariation;
            action.mSpin10 = spin;
            action.mSpinVariation11 = spinVariation;
            action.mTrick12 = trick - 1;
            UnkAction10B5C8 *to = &arg1->mActions50[arg1->mCount4A];
            *to = action;
            arg1->mCount4A++;
            *size += sizeof(UnkAction10B5C8);
            break;
        }
        case 8:
        case 10:
        case 11:
        case 13:
            break;
        case 14:
        case 15:
            done = 1;
            break;
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
}

extern "C" u32 func_00126540__Fiii(int, void *, int);
extern "C" void func_001BB250__FiPv(int, void *);

struct UnkLists10B1A8
{
    int mPaths00;
    int mSpecials04;
};

// Groups the action points by their checkpoint, a list for each: 1 to 0xEF in the first array, from 0xF0 in the second.
extern "C" void GroupActionPoints10B1A8(UnkLists10B1A8 *arg0)
{
    UnkActionPoint10B5C8 *points[0x400];
    u32 count = func_00126540__Fiii(15, points, 0x400);
    {
        UnkPtrList10C058 list;
        list.Create();
        for (u8 number = 1; number < 0xF0; number++)
        {
            int found = 0;
            for (u32 i = 0; i < count; i++)
            {
                if (number == points[i]->mCheckpoint48)
                {
                    func_001BB250__FiPv(*(int *)&list, &points[i]);
                    found = 1;
                }
            }
            if (found != 0)
            {
                func_001BB250__FiPv(arg0->mPaths00, &list);
                list.Create();
            }
        }
        list.Destroy();
    }
    {
        UnkPtrList10C058 list;
        u8 number = 0xF0;
        list.Create();
        for (; number < 0xFF; number++)
        {
            int found = 0;
            for (u32 i = 0; i < count; i++)
            {
                if (number == points[i]->mCheckpoint48)
                {
                    func_001BB250__FiPv(*(int *)&list, &points[i]);
                    found = 1;
                }
            }
            if (found != 0)
            {
                func_001BB250__FiPv(arg0->mSpecials04, &list);
                list.Create();
            }
        }
        list.Destroy();
    }
}

extern "C" {
void Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(void *, void *, void *);
f32 Vec3NormalizeScaled1B5158__FP5Vec3fT0f(void *, void *, f32);
void RingReset1BDC18__FPUiUi(void *);
void DropToGround10AE68__FiP5Vec3fT1(void *, void *, void *);
}

struct Mat10A160
{
    f32 m[4][4];
};

struct Gate10A160
{
    Vec3f mSide00;
    f32 mPad0C;
    Vec3f mUp10;
    f32 mPad1C;
    Vec3f mAhead20;
    f32 mPad2C;
    Vec3f mPos30;
    f32 mPad3C;
    f32 mOffset40;
};

struct Base10A160
{
    char pad00[0x20];
    u32 mFlags20;
    char pad24[0x9C - 0x24];
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual Vec3f *GetPos();
};

struct Obj10A160 : public Base10A160
{
    char padA0[0xB0 - 0xA0];
    void *mRingB0;
    char padB4[0x11C - 0xB4];
    Vec3f mCenter11C;
    char pad128[0x13C - 0x128];
    f32 mRadius13C;
};

static inline void SubFlat10A160(Vec3f *o, const Vec3f *a, const Vec3f *b)
{
    o->Set(a->x - b->x, 0.0f, a->z - b->z);
}

static inline f32 Length10A160(const Vec3f *v)
{
    return sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}

static inline void Normalize10A160(Vec3f *v)
{
    f32 len = Length10A160(v);
    if (len > 0.00001f)
    {
        f32 inv = 1.0f / len;
        v->x *= inv;
        v->y *= inv;
        v->z *= inv;
    }
}

static inline void Sub10A160(Vec3f *o, const Vec3f *a, const Vec3f *b)
{
    o->Set(a->x - b->x, a->y - b->y, a->z - b->z);
}

static inline void Add10A160(Vec3f *o, const Vec3f *a, const Vec3f *b)
{
    o->Set(a->x + b->x, a->y + b->y, a->z + b->z);
}

static inline void AddScaled10A160(Vec3f *o, f32 k, const Vec3f *b)
{
    o->Set(o->x + k * b->x, o->y + k * b->y, o->z + k * b->z);
}

static inline f32 Dot10A160(const Vec3f *a, const Vec3f *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

static inline void Copy10A160(Vec3f *d, const Vec3f *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void SetRotationY10A160(Mat10A160 *r, f32 s, f32 c)
{
    r->m[0][0] = c;
    r->m[0][1] = 0.0f;
    r->m[0][2] = s;
    r->m[0][3] = 0.0f;
    r->m[1][0] = 0.0f;
    r->m[1][1] = 1.0f;
    r->m[1][2] = 0.0f;
    r->m[1][3] = 0.0f;
    r->m[2][0] = -s;
    r->m[2][1] = 0.0f;
    r->m[2][2] = c;
    r->m[2][3] = 0.0f;
    r->m[3][0] = 0.0f;
    r->m[3][1] = 0.0f;
    r->m[3][2] = 0.0f;
    r->m[3][3] = 1.0f;
}

static inline void PointAlong10A160(Vec3f *o, const Vec3f *p, const Vec3f *d, f32 k)
{
    o->Set(p->x + k * d->x, p->y + k * d->y, p->z + k * d->z);
}

static inline f32 GetY10A160(const Vec3f *v)
{
    return v->y;
}

// Plans the path to a gate: around the circle that touches the gate's side (left or right of it), it takes the
// tangent point from the current position, then queues that point, the point before the gate and the gate itself.
void PlanGatePath10A160(void *arg0Void, char *arg1)
{
    Obj10A160 *self = (Obj10A160 *)arg0Void;
    Gate10A160 *gate = (Gate10A160 *)arg1;
    Vec3f p;
    Vec3f toGate;
    Vec3f tangPt;
    Vec3f tangDir;
    Vec3f delta;
    Mat10A160 matA;
    Mat10A160 matB;
    Vec3f ptA;
    Vec3f ptB;
    Vec3f dirA;
    Vec3f dirB;
    Vec3f toC;
    Vec3f perp;
    f32 dist;
    f32 tang = 0.0f;
    SubFlat10A160(&toGate, &gate->mPos30, self->GetPos());
    Normalize10A160(&toGate);
    tangPt.Set(0.0f, 0.0f, 0.0f);
    tangDir.Set(0.0f, 0.0f, 0.0f);
    if (self->mFlags20 & 0x100000)
    {
        f32 side = Dot10A160(&toGate, &gate->mSide00);
        if (side < -0.01f)
        {
            self->mFlags20 |= 0x400000;
            Copy10A160(&self->mCenter11C, &gate->mPos30);
            AddScaled10A160(&self->mCenter11C, self->mRadius13C, &gate->mSide00);
            AddScaled10A160(&self->mCenter11C, -gate->mOffset40, &gate->mAhead20);
            {
                f32 x = self->GetPos()->x;
                f32 y = GetY10A160(&self->mCenter11C);
                f32 z = self->GetPos()->z;
                p.Set(x, y, z);
            }
            Sub10A160(&delta, &self->mCenter11C, &p);
            dist = Length10A160(&delta);
            if (dist < self->mRadius13C)
            {
                self->mCenter11C.Set(0.0f, 0.0f, 0.0f);
                self->mFlags20 &= ~0x100000;
            }
            else
            {
                tang = sqrtf(dist * dist - self->mRadius13C * self->mRadius13C);
                SetRotationY10A160(&matA, self->mRadius13C / dist, tang / dist);
                SetRotationY10A160(&matB, -self->mRadius13C / dist, tang / dist);
                Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(&matA, &delta, &ptA);
                Vec3NormalizeScaled1B5158__FP5Vec3fT0f(&dirA, &ptA, tang);
                Add10A160(&ptA, &dirA, &p);
                Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(&matB, &delta, &ptB);
                Vec3NormalizeScaled1B5158__FP5Vec3fT0f(&dirB, &ptB, tang);
                Add10A160(&ptB, &dirB, &p);
                Sub10A160(&toC, &self->mCenter11C, &ptA);
                perp.Set(-toC.z, 0.0f, toC.x);
                if (Dot10A160(&dirA, &perp) > 0.0f)
                {
                    Copy10A160(&tangPt, &ptA);
                    Copy10A160(&tangDir, &dirA);
                }
                else
                {
                    Copy10A160(&tangPt, &ptB);
                    Copy10A160(&tangDir, &dirB);
                }
                Normalize10A160(&tangDir);
            }
        }
        else if (side > 0.01f)
        {
            self->mFlags20 &= ~0x400000;
            Copy10A160(&self->mCenter11C, &gate->mPos30);
            AddScaled10A160(&self->mCenter11C, -self->mRadius13C, &gate->mSide00);
            AddScaled10A160(&self->mCenter11C, -gate->mOffset40, &gate->mAhead20);
            {
                f32 x = self->GetPos()->x;
                f32 y = GetY10A160(&self->mCenter11C);
                f32 z = self->GetPos()->z;
                p.Set(x, y, z);
            }
            Sub10A160(&delta, &self->mCenter11C, &p);
            dist = Length10A160(&delta);
            if (dist < self->mRadius13C)
            {
                self->mCenter11C.Set(0.0f, 0.0f, 0.0f);
                self->mFlags20 &= ~0x100000;
            }
            else
            {
                tang = sqrtf(dist * dist - self->mRadius13C * self->mRadius13C);
                SetRotationY10A160(&matA, self->mRadius13C / dist, tang / dist);
                SetRotationY10A160(&matB, -self->mRadius13C / dist, tang / dist);
                Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(&matA, &delta, &ptA);
                Vec3NormalizeScaled1B5158__FP5Vec3fT0f(&dirA, &ptA, tang);
                Add10A160(&ptA, &dirA, &p);
                Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(&matB, &delta, &ptB);
                Vec3NormalizeScaled1B5158__FP5Vec3fT0f(&dirB, &ptB, tang);
                Add10A160(&ptB, &dirB, &p);
                Sub10A160(&toC, &self->mCenter11C, &ptA);
                perp.Set(-toC.z, 0.0f, toC.x);
                if (Dot10A160(&dirA, &perp) < 0.0f)
                {
                    Copy10A160(&tangPt, &ptA);
                    Copy10A160(&tangDir, &dirA);
                }
                else
                {
                    Copy10A160(&tangPt, &ptB);
                    Copy10A160(&tangDir, &dirB);
                }
                Normalize10A160(&tangDir);
            }
        }
        else
        {
            self->mCenter11C.Set(0.0f, 0.0f, 0.0f);
            self->mFlags20 &= ~0x100000;
        }
    }
    RingReset1BDC18__FPUiUi(self->mRingB0);
    UnkWaypoint1091C0 wp;
    wp.mField18 = 0;
    if (self->mFlags20 & 0x100000)
    {
        DropToGround10AE68__FiP5Vec3fT1(self, &wp.mPos00, &tangPt);
        Copy10A160(&wp.mNormal0C, &tangDir);
        RingPush1BDB20__FP15RingQueue1BDB20Pv(self->mRingB0, &wp);
        wp.mField18 = 1;
    }
    if (gate->mOffset40 > 0.0f)
    {
        Vec3f back;
        PointAlong10A160(&back, &gate->mPos30, &gate->mAhead20, -gate->mOffset40);
        DropToGround10AE68__FiP5Vec3fT1(self, &wp.mPos00, &back);
        Copy10A160(&wp.mNormal0C, &gate->mAhead20);
        RingPush1BDB20__FP15RingQueue1BDB20Pv(self->mRingB0, &wp);
        wp.mField18 = 2;
    }
    Copy10A160(&wp.mPos00, &gate->mPos30);
    Copy10A160(&wp.mNormal0C, &gate->mAhead20);
    RingPush1BDB20__FP15RingQueue1BDB20Pv(self->mRingB0, &wp);
}

extern "C" int RingReadPrevious1BDA88__FP12UnkObj1BDA88Pv(void *, void *);

struct Tuning107BF8
{
    char pad00[4];
    f32 mNearSq04;
    char pad08[4];
    f32 mMaxTurn0C;
    f32 mTurnScale10;
};

struct Base107BF8
{
    char pad00[0x20];
    u32 mFlags20;
    char pad24[0x9C - 0x24];
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual Vec3f *GetPos();
    virtual Vec3f *Slot5();
    virtual Vec3f *Slot6();
};

struct Obj107BF8 : public Base107BF8
{
    char padA0[0xA4 - 0xA0];
    f32 mDistSqA4;
    f32 mTimeA8;
    char padAC[0xB0 - 0xAC];
    int *mRingB0;
    char padB4[0xD0 - 0xB4];
    Tuning107BF8 *mTuningD0;
    char padD4[0xE0 - 0xD4];
    f32 mTurnE0;
    f32 mFieldE4;
    f32 mFieldE8;
    f32 mFieldEC;
    char padF0[0x110 - 0xF0];
    void *mPlayer110;
    char pad114[0x11C - 0x114];
    Vec3f mCenter11C;
    char pad128[0x134 - 0x128];
    f32 mTurnBase134;
    f32 mTurnGain138;
    f32 mRadius13C;
};

static inline void ClearFlags107BF8(Obj107BF8 *o, u32 bits)
{
    o->mFlags20 &= ~bits;
}

// Reads the callback as an integer: the game stores the flags before it loads the pointer, so GCC saw the two as
// accesses that may overlap.
typedef void (*Callback107BF8)(char *, f32);
#define CALLBACK_107BF8(data) ((Callback107BF8) * (u32 *)&data)

static inline f32 ClampUnit107BF8(f32 v)
{
    return v >= -1.0f ? (v <? 1.0f) : -1.0f;
}

static inline f32 Least107BF8(f32 a, f32 b)
{
    if (a < b)
        return a;
    return b;
}

// Steers a racer to the next point of its queue (+0xB0): straight at it, or around the circle of a gate, and takes the point out once it is behind.
void SteerToWaypoint107BF8(void *arg0Void, f32 dt)
{
    Obj107BF8 *self = (Obj107BF8 *)arg0Void;
    if (Action17E4B8__6Player(self->mPlayer110) == 1 || Action17E4B8__6Player(self->mPlayer110) == 3)
        return;
    UnkWaypoint1091C0 wp;
    Vec3f to;
    f32 distSq;
    if (*self->mRingB0 != 0)
    {
        RingPeek1BDAE0__FP15RingQueue1BDAE0Pv(self->mRingB0, &wp);
        Sub10A160(&to, &wp.mPos00, self->GetPos());
        distSq = Dot10A160(&to, &to);
        if (to.x < -0.3f || to.x > 0.3f || to.z < -0.3f || to.z > 0.3f)
            to.y = 0.0f;
        Normalize10A160(&to);
    }
    else
    {
        self->mFlags20 = (self->mFlags20 & ~0x200000) | 0x100000;
        CALLBACK_107BF8(data_00281C48)((char *)self, dt);
        return;
    }
    self->mTimeA8 += dt;
    if (self->mTimeA8 > 1.0f)
    {
        self->mTimeA8 = 0.0f;
        if (distSq > self->mDistSqA4 + 0.25f)
            PlanGatePath10A160(self, Action10BF08__7AI_Race(self));
    }
    self->mDistSqA4 = distSq;
    {
        Vec3f fwd;
        Copy10A160(&fwd, self->Slot5());
        fwd.y = 0.0f;
        Normalize10A160(&fwd);
        switch (wp.mField18)
        {
        case 0:
        case 2:
        {
            f32 ang = Acos1B1850__Fv(ClampUnit107BF8(Dot10A160(&to, &fwd))) * 0.31830987f;
            f32 wanted = sqrtf(distSq) * self->mTuningD0->mTurnScale10;
            f32 turn = Least107BF8(self->mTuningD0->mMaxTurn0C, wanted);
            f32 side = Dot10A160(&to, self->Slot6());
            f32 steer = ang * turn <? 1.0f;
            if (ang > 0.01f)
            {
                if (distSq >= 0.15f)
                {
                    if (side > 0.01f)
                        self->mTurnE0 = -steer;
                    else if (side < -0.01f)
                        self->mTurnE0 = steer;
                    else
                        self->mTurnE0 = 0.0f;
                }
                else
                    self->mTurnE0 = 0.0f;
            }
            else
                self->mTurnE0 = 0.0f;
            break;
        }
        case 1:
        {
            Vec3f out;
            Vec3f pos;
            Vec3f center;
            f32 radSq = self->mRadius13C * self->mRadius13C;
            f32 x = self->GetPos()->x;
            pos.Set(x, 0.0f, self->GetPos()->z);
            center.Set(self->mCenter11C.x, 0.0f, self->mCenter11C.z);
            Sub10A160(&out, &pos, &center);
            f32 d2 = Dot10A160(&out, &out);
            Normalize10A160(&out);
            f32 dot = Dot10A160(&fwd, &out);
            f32 add = 0.0f;
            f32 far;
            if (d2 >= radSq)
            {
                far = 1.0f - radSq / d2;
                add = (self->mTurnGain138 * far + self->mTurnGain138 * dot) * 0.5f;
            }
            else if (d2 < radSq)
            {
                far = 1.0f - d2 / radSq;
                add = (self->mTurnGain138 * dot - self->mTurnGain138 * far) * 0.5f;
            }
            if (self->mFlags20 & 0x400000)
                self->mTurnE0 = -(self->mTurnBase134 + add);
            else
                self->mTurnE0 = self->mTurnBase134 + add;
            break;
        }
        }
    }
    if (Action17E4B8__6Player(self->mPlayer110) == 6)
    {
        UnkWaypoint1091C0 prev;
        RingReadPrevious1BDA88__FP12UnkObj1BDA88Pv(self->mRingB0, &prev);
        f32 y = prev.mPos00.y;
        if (y > self->GetPos()->y + 2.0f)
        {
            ChooseOtherBranch10AB00__FPc((char *)self);
        }
        else
        {
            self->mFlags20 = (self->mFlags20 & ~0x200000) | 0x100000;
            PlanGatePath10A160(self, Action10BF08__7AI_Race(self));
        }
    }
    if (distSq <= self->mRadius13C * self->mRadius13C)
        self->mFlags20 |= 0x200000;
    if (Dot10A160(&wp.mNormal0C, &to) <= 0.0f)
    {
        UnkWaypoint1091C0 point;
        self->mFlags20 |= 0x200000;
        RingPop1BDB20__FP15RingQueue1BDB20Pv(self->mRingB0, &point);
        self->mTimeA8 = 0.0f;
        self->mDistSqA4 = 1000000.0f;
        if (distSq <= self->mTuningD0->mNearSq04)
        {
            if (RingPeek1BDAE0__FP15RingQueue1BDAE0Pv(self->mRingB0, &point) == 0)
            {
                ClearFlags107BF8(self, 0x20);
                ClearFlags107BF8(self, 0x200000);
                CALLBACK_107BF8(data_00281C64)((char *)self, dt);
                self->mTurnE0 = 0.0f;
                self->mFieldE8 = 0.0f;
                self->mFieldE4 = 0.0f;
                self->mFieldEC = 0.0f;
            }
        }
        else if (RingPeek1BDAE0__FP15RingQueue1BDAE0Pv(self->mRingB0, &point) == 0)
        {
            ClearFlags107BF8(self, 0x20);
            ClearFlags107BF8(self, 0x200000);
            self->mFlags20 |= 0x100000;
            CALLBACK_107BF8(data_00281C48)((char *)self, dt);
        }
    }
    else
    {
        Vec3f back;
        UnkWaypoint1091C0 prev;
        RingReadPrevious1BDA88__FP12UnkObj1BDA88Pv(self->mRingB0, &prev);
        Sub10A160(&back, &prev.mPos00, self->GetPos());
        Normalize10A160(&back);
        if (Dot10A160(&prev.mNormal0C, &back) <= 0.0f)
        {
            ClearFlags107BF8(self, 0x20);
            ClearFlags107BF8(self, 0x200000);
            self->mFlags20 |= 0x100000;
            f32 y = prev.mPos00.y;
        if (y > self->GetPos()->y + 2.0f)
                ChooseOtherBranch10AB00__FPc((char *)self);
            CALLBACK_107BF8(data_00281C48)((char *)self, dt);
        }
        else if (!(self->mFlags20 & 0x200000))
        {
            PlanGatePath10A160(self, Action10BF08__7AI_Race(self));
        }
    }
}
