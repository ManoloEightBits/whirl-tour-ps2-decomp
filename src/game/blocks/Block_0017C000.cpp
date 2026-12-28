#include "common/types.h"
#include "common/libc.h"

struct UnkObj186040
{
    char pad00[0x298];
    int mField298; // 0x298
    void AddSpinSwitchBonus186040(); // 0x00186040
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

void CountHalfTurns17F578(UnkObj17F578 *arg0)
{
    if (arg0->mField518 != 0)
    {
        int s1 = 0;
        while (__builtin_fabsf(arg0->mField98 - arg0->mField510) >= 2.6179938f)
        {
            s1 = (arg0->mField510 < arg0->mField98) ? 1 : -1;
            arg0->mField500->mField298++;
            arg0->mField510 += (arg0->mField98 - arg0->mField510) >= 0.0f ? 3.1415927f : -3.1415927f;
        }
        if (s1 != 0)
        {
            if (arg0->mField514 != 0 && arg0->mField514 != s1)
            {
                arg0->mField500->AddSpinSwitchBonus186040();
            }
            arg0->mField514 = s1;
        }
    }
}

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


extern "C" {
int GetTrickField281259C8__Fi(int);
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
            if (GetTrickField281259C8__Fi(t) != 0)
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
void PlaceShadowCamera1988E0(int, f32 *, f32 *, f32);

void PlaceScooterShadow17EF90(char *arg0)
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
    PlaceShadowCamera1988E0(*(int *)(arg0 + 0x10), sp0, sp10, sp30 + 0.6f);
}

extern "C" void Mat4x4Identity1B38D0__FPv(void *);
void Mat4x4Mul1B3EC8(Mat4x4f *, const Mat4x4f *, const Mat4x4f *);
struct UnkObj198D20;
void func_0011A6E0(char *, UnkObj198D20 *, int);

extern "C" void func_00141A18__9UnkEffect(int);
extern "C" void ResetNode194F90__FP7UnkNode(int);

extern "C" f32 fmodf(f32, f32);
void MatFromUpAndHeading184858(void *, void *, void *);

extern "C" void Mat4x4Identity1B38D0__FPv(void *);
extern "C" void func_0011A6E0__FPcP12UnkObj198D20i(void *, int, Mat4x4f *);

void func_0017F0E8(char *arg0, int arg1)
{
    Mat4x4f sp0;
    Mat4x4f sp40;
    Mat4x4Identity1B38D0__FPv(&sp40);
    Mat4x4f *m = &sp40;
    f32 off;
    do { m->row[3].x = 0.0f; off = -0.4f; } while (0);
    m->row[3].y = *(f32 *)(arg0 + 0x180) + off;
    while (1)
    {
        m->row[3].z = 0.0f;
        m->row[3].w = 1.0f;
        break;
    }
    if (*(int *)(arg0 + 0x170))
    {
        sp40.row[0].x *= *(f32 *)(arg0 + 0x174);
        m->row[1].y *= *(f32 *)(arg0 + 0x178);
        m->row[2].z *= *(f32 *)(arg0 + 0x17C);
    }
    Mat4x4Mul1B3EC8(&sp0, &sp40, (const Mat4x4f *)(arg0 + 0x130));
    func_0011A6E0__FPcP12UnkObj198D20i(*(void **)(arg0 + 0x1A0), arg1, &sp0);
}

void func_00141A18__9UnkEffect(void *); // 0x00141A18

void Action1B88F0__11UnkActor11A(void *);         // 0x001B88F0
void QueueAnimById11A3E0(void *, int);                   // 0x0011A3E0
void func_0011A590__FPv(void *);                   // 0x0011A590
int CastScooterRay1734C0(void *, void *, void *, void *, void *); // 0x001734C0
struct TrickCombo;
void EndCombo185B78(TrickCombo *, int);            // 0x00185B78
void ResetNode194F90(void *);                        // 0x00194F90
void ResetFourArrays180198(int, void *);                   // 0x00180198

extern "C" f32 fmodf(f32, f32);

#ifdef NON_MATCHING
// 16/25 diffs: 6.2831855f constant & Vec3f store scheduling
void func_0017F7B8(char *arg0)
{
    struct { Vec3f v; f32 a; } sp;
    Vec3f *v = (Vec3f *)(arg0 + 0xD4);
    sp.v = *v;
    do {
        sp.a = fmodf(*(f32 *)(arg0 + 0x98), 6.2831855f);
    } while (0);
    MatFromUpAndHeading184858(arg0 + 0xE0, &sp, arg0 + 0x78);
}
#endif

#ifdef NON_MATCHING
// 56/56 diffs: fmodf/Vec3f stack scheduling & loop register
void func_0017FF90(char *arg0, char *arg1)
{
    f32 sp[4];
    *(int *)(arg1 + 0x5A8) = *(int *)(arg1 + 0x9C) = 0;
    do {
        sp[0] = *(f32 *)(arg1 + 0xD4);
    } while (0);
    sp[1] = *(f32 *)(arg1 + 0xD8);
    int *p;
    do {
        sp[2] = *(f32 *)(arg1 + 0xDC);
    } while (0);
    do {
        __typeof__(fmodf(*(f32 *)(arg1 + 0x98), 6.2831855f)) tmp2 = fmodf(*(f32 *)(arg1 + 0x98), 6.2831855f);
        sp[3] = tmp2;
    } while (0);
    MatFromUpAndHeading184858(arg1 + 0xE0, sp, arg1 + 0x78);
    __typeof__(arg1) tmp1 = arg1;
    *(int *)(*(char **)(arg1 + 0x1F0) + 0x1C) = 0;
    *(int *)(*(char **)(0x1CC + arg1) + 4) &= ~7;
    do {
        *(int *)(arg0 + 4) &= (~0x200000);
    } while (0);
    func_00185918__FPv(*(void **)(tmp1 + 0x500));
    int i = 0;
    p = (int *)(0x34C + arg1);
    do
    {
        i--;
        func_00141A18__9UnkEffect(*p++);
    } while (!(0 > i));
}
#endif

struct UnkScooter17FE38 // the fields of Scooter (Scooter.h) that this function uses
{
    char pad000[0x1A0];
    void *mField1A0;       // 0x1A0
    char pad1A4[0xE0];
    int mCounts284[0x18];  // 0x284
    int mNodes2E4[0x18];   // 0x2E4
    int mField344[1];      // 0x344
    char pad348[0x14];
    int mField35C;         // 0x35C
    char pad360[0x2C8];
    int mField628[4];      // 0x628
};

void func_0017FE38(char *arg0, UnkScooter17FE38 *arg1)
{
    do { *(int *)(arg0 + 4) &= ~0x40000000; } while (0);
    arg1->mField628[0] = 0;
    arg1->mField628[1] = 0;
    arg1->mField628[2] = 0;
    arg1->mField628[3] = 0;
    SetField54__9AnimModelf(arg1->mField1A0, 1.0f);
    arg1->mField35C = -1;
    for (int i = 0; i < 1; i++)
    {
        func_00141A18__9UnkEffect(arg1->mField344[i]);
    }
    for (int i = 0; i < 0x18; i++)
    {
        for (int j = 0; j < arg1->mCounts284[i]; j++)
        {
            ResetNode194F90__FP7UnkNode(arg1->mNodes2E4[i + j]);
        }
    }
}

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

void CastRayDown17F510(char *arg0)
{
    Vec3f down;
    CopyVec(&down, (Vec3f *)(arg0 + 0xD4));
    NegateVec(&down);
    CastScooterRay1734C0(arg0, arg0 + 0x78, &down, arg0 + 0xD0, (Vec3f *)(arg0 + 0xD4));
}

void TickRepeatTimer17E0F8(char *arg0, int arg1, f32 fparg0)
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
