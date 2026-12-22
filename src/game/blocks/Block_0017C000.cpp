#include "common/types.h"
#include "common/libc.h"

struct UnkObj186040
{
    char pad00[0x298];
    int mField298; // 0x298
    void Method186040(); // 0x00186040
};

struct UnkObj17F578
{
    char pad00[0x98];
    f32 mField98;       // 0x98
    char pad9C[0x464];
    UnkObj186040 *mField500; // 0x500
    char pad504[0x0C];
    f32 mField510;      // 0x510
    int mField514;      // 0x514
    int mField518;      // 0x518
};

#ifdef NON_MATCHING
// 0x0017F578: still differs from the game.
void func_0017F578(UnkObj17F578 *arg0)
{
    if (arg0->mField518 != 0)
    {
        f32 target = arg0->mField98;
        int s1 = 0;
        while (__builtin_fabsf(target - arg0->mField510) >= 2.6179938f)
        {
            do { s1 = -1; } while (0);
            if (arg0->mField510 < target)
            {
                do { s1 = 1; } while (0);
            }
            arg0->mField500->mField298++;
            if (target - arg0->mField510 >= 0.0f)
            {
                arg0->mField510 += 3.1415927f;
            }
            else
            {
                arg0->mField510 += -3.1415927f;
            }
        }
        if (s1 != 0)
        {
            if (arg0->mField514 != 0 && arg0->mField514 != s1)
            {
                arg0->mField500->Method186040();
            }
            arg0->mField514 = s1;
        }
    }
}
#endif

extern "C" {
int func_0011A570__FPv(void *);
void func_0011A590__FPv(void *);
void Action1B88F0__9AnimModel(void *);
void Action1B8908__9AnimModel(void *);
void func_00185918__FPv(void *);
}

void func_0017FDD0(char *arg0, char *arg1)
{
    do { *(int *)(arg0 + 4) &= ~0x01000000; } while (0);
    if (func_0011A570__FPv(*(void **)(arg1 + 0x1A0)) >= 2)
        func_0011A590__FPv(*(void **)(arg1 + 0x1A0));
    Action1B88F0__9AnimModel(*(void **)(arg1 + 0x1A0));
    Action1B8908__9AnimModel(*(void **)(arg1 + 0x1A0));
    func_00185918__FPv(*(void **)(arg1 + 0x500));
}

extern "C" {
void Action1B88F0__9AnimModel(void *);
void Action1B8908__9AnimModel(void *);
void SetField54__9AnimModelf(void *, f32);
}

#ifdef NON_MATCHING
// 0x0017FBF8, 0x0017FA90: same fabsf(target - angle) loop as 0x0017F578; float reg/sched diffs.
void func_0017FBF8(void *arg0Void, void *arg1Void)
{
    char *arg0 = (char *)arg0Void;
    char *arg1 = (char *)arg1Void;
    Action1B88F0__9AnimModel(*(void **)(arg1 + 0x1A0));
    Action1B8908__9AnimModel(*(void **)(arg1 + 0x1A0));
    SetField54__9AnimModelf(*(void **)(arg1 + 0x1A0), 1.0f);
    *(int *)(arg0 + 4) &= 0xC7FFFFFF;
    do { *(int *)(arg1 + 0x18) &= ~0x180; } while (0);
    *(int *)(arg1 + 0x5E0) = 0;
    *(int *)(*(char **)(arg1 + 0x1CC) + 4) &= ~7;
    if (*(int *)(arg1 + 0x518) != 0)
    {
        f32 target = *(f32 *)(arg1 + 0x98);
        f32 f1 = *(f32 *)(arg1 + 0x510);
        int s0 = 0;
        while (__builtin_fabsf(target - f1) >= 2.6179938f)
        {
            do { s0 = -1; } while (0);
            if (f1 < target)
            {
                s0 = 1;
            }
            (*(int *)(*(char **)(arg1 + 0x500) + 0x298))++;
            if (target - *(f32 *)(arg1 + 0x510) >= 0.0f)
            {
                f1 = *(f32 *)(arg1 + 0x510) + 3.1415927f;
            }
            else
            {
                f1 = *(f32 *)(arg1 + 0x510) + -3.1415927f;
            }
            *(f32 *)(arg1 + 0x510) = f1;
        }
        if (s0 != 0)
        {
            int v0 = *(int *)(arg1 + 0x514);
            if (v0 != 0 && v0 != s0)
            {
                ((UnkObj186040 *)*(void **)(arg1 + 0x500))->Method186040();
            }
            *(int *)(arg1 + 0x514) = s0;
        }
    }
}

void func_0017FA90(void *arg0Void, void *arg1Void)
{
    char *arg0 = (char *)arg0Void;
    char *arg1 = (char *)arg1Void;
    do { *(int *)(arg0 + 4) &= 0xC7FFFFFF; } while (0);
    *(int *)(arg0 + 4) &= ~0x800000;
    Action1B88F0__9AnimModel(*(void **)(arg1 + 0x1A0));
    Action1B8908__9AnimModel(*(void **)(arg1 + 0x1A0));
    *(int *)(arg1 + 0x620) = 0;
    *(f32 *)(arg1 + 0x624) = 1.0f;
    SetField54__9AnimModelf(*(void **)(arg1 + 0x1A0), 1.0f);
    if (*(int *)(arg1 + 0x518) != 0)
    {
        f32 f1 = *(f32 *)(arg1 + 0x510);
        int s1 = 0;
        if (__builtin_fabsf(*(f32 *)(arg1 + 0x98) - f1) >= 2.6179938f)
        {
            do
            {
                s1 = -1;
                if (f1 < *(f32 *)(arg1 + 0x98))
                {
                    s1 = 1;
                }
                (*(int *)(*(char **)(arg1 + 0x500) + 0x298))++;
                f32 t = *(f32 *)(arg1 + 0x510);
                if (!((*(f32 *)(arg1 + 0x98) - t) >= 0.0f))
                {
                    f1 = t + -3.1415927f;
                }
                else
                {
                    f1 = t + 3.1415927f;
                }
                *(f32 *)(arg1 + 0x510) = f1;
            } while (__builtin_fabsf(*(f32 *)(arg1 + 0x98) - f1) >= 2.6179938f);
        }
        if (s1 != 0)
        {
            int v0 = *(int *)(arg1 + 0x514);
            if (v0 != 0 && v0 != s1)
            {
                ((UnkObj186040 *)*(void **)(arg1 + 0x500))->Method186040();
            }
            *(int *)(arg1 + 0x514) = s1;
        }
    }
}
#endif

extern "C" {
int func_001259C8__Fi(int);
void *GetTrickSeq1258F8__Fi(int);
int func_001850D0__FPvP11UnkTrickSeq(void *, void *);
int GetTrickSequenceLastStep125910__Fi(int);
}

s8 func_0017F3F0(void *arg0Void, s8 *arg1, int *arg2)
{
    char *arg0 = (char *)arg0Void;
    s8 var_s4 = -1;
    int var_s1 = 0;
    s8 *var_s0 = arg1;
    do
    {
        s8 t = *var_s0;
        if (t >= 0)
        {
            if (func_001259C8__Fi(t) != 0)
            {
                int v1 = 0;
                if ((*(int *)(arg0 + 0x18) & 4) || *(int *)(arg0 + 0x68) != 0)
                {
                    v1 = 1;
                }
                if (v1 == 0)
                {
                    goto next;
                }
            }
            if (func_001850D0__FPvP11UnkTrickSeq(*(void **)(arg0 + 0x20C), GetTrickSeq1258F8__Fi(var_s1)) != 0)
            {
                var_s4 = *var_s0;
                if (arg2 != 0)
                {
                    *arg2 = GetTrickSequenceLastStep125910__Fi(var_s1);
                }
                break;
            }
        }
    next:
        var_s1++;
        var_s0++;
    } while (var_s1 < 0x4E);
    return var_s4;
}

void func_00119350(int, f32 *, f32 *, int);
void Mat4x4TransformPoint1B3928(void *, f32 *, f32 *);
void func_001988E0(int, f32 *, f32 *, f32);

void func_0017EF90(char *arg0)
{
    f32 sp0[4];
    f32 sp10[4];
    f32 sp20[4];
    f32 sp30;
    int v = **(int **)(arg0 + 0x208);
    int a3 = (v != 6 && v != 0xE);
    func_00119350(*(int *)(arg0 + 0x1A0), sp20, &sp30, a3);
    Mat4x4TransformPoint1B3928(arg0 + 0x130, sp20, sp10);
    sp0[0] = sp10[0];
    sp0[2] = sp10[2];
    sp0[1] = sp10[1] + 3000.0f;
    func_001988E0(*(int *)(arg0 + 0x10), sp0, sp10, sp30 + 0.6f);
}

extern "C" void Mat4x4Identity1B38D0__FPv(void *);
void Mat4x4Mul1B3EC8(Mat4x4f *, const Mat4x4f *, const Mat4x4f *);
struct UnkObj198D20;
void func_0011A6E0(char *, UnkObj198D20 *, int);

extern "C" void func_00141A18__9UnkEffect(int);
extern "C" void func_00194F90__FP7UnkNode(int);

extern "C" f32 fmodf(f32, f32);
void func_00184858(void *, void *, void *);

extern "C" void Mat4x4Identity1B38D0__FPv(void *);
extern "C" void func_0011A6E0__FPcP12UnkObj198D20i(void *, int, Mat4x4f *);

#ifdef NON_MATCHING
// 38/49 diffs: $s0/$s1 swap between arg0 and &sp40
void func_0017F0E8(char *arg0, int arg1)
{
    Mat4x4f sp0;
    Mat4x4f sp40;
    Mat4x4Identity1B38D0__FPv(&sp40);
    Mat4x4f *m = &sp40;
    do { m->row[3].x = 0.0f; } while (0);
    m->row[3].y = *(f32 *)(arg0 + 0x180) - 0.4f;
    m->row[3].z = 0.0f;
    m->row[3].w = 1.0f;
    if (*(int *)(arg0 + 0x170) != 0)
    {
        sp40.row[0].x *= *(f32 *)(arg0 + 0x174);
        m->row[1].y *= *(f32 *)(arg0 + 0x178);
        m->row[2].z *= *(f32 *)(arg0 + 0x17C);
    }
    Mat4x4Mul1B3EC8(&sp0, &sp40, (const Mat4x4f *)(arg0 + 0x130));
    func_0011A6E0__FPcP12UnkObj198D20i(*(void **)(arg0 + 0x1A0), arg1, &sp0);
}
#endif

void func_00141A18__9UnkEffect(void *); // 0x00141A18

void Action1B88F0__11UnkActor11A(void *);         // 0x001B88F0
void QueueAnimById11A3E0(void *, int);                   // 0x0011A3E0
void func_0011A590__FPv(void *);                   // 0x0011A590
void func_001734C0(void *, void *, void *, void *, void *); // 0x001734C0
struct TrickCombo;
void EndCombo185B78(TrickCombo *, int);            // 0x00185B78
void func_00194F90(void *);                        // 0x00194F90
void func_00180198(int, void *);                   // 0x00180198

extern "C" f32 fmodf(f32, f32);

#ifdef NON_MATCHING
// 16/25 diffs: 6.2831855f constant & Vec3f store scheduling
void func_0017F7B8(char *arg0)
{
    struct { Vec3f v; f32 a; } sp;
    Vec3f *v = (Vec3f *)(arg0 + 0xD4);
    sp.v = *v;
    sp.a = fmodf(*(f32 *)(arg0 + 0x98), 6.2831855f);
    func_00184858(arg0 + 0xE0, &sp, arg0 + 0x78);
}
#endif

#ifdef NON_MATCHING
// 56/56 diffs: fmodf/Vec3f stack scheduling & loop register
void func_0017FF90(char *arg0, char *arg1)
{
    f32 sp[4];
    *(int *)(arg1 + 0x9C) = 0;
    *(int *)(arg1 + 0x5A8) = 0;
    sp[0] = *(f32 *)(arg1 + 0xD4);
    sp[1] = *(f32 *)(arg1 + 0xD8);
    sp[2] = *(f32 *)(arg1 + 0xDC);
    sp[3] = fmodf(*(f32 *)(arg1 + 0x98), 6.2831855f);
    func_00184858(arg1 + 0xE0, sp, arg1 + 0x78);
    *(int *)(*(char **)(arg1 + 0x1F0) + 0x1C) = 0;
    *(int *)(*(char **)(arg1 + 0x1CC) + 4) &= ~7;
    *(int *)(arg0 + 4) &= ~0x200000;
    func_00185918__FPv(*(void **)(arg1 + 0x500));
    int i = 0;
    int *p = (int *)(arg1 + 0x34C);
    do
    {
        i--;
        func_00141A18__9UnkEffect(*p++);
    } while (i >= 0);
}
#endif

#ifdef NON_MATCHING
// 57/57 diffs: UnkEffect loop & 0x2E4 array indexing
void func_0017FE38(char *arg0, char *arg1)
{
    *(int *)(arg0 + 4) &= ~0x40000000;
    *(int *)(arg1 + 0x628) = 0;
    *(int *)(arg1 + 0x62C) = 0;
    *(int *)(arg1 + 0x630) = 0;
    *(int *)(arg1 + 0x634) = 0;
    SetField54__9AnimModelf(*(void **)(arg1 + 0x1A0), 1.0f);
    *(int *)(arg1 + 0x35C) = -1;
    int i = 0;
    int *p = (int *)(arg1 + 0x344);
    do
    {
        i--;
        func_00141A18__9UnkEffect(*p++);
    } while (i >= 0);
    for (int j = 0; j < 0x18; j++)
    {
        int n = ((int *)(arg1 + 0x284))[j];
        for (int k = 0; k < n; k++)
        {
            func_00194F90__FP7UnkNode(((int *)(arg1 + 0x2E4))[j] + k * 0);
        }
    }
}
#endif

static inline void CopyVec(Vec3f *d, const Vec3f *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void NegateVec(Vec3f *v)
{
    v->x = -v->x;
    v->y = -v->y;
    v->z = -v->z;
}

void func_0017F510(char *arg0)
{
    Vec3f down;
    CopyVec(&down, (Vec3f *)(arg0 + 0xD4));
    NegateVec(&down);
    func_001734C0(arg0, arg0 + 0x78, &down, arg0 + 0xD0, (Vec3f *)(arg0 + 0xD4));
}

void func_0017E0F8(char *arg0, int arg1, f32 fparg0)
{
    if (*(int *)(arg0 + 4) & arg1)
    {
        f32 *timer = (f32 *)(arg0 + 8);
        if (*(int *)arg0 & 1)
        {
            f32 left = *(f32 *)(arg0 + 8) - fparg0;
            *(f32 *)(arg0 + 8) = left;
            if (left <= 0.0f)
            {
                *timer = 0.0f;
                do { *(int *)arg0 |= 2; } while (0);
            }
        }
        else
        {
            *(f32 *)(arg0 + 8) = *(f32 *)(arg0 + 0xC);
            do { *(int *)arg0 = (*(int *)arg0 | 1) & ~2; } while (0);
        }
    }
    else
    {
        do { *(int *)arg0 &= ~1; } while (0);
    }
}
