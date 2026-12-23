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

void func_001BDC18(UnkObj1BDC18 *, int);
void func_001BDC18(UnkObj1BDC18 *);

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
    *(u8 *)(arg0 + 0xC8) = 0xFF;
    *(int *)(arg0 + 0xA0) = 0xA;
    do { *(int *)(arg0 + 0x20) = 0x2000; } while (0);
    func_001BDC18(*(UnkObj1BDC18 **)(arg0 + 0xF4), 0xFF);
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
    func_00123488__6Playerif(*(int *)(arg0 + 0x110), node + 0x30, FastAtan2_1B1048(*(f32 *)(node + 0x20), *(f32 *)(node + 0x28)));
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

#ifdef NON_MATCHING
// 0x00109638: still differs from the game.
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
            *(f32 *)(arg0 + 0xF0) += (f32)(rand() % 10001) * (dt * 0.0001f);
        }
        else
        {
            *(f32 *)(arg0 + 0xF0) -= (f32)(rand() % 10001) * 0.0001f * dt;
        }
        SetScooterManualBalance__6Playerf(*(void **)(arg0 + 0x110), *(f32 *)(arg0 + 0xF0));
        func_00107BF8(arg0, dt);
    }
    else if ((Action17E4B8__6Player(*(void **)(arg0 + 0x110)) == 6 || *(f32 *)(arg0 + 0xAC) > 0.1f) && Action17E4B8__6Player(*(void **)(arg0 + 0x110)) != 7)
    {
        *(f32 *)(arg0 + 0xF0) = 0.0f;
        *(f32 *)(arg0 + 0xAC) = 0.0f;
        *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x20) & ~0x10000) | 0x4000;
        func_001BDC18(*(UnkObj1BDC18 **)(arg0 + 0xF4));
        *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x20) | 0x20) & ~0x200;
    }
}
#endif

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
        func_001BDC18(*(UnkObj1BDC18 **)(arg0 + 0xF4));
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
        func_001BDC18(*(UnkObj1BDC18 **)(arg0 + 0xF4));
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
        func_001BDC18(*(UnkObj1BDC18 **)(arg0 + 0xF4));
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
        func_001BDC18(*(UnkObj1BDC18 **)(arg0 + 0xF4));
        *(int *)(arg0 + 0x20) |= 0x20;
        *(int *)(arg0 + 0x20) &= ~0x80;
    }
}
