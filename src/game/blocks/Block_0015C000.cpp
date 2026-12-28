#include "common/types.h"
#include "game/Parser.h"

// Functions of 0x0015C000..0x0015FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

class AI_Boss;
extern "C" void DrawNodes20815F318__7AI_Boss(AI_Boss *); // 0x0015F318
void DrawActorModel15F3C8(void *); // 0x0015F3C8
void func_0015F458();       // 0x0015F458

void Nop15E958()
{
}

void Nop15E960()
{
}

void ActionDrawNodes15F318_15F2F8(AI_Boss *arg0)
{
    DrawNodes20815F318__7AI_Boss(arg0);
}

void Action15F3C8_15F3A8(void *arg0)
{
    DrawActorModel15F3C8(arg0);
}

void Action15F458_15F438()
{
    func_0015F458();
}

int Return0_15F578()
{
    return 0;
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

extern "C" void glPushMatrix();               // 0x001A3738
extern "C" void glPopMatrix();                // 0x001A3808
extern "C" void glMultMatrixf(const f32 *);   // 0x001A3AB0
f32 GetFirstFloat151758(f32 *);                     // 0x00151758
void Nop151760();                         // 0x00151760
void SetDiffuseLights151768();                         // 0x00151768
void SetLightsScaled1517C0(f32);                      // 0x001517C0
void DrawAnimModel119560(void *, int, int);        // 0x00119560

struct UnkObj15F3C8
{
    char pad00[0x18];
    u8 mField18;      // 0x18
    char pad19[0x97];
    f32 mMatB0[16];   // 0xB0
    f32 mMatF0[16];   // 0xF0
    char pad130[0x2C];
    void *mField15C;  // 0x15C
    char pad160[0xB0];
    f32 *mPtr210;     // 0x210
};

void DrawActorModel15F3C8(void *arg0)
{
    UnkObj15F3C8 *obj = (UnkObj15F3C8 *)arg0;
    glPushMatrix();
    glMultMatrixf(obj->mMatB0);
    glMultMatrixf(obj->mMatF0);
    Nop151760();
    SetLightsScaled1517C0(GetFirstFloat151758(obj->mPtr210));
    DrawAnimModel119560(obj->mField15C, obj->mField18, 1);
    SetDiffuseLights151768();
    glPopMatrix();
}

int KindFromHash12E848(int);            // 0x0012E848
int FindResourceOfType8_1263D0(int);            // 0x001263D0
void ArrayPushBack1BB250(int, int *);    // 0x001BB250

struct UnkObj15F580
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
};

int CollectKindAModels15F580(UnkObj15F580 *arg0, int unused1, int unused2, int arg3)
{
    if (arg0->mField04 == 3 && KindFromHash12E848(arg0->mField08) == 0xA)
    {
        int sp0 = FindResourceOfType8_1263D0(arg0->mField00);
        if (sp0 != 0)
            ArrayPushBack1BB250(arg3, &sp0);
    }
    return 1;
}

extern "C" int rand();
struct AnimPlayer1B8
{
    u8 *GetField44();   // 0x001B8778
};
extern "C" int Action1B6958__13AnimPlayer1B8i(AnimPlayer1B8 *); // 0x001B8748

struct AnimModel
{
    AnimPlayer1B8 *GetField50(); // 0x0011A270
};

void Mat4x4Mul1B3EC8(Mat4x4f *, const Mat4x4f *, const Mat4x4f *); // 0x001B3EC8
void Mat4x4Copy1B3900(Mat4x4f *, const Mat4x4f *);                  // 0x001B3900

struct UnkSub15F200
{
    char pad00[0x1FC];
    u8 mCount1FC; // 0x1FC
};

struct UnkObj15F200
{
    char pad00[0xB0];
    Mat4x4f mMatB0;        // 0xB0
    char padF0[0x6C];
    AnimModel *mActor15C; // 0x15C
    char pad160[0x78];
    UnkSub15F200 *mSub1D8; // 0x1D8
    char pad1DC[0x2C];
    u8 **mArr208;          // 0x208
};

void func_0015F200(UnkObj15F200 *arg0)
{
    Mat4x4f sp0;
    int n = Action1B6958__13AnimPlayer1B8i(arg0->mActor15C->GetField50());
    u8 *mats = arg0->mActor15C->GetField50()->GetField44();
    Mat4x4Mul1B3EC8(&sp0, (const Mat4x4f *)(mats + ((rand() % n) << 6)), &arg0->mMatB0);
    for (u32 i = 0; i < arg0->mSub1D8->mCount1FC && arg0->mArr208[i] != 0; i = (i + 1) & 0xFF)
    {
        Mat4x4Copy1B3900((Mat4x4f *)(arg0->mArr208[i] + 0x30), &sp0);
    }
}

void PushViewMatrices198BE8(void *);
void Method198C78__12UnkObj198C78(void *) __asm__("Method198C78__12UnkObj198C78");
void func_00119560(void *, u8, int);

void func_0015F458_impl(void *arg0) __asm__("func_0015F458__Fv");
void func_0015F458_impl(void *arg0)
{
    PushViewMatrices198BE8(*(void **)((char *)arg0 + 0x20C));
    if (!(*(u32 *)((char *)arg0 + 0x20) & 1))
    {
        glPushMatrix();
        glMultMatrixf((f32 *)((char *)arg0 + 0xB0));
        glMultMatrixf((f32 *)((char *)arg0 + 0xF0));
        func_00119560(*(void **)((char *)arg0 + 0x15C), *(u8 *)((char *)arg0 + 0x18), 0);
        glPopMatrix();
    }
    Method198C78__12UnkObj198C78(*(void **)((char *)arg0 + 0x20C));
}

#include "game/AI_Vehicle.h"

struct UnkObj15F5F0
{
    char pad_00[0x1FC];
    u8 mCount1FC;
    char pad_1FD[3];
    void *mArr200[1];
};

void ResolveArr20015F5F0(AI_Vehicle *arg0, UnkObj15F5F0 *arg1)
{
    int i;
    for (i = 0; i < (int)arg1->mCount1FC; i++)
    {
        arg1->mArr200[i] = arg0->func_0012CCB0(arg1->mArr200[i]);
    }
}

extern "C" {
void *func_001BD558__Fii(int, int);
void *FindPickupDef__FPCc(const char *);
void InitEnvObjWithDef14FB08__FP6EnvObjP9UnkObjDefi(void *, void *, int);
f32 Sin1B1910__Ff(f32);
f32 Cos1B19E8__Ff(f32);
int func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(void *, int, void *, int);
void *__builtin_new(unsigned int);
void func_001F3620__FP22IVP_Real_Object_Fieldsi(int, void *, int);
void Mat4x4FromQuat1B3BE8__FPvii(void *, void *, int);
int InitEmpty16FC78__FP12UnkObj16FC78(void *);
void SetExclusiveFlag161900(void *, int);
void *__6MBCtrlP10UnkCtrlObj(void *, int);
}
extern char data_002A3970[];

char *CreateBossObject15F6F0(int arg0, int *arg1, f32 arg2)
{
    char *obj = (char *)func_001BD558__Fii(0x110, 4);
    if (obj != 0)
    {
        void *def = FindPickupDef__FPCc("objboss");
        InitEnvObjWithDef14FB08__FP6EnvObjP9UnkObjDefi(obj, def, 0);
        f32 half = arg2 * 0.5f;
        Vec4f q;
        f32 s = Sin1B1910__Ff(half);
        q.x = 0.0f;
        do {
            q.y = s;
            q.z = 0.0f;
            q.w = Cos1B19E8__Ff(half);
        } while (0);
        int ivp = func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(def, arg0, &q, 0);
        *(int *)(obj + 0xF8) = ivp;
        int *mbcl = (int *)__builtin_new(0x1C);
        int ivp2 = *(int *)(obj + 0xF8);
        mbcl[1] = (int)data_002A3970;
        mbcl[2] = ivp2;
        mbcl[0] = 3;
        mbcl[6] = 0;
        *(int **)(obj + 0xFC) = mbcl;
        func_001F3620__FP22IVP_Real_Object_Fieldsi(*(int *)(obj + 0xF8), mbcl, ivp2);
        Mat4x4FromQuat1B3BE8__FPvii(obj + 0x50, &q, arg0);
        *(int **)(obj + 0x18) = arg1;
        int s2 = InitEmpty16FC78__FP12UnkObj16FC78(__builtin_new(0x3C));
        *(int *)(obj + 0x1C) = 0;
        *(int *)(obj + 0xF4) = s2;
        SetExclusiveFlag161900(obj, 0x20);
        *(int *)(obj + 0x28) = 0;
        int *list = (int *)(obj + 0x40);
        *(f32 *)(obj + 0x2C) = *(f32 *)&arg1[1];
        *(f32 *)(obj + 0xF0) = 1.0f;
        *(u8 *)(obj + 0x26) = 0;
        char *p = obj + 0x21;
        for (u32 i = 0; i < 5U; i++)
        {
            p[i] = 0;
        }
        *(u8 *)(obj + 0x20) = 0;
        *(int *)(obj + 0x4C) = 0;
        *(int *)(obj + 0x3C) = 0;
        *(int *)(obj + 0x40) = 0;
        list[1] = 0;
        list[2] = 0;
        for (int j = 0; j < 3; j++)
        {
            ((Vec3f *)(obj + 0xB4))[j].x = 0.0f;
            ((Vec3f *)(obj + 0xB4))[j].y = 0.0f;
            ((Vec3f *)(obj + 0xB4))[j].z = 0.0f;
        }
        *(void **)(obj + 0x100) = __6MBCtrlP10UnkCtrlObj(__builtin_new(0x28), *(int *)(obj + 0xF8));
    }
    return obj;
}

extern UnkKeyword data_00262398[];
extern "C" int strcmp(const char *, const char *);
extern "C" void *memset(void *, int, unsigned int);
void SetDefaultBossParams15E7E0(void *); // 0x0015E7E0
int ReadFloat3_1C34C8(UnkParser *, const char *, f32 *, f32 *, f32 *); // 0x001C34C8
u32 HashStringCRC32(const char *); // 0x001B1CD0
f32 Cos1B19E8(f32); // 0x001B19E8
extern "C" f32 Cos1B19E8__Ff(f32);

void ParseBoss15DD70(UnkParser *arg0, char *arg1, char *arg2)
{
    struct UnkBoss15DD70 {
        char pad00[0x50];
        f32 mArr50[16];
        char pad90[0x16C];
        u8 mCount1FC;
        char pad1FD[3];
        u32 mArr200[4];
    };
    char sp0[0x80];
    char sp80[0x80];
    char sp100[0x80];
    char sp180[0x20];
    f32 sp220, sp224, sp228, sp22C, sp230, sp234, sp238;
    f32 sp23C, sp240;
    f32 sp244, sp248, sp24C, sp250, sp254, sp258, sp25C, sp260, sp264, sp268;
    f32 sp26C, sp270;
    f32 sp274;
    f32 sp278, sp27C, sp280;
    f32 sp284, sp288, sp28C, sp290;
    f32 sp294, sp298, sp29C;
    f32 sp2A0, sp2A4, sp2A8, sp2AC, sp2B0;
    f32 sp2B4, sp2B8, sp2BC;
    f32 sp2C0, sp2C4, sp2C8, sp2CC;
    f32 sp2D0;
    f32 sp2D4;
    f32 sp2D8;

    arg0->ReadString1C2C78("name", arg2);
    SetDefaultBossParams15E7E0(arg1);
    sp0[0] = 0;
    sp80[0] = 0;
    sp100[0] = 0;
    if (arg0->ReadString1C2C78("attack", sp0) != 0)
        *(u32 *)(arg1 + 0x0) = HashStringCRC32(sp0);
    if (arg0->ReadString1C2C78("bosssound", sp80) != 0)
        *(u32 *)(arg1 + 0x4) = HashStringCRC32(sp80);
    if (arg0->ReadString1C2C78("bossmovement", sp100) != 0)
        *(u32 *)(arg1 + 0x8) = HashStringCRC32(sp100);

    int curState = 0;
    int done = 0;
    while (arg0->mEof102C == 0 && done == 0)
    {
        arg0->NextKeyword1C1D28(data_00262398);
        switch (arg0->mToken14)
        {
        case 0:
            if (arg0->ReadFloat1C3270("weakness", &sp220) != 0)
                *(f32 *)(arg1 + 0xC) = sp220;
            if (arg0->ReadFloat1C3270("collisiondamage", &sp224) != 0)
                *(f32 *)(arg1 + 0x10) = sp224;
            if (arg0->ReadFloat1C3270("invtime", &sp228) != 0)
                *(f32 *)(arg1 + 0x58) = sp228;
            if (ReadFloat3_1C34C8(arg0, "invcolor", &sp22C, &sp230, &sp234) != 0)
            {
                f32 *v = (f32 *)(arg1 + 0x1F0);
                v[0] = sp22C;
                v[1] = sp230;
                v[2] = sp234;
            }
            if (arg0->ReadFloat1C3270("maxrandchange", &sp238) != 0)
                *(f32 *)(arg1 + 0x40) = sp238;
            break;
        case 1:
            if (arg0->ReadFloat1C3270("interval", &sp23C) != 0)
                *(f32 *)(arg1 + 0x1EC) = sp23C;
            if (arg0->ReadFloat1C3270("probability", &sp240) != 0)
                *(f32 *)(arg1 + 0x1E8) = sp240;
            break;
        case 2:
            if (arg0->ReadFloat1C3270("hfov", &sp244) != 0)
                *(f32 *)(arg1 + 0x14) = Cos1B19E8__Ff(sp244 * 0.008726647f);
            if (arg0->ReadFloat1C3270("vfov", &sp248) != 0)
                *(f32 *)(arg1 + 0x18) = Cos1B19E8__Ff(sp248 * 0.008726647f);
            if (arg0->ReadFloat1C3270("range", &sp24C) != 0)
                *(f32 *)(arg1 + 0x1C) = sp24C * sp24C;
            if (arg0->ReadFloat1C3270("wall", &sp250) != 0)
                *(f32 *)(arg1 + 0x20) = sp250;
            if (arg0->ReadFloat1C3270("lookat", &sp254) != 0)
                *(f32 *)(arg1 + 0x24) = sp254 * sp254;
            if (arg0->ReadFloat1C3270("minapproach", &sp258) != 0)
                *(f32 *)(arg1 + 0x34) = sp258 * sp258;
            if (arg0->ReadFloat1C3270("maxapproach", &sp25C) != 0)
                *(f32 *)(arg1 + 0x38) = sp25C * sp25C;
            if (arg0->ReadFloat1C3270("minpercentage", &sp260) != 0)
                *(f32 *)(arg1 + 0x3C) = sp260 * sp260;
            if (arg0->ReadFloat1C3270("hearrange", &sp264) != 0)
                *(f32 *)(arg1 + 0x30) = sp264 * sp264;
            if (arg0->ReadFloat1C3270("turnthreshold", &sp268) != 0)
                *(f32 *)(arg1 + 0x44) = sp268;
            break;
        case 3:
            if (arg0->ReadFloat1C3270("lookat", &sp26C) != 0)
                *(f32 *)(arg1 + 0x24) = sp26C * sp26C;
            if (arg0->ReadFloat1C3270("bodytoheadturn", &sp270) != 0)
                *(f32 *)(arg1 + 0x28) = sp270;
            if (arg0->ReadString1C2C78("bone", sp180) != 0)
            {
                if (strcmp("head", sp180) == 0)
                    *(int *)(arg1 + 0x2C) = 1;
                else if (strcmp("neck", sp180) == 0)
                    *(int *)(arg1 + 0x2C) = 2;
            }
            break;
        case 5:
            {
                char sp1A0[0x80] = "";
                if (arg0->ReadString1C2C78("name", sp1A0) != 0)
                {
                    ((UnkBoss15DD70 *)arg1)->mArr200[((UnkBoss15DD70 *)arg1)->mCount1FC] = HashStringCRC32(sp1A0);
                    ((UnkBoss15DD70 *)arg1)->mCount1FC++;
                }
            }
            break;
        case 8:
            arg0->ReadString1C2C78("name", sp180);
            arg0->ReadFloat1C3270("time", &sp274);
            if (strcmp("wandering", sp180) == 0)
                curState = 0xE;
            else if (strcmp("patrolling", sp180) == 0)
                curState = 0xF;
            else if (strcmp("looking", sp180) == 0)
                curState = 0xC;
            else if (strcmp("following", sp180) == 0)
                curState = 8;
            else if (strcmp("investigating", sp180) == 0)
                curState = 9;
            else if (strcmp("evading", sp180) == 0)
                curState = 7;
            else if (strcmp("attacking", sp180) == 0)
                curState = 4;
            else
                curState = -1;
            if (curState != -1)
                ((UnkBoss15DD70 *)arg1)->mArr50[curState] = sp274;
            break;
        case 9:
            switch (curState)
            {
            case 14:
                if (arg0->ReadFloat1C3270("patrol", &sp278) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x94) = sp278;
                if (arg0->ReadFloat1C3270("look", &sp27C) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x98) = sp27C + sp278;
                if (arg0->ReadFloat1C3270("follow", &sp280) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x9C) = sp280;
                break;
            case 15:
                if (arg0->ReadFloat1C3270("changepath", &sp284) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x94) = sp284;
                if (arg0->ReadFloat1C3270("wander", &sp288) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x98) = sp288;
                if (arg0->ReadFloat1C3270("look", &sp28C) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x9C) = sp28C;
                if (arg0->ReadFloat1C3270("follow", &sp290) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0xA0) = sp290;
                break;
            case 12:
                if (arg0->ReadFloat1C3270("wander", &sp294) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x94) = sp294;
                if (arg0->ReadFloat1C3270("patrol", &sp298) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x98) = sp298 + sp294;
                if (arg0->ReadFloat1C3270("follow", &sp29C) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x9C) = sp29C;
                break;
            case 8:
                if (arg0->ReadFloat1C3270("attack", &sp2A0) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x94) = sp2A0;
                if (arg0->ReadFloat1C3270("evade", &sp2A4) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x98) = sp2A4;
                if (arg0->ReadFloat1C3270("wander", &sp2A8) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x9C) = sp2A8;
                if (arg0->ReadFloat1C3270("patrol", &sp2AC) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0xA0) = sp2AC + sp2A8;
                if (arg0->ReadFloat1C3270("look", &sp2B0) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0xA4) = sp2B0;
                break;
            case 9:
                if (arg0->ReadFloat1C3270("wander", &sp2B4) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x94) = sp2B4;
                if (arg0->ReadFloat1C3270("look", &sp2B8) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x98) = sp2B8;
                if (arg0->ReadFloat1C3270("follow", &sp2BC) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x9C) = sp2BC;
                break;
            case 7:
                if (arg0->ReadFloat1C3270("attack", &sp2C0) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x94) = sp2C0;
                if (arg0->ReadFloat1C3270("look", &sp2C4) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x98) = sp2C4;
                if (arg0->ReadFloat1C3270("stopevade", &sp2C8) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x9C) = sp2C8;
                if (arg0->ReadFloat1C3270("patrol", &sp2CC) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0xA0) = sp2CC;
                break;
            case 4:
                if (arg0->ReadFloat1C3270("evade", &sp2D0) != 0)
                    *(f32 *)(arg1 + curState * 0x14 + 0x94) = sp2D0;
                break;
            }
            break;
        case 10:
            if (arg0->ReadFloat1C3270("radius", &sp2D4) != 0)
                *(f32 *)(arg1 + 0x48) = sp2D4 * sp2D4;
            break;
        case 11:
            if (arg0->ReadFloat1C3270("radius", &sp2D8) != 0)
                *(f32 *)(arg1 + 0x4C) = sp2D8 * sp2D8;
            break;
        case 14:
            done = 1;
            break;
        case 4:
        case 6:
        case 7:
        case 12:
        case 13:
            break;
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
}

extern "C" void Action1B88F0__9AnimModel(int); // 0x0011A4D0
extern "C" void Action1B8908__9AnimModel(int); // 0x0011A4F0
extern "C" int Action1B8980__9AnimModel(int); // 0x0011A510
extern "C" int GetField98__12UnkObj12F188(int); // 0x0012F188
extern "C" void SetField54__9AnimModelf(int, f32); // 0x0011A310
extern "C" void SetField7C_1__9AnimModel(int); // 0x0011A1F0
extern "C" void QueueAnimById11A3E0__FPvi(int, int); // 0x0011A3E0
extern "C" void func_0011A590__FPv(int); // 0x0011A590
extern "C" void PlayRandomSound15A8D8(void *); // 0x0015A8D8
extern "C" void func_001617F8(int, f32); // 0x001617F8
extern "C" void CallItemsVirt318C888(int, int); // 0x0018C888

void func_0015D188(char *arg0)
{
    func_001617F8(*(int *)(arg0 + 0x1E0), 0.0f);
    if ((*(int *)(arg0 + 0x20) & 0x100) == 0)
    {
        SetField7C_1__9AnimModel(*(int *)(arg0 + 0x15C));
        *(f32 *)(arg0 + 0x19C) = 0.0f;
        *(int *)(arg0 + 0x20) |= 0x100;
        SetField54__9AnimModelf(*(int *)(arg0 + 0x15C), 1.0f);
        func_0011A590__FPv(*(int *)(arg0 + 0x15C));
        QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x19007);
        QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x10001);
        int a1 = *(int *)(arg0 + 0x134);
        *(s8 *)(arg0 + 0x13D) = 7;
        if (a1 & 0x7000)
        {
            *(int *)(arg0 + 0x134) = a1 & ~0x7000;
            CallItemsVirt318C888(*(int *)(arg0 + 0xA0), a1);
        }
        PlayRandomSound15A8D8(arg0);
        if (GetField98__12UnkObj12F188(*(int *)(arg0 + 0x98)) >= 2)
        {
            if (*(u8 *)(arg0 + 0x13C) != 0xFF)
            {
                *(u8 *)(arg0 + 0x13C) = 0xFF;
            }
        }
    }
    else if (Action1B8980__9AnimModel(*(int *)(arg0 + 0x15C)) != 0)
    {
        Action1B88F0__9AnimModel(*(int *)(arg0 + 0x15C));
        Action1B8908__9AnimModel(*(int *)(arg0 + 0x15C));
        char *vt = *(char **)(arg0 + 0x9C);
        f32 (*fn)(void *) = *(f32 (**)(void *))(vt + 0x44);
        if (fn(arg0 + *(s16 *)(vt + 0x40)) <= 0.0f)
        {
            *(int *)(arg0 + 0x134) |= 0x80000;
            *(int *)(arg0 + 0x20) |= 0x200;
        }
        *(int *)(arg0 + 0x134) &= ~0x40000;
    }
}

extern "C" void CastRayFromPose15F158(void *); // 0x0015F158

void func_0015C0D8(char *arg0)
{
    *(int *)(arg0 + 0x134) &= ~0x1000;
    int v1 = **(u8 **)(*(char **)(arg0 + 0xA0) + 0x1C);
    if (v1 >= 3)
        goto set_flag;
    if (v1 == 0)
        goto set_flag;
    CastRayFromPose15F158(arg0);
    {
        u8 idx = *(u8 *)(arg0 + 0x13C);
        f32 d = (idx < 4) ? *(f32 *)(arg0 + idx * 0x1C + 0x34) : 1e7f;
        char *p1D8 = *(char **)(arg0 + 0x1D8);
        if (d <= *(f32 *)(p1D8 + 0x34) * *(f32 *)(p1D8 + 0x3C) || (*(int *)(arg0 + 0x20) & 2) != 0)
        {
            *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x2000) | 0x10800;
            return;
        }
        *(int *)(arg0 + 0x134) |= 0x2000;
        return;
    }
set_flag:
    *(int *)(arg0 + 0x134) |= 0x10800;
}

struct UnkNode;
void ResetNode194F90(UnkNode *);
void StepGlobalSequence126708(void *, int);

#ifdef NON_MATCHING
// 61/74 diffs: $s0/$s1/$s2 register allocation swap
// 2026-12-23: the body was rewritten; 31 of 75 words differ (counts above are older).
void func_0015D4D8(void *arg0, f32 fparg0)
{
    char *p;
    f32 *s0;
    p = (char *)arg0;
    __typeof__(p) tmp2 = p;
    s0 = (f32 *)(tmp2 + 0xF0);
    f32 *s2;
    __typeof__(tmp2) tmp1 = tmp2;
    if (*(f32 *)(0x104 + tmp2) > 0.1f)
    {
        do { ((void (*)())func_0015F200)(); } while (0);
        s0[5] = s0[5] - (fparg0 * 0.3f);
        return;
    }
    else
    {
        do { s2[5] = 0.1f; } while (0);
        for (u8 i = 0; i < *(u8 *)(*(char **)(tmp1 + 0x1D8) + 0x1FC) && (*(UnkNode ***)(0x208 + tmp1))[i] != 0; i++)
            ResetNode194F90((*(UnkNode ***)(0x208 + tmp1))[i]);
        while (1) { break; }
        for (s8 gone = 0; gone < 1; gone++) ;
        *(f32 *)(tmp1 + 0xF0) = s2[10] = 1.0f;
        while (1) { break; }
        *(int *)(0x20 + tmp1) |= (0x20000001);
        s2 = s0;
        StepGlobalSequence126708((void *)0xCF167BED, 0);
    }
}
#endif

extern "C" void *GetField50__9AnimModel(void *);
extern "C" void *GetField3C__13AnimPlayer1B8(void *);
extern "C" void *SkelGetEntryA1B6960__FPvi(void *, int);
extern "C" void RotateZ1B49F8__FP5Vec4ff(Vec4f *, f32);
extern "C" void QuatFromAngleY1B49A0__FP5Vec4ff(Vec4f *, f32);
extern "C" void func_001B42D8__FPvP5Vec4fT0(void *, Vec4f *, void *);

static inline f32 Slot15F078(char *obj, int off)
{
    u8 i = *(u8 *)(obj + 0x13C);
    return i < 4U ? *(f32 *)(obj + i * 0x1C + off) : 0.0f;
}

#ifdef NON_MATCHING
// 0x0015F078: 28/56. The object is the second argument (the game reads $a1; found by callee_sigs.py), and the
// game keeps &sp10 and &sp20 in $s3/$s1 across the calls. It reads the u8 at 0x13C once per angle (ours twice).
// Tried: an index local per angle, a block per angle, if/else, an inline helper.
// 2026-12-23: the body was rewritten; 39 of 54 words differ (counts above are older).
void func_0015F078(void *arg0, void *arg1Void)
{
    Vec4f *p10;
    void *s2 = SkelGetEntryA1B6960__FPvi(GetField3C__13AnimPlayer1B8(GetField50__9AnimModel(*(void **)(0x15C + ((char *)arg1Void)))), *(int *)(0x158 + ((char *)arg1Void)));
    Vec4f sp0, sp10, sp20;
    RotateZ1B49F8__FP5Vec4ff(p10 = &sp10, Slot15F078(((char *)arg1Void), 0x38));
    Vec4f *p20;
    do {
        QuatFromAngleY1B49A0__FP5Vec4ff(p20 = &sp20, Slot15F078(((char *)arg1Void), 0x3C));
        func_001B42D8__FPvP5Vec4fT0(&sp0, p20, p10);
        __typeof__(s2) tmp1 = s2;
        do {
            do {
                func_001B42D8__FPvP5Vec4fT0(tmp1, &sp0, tmp1);
            } while (0);
        } while (0);
    } while (0);
}
#endif

extern "C" {
int GetField1C__12UnkObj1618D0(int);
void Action1B88F0__9AnimModel(int);
void Action1B8908__9AnimModel(int);
int CastWorldRay15D938(void *, void *, void *, float *, void *, float);
}

void func_0015CA30(char *arg0)
{
    func_001617F8(*(int *)(arg0 + 0x1E0), 0.0f);
    if (GetField1C__12UnkObj1618D0(*(int *)(arg0 + 0x1E0)) & 0x200)
    {
        if (*(u8 *)(arg0 + 0x13D) != 1)
        {
            Action1B88F0__9AnimModel(*(int *)(arg0 + 0x15C));
            Action1B8908__9AnimModel(*(int *)(arg0 + 0x15C));
            QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x10001);
            *(u8 *)(arg0 + 0x13D) = 1;
        }
        int flags = *(int *)(arg0 + 0x134);
        *(int *)(arg0 + 0x134) = flags & ~0x10000;
        if (flags & 0x800)
        {
            *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x800) | 0x4000;
            return;
        }
        char sp0[16];
        Mat4x4f mat;
        float sp50 = 0.0f;
        if (*(int *)(arg0 + 0x130) != 0)
        {
            Mat4x4Mul1B3EC8(&mat, *(const Mat4x4f **)(arg0 + 0x130), (const Mat4x4f *)(arg0 + 0xB0));
            CastWorldRay15D938(arg0, (char *)&mat + 0x30, (char *)&mat + 0x20, &sp50, sp0, *(float *)(*(char **)(arg0 + 0x1D8) + 0x20));
        }
        else
        {
            CastWorldRay15D938(arg0, arg0 + 0xE0, arg0 + 0xD0, &sp50, sp0, *(float *)(*(char **)(arg0 + 0x1D8) + 0x20));
        }
        if (sp50 > 0.0f)
        {
            float r = (float)(rand() % 10001) * 0.0001f;
            char *p1D8 = *(char **)(arg0 + 0x1D8);
            if (r < *(float *)(p1D8 + 0x184))
            {
                *(int *)(arg0 + 0x134) |= 0x100;
            }
            else if (r < *(float *)(p1D8 + 0x188))
            {
                if ((*(int *)(arg0 + 0x20) & 0x400) == 0)
                {
                    *(int *)(arg0 + 0x134) |= 0x20;
                }
            }
        }
        else
        {
            *(int *)(arg0 + 0x134) |= 0x20000;
        }
    }
}

void func_00119350(int, f32 *, f32 *, int);
void Mat4x4TransformPoint1B3928(void *, f32 *, f32 *);
void PlaceShadowCamera1988E0(int, f32 *, f32 *, f32);

void PlaceActorShadow15F4D0(char *arg0)
{
    f32 sp0[4];
    f32 sp10[4];
    f32 sp20[4];
    f32 sp30;
    func_00119350(*(int *)(arg0 + 0x15C), sp20, &sp30, 0);
    Mat4x4TransformPoint1B3928(arg0 + 0xB0, sp20, sp10);
    sp0[0] = sp10[0];
    sp0[2] = sp10[2];
    sp0[1] = sp10[1] + 3000.0f;
    PlaceShadowCamera1988E0(*(int *)(arg0 + 0x20C), sp0, sp10, sp30 + 0.8f);
}

void *GetTargetInfo15EA30(char *arg0)
{
    u8 idx = *(u8 *)(arg0 + 0x13C);
    if (idx >= 4)
        return 0;
    return arg0 + (idx * 0x1C + 0x28);
}
f32 GetTargetField3415EA58(char *arg0)
{
    u8 idx = *(u8 *)(arg0 + 0x13C);
    if (idx >= 4)
        return 1e7f;
    return *(f32 *)(arg0 + (idx * 0x1C + 0x34));
}
f32 GetTargetField3815EA90(char *arg0)
{
    u8 idx = *(u8 *)(arg0 + 0x13C);
    if (idx >= 4)
        return 0.0f;
    return *(f32 *)(arg0 + (idx * 0x1C + 0x38));
}
f32 GetTargetField3C15EAC0(char *arg0)
{
    u8 idx = *(u8 *)(arg0 + 0x13C);
    if (idx >= 4)
        return 0.0f;
    return *(f32 *)(arg0 + (idx * 0x1C + 0x3C));
}

void MatFromUpAndHeading184858(void *, void *, void *);
void Mat4x4Copy1B3900(void *, const void *);

// Type descriptor functions that the compiler emitted again in other source files. The names without an address
// (__tf6EnvObj and the others) are the copies that the classes in src/rtti match.
extern int __ti6EnvObj;
extern int __ti8AI_Agent;
extern "C" void __rtti_user(int *, const char *); // 0x0022D010
extern "C" void __rtti_si(int *, const char *, int *); // 0x0022CFF0
extern "C" int *__tf6EnvObj(); // 0x00101CC8

extern "C" int *__tf8AI_Agent_0015F660()
{
    if (__ti8AI_Agent == 0)
    {
        __tf6EnvObj();
        __rtti_si(&__ti8AI_Agent, "8AI_Agent", &__ti6EnvObj);
    }
    return &__ti8AI_Agent;
}

extern "C" int *__tf6EnvObj_0015F6B0()
{
    if (__ti6EnvObj == 0)
    {
        __rtti_user(&__ti6EnvObj, "6EnvObj");
    }
    return &__ti6EnvObj;
}

f32 GetHorizontalSpeed15EC10(void *arg0)
{
    char *p = *(char **)(*(char **)(*(char **)((char *)arg0 + 0x1E0) + 0x100) + 0x24);
    f32 x = *(f32 *)(p + 0xB0);
    f32 z = *(f32 *)(p + 0xB8);
    return sqrtf(x * x + z * z);
}
void CastRayFromPose15F158(char *arg0)
{
    Vec3f sp0;
    Mat4x4f mat;
    Vec3f sp50;

    *(int *)(arg0 + 0x20) &= ~2;
    Mat4x4Mul1B3EC8(&mat, *(const Mat4x4f **)(arg0 + 0x130), (const Mat4x4f *)(arg0 + 0xB0));
    char *pos = (char *)&mat + 0x30;
    u8 idx = *(u8 *)(arg0 + 0x13C);
    void *a2 = (idx < 4U) ? (void *)(arg0 + (idx * 0x1C + 0x28)) : 0;
    u8 idx2 = *(u8 *)(arg0 + 0x13C);
    f32 d = (idx2 < 4U) ? *(f32 *)(arg0 + idx2 * 0x1C + 0x34) : 1e7f;
    f32 r = sqrtf(d);
    CastWorldRay15D938(arg0, pos, a2, (f32 *)&sp50, &sp0, r);
}

struct IP_RotCtrl
{
    void SetQuatFromMatrix118300(void *); // 0x00118300
};

#ifdef NON_MATCHING
// 189/196 diffs: Vec3f normalize & cross-product register allocation
void func_0015D618(char *arg0, f32 fparg0)
{
    f32 k;
    Vec3f *a1 = (Vec3f *)(arg0 + 0xC0);
    if (!((*(int *)(arg0 + 0x134) & 0x17F630) == 0x20000))
    {
        char *v0 = *(char **)(arg0 + 0x1E0);
        f32 s = fparg0 * 7.5f;
        ((Vec3f *)(arg0 + 0xC0))->y += s * (*(f32 *)((*(char **)(arg0 + 0x1E0)) + 0x64) - a1->y);
        __typeof__(v0) tmp6 = v0;
        a1->x = a1->x + (s * (*(f32 *)(tmp6 + 0x60) - a1->x));
        do {
            a1->z += (*(f32 *)(tmp6 + 0x68) - a1->z) * s;
        } while (0);
        f32 len = sqrtf(a1->x * a1->x + a1->y * a1->y + a1->z * a1->z);
        if (!(len <= 0.00001f))
        {
            f32 inv;
            inv = 1.0f / len;
            do { } while (0);
            a1->x *= inv;
            a1->z *= inv;
            a1->y *= inv;
        }
        Vec3f *a0;
        a0 = (Vec3f *)(arg0 + 0xD0);
        __typeof__((*(char **)(arg0 + 0x1E0) + 0x50)) tmp1 = (*(char **)(arg0 + 0x1E0) + 0x50);
        Vec3f *up;
        up = (Vec3f *)tmp1;
        a0->x = up->y * a1->z - up->z * a1->y;
        a0->y = up->z * a1->x - up->x * a1->z;
        do {
            a0->z = up->x * a1->y - up->y * a1->x;
            f32 len2 = sqrtf(a0->x * a0->x + a0->y * a0->y + a0->z * a0->z);
            if (0.00001f < len2)
            {
                len2 = 1.0f / len2;
                a0->x = a0->x * (len2);
                a0->y *= len2;
                a0->z *= len2;
            }
        } while (0);
        Vec3f *v3 = (Vec3f *)(arg0 + 0xB0);
        __typeof__(a0) tmp4 = a0;
        v3->x = a0->z * a1->y - a1->z * a0->y;
        ((Vec3f *)(0xB0 + arg0))->y = tmp4->x * a1->z - a1->x * tmp4->z;
        __typeof__(v3) tmp7 = v3;
        do {
            v3->z = a1->x * tmp4->y - a1->y * tmp4->x;
        } while (0);
        len = sqrtf(v3->x * v3->x + v3->y * v3->y + v3->z * v3->z);
        if (!(len <= 0.00001f))
        {
            tmp7->x *= (1.0f / len);
            v3->y = v3->y * ((1.0f / len));
            v3->z *= (1.0f / len);
        }
    }
    { int gone = 0; do { } while (gone); }
    char *vt = *(char **)(arg0 + 0x9C);
    f32 *pos = (*(f32 *(**)(void *))(0x2C + vt))(arg0 + *(s16 *)(vt + 0x28));
    *(f32 *)(arg0 + 0xE0) = pos[0];
    *(f32 *)(arg0 + 0xE4) = pos[1];
    __typeof__(pos[2]) tmp3 = pos[2];
    __typeof__(arg0) tmp5 = arg0;
    *(f32 *)(arg0 + 0xE8) = tmp3;
    *(f32 *)(0xEC + arg0) = 1.0f;
    { int gone = 0; while (gone) gone = 0; }
    k = -*(f32 *)(*(char **)(*(char **)(arg0 + 0x1E0) + 8) + 0x3C);
    *(f32 *)(arg0 + 0xE4) += k * a1->y;
    *(f32 *)(arg0 + 0xE0) += k * ((Vec3f *)(arg0 + 0xC0))->x;
    __typeof__(a1->z) tmp2 = a1->z;
    *(f32 *)(arg0 + 0xE8) = *(f32 *)(arg0 + 0xE8) + ((-*(f32 *)(*(char **)(*(char **)(arg0 + 0x1E0) + 8) + 0x3C)) * tmp2);
    do {
        (*(IP_RotCtrl **)(0x1E8 + tmp5))->SetQuatFromMatrix118300(arg0 + 0xB0);
    } while (0);
}
#endif

void Mat4x4Copy1B3900(void *, const void *);
void MatFromUpAndHeading184858(void *, f32 *, void *, f32);

#ifdef NON_MATCHING
void func_0015F010(char *arg0, f32 fparg0)
{
    struct Vec4 { Vec3f v; f32 w; };
    char sp0[0x40];
    Vec4 sp40;
    sp40.v = *(Vec3f *)(arg0 + 0xC0);
    { int gone = 0; while (gone) gone = 0; }
    __typeof__(*(f32 *)(arg0 + 0x170)) tmp3 = *(f32 *)(arg0 + 0x170);
    __typeof__(*(f32 *)(arg0 + 0x170)) tmp1 = tmp3;
    do {
        do {
            sp40.w = fparg0 + tmp1;
            MatFromUpAndHeading184858(sp0, (f32 *)&sp40, 0xE0 + arg0, sp40.w);
            __typeof__(arg0) tmp2 = arg0;
            do {
                Mat4x4Copy1B3900(0xB0 + tmp2, sp0);
            } while (0);
        } while (0);
    } while (0);
}
#endif

void func_0015F010(char *, f32); // 0x0015F010
extern "C" f32 Acos1B1850__Ff(f32);
extern "C" f32 FastAtan2_1B1048__Fff(f32, f32);
extern "C" void Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(const void *, const Vec4f *, void *);

// One state (+0x13D == 2) of the agent built in this file: looks around by turning the head animation, and leaves
// for another state at random (weights at +0x184..+0x18C of its parameters).
void RunAgentState2_15CBF0(char *arg0, f32 fparg0)
{
    if (*(u8 *)(arg0 + 0x13D) != 2)
    {
        Action1B88F0__9AnimModel(*(int *)(arg0 + 0x15C));
        Action1B8908__9AnimModel(*(int *)(arg0 + 0x15C));
        QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x10002);
        *(u8 *)(arg0 + 0x13D) = 2;
    }
    if (GetField1C__12UnkObj1618D0(*(int *)(arg0 + 0x1E0)) & 0x10000)
    {
        f32 r = (f32)(rand() % 10001) * 0.0001f;
        *(f32 *)(arg0 + 0x1C4) += fparg0;
        if (*(f32 *)(arg0 + 0x1C4) >= *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x80))
        {
            *(f32 *)(arg0 + 0x1C4) = 0.0f;
            if (r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x184))
            {
                *(int *)(arg0 + 0x20) &= ~0x80;
                *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x20000) | 0x100;
            }
            else if (r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x188))
            {
                if ((*(int *)(arg0 + 0x20) & 0x400) == 0)
                {
                    *(int *)(arg0 + 0x20) &= ~0x80;
                    *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x20000) | 0x20;
                }
            }
        }
        if (*(int *)(arg0 + 0x134) & 1)
        {
            if (r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x18C))
            {
                *(int *)(arg0 + 0x20) &= ~0x80;
                *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x20000) | 0x200;
                *(f32 *)(arg0 + 0x1C4) = 0.0f;
            }
        }
        char sp0[16];
        Vec4f sp10;
        Vec4f sp20;
        Mat4x4f sp30;
        f32 sp70;
        char *cfg = *(char **)(arg0 + 0x1D8);
        sp70 = 0.0f;
        f32 a = Acos1B1850__Ff(*(f32 *)(cfg + 0x14));
        f32 angle;
        if (*(int *)(arg0 + 0x20) & 0x20)
        {
            angle = 1.5707964f - a;
        }
        else
        {
            angle = a + 1.5707964f;
        }
        f32 c = Cos1B19E8__Ff(angle);
        f32 s = Sin1B1910__Ff(angle);
        sp10.x = c;
        sp10.y = 0.0f;
        sp10.z = s;
        if (*(int *)(arg0 + 0x130) != 0)
        {
            Mat4x4Mul1B3EC8(&sp30, *(const Mat4x4f **)(arg0 + 0x130), (const Mat4x4f *)(arg0 + 0xB0));
            Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(&sp30, &sp10, &sp20);
            f32 len = sqrtf(sp20.x * sp20.x + sp20.y * sp20.y + sp20.z * sp20.z);
            if (len > 0.00001f)
            {
                f32 inv = 1.0f / len;
                sp20.x *= inv;
                sp20.y *= inv;
                sp20.z *= inv;
            }
            CastWorldRay15D938(arg0, &sp30.row[3], &sp20, &sp70, sp0, *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x20));
        }
        else
        {
            Mat4x4RotateVec1B39A8__FPUcP5Vec4fi(arg0 + 0xB0, &sp10, &sp20);
            CastWorldRay15D938(arg0, arg0 + 0xE0, &sp20, &sp70, sp0, *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x20));
        }
        if (*(int *)(arg0 + 0x20) & 0x20)
        {
            if (sp70 > 0.0f)
                *(int *)(arg0 + 0x20) |= 8;
            else
                *(int *)(arg0 + 0x20) &= ~8;
            *(int *)(arg0 + 0x20) &= ~0x20;
        }
        else
        {
            if (sp70 > 0.0f)
                *(int *)(arg0 + 0x20) |= 0x10;
            else
                *(int *)(arg0 + 0x20) &= ~0x10;
            *(int *)(arg0 + 0x20) |= 0x20;
        }
        f32 k = 0.0001f;
        f32 n = (f32)(rand() % 10001);
        *(f32 *)(arg0 + 0x164) += n * (fparg0 * k);
        if (*(f32 *)(arg0 + 0x164) >= *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x44) && (*(int *)(arg0 + 0x20) & 0x80) == 0)
        {
            *(f32 *)(arg0 + 0x164) = 0.0f;
            if ((f32)(rand() % 10001) * 0.0001f > 0.5f)
            {
                if ((*(int *)(arg0 + 0x20) & 8) == 0)
                {
                    *(int *)(arg0 + 0x20) |= 0xC0;
                    QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x19003);
                }
                else if ((*(int *)(arg0 + 0x20) & 0x10) == 0)
                {
                    *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x20) & ~0x40) | 0x80;
                    QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x19004);
                }
            }
            else
            {
                if ((*(int *)(arg0 + 0x20) & 0x10) == 0)
                {
                    *(int *)(arg0 + 0x20) = (*(int *)(arg0 + 0x20) & ~0x40) | 0x80;
                    QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x19004);
                }
                else if ((*(int *)(arg0 + 0x20) & 8) == 0)
                {
                    *(int *)(arg0 + 0x20) |= 0xC0;
                    QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x19003);
                }
            }
        }
        if (*(int *)(arg0 + 0x20) & 0x80)
        {
            *(f32 *)(arg0 + 0x16C) += fparg0 * 0.7853982f;
            if (*(int *)(arg0 + 0x20) & 0x40)
                func_0015F010(arg0, *(f32 *)(arg0 + 0x16C));
            else
                func_0015F010(arg0, -*(f32 *)(arg0 + 0x16C));
            if (*(f32 *)(arg0 + 0x16C) >= 0.7853982f)
            {
                *(f32 *)(arg0 + 0x16C) = 0.0f;
                *(int *)(arg0 + 0x20) &= ~0x80;
                Action1B88F0__9AnimModel(*(int *)(arg0 + 0x15C));
                Action1B8908__9AnimModel(*(int *)(arg0 + 0x15C));
                QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x10002);
            }
        }
        else
        {
            *(f32 *)(arg0 + 0x170) = FastAtan2_1B1048__Fff(*(f32 *)(arg0 + 0xD0), *(f32 *)(arg0 + 0xD8));
        }
    }
    if (GetField98__12UnkObj12F188(*(int *)(arg0 + 0x98)) >= 2)
    {
        if (*(u8 *)(arg0 + 0x13C) != 0xFF)
        {
            *(u8 *)(arg0 + 0x13C) = 0xFF;
        }
    }
}

extern "C" void func_0011A590__FPv(int);
extern "C" int Action1B89A0__9AnimModel(int);
extern "C" void SetField2C__12UnkObj1618D0f(int, f32);
extern "C" void func_001617F8(int, f32);
extern "C" void func_001619E8__FiP5Vec3f(int, Vec3f *);
extern "C" void CallItemsVirt318C888__FP12UnkObj18C888(char *);
extern "C" void PlayRandomSoundArr8815C890__7AI_Bossii(char *, Vec3f *, Vec3f *);
extern "C" Vec3f *func_0012F258__FPvi(int, int);
extern "C" Vec3f *GetPlayerScooterPtr8412F280__FPvi(int, int);

static inline f32 TargetDistSq15C1C8(char *obj)
{
    u8 idx = *(u8 *)(obj + 0x13C);
    if (idx < 4)
        return *(f32 *)(obj + (idx * 0x1C + 0x34));
    return 1e7f;
}

static inline Vec3f *TargetPos15C1C8(char *obj)
{
    u8 idx = *(u8 *)(obj + 0x13C);
    if (idx < 4)
        return func_0012F258__FPvi(*(int *)(obj + 0x98), idx);
    return 0;
}

static inline Vec3f *TargetVel15C1C8(char *obj)
{
    u8 idx = *(u8 *)(obj + 0x13C);
    if (idx < 4)
        return GetPlayerScooterPtr8412F280__FPvi(*(int *)(obj + 0x98), idx);
    return 0;
}

static inline Vec3f *Home15C1C8(char *obj)
{
    return (Vec3f *)(obj + 0x174);
}

static inline void AddScaled15C1C8(Vec3f *out, const Vec3f *a, const Vec3f *b, f32 s)
{
    f32 x = a->x + b->x * s;
    f32 y = a->y + b->y * s;
    f32 z = a->z + b->z * s;
    out->x = x;
    out->y = y;
    out->z = z;
}

// One state of the agent of RunAgentState2_15CBF0: attacks the player it has chosen while it is in reach, and
// moves to where the player will be in 0.2 s.
void func_0015C1C8(char *arg0)
{
    if ((*(int *)(*(char **)(arg0 + 0xA0) + 0x18) & 1) && (*(int *)(arg0 + 0x134) & 8))
    {
        CastRayFromPose15F158(arg0);
        f32 d = TargetDistSq15C1C8(arg0);
        char *cfg = *(char **)(arg0 + 0x1D8);
        if (d <= *(f32 *)(cfg + 0x34) * *(f32 *)(cfg + 0x3C) || (*(int *)(arg0 + 0x20) & 2))
        {
            *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x2000) | 0x10800;
        }
        else
        {
            func_0011A590__FPv(*(int *)(arg0 + 0x15C));
            QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x1100A);
            QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x10006);
            *(u8 *)(arg0 + 0x13D) = 6;
            Vec3f *pos = TargetPos15C1C8(arg0);
            PlayRandomSoundArr8815C890__7AI_Bossii(arg0, pos, TargetVel15C1C8(arg0));
        }
    }
    else if ((*(int *)(*(char **)(arg0 + 0xA0) + 0x18) & 0x100) || Action1B89A0__9AnimModel(*(int *)(arg0 + 0x15C)) == 6)
    {
        CastRayFromPose15F158(arg0);
        f32 d = TargetDistSq15C1C8(arg0);
        char *cfg = *(char **)(arg0 + 0x1D8);
        if (d <= *(f32 *)(cfg + 0x34) * *(f32 *)(cfg + 0x3C) || (*(int *)(arg0 + 0x20) & 2))
        {
            *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x2000) | 0x10800;
        }
        else if (!(*(int *)(arg0 + 0x20) & 8))
        {
            CallItemsVirt318C888__FP12UnkObj18C888(*(char **)(arg0 + 0xA0));
            *(int *)(arg0 + 0x134) &= ~0x2000;
        }
        else if ((*(int *)(arg0 + 0x134) & 4) && (f32)(rand() % 10001) * 0.0001f < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0xE4))
        {
            CallItemsVirt318C888__FP12UnkObj18C888(*(char **)(arg0 + 0xA0));
            *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x2000) | 0x8000;
        }
    }
    Vec3f *home = Home15C1C8(arg0);
    SetField2C__12UnkObj1618D0f(*(int *)(arg0 + 0x1E0), *(f32 *)(*(char **)(*(char **)(arg0 + 0x1E0) + 0x18) + 8));
    func_001617F8(*(int *)(arg0 + 0x1E0), *(f32 *)(*(char **)(*(char **)(arg0 + 0x1E0) + 0x18) + 8));
    Vec3f *pos = TargetPos15C1C8(arg0);
    AddScaled15C1C8(home, pos, TargetVel15C1C8(arg0), 0.2f);
    char *mover = *(char **)(arg0 + 0x1E0);
    Vec3f dir;
    f32 dx = Home15C1C8(arg0)->x - *(f32 *)(mover + 0x80);
    f32 dz = Home15C1C8(arg0)->z - *(f32 *)(mover + 0x88);
    dir.x = dx;
    dir.y = 0.0f;
    dir.z = dz;
    f32 len = sqrtf(dir.x * dir.x + dir.z * dir.z);
    if (len > 0.00001f)
    {
        f32 inv = 1.0f / len;
        dir.x *= inv;
        dir.z *= inv;
    }
    func_001619E8__FiP5Vec3f(*(int *)(arg0 + 0x1E0), &dir);
}

#include "common/cpu_count.h"
extern "C" void TurnSideDirections160138__FPc(char *);
extern "C" void TestNextGroundRay160308__FP12UnkObj161708(char *);
extern "C" void func_00160778__FPc(char *);
extern "C" void Vec3Normalize1B50D8__FP5Vec3f(Vec3f *);
extern "C" void GetObjectTransformNow1F3F30__FiPvT1(int, void *, void *);
void AlignToGround15FC78(char *);

static inline void Normalize15F8C8(Vec3f *v)
{
    f32 len = sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    if (len > 0.00001f)
    {
        f32 inv = 1.0f / len;
        v->x *= inv;
        v->y *= inv;
        v->z *= inv;
    }
}

static inline void Cross15F8C8(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    f32 x = a->y * b->z - a->z * b->y;
    f32 y = a->z * b->x - a->x * b->z;
    f32 z = a->x * b->y - a->y * b->x;
    out->x = x;
    out->y = y;
    out->z = z;
}

static inline Mat4x4f *Mat15F8C8(char *obj)
{
    return (Mat4x4f *)(obj + 0x50);
}

struct Flag15F8C8
{
    int mOn : 1;
};

#ifdef NON_MATCHING
// 0x0015F8C8: 2 of 235 words differ: the order of the two products of `y` in the first cross product. Tried: the
// orders of its terms, separate products, a barrier around the call.
// Updates the object at +0x1E0 of the boss in five steps (+0x20), until arg2 CPU cycles have passed.
int func_0015F8C8(char *arg0, int arg1, int arg2)
{
    int last = GetCpuCount();
    if (!(*(int *)(arg0 + 0x1C) & 0x200))
    {
        (*(u8 *)(arg0 + 0x27))++;
        do
        {
            switch (*(u8 *)(arg0 + 0x20))
            {
            case 0:
                *(int *)(arg0 + 0x1C) &= ~0x10000;
                if (*(u8 *)(*(char **)(arg0 + 0xFC) + 0x18) & 1)
                {
                    if (*(int *)(arg0 + 0x1C) & 0x2000)
                        *(int *)(arg0 + 0x1C) |= 0x4000;
                    *(int *)(arg0 + 0x1C) |= 0x8000;
                    ((Flag15F8C8 *)(*(char **)(arg0 + 0xFC) + 0x18))->mOn = 0;
                }
                *(u8 *)(arg0 + 0x20) = 1;
                break;
            case 1:
            {
                char *phys = *(char **)(arg0 + 0x100);
                char *core = *(char **)(phys + 0x24);
                f32 vx = *(f32 *)(core + 0xB0);
                f32 vz = *(f32 *)(core + 0xB8);
                if (sqrtf(vx * vx + vz * vz) >= 0.3f)
                {
                    Vec3f front;
                    Vec3f side;
                    const Vec3f *v = (const Vec3f *)(phys + 0x14);
                    front.x = v->x;
                    front.y = v->y;
                    front.z = v->z;
                    Normalize15F8C8(&front);
                    Cross15F8C8(&side, (Vec3f *)(arg0 + 0x60), &front);
                    Vec3Normalize1B50D8__FP5Vec3f(&side);
                    Cross15F8C8(&front, &side, (Vec3f *)(arg0 + 0x60));
                    do { Mat15F8C8(arg0)->row[0].x = side.x; Mat15F8C8(arg0)->row[0].y = side.y; Mat15F8C8(arg0)->row[0].z = side.z; Mat15F8C8(arg0)->row[0].w = 1.0f; } while (0);
                    do { Mat15F8C8(arg0)->row[2].x = front.x; Mat15F8C8(arg0)->row[2].y = front.y; Mat15F8C8(arg0)->row[2].z = front.z; Mat15F8C8(arg0)->row[2].w = 1.0f; } while (0);
                }
                *(u8 *)(arg0 + 0x20) = 2;
                break;
            }
            case 2:
                if (arg1 == 0)
                {
                    if (!(*(u8 *)(arg0 + 0x23) & 3))
                        AlignToGround15FC78(arg0);
                }
                else
                {
                    if (!(*(u8 *)(arg0 + 0x23) & 7))
                        AlignToGround15FC78(arg0);
                }
                (*(u8 *)(arg0 + 0x23))++;
                *(u8 *)(arg0 + 0x20) = 3;
                break;
            case 3:
                TurnSideDirections160138__FPc(arg0);
                *(u8 *)(arg0 + 0x20) = 4;
                break;
            case 4:
                if (*(u8 *)(arg0 + 0x25) & 3)
                    TestNextGroundRay160308__FP12UnkObj161708(arg0);
                (*(u8 *)(arg0 + 0x25))++;
                *(u8 *)(arg0 + 0x20) = 0;
                *(int *)(arg0 + 0x1C) |= 0x10000;
                break;
            }
            int now = GetCpuCount();
            arg2 -= now - last;
            last = now;
            if (arg2 < 0)
                break;
        } while (!(*(int *)(arg0 + 0x1C) & 0x10000));
    }
    else
    {
        AlignToGround15FC78(arg0);
    }
    Vec4f pos;
    Vec4f rot;
    GetObjectTransformNow1F3F30__FiPvT1(*(int *)(arg0 + 0xF8), &rot, &pos);
    do { *(f32 *)(arg0 + 0x80) = pos.x; *(f32 *)(arg0 + 0x84) = pos.y; *(f32 *)(arg0 + 0x88) = pos.z; } while (0);
    func_00160778__FPc(arg0);
    *(u32 *)(arg0 + 0x1C) &= 0xFFFFFBFFUL;
    return arg2;
}
#endif

extern "C" void ClearFlags1618E8__12UnkObj1618D0i(char *, int);
extern "C" void SetFlags1618D8__12UnkObj1618D0i(char *, int);
extern "C" int CastCachedRay16F9A0__FPvP5Vec3fT1f(char *, Vec3f *, Vec3f *, f32);
extern "C" void func_001B4F38__Fiiif(void *, const void *, const void *, f32);
extern "C" int GetField1C__12UnkObj1618D0(int);

static inline Vec3f *Row15FC78(char *obj, int row)
{
    return (Vec3f *)(obj + 0x50 + row * 0x10);
}

static inline void Copy15FC78(Vec3f *out, const Vec3f *v)
{
    out->x = v->x;
    out->y = v->y;
    out->z = v->z;
}

static inline void Set15FC78(Vec3f *out, f32 x, f32 y, f32 z)
{
    out->x = x;
    out->y = y;
    out->z = z;
}

static inline f32 LengthSq15FC78(const Vec3f *v)
{
    return v->x * v->x + v->y * v->y + v->z * v->z;
}

static inline void Sub15FC78(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    out->x = x;
    out->y = y;
    out->z = z;
}

static inline void AddScaled15FC78yzx(Vec3f *out, const Vec3f *a, const Vec3f *b, f32 s)
{
    f32 y = a->y + s * b->y;
    f32 z = a->z + s * b->z;
    f32 x = a->x + s * b->x;
    out->x = x;
    out->y = y;
    out->z = z;
}

// Looks for the ground under the object at +0x1E0 of the boss with a ray, turns its matrix (+0x50) to stand on it
// and clears flag 0x10 when the point the ray left from moved less than the object.
void AlignToGround15FC78(char *arg0)
{
    Vec3f dir;
    Vec3f normal;
    Vec3f from;
    Vec3f tmp;
    Vec3f step;
    if (GetField1C__12UnkObj1618D0((int)arg0) & 0x2000)
        Set15FC78(&dir, 0.0f, -1.0f, 0.0f);
    else
    {
        Vec3f *up = Row15FC78(arg0, 1);
        *(volatile f32 *)&dir.x = -*(volatile f32 *)&up->x;
        *(volatile f32 *)&dir.y = -*(volatile f32 *)&up->y;
        *(volatile f32 *)&dir.z = -*(volatile f32 *)&up->z;
    }
    if (GetField1C__12UnkObj1618D0((int)arg0) & 0x10)
        AddScaled15FC78yzx(&from, Row15FC78(arg0, 3), Row15FC78(arg0, 2), *(f32 *)(*(char **)(arg0 + 8) + 0x3C));
    else
    {
        const Vec3f *p = Row15FC78(arg0, 3);
        const Vec3f *q = Row15FC78(arg0, 2);
        f32 k = -(*(f32 *)(*(char **)(arg0 + 8) + 0x3C) * 0.2f);
        f32 ay = p->y;
        f32 az = p->z;
        f32 ax = p->x;
        f32 by = q->y;
        f32 bz = q->z;
        f32 bx = q->x;
        f32 x = ax + k * bx;
        f32 y = ay + k * by;
        f32 z = az + k * bz;
        from.x = x;
        from.y = y;
        from.z = z;
    }
    Vec3f *start = &tmp;
    tmp.x = from.x;
    start->y = from.y;
    start->z = from.z;
    f32 dist = -1.0f;
    if (CastCachedRay16F9A0__FPvP5Vec3fT1f(*(char **)(arg0 + 0xF4), start, &dir, 2.0f) != 0)
    {
        char *hit = *(char **)(arg0 + 0xF4);
        Copy15FC78(&normal, (Vec3f *)(hit + 4));
        dist = *(f32 *)(hit + 0x10);
    }
    if (dist != -1.0f)
    {
        Sub15FC78(&tmp, Row15FC78(arg0, 3), (Vec3f *)(arg0 + 0x90));
        Copy15FC78((Vec3f *)(arg0 + 0x90), Row15FC78(arg0, 3));
        Sub15FC78(&step, &from, (Vec3f *)(arg0 + 0x9C));
        Copy15FC78((Vec3f *)(arg0 + 0x9C), &from);
        if (LengthSq15FC78(&tmp) > LengthSq15FC78(&step))
            ClearFlags1618E8__12UnkObj1618D0i(arg0, 0x10);
        Copy15FC78(Row15FC78(arg0, 1), &normal);
        *(f32 *)(arg0 + 0x3C) = dist - *(f32 *)(*(char **)(arg0 + 8) + 0x3C);
        if (dist > 0.75f)
            SetFlags1618D8__12UnkObj1618D0i(arg0, 0x2000);
        else
            ClearFlags1618E8__12UnkObj1618D0i(arg0, 0x2000);
    }
    else
    {
        SetFlags1618D8__12UnkObj1618D0i(arg0, 0x2000);
        Set15FC78(&tmp, 0.0f, 1.0f, 0.0f);
        func_001B4F38__Fiiif(Row15FC78(arg0, 1), Row15FC78(arg0, 1), &tmp, 0.05f);
    }
    Cross15F8C8(Row15FC78(arg0, 2), Row15FC78(arg0, 0), Row15FC78(arg0, 1));
    Normalize15F8C8(Row15FC78(arg0, 2));
    Cross15F8C8(Row15FC78(arg0, 0), Row15FC78(arg0, 1), Row15FC78(arg0, 2));
    Normalize15F8C8(Row15FC78(arg0, 0));
}

void func_00160ED8(int, Vec3f *);      // 0x00160ED8

static inline Vec3f *TargetVec15C590(char *obj)
{
    u8 idx = *(u8 *)(obj + 0x13C);
    if (idx < 4)
        return (Vec3f *)(obj + (idx * 0x1C + 0x28));
    return 0;
}

static inline int IsBusy15C590(char *obj)
{
    u8 kind = **(u8 **)(*(char **)(obj + 0xA0) + 0x1C);
    return kind == 1 || kind == 2;
}

static inline int IsKind15C590(char *obj)
{
    switch (**(u8 **)(*(char **)(obj + 0xA0) + 0x1C))
    {
    case 1:
    case 2:
        return 1;
    }
    return 0;
}

static inline int IsTwo15C590(char *obj)
{
    u8 kind = **(u8 **)(*(char **)(obj + 0xA0) + 0x1C);
    if (kind == 1)
        return 1;
    if (kind == 2)
        return 1;
    return 0;
}

static inline u8 Kind15C590(char *obj) { return **(u8 **)(*(char **)(obj + 0xA0) + 0x1C); }

// One state of the agent of RunAgentState2_15CBF0: sibling of 0x0015C1C8, for the other attack.
void func_0015C590(char *arg0)
{
    if ((*(int *)(*(char **)(arg0 + 0xA0) + 0x18) & 1) && (*(int *)(arg0 + 0x134) & 8))
    {
        CastRayFromPose15F158(arg0);
        if ((Kind15C590(arg0) == 1 || Kind15C590(arg0) == 2) && TargetDistSq15C1C8(arg0) > *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x34) * *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x3C) && !(*(int *)(arg0 + 0x20) & 2))
        {
            *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) | 0x2000) & ~0x4000;
        }
        else
        {
            func_0011A590__FPv(*(int *)(arg0 + 0x15C));
            QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x11009);
            QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x10001);
            *(u8 *)(arg0 + 0x13D) = 1;
            Vec3f *pos = TargetPos15C1C8(arg0);
            PlayRandomSoundArr8815C890__7AI_Bossii(arg0, pos, TargetVel15C1C8(arg0));
        }
    }
    else if ((*(int *)(*(char **)(arg0 + 0xA0) + 0x18) & 0x100) || Action1B89A0__9AnimModel(*(int *)(arg0 + 0x15C)) == 1)
    {
        CastRayFromPose15F158(arg0);
        if ((Kind15C590(arg0) == 1 || Kind15C590(arg0) == 2) && TargetDistSq15C1C8(arg0) > *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x34) * *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x3C) && !(*(int *)(arg0 + 0x20) & 2))
        {
            QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x10006);
            *(u8 *)(arg0 + 0x13D) = 6;
            *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) | 0x2000) & ~0x4000;
        }
        else if (!(*(int *)(arg0 + 0x134) & 8))
        {
            CallItemsVirt318C888__FP12UnkObj18C888(*(char **)(arg0 + 0xA0));
            *(int *)(arg0 + 0x134) &= ~0x4000;
        }
        else if ((*(int *)(arg0 + 0x134) & 4) && (f32)(rand() % 10001) * 0.0001f < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0xE4))
        {
            CallItemsVirt318C888__FP12UnkObj18C888(*(char **)(arg0 + 0xA0));
            *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x4000) | 0x8000;
        }
    }
    int mover = *(int *)(arg0 + 0x1E0);
    func_00160ED8(mover, TargetVec15C590(arg0));
}

struct UnkVec15E7E0
{
    f32 x;
    f32 y;
    f32 z;
    void Set(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
};

struct UnkParams15E7E0
{
    int mField00;
    int mField04;
    int mField08;
    f32 mField0C;
    int mField10;
    f32 mField14;
    f32 mField18;
    f32 mField1C;
    f32 mField20;
    int mField24;
    f32 mField28;
    int mField2C;
    f32 mField30;
    f32 mField34;
    int mField38;
    f32 mField3C;
    f32 mField40;
    f32 mField44;
    f32 mField48;
    f32 mField4C;
    int mCounts50[17];
    int mLists94[17][5];
    int mField1E8;
    int mField1EC;
    UnkVec15E7E0 mField1F0;
    char mField1FC;
    int mField200[3];
};

// Default parameters of an enemy.
void SetDefaultBossParams15E7E0(void *arg0)
{
    UnkParams15E7E0 *par = (UnkParams15E7E0 *)arg0;
    par->mField00 = 0;
    par->mField04 = 0;
    par->mField08 = 0;
    par->mField0C = 1.0f;
    par->mField10 = 0;
    par->mField14 = Cos1B19E8__Ff(1.0471977f);
    par->mField18 = Cos1B19E8__Ff(1.0471977f);
    par->mField20 = 5.0f;
    par->mField1C = 25.0f;
    par->mField28 = 500.0f;
    par->mField24 = 0;
    par->mField2C = 0xE1;
    par->mField38 = 0;
    par->mField3C = 0.5f;
    par->mField34 = 3.0f;
    par->mField30 = 3.0f;
    par->mField40 = 0.1f;
    par->mField44 = 1.0f;
    par->mField48 = 4.0f;
    par->mField4C = 25.0f;
    par->mField1EC = 0;
    par->mField1E8 = 0;
    par->mField1F0.Set(0.0f, 0.0f, 0.0f);
    for (u32 i = 0; i < 17; i++)
    {
        for (u32 j = 0; j < 5; j++)
            par->mLists94[i][j] = 0;
        par->mCounts50[i] = 0;
    }
    par->mField1FC = 0;
    for (u8 k = 0; k < 3; k++)
        par->mField200[k] = 0;
}

#include "game/IVP_Ray_Cast.h"

inline IVP_Ray_Solver_Min_Hash::~IVP_Ray_Solver_Min_Hash() {}

extern int data_00259F30;

static inline void CopyRayVec15D938(Vec3f *d, const Vec3f *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

struct UnkGroup15D938
{
    int mField00; // 0x00
    int mField04; // 0x04
};

// Casts a ray against the world and gives the distance and the normal of the first hit; marks arg0 (+0x20, bit 2) when it
// goes through an object of the group with bit 0x200.
extern "C" int CastWorldRay15D938(void *arg0, void *from, void *dir, float *dist, void *normal, float length)
{
    int hit = 0;
    UnkRay1D3CF8 ray;
    ray.mLength20 = length;
    ray.mFlags24 = 1;
    CopyRayVec15D938(&ray.mFrom00, (Vec3f *)from);
    CopyRayVec15D938(&ray.mDir10, (Vec3f *)dir);
    IVP_Ray_Solver_Min_Hash solver(&ray);
    IVP_Ray_Solver_Hash60 *hash = &solver.mHash60;
    Run1D4388__14UnkOwner1D4388P12UnkObj1D43B0(&solver, data_00259F30);
    int n = hash->mCount10;
    UnkGroup15D938 group;
    do {
        group.mField00 = 0;
        group.mField04 = 6;
    } while (0);
    while (n--)
    {
        char *top = *(char **)((char *)hash->mTop04 + 4);
        char *info = top != 0 ? *(char **)(top + 0xC) : 0;
        char *o = *(char **)(info + 0x10);
        if (CollGroupsCollide__FPC9CollGroupT0(o + 0x88, &group) && !hit)
        {
            Vec3f v;
            GetRayNormal(o, info, &v);
            do {
            CopyRayVec15D938((Vec3f *)normal, &v);
            } while (0);
            *dist = *(f32 *)(info + 0x1C);
            hit = 1;
        }
        if (*(int *)(o + 0x88) & 0x200)
            *(int *)((char *)arg0 + 0x20) |= 2;
        RemoveOwnerEntry20AC30__FPv(hash);
    }
    return hit;
}

struct UnkBossBase15DB90
{
    char pad00[0x9C];
    virtual ~UnkBossBase15DB90();
    virtual void Virt2();
    virtual void Virt3();
    virtual void Virt4();
    virtual Vec3f *GetPos();
    virtual Vec3f *GetDir();
};

struct UnkBossTarget15DB90
{
    char pad00[0x18];
    int mFlags18;
};

struct UnkBoss15DB90 : UnkBossBase15DB90
{
    UnkBossTarget15DB90 *mTargetA0;
    char padA4[0x99];
    u8 mFlag13D;
    char pad13E[2];
    Vec3f mAt140;
    Vec3f mSpeed14C;
    int mPad158;
    int mAnim15C;
};

// When the flag of its target is set, the boss changes animation and acts on the point ten units in front of it.
void ActInFront15DB90(void *boss)
{
    UnkBoss15DB90 *arg0 = (UnkBoss15DB90 *)boss;
    if (arg0->mTargetA0->mFlags18 & 1)
    {
        func_0011A590__FPv(arg0->mAnim15C);
        QueueAnimById11A3E0__FPvi(arg0->mAnim15C, 0x11009);
        QueueAnimById11A3E0__FPvi(arg0->mAnim15C, 0x10001);
        arg0->mFlag13D = 1;
        Vec3f *pos = arg0->GetPos();
        Vec3f *dir = arg0->GetDir();
        arg0->mAt140.Set(pos->x + dir->x * 10.0f, pos->y + dir->y * 10.0f, pos->z + dir->z * 10.0f);
        arg0->mSpeed14C.Set(0.0f, 0.0f, 0.0f);
        PlayRandomSoundArr8815C890__7AI_Bossii((char *)arg0, &arg0->mAt140, &arg0->mSpeed14C);
    }
}
