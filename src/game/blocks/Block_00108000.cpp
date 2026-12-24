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
void func_00107BF8(void *, f32);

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
        func_00107BF8(arg0, dt);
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
extern "C" f32 func_001B1850__Fv(f32);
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
            f32 t = sign * (3.141593f - 2.0f * func_001B1850__Fv(v0[0x24 / 4]));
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
extern "C" void func_0010AB00__FPc(char *);
extern "C" void func_0010A160(void *, char *);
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
        func_0010A160(arg0, Action10BF08__7AI_Race(arg0));
    }
    else if (Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 6)
    {
        *(f32 *)(arg0 + 0xF0) = 0.0f;
        *(f32 *)(arg0 + 0xAC) = 0.0f;
        func_0010AB00__FPc(arg0);
        *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x20) & ~0x400) | 0x4020;
        RingReset1BDC18(*(UnkObj1BDC18 **)(arg0 + 0xF4));
        *(int *)(arg0 + 0x20) |= 0x100000;
        func_0010A160(arg0, Action10BF08__7AI_Race(arg0));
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
