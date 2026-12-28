#include "common/types.h"
#include "game/Parser.h"
#include "game/GL.h"
#include "game/GameCtx.h"

// UnkObj106E68 (0x00106E68): no RTTI; its layout is the fields these methods use.
struct UnkObj106E68
{
    char field_0x0[0x20];
    int mFlags20;         // 0x20

    void ClearFlag400000_106E68();  // 0x00106E68
};

struct UnkSub106C68
{
    int mField00;
    f32 mField04;
};

struct UnkObj106C68
{
    char pad00[0x20];
    int mField20;         // 0x20
    char pad24[0x10C];
    f32 mField130;        // 0x130
    char pad134[0x48];
    UnkSub106C68 *mSub17C; // 0x17C
};

struct AnimModel { void *GetField50(); }; // 0x0011A270
struct AnimPlayer1B8  { void *GetField3C(); }; // 0x001B8768
void *SkelGetEntryA1B6960(void *, int);           // 0x001B6960
void RotateZ1B49F8(Vec4f *, f32);           // 0x001B49F8
void func_001B42D8(void *, Vec4f *, void *); // 0x001B42D8

struct UnkObj106BB0
{
    char pad00[0x13C];
    AnimModel *mActor13C; // 0x13C
    char pad140[0x04];
    int mField144;          // 0x144
    char pad148[0x04];
    f32 mField14C;          // 0x14C
};

struct UnkSub106E80
{
    char pad00[0x20];
    int mFlags20; // 0x20
};

struct UnkObj106E80
{
    char pad00[0xA8];
    UnkSub106E80 *mSubA8; // 0xA8
};

struct UnkInt3106A20
{
    int m0;
    int m4;
    int m8;
};

struct UnkSub106A20
{
    int m0;
    f32 m4;
    int m8;
};

struct UnkObj106A20
{
    char pad00[0xA0];
    UnkInt3106A20 mVecA0;
    UnkInt3106A20 mVecAC;
    UnkInt3106A20 mVecB8;
    char padC4[4];
    char padC8[0x48];
    UnkSub106A20 mSub110;
    char pad11C[0xC];
    int mField128;
    int mField12C;
    char pad130[0x1C];
    int mField14C;
    char pad150[0x14];
    int mField164;
    u16 mField168;
    char pad16A[2];
    int mField16C;
    int mField170;
    int mField174;
    u8 mBytes178[4];
    int mField17C;
    int mField180;
};

struct UnkObj106DF8
{
    int mPedSoundCRC00;    // 0x00 "pedsound" CRC32
    f32 mSpeed04;          // 0x04 "speed"
    f32 mAcceleration08;   // 0x08 "acceleration"
    f32 mInterval0C;       // 0x0C "interval"
    f32 mProbability10;    // 0x10 "probability"
    f32 mProbability14;    // 0x14 "probability"
    f32 mTimeIn18;         // 0x18 "timein"
    f32 mTimeOut1C;        // 0x1C "timeout"
    f32 mProbability20;    // 0x20 "probability"
    f32 mStopRangeSq24;    // 0x24 "stoprange" (squared)
    f32 mTime28;           // 0x28 "time"
    f32 mSpeed2C;          // 0x2C "speed"
    f32 mLookAtRangeSq30;  // 0x30 "lookatrange" (squared)
    int mNameCRC34;        // 0x34 "name" CRC32
};

struct SoundEffect
{
    void Start1419A0(int);
    void Release141A18();
    void SetSoundId(int);
};

extern "C" int rand();

extern s8 data_00262338;

void PlayRandomPedestrianSound106178(char *arg0)
{
    if (*(u8 *)(*(char **)(arg0 + 0x180) + 0xF) != 0 && data_00262338 == -1)
    {
        SoundEffect *se = *(SoundEffect **)(arg0 + 0x184);
        if (*(int *)((char *)se + 0x2C) & 0x20)
        {
            se->Release141A18();
        }
        char *s180 = *(char **)(arg0 + 0x180);
        s180 += (rand() % *(u8 *)(*(char **)(arg0 + 0x180) + 0xF)) * 4;
        (*(SoundEffect **)(arg0 + 0x184))->SetSoundId(*(int *)(s180 + 0x58));
        f32 pitch = 1.0f - (f32)(rand() % 10001) * 0.000030000001f;
        *(f32 *)(*(char **)(arg0 + 0x184) + 0x1C) = pitch;
        char *vt = *(char **)(arg0 + 0x9C);
        Vec3f *pos = ((Vec3f *(*)(char *))(*(int *)(vt + 0x2C)))(arg0 + *(s16 *)(vt + 0x28));
        Vec3f *se2 = *(Vec3f **)(arg0 + 0x184);
        se2->x = pos->x;
        se2->y = pos->y;
        se2->z = pos->z;
        (*(SoundEffect **)(arg0 + 0x184))->Start1419A0(0);
        data_00262338 = *(s8 *)(arg0 + 0x1D);
    }
}

void func_00106A20(UnkObj106A20 *arg0, int arg1, int arg2, int arg3, int arg4)
{
    UnkSub106A20 *s110 = &arg0->mSub110;
    arg0->mField180 = arg2;
    UnkInt3106A20 *vA0 = &arg0->mVecA0;
    arg0->mField174 = arg3;
    UnkInt3106A20 *vAC = &arg0->mVecAC;
    arg0->mField14C = 0;
    UnkInt3106A20 *vB8 = &arg0->mVecB8;
    *(int *) ((char *) arg0 + 0xC4) = 0;
    arg0->mField128 = 0;
    u32 i = 0;
    arg0->mField12C = 0;
    s110->m0 = 0;
    s110->m4 = 1.0f;
    s110->m8 = 0;
    arg0->mField17C = arg1;
    arg0->mField164 = arg4;
    arg0->mField168 = 0;
    arg0->mField16C = 0;
    arg0->mField170 = 0;
    vA0->m0 = 0;
    vA0->m4 = 0;
    vA0->m8 = 0;
    vAC->m0 = 0;
    vAC->m4 = 0;
    vAC->m8 = 0;
    vB8->m0 = 0;
    vB8->m4 = 0;
    vB8->m8 = 0;
    do
    {
        arg0->mBytes178[i] = 0;
        i = (i + 1) & 0xFF;
    } while (i < 4U);
}

void func_00106BB0(int unused, UnkObj106BB0 *arg1)
{
    Vec4f sp0;
    AnimPlayer1B8 *anim = (AnimPlayer1B8 *)arg1->mActor13C->GetField50();
    void *node = SkelGetEntryA1B6960(anim->GetField3C(), arg1->mField144);
    RotateZ1B49F8(&sp0, arg1->mField14C);
    func_001B42D8(node, &sp0, node);
}

// Functions of 0x00104000..0x00107FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

struct UnkObj105F18
{
    char pad00[0x18];
    u8 mField18;           // 0x18
    char pad19[0xD0 - 0x19];
    f32 mMatrixD0[16];     // 0xD0
    char pad110[0x28];
    f32 mSize138;          // 0x138
    void *mModel13C;       // 0x13C
    char pad140[0x5C];
    f32 *mField19C;        // 0x19C
};

f32 GetFirstFloat151758(f32 *);                      // 0x00151758
void Nop151760();                          // 0x00151760
void SetDiffuseLights151768();                 // 0x00151768
void SetLightsScaled1517C0(f32);                       // 0x001517C0
void DrawAnimModel119560(void *, int, int);    // 0x00119560

// Draws a blended, textured square of side mSize138 under the object's matrix, then its model.
void DrawBlendedSquareAndModel105F18(UnkObj105F18 *arg0)
{
    glPushMatrix();
    glMultMatrixf(arg0->mMatrixD0);
    glEnable(GL_BLEND);
    glDepthMask(0);
    glEnable(GL_TEXTURE_2D);
    glBindTexture(GL_TEXTURE_2D, 0xF0E7CEC5);
    glEnable(GL_POLYGON_OFFSET_FILL);
    glPolygonOffset(-0.1f, 1.0f);
    f32 size = arg0->mSize138;
    f32 half = size * 0.5f;
    glColor4f(0.1f, 0.1f, 0.6f, size);
    f32 neg = -half;
    glBegin(GL_TRIANGLE_STRIP);
    glTexCoord2f(0.0f, 1.0f);
    glVertex3f(neg, 0.0f, neg);
    glTexCoord2f(0.0f, 0.0f);
    glVertex3f(neg, 0.0f, half);
    glTexCoord2f(1.0f, 1.0f);
    glVertex3f(half, 0.0f, neg);
    glTexCoord2f(1.0f, 0.0f);
    glVertex3f(half, 0.0f, half);
    glEnd();
    glDisable(GL_POLYGON_OFFSET_FILL);
    glDisable(GL_TEXTURE_2D);
    glDepthMask(1);
    glDisable(GL_BLEND);
    Nop151760();
    SetLightsScaled1517C0(GetFirstFloat151758(arg0->mField19C));
    DrawAnimModel119560(arg0->mModel13C, arg0->mField18, 1);
    SetDiffuseLights151768();
    glPopMatrix();
}

void Nop106C38(); // 0x00106C38

void Action106C38()
{
    Nop106C38();
}

void Nop106C38()
{
}

void Action105F18(UnkObj105F18 *arg0)
{
    DrawBlendedSquareAndModel105F18(arg0);
}

void Nop106C60()
{
}

f32 AdvanceTimerToLimit106C68(UnkObj106C68 *arg0, f32 arg1)
{
    int flags = arg0->mField20 & 0xFFFEFFFF;
    UnkSub106C68 *sub = arg0->mSub17C;
    arg0->mField20 = flags;
    f32 val = arg0->mField130 + arg1;
    if (val < sub->mField04)
    {
        arg0->mField130 = val;
        return val;
    }
    arg0->mField20 = flags & 0xFFFBFFFF;
    f32 limit = sub->mField04;
    arg0->mField130 = limit;
    return limit;
}

void ResetPedParams106DF8(UnkObj106DF8 *arg0)
{
    arg0->mPedSoundCRC00 = 0;
    arg0->mSpeed04 = 1.0f;
    arg0->mAcceleration08 = 1.0f;
    arg0->mInterval0C = 5.0f;
    arg0->mProbability10 = 0.5f;
    arg0->mProbability14 = 0.5f;
    arg0->mTimeIn18 = 1.0f;
    arg0->mTimeOut1C = 2.0f;
    arg0->mProbability20 = 1.0f;
    arg0->mStopRangeSq24 = 9.0f;
    arg0->mTime28 = 1.0f;
    arg0->mSpeed2C = 5.0f;
    arg0->mLookAtRangeSq30 = 100.0f;
    arg0->mNameCRC34 = 0;
}

void UnkObj106E68::ClearFlag400000_106E68()
{
    mFlags20 &= 0xFFBFFFFF;
}

void SetSubFlag20106E80(UnkObj106E80 *arg0)
{
    arg0->mSubA8->mFlags20 |= 0x100;
}

u32 HashStringCRC32(const char *); // 0x001B1CD0
extern UnkKeyword data_00259548[];

void ParsePed1062A8(UnkParser *arg0, UnkObj106DF8 *arg1, char *arg2)
{
    char buf0[0x40];
    char buf1[0x100];
    f32 v140, v144, v148, v14C, v150, v154, v158, v15C, v160, v164, v168, v16C;

    arg0->ReadString1C2C78("name", arg2);
    ResetPedParams106DF8(arg1);
    if (arg0->ReadFloat1C3270("speed", &v140) != 0)
        arg1->mSpeed04 = v140;
    if (arg0->ReadFloat1C3270("acceleration", &v144) != 0)
        arg1->mAcceleration08 = v144;
    if (arg0->ReadString1C2C78("pedsound", buf0) != 0)
        arg1->mPedSoundCRC00 = HashStringCRC32(buf0);
    int done = 0;
    while (arg0->mEof102C == 0 && done == 0)
    {
        arg0->NextKeyword1C1D28(data_00259548);
        switch (arg0->mToken14)
        {
        case 0:
            if (arg0->ReadFloat1C3270("interval", &v148) != 0)
                arg1->mInterval0C = v148;
            if (arg0->ReadFloat1C3270("probability", &v14C) != 0)
                arg1->mProbability10 = v14C;
            break;
        case 1:
            if (arg0->ReadFloat1C3270("probability", &v150) != 0)
                arg1->mProbability14 = v150;
            if (arg0->ReadFloat1C3270("timein", &v154) != 0)
                arg1->mTimeIn18 = v154;
            if (arg0->ReadFloat1C3270("timeout", &v158) != 0)
                arg1->mTimeOut1C = v158;
            break;
        case 2:
            if (arg0->ReadFloat1C3270("probability", &v15C) != 0)
                arg1->mProbability20 = v15C;
            if (arg0->ReadFloat1C3270("stoprange", &v160) != 0)
                arg1->mStopRangeSq24 = v160 * v160;
            if (arg0->ReadFloat1C3270("time", &v164) != 0)
                arg1->mTime28 = v164;
            if (arg0->ReadFloat1C3270("speed", &v168) != 0)
                arg1->mSpeed2C = v168;
            break;
        case 3:
            if (arg0->ReadFloat1C3270("lookatrange", &v16C) != 0)
                arg1->mLookAtRangeSq30 = v16C * v16C;
            break;
        case 4:
            if (arg0->ReadString1C2C78("name", buf1) != 0)
                arg1->mNameCRC34 = HashStringCRC32(buf1);
            break;
        case 8:
            done = 1;
            break;
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
}

extern "C" int Action1B89A0__9AnimModel(void *);
void func_0011A590(void *);
void QueueAnimById11A3E0(void *, int);
void PlayRandomPedestrianSound106178(char *);
extern "C" int Action1B8980__9AnimModel(void *);
extern "C" void Action1B88F0__9AnimModel(void *);
extern "C" void Action1B8908__9AnimModel(void *);
extern "C" void SetPos0C__10IP_PosCtrlPC5Vec3f(void *, Vec3f *);

void func_00105C90(char *arg0, f32 dt)
{
    Vec3f sp0;
    if (Action1B89A0__9AnimModel(*(void **)(arg0 + 0x13C)) != 1)
    {
        func_0011A590(*(void **)(arg0 + 0x13C));
        QueueAnimById11A3E0(*(void **)(arg0 + 0x13C), 0x9001);
        *(f32 *)(arg0 + 0x138) = 1.0f;
        PlayRandomPedestrianSound106178(arg0);
    }
    else if (Action1B8980__9AnimModel(*(void **)(arg0 + 0x13C)) != 0)
    {
        Action1B88F0__9AnimModel(*(void **)(arg0 + 0x13C));
        Action1B8908__9AnimModel(*(void **)(arg0 + 0x13C));
        *(int *)(arg0 + 0x130) = 0;
        *(u32 *)(arg0 + 0x20) = (((*(u32 *)(arg0 + 0x20) | 0x40U) & 0xFFEFFE7FU) | 0x10000U) & 0xFFF9FFFFU;
    }
    char *s = *(char **)(*(char **)(arg0 + 0x154) + 0x9C);
    f32 ny = -1.0f;
    f32 sy = *(f32 *)(s + 0xB4);
    if (sy <= 0.0f)
        ny = sy;
    Vec3f *v = (Vec3f *)(arg0 + 0x110);
    f32 nx = v->x;
    f32 vy = v->y;
    f32 vz = v->z;
    f32 g = dt * -9.81f;
    f32 dot = nx * *(f32 *)(s + 0xB0) + vy * ny + vz * *(f32 *)(s + 0xB8);
    sp0.x = nx * dot + g * nx;
    sp0.y = vy * dot + g * vy;
    sp0.z = vz * dot + g * vz;
    SetPos0C__10IP_PosCtrlPC5Vec3f(*(void **)(arg0 + 0x158), &sp0);
}

f32 SubtractFromField130_106CC0(void *arg0Void, f32 fparg0)
{
    char *arg0 = (char *)arg0Void;
    f32 f0 = *(f32 *)(arg0 + 0x130) - fparg0;
    if (f0 > 0.0f)
    {
        *(f32 *)(arg0 + 0x130) = f0;
        return f0;
    }
    *(u32 *)(arg0 + 0x20) = (*(u32 *)(arg0 + 0x20) & 0xFFFDFFFF) | 0x10000;
    *(f32 *)(arg0 + 0x130) = 0.0f;
    return 0.0f;
}

extern "C" void **Action10BE90__7AI_Race(void *);
extern "C" int Action10BF08__7AI_Race(void *);
extern "C" void *GetSubEntry10BF08__7AI_Racei(void *, int);
extern "C" int GetCount__14UnkArray1BB0D0(void *);
extern "C" void func_0010A160(void *, int, int);
extern "C" void PrintBits158E30__FiPc(int, char *);

void func_00107898(char *arg0)
{
    int sp[32];
    char sp80[64];
    arg0[0xC9] = arg0[0xC8];
    arg0[0xC8] = arg0[0xC8] + 1;
    *(int *)(arg0 + 0x20) &= ~8;
    void **v0 = Action10BE90__7AI_Race(arg0);
    if (v0 == NULL)
    {
        *(int *)(arg0 + 0x20) |= 0x1000;
        return;
    }
    if (*(int *)(arg0 + 0x20) & 0x02000000)
    {
        u8 count = 0;
        for (u8 i = 0; (int)i < GetCount__14UnkArray1BB0D0(*v0); i++)
        {
            int f = *(int *)((char *)GetSubEntry10BF08__7AI_Racei(arg0, i) + 0x4C);
            if (f & *(int *)(arg0 + 0xCC))
            {
                PrintBits158E30__FiPc(f, sp80);
                sp[count] = i;
                count++;
            }
        }
        if (count == 0)
        {
            PrintBits158E30__FiPc(*(int *)(arg0 + 0xCC), sp80);
            goto pick_any;
        }
        u8 idx = rand() % count;
        arg0[0xCB] = arg0[0xCA];
        arg0[0xCA] = (u8)sp[idx];
    }
    else
    {
    pick_any:
        int n = GetCount__14UnkArray1BB0D0(*v0);
        int r = rand() % n;
        arg0[0xCB] = arg0[0xCA];
        arg0[0xCA] = (u8)r;
    }
    int a1 = Action10BF08__7AI_Race(arg0);
    *(int *)(arg0 + 0x20) |= 0x100000;
    func_0010A160(arg0, a1, 0x100000);
    *(int *)(arg0 + 0x20) |= 0x4000;
}

extern "C" void Action1B88F0__9AnimModel(void *);
extern "C" void Action1B8908__9AnimModel(void *);
extern "C" int Action1B8980__9AnimModel(void *);
extern "C" int Action1B89A0__9AnimModel(void *);
extern "C" void SetPos0C__10IP_PosCtrlPC5Vec3f(void *, Vec3f *);

// Type descriptor functions that the compiler emitted again in other source files. The names without an address
// (__tf6EnvObj and the others) are the copies that the classes in src/rtti match.
extern int __ti6EnvObj;
extern "C" void __rtti_user(int *, const char *); // 0x0022D010

extern "C" int *__tf6EnvObj_00106EE8()
{
    if (__ti6EnvObj == 0)
    {
        __rtti_user(&__ti6EnvObj, "6EnvObj");
    }
    return &__ti6EnvObj;
}

#ifdef NON_MATCHING
// 0x00104DF0: 12 lines differ: the clamp of the random number (the game masks with 0xFFF8 and branches, ours shifts and uses movn).
void func_00104DF0(char *arg0, f32 fparg0)
{
    Vec3f *v;
    s32 r;
    f32 nx;
    f32 left;
    if (*(f32 *)(0x128 + arg0) <= 0.0f)
    {
        r = rand() % 8;
        __typeof__(r) tmp1 = r;
        for (u8 gone = 0; 1 > gone; gone++) ;
        QueueAnimById11A3E0(*(void **)(arg0 + 0x13C), r & 0xFFF);
        if (r < 2)
            tmp1 = 2;
        left = *(f32 *)(*(char **)(0x17C + arg0) + 0x18);
    }
    else
    {
        Vec3f sp0;
        char *v1;
        f32 bz;
        do { } while (0);
        v1 = *(char **)(*(char **)(arg0 + 0x154) + 0x9C);
        f32 dot;
        sp0.x = *(f32 *)(v1 + 0xB0);
        sp0.y = *(f32 *)(0xB4 + v1);
        bz = *(f32 *)(v1 + 0xB8);
        while (1) { break; }
        v = (Vec3f *)(arg0 + 0x110);
        f32 g = -9.81f * fparg0;
        nx = v->x;
        dot = nx * sp0.x + (v->y) * sp0.y + (v->z) * bz;
        sp0.x = nx * dot + g * nx;
        sp0.y = (v->y) * dot + g * (v->y);
        sp0.z = (v->z) * dot + g * (v->z);
        SetPos0C__10IP_PosCtrlPC5Vec3f(*(void **)(0x158 + arg0), &sp0);
        left = *(f32 *)(arg0 + 0x128) - fparg0;
    }
    *(f32 *)(0x128 + arg0) = left;
}
#endif

extern "C" void EvalCurve1AF368__FPUcPUsii(void *, void *, f32 *, Vec3f *);
extern "C" void Vec3NormalizeScaled1B5158__FP5Vec3fT0f(Vec3f *, Vec3f *, f32);

static inline Vec3f *Pos105438(char *obj)
{
    char *vt = *(char **)(obj + 0x9C);
    return ((Vec3f * (*)(char *)) *(void **)(vt + 0x2C))(obj + *(s16 *)(vt + 0x28));
}

static inline Vec3f *Up105438(char *obj)
{
    return (Vec3f *)(obj + 0x110);
}

static inline f32 Dot105438(const Vec3f *a, const Vec3f *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

static inline void Sub105438(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    out->x = x;
    out->y = y;
    out->z = z;
}

static inline void Cross105438(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    f32 x = a->y * b->z - a->z * b->y;
    f32 y = a->z * b->x - a->x * b->z;
    f32 z = a->x * b->y - a->y * b->x;
    out->x = x;
    out->y = y;
    out->z = z;
}

static inline void AddScaled105438(Vec3f *v, const Vec3f *a, f32 s)
{
    f32 x = v->x + s * a->x;
    f32 y = v->y + s * a->y;
    f32 z = v->z + s * a->z;
    v->x = x;
    v->y = y;
    v->z = z;
}

// Moves the object along its curve (+0x164) while animation 5 plays: the step is the part of the way to the curve's
// point that lies in the plane of +0x110, its length is the speed (+0x130), and the matrix at +0xD0 looks along it.
void FollowCurve105438(char *arg0, f32 fparg0)
{
    Vec3f pos;
    Vec3f side;
    Vec3f step;
    Vec3f front;
    if (Action1B89A0__9AnimModel(*(void **)(arg0 + 0x13C)) != 5)
    {
        QueueAnimById11A3E0(*(void **)(arg0 + 0x13C), 5);
        return;
    }
    f32 rate = *(f32 *)(arg0 + 0x170) * 0.00125f;
    *(f32 *)(arg0 + 0x16C) += *(f32 *)(arg0 + 0x130) * fparg0 * rate;
    EvalCurve1AF368__FPUcPUsii(*(void **)(arg0 + 0x164), arg0 + 0x168, (f32 *)(arg0 + 0x16C), &pos);
    Sub105438(&step, &pos, Pos105438(arg0));
    f32 along = Dot105438(Up105438(arg0), &step);
    step.x -= along * Up105438(arg0)->x;
    step.y -= along * Up105438(arg0)->y;
    step.z -= along * Up105438(arg0)->z;
    *(f32 *)(arg0 + 0x170) = Dot105438(&step, &step);
    if (*(f32 *)(arg0 + 0x130) > 0.0f)
    {
        Vec3NormalizeScaled1B5158__FP5Vec3fT0f(&step, &step, *(f32 *)(arg0 + 0x130));
        front.x = step.x;
        front.z = step.z;
        f32 len = __builtin_sqrtf(step.x * step.x + step.z * step.z);
        front.y = 0.0f;
        if (len > 0.00001f)
        {
            f32 inv = 1.0f / len;
            front.x = step.x * inv;
            front.z = step.z * inv;
        }
        Cross105438(&side, Up105438(arg0), &front);
        Cross105438(&front, &side, Up105438(arg0));
        Vec3f *up = Up105438(arg0);
        do { Vec4f *rows = (Vec4f *)(arg0 + 0xD0); rows[2].x = front.x; rows[2].y = front.y; rows[2].z = front.z; rows[2].w = 0.0f; rows[0].x = side.x; rows[0].y = side.y; rows[0].z = side.z; rows[0].w = 0.0f; rows[1].x = up->x; rows[1].y = up->y; rows[1].z = up->z; rows[1].w = 0.0f; } while (0);
    }
    else
    {
        step.x = 0.0f;
        step.z = 0.0f;
    }
    Vec3f *fall = (Vec3f *)(arg0 + 0x11C);
    f32 down = -__builtin_fabsf(Dot105438(Up105438(arg0), fall));
    fall->x = Up105438(arg0)->x * down;
    fall->y = Up105438(arg0)->y * down;
    fall->z = Up105438(arg0)->z * down;
    AddScaled105438(fall, Up105438(arg0), fparg0 * -9.81f);
    step.x += fall->x;
    step.y += fall->y;
    step.z += fall->z;
    SetPos0C__10IP_PosCtrlPC5Vec3f(*(void **)(arg0 + 0x158), &step);
    if (*(f32 *)(arg0 + 0x170) <= 0.010000001f)
        *(int *)(arg0 + 0x20) &= ~0x40;
    if (*(int *)(arg0 + 0x20) & 0x10000)
        *(int *)(arg0 + 0x20) |= 0x10;
}

extern "C" void func_001AF3F8__FPUciP5Vec4f(void *, void *, Vec4f *, f32);

static inline void NormalizeC104F10(Vec3f *v)
{
    f32 len = __builtin_sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    if (len > 0.00001f)
    {
        f32 inv = 1.0f / len;
        v->x *= inv;
        v->y *= inv;
        v->z *= inv;
    }
}

#ifdef NON_MATCHING
// 0x00104F10: 4 of 329 words differ: `pos.z` is loaded before the stores of the copy to +0xB8. Tried: barriers around
// each part of the copy, `volatile` accesses, a loop.
// Moves the object along its curve (+0x164) while animation 5 plays: turns the matrix at +0xD0 to the curve's
// direction, steps towards the curve's point in the plane of +0x110 and, when its timer (+0x128) runs out, may set
// flag 0x20000 at random.
void FollowCurve104F10(char *arg0, f32 fparg0)
{
    Vec3f pos;
    Vec4f front;
    Vec3f side;
    Vec3f step;
    if (Action1B89A0__9AnimModel(*(void **)(arg0 + 0x13C)) != 5)
    {
        QueueAnimById11A3E0(*(void **)(arg0 + 0x13C), 5);
        *(f32 *)(arg0 + 0x128) = *(f32 *)(*(char **)(arg0 + 0x17C) + 0x1C);
    }
    else
    {
        if (!(*(int *)(arg0 + 0x20) & 0x10000))
        {
            *(f32 *)(arg0 + 0x16C) += *(f32 *)(arg0 + 0x130) * fparg0;
            EvalCurve1AF368__FPUcPUsii(*(void **)(arg0 + 0x164), arg0 + 0x168, (f32 *)(arg0 + 0x16C), &pos);
            Vec3f *target = (Vec3f *)(arg0 + 0xB8);
            target->x = pos.x; target->y = pos.y; target->z = pos.z;
            func_001AF3F8__FPUciP5Vec4f(*(void **)(arg0 + 0x164), arg0 + 0x168, &front, *(f32 *)(arg0 + 0x16C));
            NormalizeC104F10((Vec3f *)&front);
            Cross105438(&side, Up105438(arg0), (Vec3f *)&front);
            NormalizeC104F10(&side);
            Cross105438((Vec3f *)&front, &side, Up105438(arg0));
            {
                Vec3f *up = Up105438(arg0);
                do { Vec4f *rows = (Vec4f *)(arg0 + 0xD0); rows[2].x = front.x; rows[2].y = front.y; rows[2].z = front.z; rows[2].w = 0.0f; rows[0].x = side.x; rows[0].y = side.y; rows[0].z = side.z; rows[0].w = 0.0f; rows[1].x = up->x; rows[1].y = up->y; rows[1].z = up->z; rows[1].w = 0.0f; } while (0);
            }
            Sub105438(&step, &pos, Pos105438(arg0));
            f32 along = Dot105438(Up105438(arg0), &step);
            step.x -= along * Up105438(arg0)->x;
            step.y -= along * Up105438(arg0)->y;
            step.z -= along * Up105438(arg0)->z;
            if (Dot105438((Vec3f *)&front, &step) > 0.0f)
            {
                f32 rate = *(f32 *)(*(char **)(arg0 + 0x17C) + 8) * 5.0f;
                f32 speed = Dot105438(&step, &step) * rate;
                f32 s;
                if (speed < 20.0f)
                    s = speed;
                else
                    s = 20.0f;
                step.x *= s;
                step.y *= s;
                step.z *= s;
            }
            Vec3f *fall = (Vec3f *)(arg0 + 0x11C);
            f32 down = -__builtin_fabsf(Dot105438(Up105438(arg0), fall));
            fall->x = Up105438(arg0)->x * down;
            fall->y = Up105438(arg0)->y * down;
            fall->z = Up105438(arg0)->z * down;
            AddScaled105438(fall, Up105438(arg0), fparg0 * -9.81f);
            step.x += fall->x;
            step.y += fall->y;
            step.z += fall->z;
            if (Dot105438(&step, &step) > 400.0f)
                Vec3NormalizeScaled1B5158__FP5Vec3fT0f(&step, &step, 20.0f);
            SetPos0C__10IP_PosCtrlPC5Vec3f(*(void **)(arg0 + 0x158), &step);
            if (*(f32 *)(arg0 + 0x128) > 0.0f)
                *(f32 *)(arg0 + 0x128) -= fparg0;
            else if ((f32)(rand() % 10001) * 0.0001f < *(f32 *)(*(char **)(arg0 + 0x17C) + 0x14))
                *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x20) | 0x20000) & ~0x40000;
            else
                *(f32 *)(arg0 + 0x128) = *(f32 *)(*(char **)(arg0 + 0x17C) + 0x1C);
        }
        else
            *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x20) & ~0x20) | 0x10;
    }
}
#endif

struct UnkIds106F28
{
    char pad00[0x1D8];
    unsigned int mCount1D8;
    int mIds1DC[1];
};

struct UnkRing106F28
{
    int mField00;
    int mField04;
    int mField08;
};

struct AnimModelDef106F28
{
    char pad00[0x520];
};

struct UnkPlace106F28
{
    Vec3f mPos;
    f32 mAngle;
};

struct UnkAgent106F28
{
    char pad00[0x20];
    int mField20;
    char pad24[0x78];
    void *mVtable9C;
    int mFieldA0;
    int mFieldA4;
    int mFieldA8;
    int mFieldAC;
    int mFieldB0;
    int mFieldB4;
    int mFieldB8;
    f32 mFieldBC;
    int *mFieldC0;
    int mFieldC4;
    u8 mFieldC8;
    u8 mFieldC9;
    u8 mFieldCA;
    u8 mFieldCB;
    int mFieldCC;
    f32 *mFieldD0;
    f32 *mFieldD4;
    int mFieldD8;
    int mPadDC;
    int mFieldE0;
    int mFieldE4;
    int mFieldE8;
    int mFieldEC;
    int mFieldF0;
    int mFieldF4;
    int mFieldF8;
    int mFieldFC;
    int mField100;
    int mField104;
    int mField108;
    int mField10C;
    void *mPlayer110;
    AnimModelDef106F28 *mDef114;
    char *mStats118;
    UnkRing106F28 mField11C;
    Vec3f mField128;
    f32 mField134;
    f32 mField138;
    f32 mField13C;
    f32 mField140;
    void *mSound144;
    void *mTricks148;
    int mField14C;
    s8 mField150;
    s8 mField151;
    s8 mField152;
    s8 mField153;
};

extern char data_00281BA0[]; // vtable of AI_Race
extern "C" {
void *__builtin_new(unsigned int);
void *__13UnkTrickStatePCc(void *, const char *);
void *__11SoundEffectifPC5Vec3fiff(void *, int, f32, const Vec3f *, int, f32, f32);
void *AIAgentInit158D88__FP12UnkObj158D88iSc(void *, int, int);
int func_001BC2B8__Fii(int, int);
int func_001BDC30__Fii(int, int);
int Action182F88__Fi(int);
int FindResourceOfType3_1262E0__Fi(int);
void *MemAllocAligned1BD558__Fii(int, int);
void CopyStruct98_1219C0__FPvT0(void *, void *);
f32 Sin1B1910__Ff(f32);
void ClearCounts80_C8__12AnimModelDef(void *);
void AddEntry84__12AnimModelDefiSc(void *, int, int);
void AddEntryCC__12AnimModelDefi(void *, int);
void *CreatePlayer122790__FiPvN21iiiiiiP13UnkTrickStatei(int, void *, void *, void *, int, void *, int, int, int, int, void *, int);
void func_00122EC8__FP6Player(void *);
void SetScooterFieldCC__6Playeri(void *, int);
}

// Constructor of a race agent (vtable of AI_Race): its tricks, its own copies of the character's statistics (+0x118)
// and model (+0x114), its player (+0x110) and its sound.
UnkAgent106F28 *func_00106F28(UnkAgent106F28 *arg0, f32 *arg1, f32 *arg2, char *arg3, char *arg4, char *arg5, char *arg6,
                              Vec3f *arg7, f32 angle, int arg9, int arg10, int *arg11)
{
    AIAgentInit158D88__FP12UnkObj158D88iSc(arg0, arg10, 2);
    arg0->mField20 = 0;
    arg0->mVtable9C = data_00281BA0;
    arg0->mFieldD8 = 0;
    arg0->mField14C = 0;
    arg0->mField150 = 0;
    arg0->mField151 = 0;
    arg0->mField152 = 0;
    arg0->mField153 = 0;
    arg0->mFieldD0 = arg1;
    arg0->mFieldD4 = arg2;
    arg0->mFieldBC = 1.0f;
    arg0->mFieldA0 = 10;
    arg0->mPadDC = func_001BC2B8__Fii(1, 0);
    arg0->mFieldE0 = 0;
    arg0->mFieldE4 = 0;
    arg0->mFieldE8 = 0;
    arg0->mFieldEC = 0;
    arg0->mFieldF4 = func_001BDC30__Fii(0x20, 0x18);
    arg0->mFieldF8 = 0;
    arg0->mFieldFC = 0;
    arg0->mField100 = 0;
    arg0->mField104 = 0;
    arg0->mField108 = 0;
    arg0->mField10C = 0;
    arg0->mFieldB4 = 0;
    arg0->mFieldB8 = 0;
    arg0->mFieldF0 = 0;
    arg0->mFieldAC = 0;
    {
        char name[0x80];
        sprintf(name, "tricklist_ai_%s", arg6);
        arg0->mTricks148 = __13UnkTrickStatePCc(__builtin_new(0x1A4), name);
    }
    Action182F88__Fi(*(int *)(arg4 + 0x48));
    int skin = Action182F88__Fi(*(int *)(arg3 + 0x48));
    arg0->mStats118 = (char *)MemAllocAligned1BD558__Fii(0x518, 4);
    CopyStruct98_1219C0__FPvT0(arg0->mStats118, arg5);
    if (gGameCtx262250->mLevel14 == 4)
        *(f32 *)(arg0->mStats118 + 0x140) = Sin1B1910__Ff(1.5707965f);
    arg0->mDef114 = (AnimModelDef106F28 *)MemAllocAligned1BD558__Fii(0x520, 4);
    *arg0->mDef114 = *(AnimModelDef106F28 *)arg4;
    ClearCounts80_C8__12AnimModelDef(arg0->mDef114);
    ClearCounts80_C8__12AnimModelDef(arg3);
    unsigned int i;
    for (i = 0; i < *(unsigned int *)(arg5 + 0x184); i++)
    {
        int id = FindResourceOfType3_1262E0__Fi(*(int *)(arg5 + 0x18C + i * 8));
        if (id != 0)
        {
            AddEntry84__12AnimModelDefiSc(arg0->mDef114, id, *(u8 *)(arg5 + 0x188 + i * 8));
            AddEntry84__12AnimModelDefiSc(arg3, id, *(u8 *)(arg5 + 0x188 + i * 8));
        }
    }
    for (i = 0; i < *(unsigned int *)(arg5 + 0x1D8); i++)
    {
        AddEntryCC__12AnimModelDefi(arg0->mDef114, ((UnkIds106F28 *)arg5)->mIds1DC[i]);
        AddEntryCC__12AnimModelDefi(arg3, ((UnkIds106F28 *)arg5)->mIds1DC[i]);
    }
    UnkPlace106F28 place;
    Vec3f *pos = &place.mPos;
    do {
    pos->x = arg7->x;
    pos->y = arg7->y;
    pos->z = arg7->z;
    place.mAngle = angle;
    } while (0);
    arg0->mField13C = *(f32 *)(arg5 + 0x5C) * arg1[2];
    arg0->mField140 = *(f32 *)(arg5 + 0x5C);
    arg0->mField134 = 1.0f / arg1[2];
    arg0->mField138 = 1.0f - arg0->mField134;
    arg0->mPlayer110 = CreatePlayer122790__FiPvN21iiiiiiP13UnkTrickStatei(0, arg5, arg5, arg3, skin, &place, arg0->mPadDC, arg9, 0, 0,
                                                                    arg0->mTricks148, 1);
    func_00122EC8__FP6Player(arg0->mPlayer110);
    SetScooterFieldCC__6Playeri(arg0->mPlayer110, 0);
    arg0->mFieldC0 = arg11;
    arg0->mFieldC4 = *arg11;
    arg0->mFieldC9 = 0;
    arg0->mFieldCB = 0;
    arg0->mFieldCA = 0;
    arg0->mFieldC8 = 0xFF;
    arg0->mFieldB0 = func_001BDC30__Fii(3, 0x1C);
    arg0->mFieldA4 = 0;
    arg0->mFieldA8 = 0;
    arg0->mFieldCC = 0;
    UnkRing106F28 *ring = &arg0->mField11C;
    ring->mField00 = 0;
    ring->mField04 = 0;
    ring->mField08 = 0;
    arg0->mSound144 = __11SoundEffectifPC5Vec3fiff(__builtin_new(0x30), 0, *arg2, &arg0->mField128, 0, 1.0f, 1.0f);
    return arg0;
}

#ifdef NON_MATCHING
// The same choice with the flags of the next entry of the list when the racer has none of its own (flag 0x02000000).
void func_00107A20(char *arg0)
{
    u8 count;
    *(int *)(arg0 + 0x20) &= ~0x10;
    int sp[32];
    char sp80[64];
    char *entry = (char *)Action10BF08__7AI_Race(arg0);
    arg0[0xC9] = arg0[0xC8];
    arg0[0xC8] += 1;
    __typeof__(Action10BE90__7AI_Race(arg0)) tmp1 = Action10BE90__7AI_Race(arg0);
    if (NULL == (tmp1))
    {
        *(int *)(arg0 + 0x20) |= 0x1000;
        return;
    }
    else
    {
        count = 0;
        u8 i = 0;
        for (; (int)i < GetCount__14UnkArray1BB0D0(*(tmp1)); i++)
        {
            char *sub = (char *)GetSubEntry10BF08__7AI_Racei(arg0, i);
            if (*(int *)(0x20 + arg0) & 0x02000000)
            {
                if (!((*(int *)(sub + 0x4C)) & *(int *)(arg0 + 0xCC)))
                    continue;
                PrintBits158E30__FiPc((*(int *)(sub + 0x4C)), sp80);
            }
            else
            {
                if (!((*(int *)(sub + 0x4C)) & *(int *)(entry + 0x4C)))
                    continue;
                PrintBits158E30__FiPc((*(int *)(sub + 0x4C)), sp80);
                PrintBits158E30__FiPc(*(int *)(0x4C + entry), sp80);
            }
            do {
                sp[count] = i;
                count++;
            } while (0);
        }
        if (count)
        {
            u8 idx = rand() % count;
            arg0[0xCB] = arg0[0xCA];
            arg0[0xCA] = (u8)sp[idx];
        }
        else
        {
            PrintBits158E30__FiPc(*(int *)(entry + 0x4C), sp80);
            int n = GetCount__14UnkArray1BB0D0(*(tmp1));
            n = rand() % n;
            arg0[0xCB] = arg0[0xCA];
            arg0[0xCA] = (u8)n;
        }
        ((void (*)(char *, int))func_0010A160)(arg0, (Action10BF08__7AI_Race(arg0)));
        if (!(*(int *)(arg0 + 0x20) & 0x200))
            *(int *)(arg0 + 0x20) |= 0x4000;
    }
}
#endif

extern char data_00281740[]; // vtable of AI_Pedestrian
extern "C" void func_00106A20__FP12UnkObj106A20iiii(void *, int, int, int, int);
extern "C" void Mat4x4Identity1B38D0__FPv(void *);
extern "C" void Mat4x4RotY1B4010__FP14Mat4x4f_1B4010f(void *, f32);
extern "C" void func_00103750__FPci(void *, int);

struct UnkMat106918
{
    f32 m[3][4];
    f32 x, y, z, w;
};

struct UnkAgent106918
{
    char pad00[0x20];
    int mFlags20;
    char pad24[0x78];
    char *mVtable9C;
    char padA0[0x30];
    UnkMat106918 mMatD0;
};

// Constructor of a pedestrian (vtable of AI_Pedestrian): its fields, its matrix from an angle and a place, and its state.
UnkAgent106918 *InitPedestrian106918(UnkAgent106918 *arg0, int arg1, int arg2, int state, int arg4, int arg5, Vec3f *place, f32 angle)
{
    AIAgentInit158D88__FP12UnkObj158D88iSc(arg0, arg4, 3);
    arg0->mVtable9C = data_00281740;
    func_00106A20__FP12UnkObj106A20iiii(arg0, arg1, arg2, arg4, arg5);
    UnkMat106918 *mat = &arg0->mMatD0;
    arg0->mFlags20 = 0x200010;
    Mat4x4Identity1B38D0__FPv(mat);
    Mat4x4RotY1B4010__FP14Mat4x4f_1B4010f(mat, angle);
    do
    {
        mat->x = place->x;
        mat->y = place->y;
        mat->z = place->z;
        mat->w = 1.0f;
    } while (0);
    func_00103750__FPci(arg0, state);
    return arg0;
}
