#include "common/types.h"
#include "common/libc.h"
#include "game/Parser.h"
#include "game/SoundEffect.h"
#include "game/FEScreen.h"
#include "game/GL.h"

// Functions of 0x00158000..0x0015BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

f32 Return0f_158F70()
{
    return 0.0f;
}

void Nop158F80()
{
}

void Nop158F88()
{
}

// UnkObj158860 (0x00158860..0x00158888): no RTTI; its layout is the fields these methods use.
struct UnkObj158860
{
    char field_0x0[0x18];
    int mField18;                // 0x18
    int mField1C;                // 0x1C
    int mField20;                // 0x20
    char field_0x24[0x8];
    int mField2C;                // 0x2C
    char field_0x30[0xC];
    int mField3C;                // 0x3C
    int mField40;                // 0x40
    int mField44;                // 0x44

    int Method158860();          // 0x00158860
    void SetState158870(int arg1); // 0x00158870
    void Method158888();         // 0x00158888
};

int UnkObj158860::Method158860()
{
    return mField40 == 0;
}

void UnkObj158860::SetState158870(int arg1)
{
    mField40 = arg1;
    mField44 = 1;
    mField3C = 0;
}

void UnkObj158860::Method158888()
{
    mField3C += 1;
}

struct UnkDialog1588D0
{
    char pad00[0x8];
    int mField08;
};

struct UnkObj1588D0
{
    char pad00[0x8];
    UnkDialog1588D0 *mDialog08;
};

UnkDialog1588D0 *CreateDialog130960(int, int, int, void *, int); // 0x00130960
void CleanupDialog1309E0(void *); // 0x001309E0

void ReplaceDialog1588D0(UnkObj1588D0 *arg0, int arg1, int arg2, int arg3, void *arg4, int arg5, int arg6)
{
    if (arg0->mDialog08 != 0)
    {
        CleanupDialog1309E0(arg0->mDialog08);
        arg0->mDialog08 = 0;
    }
    UnkDialog1588D0 *d = CreateDialog130960(arg1, arg2, arg3, arg4, arg5);
    arg0->mDialog08 = d;
    if (d != 0)
        d->mField08 = arg6;
}

void CloseDialog158898(UnkObj1588D0 *arg0)
{
    if (arg0->mDialog08 != 0)
    {
        CleanupDialog1309E0(arg0->mDialog08);
        arg0->mDialog08 = 0;
    }
}

void Action1974D8_18BA58();              // 0x0018BA58
void Release198F38(void *);        // 0x00198F38
extern "C" void __builtin_delete(void *);

struct UnkObj158678
{
    void *mField00; // 0x00
    int mField04;   // 0x04
};

void DestroyMemCardDialog158678(void *arg0, int arg1)
{
    UnkObj158678 *obj = (UnkObj158678 *)arg0;
    CloseDialog158898((UnkObj1588D0 *)obj);
    ((void (*)(int))Action1974D8_18BA58)(obj->mField04);
    Release198F38(obj->mField00);
    if (arg1 & 1)
        __builtin_delete(obj);
}

int StartLoadRequest158810(UnkObj158860 *arg0, int arg1)
{
    if (arg0->Method158860() != 0)
    {
        arg0->mField2C = arg1;
        arg0->SetState158870(5);
        return 1;
    }
    return 0;
}

extern int data_002A3098; // 0x002A3098

struct UnkEntry158D88
{
    int mField00;  // 0x00
    int mField04;  // 0x04
    int mField08;  // 0x08
    int mField0C;  // 0x0C
    int mField10;  // 0x10
    int mField14;  // 0x14
    s8 mField18;   // 0x18
    s8 mField19;   // 0x19
    s8 mField1A;   // 0x1A
    char pad1B;
};

struct UnkObj158D88
{
    char pad00[0x18];
    s8 mField18;               // 0x18
    s8 mField19;               // 0x19
    s8 mField1A;               // 0x1A
    s8 mField1B;               // 0x1B
    char pad1C;
    s8 mField1D;               // 0x1D
    s8 mField1E;               // 0x1E
    char pad1F;
    int mField20;              // 0x20
    int mField24;              // 0x24
    UnkEntry158D88 mArr28[4];  // 0x28
    int mField98;              // 0x98
    void *mVtbl9C;             // 0x9C
};

UnkObj158D88 *AIAgentInit158D88(UnkObj158D88 *arg0, int arg1, s8 arg2)
{
    arg0->mField1E = arg2;
    arg0->mField98 = arg1;
    arg0->mVtbl9C = &data_002A3098;
    arg0->mField18 = 0;
    arg0->mField19 = 0;
    arg0->mField1A = 0;
    arg0->mField1B = 0;
    int i = 3;
    UnkEntry158D88 *e = arg0->mArr28;
    do
    {
        e->mField0C = 0;
        e->mField10 = 0;
        e->mField14 = 0;
        e->mField18 = 0;
        e->mField19 = 0;
        e->mField1A = 0;
        e->mField00 = 0;
        e->mField04 = 0;
        e->mField08 = 0;
        e++;
        i--;
    } while (i >= 0);
    arg0->mField1D = -1;
    arg0->mField24 = 0;
    arg0->mField20 = 0;
    return arg0;
}

int StartSaveRequest158790(void *arg0, int arg1, int arg2, int arg3, int arg4)
{
    UnkObj158860 *o = (UnkObj158860 *)arg0;
    if (o->Method158860() != 0)
    {
        o->mField1C = arg3;
        o->mField18 = arg2;
        o->mField20 = arg4;
        o->mField2C = arg1;
        o->SetState158870(6);
        return 1;
    }
    return 0;
}

#include "game/AI_Vehicle.h"

struct UnkObj159458
{
    char pad_00[2];
    u8 mCount02;
    char pad_03[0x41];
    void *mArr44[1];
};

void ResolveArr44159458(AI_Vehicle *arg0, UnkObj159458 *arg1)
{
    int i;
    for (i = 0; i < (int)arg1->mCount02; i++)
    {
        arg1->mArr44[i] = arg0->func_0012CCB0(arg1->mArr44[i]);
    }
}

struct EnvObj;
struct AI_Agent;
struct UnkObj12FE80;
struct UnkObj161708 { void Destroy161708(); };
struct UnkObj194EC0 { void Destroy194EC0(); };
extern "C" void _$_8AI_Agent(AI_Agent *, int);
void EnvObjCleanup14FB70(EnvObj *);
void MemFree1BD978(void *);
void PhysicsClear1F34B0(void *, int);
int PhysicsDestroy1F21A8(void *);
void PhysicsRelease1F3A70(void *);
void Destroy11A820(void *);
void Destroy12FE80(UnkObj12FE80 *, int);
void DestroySoundEffect141950(void *, int);
void ActionMemFree151608(void *);
void DestroySoundsAndItems18C720(int, int);
void DestroyShadowMap198B30(int);
extern void *data_002A3620;

void AI_Boss_Slot1_00159B48(char *arg0, int arg1)
{
    *(void **)(arg0 + 0x9C) = &data_002A3620;
    void *p1E4 = *(void **)(arg0 + 0x1E4);
    if (p1E4 != 0)
    {
        PhysicsDestroy1F21A8(p1E4);
        PhysicsClear1F34B0(*(void **)(arg0 + 0x1E4), 0);
        PhysicsRelease1F3A70(*(void **)(arg0 + 0x1E4));
        *(void **)(arg0 + 0x1E4) = 0;
    }
    void *p1F0 = *(void **)(arg0 + 0x1F0);
    if (p1F0 != 0)
        DestroySoundEffect141950(p1F0, 3);
    void *p1F4 = *(void **)(arg0 + 0x1F4);
    if (p1F4 != 0)
        DestroySoundEffect141950(p1F4, 3);
    u8 i = 0;
    while (i < *(u8 *)(*(char **)(arg0 + 0x1D8) + 0x1FC) && (*(UnkObj194EC0 ***)(arg0 + 0x208))[i] != 0)
    {
        (*(UnkObj194EC0 ***)(arg0 + 0x208))[i]->Destroy194EC0();
        (*(UnkObj194EC0 ***)(arg0 + 0x208))[i] = 0;
        i++;
    }
    MemFree1BD978(*(void **)(arg0 + 0x208));
    (*(UnkObj161708 **)(arg0 + 0x1E0))->Destroy161708();
    Destroy11A820(*(void **)(arg0 + 0x15C));
    DestroyShadowMap198B30(*(int *)(arg0 + 0x20C));
    ActionMemFree151608(*(void **)(arg0 + 0x210));
    EnvObjCleanup14FB70((EnvObj *)arg0);
    int pA0 = *(int *)(arg0 + 0xA0);
    if (pA0 != 0)
        DestroySoundsAndItems18C720(pA0, 3);
    UnkObj12FE80 *p160 = *(UnkObj12FE80 **)(arg0 + 0x160);
    if (p160 != 0)
        Destroy12FE80(p160, 3);
    _$_8AI_Agent((AI_Agent *)arg0, arg1);
}

#ifdef NON_MATCHING
// ParseAttack158FD0 (0x00158FD0, 1160 B): 274/279 diffs; stack frame -0x2B0 vs -0x2C0
// (sp200..sp228 layout + lbu ""[0] + memset across cases 2/4/5/7).
extern UnkKeyword data_00262340[];
u32 HashStringCRC32(const char *); // 0x001B1CD0
extern "C" int FindResourceOfType5_1262B0__Fi(u32); // 0x001262B0
extern "C" int FindResourceOfType3_1262E0__Fi(u32); // 0x001262E0
extern "C" void func_001594C8(void *); // 0x001594C8
extern "C" int ReadInt1C2D90__9UnkParserPCcPUc(UnkParser *, const char *, u8 *); // 0x001C2D90

void ParseAttack158FD0(UnkParser *arg0, char *arg1, char *arg2)
{
    char sp0[0x100];
    int v;
    int idx;
    u32 var_s4;
    int *p38;
    char sp100[0x100];
    f32 sp200, sp204, sp208, sp20C, sp210, sp214, sp218, sp21C, sp220, sp224;
    u8 sp228;
    long var_s7;
    var_s4 = var_s7 = 0;
    u8 var_s5;
    var_s5 = 0;

    arg0->ReadString1C2C78("name", arg2);
    func_001594C8(arg1);
    while (!arg0->mEof102C && !(0 != var_s7))
    {
        arg0->NextKeyword1C1D28(data_00262340);
        switch (arg0->mToken14)
        {
        case 1:
        case 6:
            break;
        case 0:
            arg0->ReadString1C2C78("type", sp0);
            arg0->ReadFloat1C3270("damage", &sp204);
            arg0->ReadFloat1C3270("accuracy", &sp208);
            arg0->ReadFloat1C3270("maxoffset", &sp20C);
            arg0->ReadFloat1C3270("intervaltime", &sp210);
            arg0->ReadFloat1C3270("savetime", &sp214);
            arg0->ReadFloat1C3270("size", &sp21C);
            arg0->ReadFloat1C3270("boomtime", &sp218);
            arg0->ReadFloat1C3270("quakewidth", &sp220);
            arg0->ReadFloat1C3270("weight", &sp224);
            arg0->ReadFloat1C3270("speed", &sp200);
            if (strcmp(sp0, "throw") == 0)
            {
                arg1[0] = 1;
            }
            else if (strcmp(sp0, "spray") == 0)
            {
                arg1[0] = 2;
            }
            else if (strcmp(sp0, "quake") == 0)
            {
                arg1[0] = 3;
            }
            else
            {
                arg1[0] = 1;
            }
            *(f32 *)(0x10 + arg1) = sp200;
            *(f32 *)(arg1 + 0x18) = sp204;
            *(f32 *)(arg1 + 0x1C) = sp208;
            *(f32 *)(0x20 + arg1) = sp20C;
            *(f32 *)(arg1 + 4) = sp210;
            *(f32 *)(0xC + arg1) = sp214;
            *(f32 *)(arg1 + 0x24) = sp21C;
            *(f32 *)(arg1 + 8) = sp218;
            *(f32 *)(arg1 + 0x28) = sp220;
            *(f32 *)(arg1 + 0x14) = sp224;
            break;
        case 2:
            {
                sp0[0] = sp100[0] = 0;
                memset(sp0 + 1, 0, 0xFF);
                memset(sp100 + 1, 0, 0xFF);
                arg0->ReadString1C2C78("name", sp100);
                do { arg0->ReadString1C2C78("collision", sp0); } while (0);
                int *p2C;
                p2C = (int *)(arg1 + var_s5 * 4 + 0x2C);
                *p2C = FindResourceOfType3_1262E0__Fi(HashStringCRC32(sp100));
                p38 = (int *)((((var_s5 << 2))) + arg1 + 0x38);
                *p38 = FindResourceOfType5_1262B0__Fi(HashStringCRC32(sp0));
                do {
                    if (*p2C == 0)
                    {
                        arg1[0] = 0;
                    }
                    if (*p38 == 0)
                    {
                        arg1[0] = 0;
                    }
                    sp0[0] = 0;
                    var_s5 = 0xFF & (var_s5 + 1);
                } while (0);
            }
            do
            {
                break;
            } while (0);
        case 3:
            arg1[1] = var_s5;
            break;
        case 4:
            {
                memset(1 + sp0, 0, 0xFF);
                arg0->ReadString1C2C78("collision", sp0);
                __typeof__(FindResourceOfType5_1262B0__Fi(HashStringCRC32(sp0))) tmp3 = FindResourceOfType5_1262B0__Fi(HashStringCRC32(sp0));
                v = tmp3;
                *(int *)(arg1 + 0x38) = v;
                if (v == 0)
                {
                    arg1[0] = 0;
                }
            }
            break;
        case 7:
            {
                memset(1 + sp0, 0, 0x7F);
                sp0[0] = 0;
                idx = var_s4;
                arg0->ReadString1C2C78("name", sp0);
                __typeof__(HashStringCRC32(sp0)) tmp2 = HashStringCRC32(sp0);
                var_s4 = (var_s4 + 1) & 0xFF;
                *(u32 *)(arg1 + (idx << 2) + 0x44) = tmp2;
            }
            break;
        case 8:
            arg1[2] = var_s4;
            break;
        case 5:
            {
                memset(sp0 + 1, 0, 0xFF);
                __typeof__(memset(sp100 + 1, 0, 0xFF)) tmp1 = memset(sp100 + 1, 0, 0xFF);
                sp0[0] = 0;
                arg0->ReadString1C2C78("collision", sp0);
                sp100[0] = 0;
                arg0->ReadString1C2C78("name", sp100);
                ReadInt1C2D90__9UnkParserPCcPUc(arg0, "numofparticles", &sp228);
                *(int *)(0x38 + arg1) = FindResourceOfType5_1262B0__Fi(HashStringCRC32(sp0));
                tmp1;
                int v;
                v = FindResourceOfType3_1262E0__Fi(HashStringCRC32(sp100));
                *(int *)(arg1 + 0x2C) = v;
                arg1[1] = 1;
                if (v == 0)
                {
                    arg1[0] = 0;
                }
                if (*(int *)(arg1 + 0x38) == 0)
                {
                    arg1[0] = 0;
                }
            }
            break;
        case 9:
            var_s7 = 1;
            break;
        default:
            arg0->SkipKeyword1C2C10();
            break;
        }
    }
}
#endif

void PrintBits158E30(int arg0, char *arg1)
{
    int var_s0 = sprintf(arg1, "[");
    for (int i = 0x1F; i >= 0; i--)
    {
        u32 mask = 1U << i;
        if (arg0 & mask)
            var_s0 += sprintf(arg1 + var_s0, "1");
        else
            var_s0 += sprintf(arg1 + var_s0, "0");
        if ((i & 3) == 0 && i != 0)
            var_s0 += sprintf(arg1 + var_s0, "|");
    }
    sprintf(arg1 + var_s0, "]");
}

extern s8 data_00262338; // 0x00262338

void PlayRandomSound15A8D8(char *arg0)
{
    if (*(u8 *)(*(char **)(arg0 + 0x1DC) + 0xF) != 0 && data_00262338 == -1)
    {
        SoundEffect *se = *(SoundEffect **)(arg0 + 0x1F0);
        if (se->mFlags2C & 0x20)
        {
            se->Release141A18();
        }
        char *p1DC = *(char **)(arg0 + 0x1DC);
        p1DC += (rand() % *(u8 *)(*(char **)(arg0 + 0x1DC) + 0xF)) * 4;
        (*(SoundEffect **)(arg0 + 0x1F0))->SetSoundId(*(int *)(p1DC + 0x58));
        f32 pitch = 1.0f - (f32)(rand() % 10001) * 0.000030000001f;
        Vec3f *pE0 = (Vec3f *)(arg0 + 0xE0);
        (*(SoundEffect **)(arg0 + 0x1F0))->field_0x1C = pitch;
        SoundEffect *se2 = *(SoundEffect **)(arg0 + 0x1F0);
        se2->mPos00.x = pE0->x;
        se2->mPos00.y = pE0->y;
        se2->mPos00.z = pE0->z;
        (*(SoundEffect **)(arg0 + 0x1F0))->Start1419A0(0);
        data_00262338 = *(s8 *)(arg0 + 0x1D);
    }
}

const char *GetText151D40(u16 id);
void DrawText19B758(TextObj *text);

#ifdef NON_MATCHING
// 78/122 diffs: $s3/$s5 register allocation and loop branch scheduling
void func_00158140(void *arg0, void *arg1, int arg2, int arg3, f32 fparg0, f32 fparg1)
{
    f32 y;
    TextObj *t;
    t = (TextObj *)arg1;
    TEXT_SET_SCALE(t, 0.52f, 0.7f, 1.0f);
    y = fparg1;
    char buf[0x200];
    if (*(int *)arg0)
    {
        TEXT_SET_POS(((TextObj *)arg1), fparg0, y, 0.0f);
        do {
            t->mColor28 = 0x80808080;
        } while (0);
        t->mString30 = buf;
        sprintf(buf, GetText151D40((u16)*(int *)arg0), arg2);
        DrawText19B758(t);
        do { } while (0);
        y -= 50.0f + t->mHeight38;
    }
    if (*(int *)((char *)arg0 + 4))
    {
        TEXT_SET_POS(t, fparg0, y, 0.0f);
        do {
            t->mColor28 = 0x80808080;
        } while (0);
        t->mString30 = buf;
        sprintf(buf, GetText151D40((u16)*(int *)((char *)arg0 + 4)), arg3);
        DrawText19B758(t);
        y = y - (t->mHeight38 + 50.0f);
    }
    int i;
    i = 0;
    while (i < *(int *)((char *)arg0 + 0xC))
    {
        do {
            if (i == *(int *)((char *)arg0 + 8))
            {
                do { t->mColor28 = 0x80808080; } while (0);
            }
            else
            {
                t->mColor28 = 0x40404040;
            }
        } while (0);
        TEXT_SET_POS(t, fparg0, y, 0.0f);
        t->mString30 = GetText151D40(*(u16 *)(*(char **)((char *)arg0 + 0x10) + i * 0x10 + 4));
        y -= 50.0f;
        DrawText19B758(t);
        do {
            i += 1;
        } while (0);
    }
}
#endif

extern "C" void __builtin_delete(void *);

extern "C" void _$_8AI_Agent(AI_Agent *arg0, int arg1)
{
    *(void **)((char *)arg0 + 0x9C) = &data_002A3098;
    if (arg1 & 1)
    {
        __builtin_delete(arg0);
    }
}

void func_0015A728(char *arg0)
{
    struct Obj1DC {
        f32 f0;
        f32 f4;
        f32 f8;
        u8 padC;
        u8 cD;
        u8 cE;
        u8 padF[2];
        u8 c11;
        char pad12[0x1E];
        int arr30[5];
        int arr44[10];
        int arr6C[4];
    };
    f32 r = (f32)(rand() % 10001) * 0.0001f;
    int var_a1 = 0;
    if (*(f32 *)(arg0 + 0x1EC) <= 0.0f)
    {
        Obj1DC *s1 = *(Obj1DC **)(arg0 + 0x1DC);
        *(f32 *)(arg0 + 0x1EC) = *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x1EC);
        if (r < s1->f8 && s1->c11 != 0)
        {
            var_a1 = s1->arr6C[rand() % (*(Obj1DC **)(arg0 + 0x1DC))->c11];
        }
        else if (r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x1E8))
        {
            Obj1DC *s1_2 = *(Obj1DC **)(arg0 + 0x1DC);
            if ((*(int *)(arg0 + 0x134) & 1) && s1_2->cD != 0)
            {
                var_a1 = s1_2->arr30[rand() % (*(Obj1DC **)(arg0 + 0x1DC))->cD];
            }
            else if (s1_2->cE != 0)
            {
                var_a1 = s1_2->arr44[rand() % (*(Obj1DC **)(arg0 + 0x1DC))->cE];
            }
        }
    }
    if (var_a1 != 0)
    {
        data_00262338 = *(s8 *)(arg0 + 0x1D);
        (*(SoundEffect **)(arg0 + 0x1F0))->SetSoundId(var_a1);
        Vec3f *pE0 = (Vec3f *)(arg0 + 0xE0);
        SoundEffect *se = *(SoundEffect **)(arg0 + 0x1F0);
        se->mPos00.x = pE0->x;
        se->mPos00.y = pE0->y;
        se->mPos00.z = pE0->z;
        (*(SoundEffect **)(arg0 + 0x1F0))->Start1419A0(0);
    }
}

extern "C" int FindFont1264A8__FPCc(const char *);
extern "C" int CreateTextObj198E48__FPvPCcfff(int, const char *, f32, f32, f32);
extern "C" int CreateMemCard18B200__Fv();

UnkObj158860 *InitMemCardDialog1585F8(UnkObj158860 *arg0)
{
    char *p = (char *)arg0;
    *(int *)(p + 0) = CreateTextObj198E48__FPvPCcfff(FindFont1264A8__FPCc("font_body"), 0, 0.0f, 0.0f, 0.0f);
    int v = CreateMemCard18B200__Fv();
    *(f32 *)(p + 0x38) = 0.0f;
    *(int *)(p + 8) = 0;
    *(int *)(p + 0x10) = 0;
    *(int *)(p + 0xC) = 0;
    *(int *)(p + 0x18) = 0;
    *(int *)(p + 4) = v;
    arg0->SetState158870(0);
    return arg0;
}

// Type descriptor functions that the compiler emitted again in other source files. The names without an address
// (__tf6EnvObj and the others) are the copies that the classes in src/rtti match.
extern int __ti6EnvObj;
extern int __ti8AI_Agent;
extern "C" void __rtti_user(int *, const char *); // 0x0022D010
extern "C" void __rtti_si(int *, const char *, int *); // 0x0022CFF0
extern "C" int *__tf6EnvObj(); // 0x00101CC8

extern "C" int *__tf8AI_Agent_00158F20()
{
    if (__ti8AI_Agent == 0)
    {
        __tf6EnvObj();
        __rtti_si(&__ti8AI_Agent, "8AI_Agent", &__ti6EnvObj);
    }
    return &__ti8AI_Agent;
}

extern "C" int *__tf6EnvObj_00158F90()
{
    if (__ti6EnvObj == 0)
    {
        __rtti_user(&__ti6EnvObj, "6EnvObj");
    }
    return &__ti6EnvObj;
}

void func_00158140(void *, void *, int, int, f32, f32); // 0x00158140
void DrawBegin19A640();                                  // 0x0019A640
void DrawEnd19A6B0();                                    // 0x0019A6B0
struct UnkObj18B7C0
{
    int GetField9C();                                    // 0x0018B7C0
};
f32 GetProgress18B760(void *);                               // 0x0018B760

#ifdef NON_MATCHING
// 0x00158330: 147/174 diffs — $f29 register allocation for right = frac * 200.0f + 105.0f.
void func_00158330(void *arg0Void, int arg1)
{
    DrawBegin19A640();
    char *arg0 = (char *)arg0Void;
    glDisable(0xB44);
    glDisable(0xB71);
    if ((*(int *)(arg0 + 8) || *(int *)(0xC + arg0)) && arg1)
    {
        glColor4f(0.0f, 0.0f, 0.0f, 0.75f);
        glEnable(0xBE2);
        glBegin(5);
        glVertex3f(0.0f, 0.0f, 0.0f);
        glVertex3f(1000.0f, 0.0f, 0.0f);
        glVertex3f(0.0f, 1000.0f, 0.0f);
        glVertex3f(1000.0f, 1000.0f, 0.0f);
        glEnd();
        glDisable(0xBE2);
    }
    if (*(int *)(arg0 + 8))
    {
        func_00158140(*(void **)(arg0 + 8), *(void **)arg0, 1, (*(UnkObj18B7C0 **)(arg0 + 4))->GetField9C(), 100.0f, 900.0f);
    }
    if (*(int *)(arg0 + 0xC))
    {
        f32 top = (*(f32 *)(*(char **)arg0 + 8) - 25.0f) - 25.0f;
        f32 frac = GetProgress18B760(*(void **)(((char *)arg0Void) + 4));
        f32 t2 = top - 2.5f;
        f32 b2;
        b2 = (top + 25.0f) + 2.5f;
        glColor3f(0.0f, 0.0f, 0.0f);
        glBegin(5);
        glVertex3f(103.25f, (top - 2.5f), 0.0f);
        glVertex3f(306.75f, t2, 0.0f);
        glVertex3f(103.25f, b2, 0.0f);
        glVertex3f(306.75f, b2, 0.0f);
        glEnd();
        frac = frac * 200.0f + 105.0f;
        glColor3f(1.0f, 1.0f, 1.0f);
        glBegin(5);
        glVertex3f(105.0f, top, 0.0f);
        glVertex3f(frac, top, 0.0f);
        glVertex3f((frac * 200.0f + 105.0f), (top + 25.0f), 0.0f);
        glVertex3f(105.0f, (top + 25.0f), 0.0f);
        glEnd();
    }
    glEnable(0xB71);
    glEnable(0xB44);
    DrawEnd19A6B0();
}
#endif

#ifdef NON_MATCHING
// 0x0015B430: 104/106 diffs — loop induction and modulo check regalloc.
extern "C" void **ArrayGetElement1BB098__FPvi(int, int);

void func_0015B430(void *arg0)
{
    u16 count;
    struct Vec3 { f32 x, y, z; };
    struct Node { int id; Vec3 pos; };
    char *arr = (char *)*ArrayGetElement1BB098__FPvi(*(int *)((char *)arg0 + 0x188), *(int *)((char *)arg0 + 0x18C));
    u32 best = 0xFFFFFFFF;
    u32 i = 0;
    count = *(u16 *)(arr + 0xC);
    f32 bestDist = *(f32 *)(*(char **)((char *)arg0 + 0x1D8) + 0x4C);
    __typeof__(bestDist) tmp4 = bestDist;
    if (0 != best && 0 != count)
    {
        do
        {
            char *vt = *(char **)((char *)arg0 + 0x9C);
            typedef Vec3 *(*PosFn)(void *);
            Node *p = (Node *)(arr + (0x10 + (i * *(u8 *)(arr + 1) * 4)));
            Vec3 *pos = ((PosFn)(*(void **)(0x2C + vt)))((char *)arg0 + *(s16 *)(vt + 0x28));
            f32 dz = p->pos.z - pos->z;
            f32 dx = p->pos.x - pos->x;
            __typeof__(p->pos.y) tmp1 = p->pos.y;
            for (s8 gone = 0; !(gone >= 0); gone++) ;
            __typeof__(tmp4) tmp3 = bestDist;
            f32 dy = tmp1 - pos->y;
            do {
                i += (1);
                if ((dx * dx + dy * dy + dz * dz) <= tmp3)
                {
                    best = i % *(u16 *)(arr + 0xC);
                    tmp3 = (dx * dx + dy * dy + dz * dz);
                }
            } while (0);
        } while ((i % *(u16 *)(arr + 0xC)) != best && (best != 0xFFFFFFFF || i != *(u16 *)(arr + 0xC)));
    }
    if (best != 0xFFFFFFFF)
    {
        *(u32 *)((char *)arg0 + 0x190) = best;
        *(int *)((char *)arg0 + 0x134) = (*(int *)((char *)arg0 + 0x134) & ~0x60) | 0x80;
    }
    else
    {
        char *vt = *(char **)((char *)arg0 + 0x9C);
        typedef Vec3 *(*PosFn)(void *);
        __typeof__((*(void **)(0x2C + vt))) tmp2 = (*(void **)(vt + 0x2C));
        *(Vec3 *)((char *)arg0 + 0x174) = *(((PosFn)tmp2)((char *)arg0 + *(s16 *)(vt + 0x28)));
        *(int *)((char *)arg0 + 0x134) = (*(int *)((char *)arg0 + 0x134) & ~0x60) | 0x10;
    }
}
#endif

extern "C" void Action1B88F0__9AnimModel(int);
extern "C" void Action1B8908__9AnimModel(int);
extern "C" int Action1B89A0__9AnimModel(int);
extern "C" void QueueAnimById11A3E0__FPvi(int, int);
extern "C" void SetField2C__12UnkObj1618D0f(int, f32);
extern "C" void func_001617F8(int, f32);
extern "C" int GetField1C__12UnkObj1618D0(int);
extern "C" void func_001619E8__FiP5Vec3f(int, Vec3f *);
extern "C" int GetField98__12UnkObj12F188(int);

static inline const Vec3f *GetPos15AE18(char *obj)
{
    char *vt = *(char **)(obj + 0x9C);
    return (*(const Vec3f *(**)(void *))(vt + 0x2C))(obj + *(s16 *)(vt + 0x28));
}

static inline void Sub15AE18(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    out->x = x;
    out->y = y;
    out->z = z;
}

static inline f32 LengthSq15AE18(const Vec3f *v)
{
    return v->x * v->x + v->y * v->y + v->z * v->z;
}

static inline Vec3f *Home15AE18(char *obj)
{
    return (Vec3f *)(obj + 0x174);
}

// State 5 (+0x13D) of the same agent as RunAgentState2_15CBF0: moves to its home position (+0x174) and picks the next state
// by distance and at random. The home address goes through a getter called at each use.
void RunAgentState5_15AE18(char *arg0, f32 fparg0)
{
    if (*(u8 *)(arg0 + 0x13D) != 5)
    {
        Action1B88F0__9AnimModel(*(int *)(arg0 + 0x15C));
        Action1B8908__9AnimModel(*(int *)(arg0 + 0x15C));
        QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x10005);
        *(u8 *)(arg0 + 0x13D) = 5;
        SetField2C__12UnkObj1618D0f(*(int *)(arg0 + 0x1E0), *(f32 *)(*(char **)(*(char **)(arg0 + 0x1E0) + 0x18) + 4));
    }
    if (Action1B89A0__9AnimModel(*(int *)(arg0 + 0x15C)) == 5)
    {
        func_001617F8(*(int *)(arg0 + 0x1E0), *(f32 *)(*(char **)(*(char **)(arg0 + 0x1E0) + 0x18) + 4));
    }
    if (GetField1C__12UnkObj1618D0(*(int *)(arg0 + 0x1E0)) & 0x10000)
    {
        const Vec3f *pos = GetPos15AE18(arg0);
        Vec3f delta;
        Sub15AE18(&delta, pos, Home15AE18(arg0));
        f32 distSq = LengthSq15AE18(&delta);
        f32 nearSq = *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x48);
        f32 speed = (distSq - nearSq) * 0.7f / (64.0f - nearSq) + 0.3f;
        f32 s = 1.0f;
        if (speed < 1.0f)
            s = speed;
        *(f32 *)(*(char **)(arg0 + 0x1E0) + 0xF0) = s;
        *(f32 *)(arg0 + 0x184) += fparg0;
        if (*(f32 *)(arg0 + 0x184) > *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x8C) * 0.25f)
        {
            *(f32 *)(arg0 + 0x184) = 0.0f;
            if (distSq > *(f32 *)(arg0 + 0x180))
            {
                *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x40) | 0x20;
                *(f32 *)(*(char **)(arg0 + 0x1E0) + 0xF0) = 1.0f;
                *(f32 *)(arg0 + 0x1D0) = 0.0f;
            }
            *(f32 *)(arg0 + 0x180) = distSq;
        }
        f32 r = (f32)(rand() % 10001) * 0.0001f;
        *(f32 *)(arg0 + 0x1D0) += fparg0;
        if (distSq <= *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x48))
        {
            *(int *)(arg0 + 0x134) &= ~0x40;
            *(f32 *)(*(char **)(arg0 + 0x1E0) + 0xF0) = 1.0f;
            *(f32 *)(arg0 + 0x1D0) = 0.0f;
            char *cfg = *(char **)(arg0 + 0x1D8);
            if (r < *(f32 *)(cfg + 0x1C0))
                *(int *)(arg0 + 0x134) |= 0x10;
            else if (r < *(f32 *)(cfg + 0x1C4) + *(f32 *)(cfg + 0x1C0))
                *(int *)(arg0 + 0x134) |= 0x100;
            else if (r < *(f32 *)(cfg + 0x1C8) + *(f32 *)(cfg + 0x1C4) + *(f32 *)(cfg + 0x1C0))
                *(int *)(arg0 + 0x134) |= 0x10000;
            else
                *(int *)(arg0 + 0x134) |= 0x80;
        }
        else if (*(f32 *)(arg0 + 0x1D0) >= *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x8C))
        {
            *(f32 *)(arg0 + 0x1D0) = 0.0f;
            *(f32 *)(*(char **)(arg0 + 0x1E0) + 0xF0) = 1.0f;
            char *cfg = *(char **)(arg0 + 0x1D8);
            if (r < *(f32 *)(cfg + 0x1C4))
                *(int *)(arg0 + 0x134) |= 0x100;
            else if (r < *(f32 *)(cfg + 0x1C8) + *(f32 *)(cfg + 0x1C4))
                *(int *)(arg0 + 0x134) |= 0x10000;
        }
        if ((*(int *)(arg0 + 0x134) & 1) && r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x1CC))
        {
            *(f32 *)(arg0 + 0x1D0) = 0.0f;
            *(f32 *)(*(char **)(arg0 + 0x1E0) + 0xF0) = 1.0f;
            *(int *)(arg0 + 0x134) |= 0x200;
        }
        char *mover = *(char **)(arg0 + 0x1E0);
        Vec3f dir;
        f32 dx = Home15AE18(arg0)->x - *(f32 *)(mover + 0x80);
        f32 dz = Home15AE18(arg0)->z - *(f32 *)(mover + 0x88);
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
    if (GetField98__12UnkObj12F188(*(int *)(arg0 + 0x98)) >= 2)
    {
        if (*(u8 *)(arg0 + 0x13C) != 0xFF)
        {
            *(u8 *)(arg0 + 0x13C) = 0xFF;
        }
    }
}

extern "C" f32 Cos1B19E8__Ff(f32);
extern "C" f32 Sin1B1910__Ff(f32);
extern "C" Vec3f *func_0012F258__FPvi(int, int);
extern "C" Vec3f *GetPlayerScooterPtr8412F280__FPvi(int, int);
extern "C" void func_001B4F38__Fiiif(void *, const void *, const void *, f32);

static inline f32 TargetDistSq15B608(char *obj)
{
    u8 idx = *(u8 *)(obj + 0x13C);
    if (idx < 4)
        return *(f32 *)(obj + (idx * 0x1C + 0x34));
    return 1e7f;
}

static inline Vec3f *TargetPos15B608(char *obj)
{
    u8 idx = *(u8 *)(obj + 0x13C);
    if (idx < 4)
        return func_0012F258__FPvi(*(int *)(obj + 0x98), idx);
    return 0;
}

static inline Vec3f *TargetVel15B608(char *obj)
{
    u8 idx = *(u8 *)(obj + 0x13C);
    if (idx < 4)
        return GetPlayerScooterPtr8412F280__FPvi(*(int *)(obj + 0x98), idx);
    return 0;
}

static inline const Vec3f *GetDir15B608(char *obj)
{
    char *vt = *(char **)(obj + 0x9C);
    return (*(const Vec3f *(**)(void *))(vt + 0x34))(obj + *(s16 *)(vt + 0x30));
}

static inline void AddScaled15B608(Vec3f *out, const Vec3f *a, const Vec3f *b, f32 s)
{
    f32 x = a->x + b->x * s;
    f32 y = a->y + b->y * s;
    f32 z = a->z + b->z * s;
    out->x = x;
    out->y = y;
    out->z = z;
}

static inline void Normalize15B608(Vec3f *v)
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

static inline f32 AtMost15B608(f32 a, f32 top)
{
    if (a > top)
        a = top;
    return a;
}

// State 6 (+0x13D) of the same agent as RunAgentState5_15AE18: runs at the player it has chosen (+0x13C), towards
// the place the player will be in 0.2 s, and picks the next state at random.
void RunAgentState6_15B608(char *arg0, f32 fparg0)
{
    if (*(u8 *)(arg0 + 0x13D) != 6)
    {
        Action1B88F0__9AnimModel(*(int *)(arg0 + 0x15C));
        Action1B8908__9AnimModel(*(int *)(arg0 + 0x15C));
        QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x10006);
        *(u8 *)(arg0 + 0x13D) = 6;
        SetField2C__12UnkObj1618D0f(*(int *)(arg0 + 0x1E0), *(f32 *)(*(char **)(*(char **)(arg0 + 0x1E0) + 0x18) + 8));
    }
    if (Action1B89A0__9AnimModel(*(int *)(arg0 + 0x15C)) == 6)
    {
        f32 d = TargetDistSq15B608(arg0);
        char *cfg = *(char **)(arg0 + 0x1D8);
        char *mov = *(char **)(arg0 + 0x1E0);
        f32 top = *(f32 *)(mov + 0x2C);
        f32 speed = (d - *(f32 *)(cfg + 0x38)) / (*(f32 *)(cfg + 0x34) - *(f32 *)(cfg + 0x38)) * top;
        speed = AtMost15B608(speed, top);
        func_001617F8((int)mov, speed);
    }
    if (GetField1C__12UnkObj1618D0(*(int *)(arg0 + 0x1E0)) & 0x10000)
    {
        f32 r = (f32)(rand() % 10001) * 0.0001f;
        if (*(int *)(arg0 + 0x134) & 1)
        {
            if (*(int *)(arg0 + 0x134) & 8)
            {
                if (r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x134))
                    *(int *)(arg0 + 0x134) |= 0x1000;
                if ((*(int *)(arg0 + 0x134) & 4) && r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x138))
                {
                    *(int *)(arg0 + 0x134) &= ~0x10000;
                    *(int *)(arg0 + 0x134) &= ~0x800;
                    *(int *)(arg0 + 0x134) &= ~0x1000;
                    *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x200) | 0x8000;
                }
            }
            else
            {
                *(f32 *)(arg0 + 0x1B4) += fparg0;
                if (*(f32 *)(arg0 + 0x1B4) >= *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x70))
                {
                    *(f32 *)(arg0 + 0x1B4) = 0.0f;
                    *(int *)(arg0 + 0x134) &= ~0x10000;
                    *(int *)(arg0 + 0x134) &= ~0x800;
                    *(int *)(arg0 + 0x134) &= ~0x1000;
                    if (r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x13C))
                        *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x200) | 0x100;
                    else if (r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x140) && !(*(int *)(arg0 + 0x20) & 0x400))
                        *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x200) | 0x20;
                }
            }
        }
        else
        {
            *(int *)(arg0 + 0x134) &= ~0x200;
            if (r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x144))
                *(int *)(arg0 + 0x134) |= 0x10000;
            else
                *(int *)(arg0 + 0x134) |= 0x400;
        }
        Vec3f *home = Home15AE18(arg0);
        Vec3f *pos = TargetPos15B608(arg0);
        AddScaled15B608(home, pos, TargetVel15B608(arg0), 0.2f);
        char *mover = *(char **)(arg0 + 0x1E0);
        Vec3f dir;
        f32 dx = Home15AE18(arg0)->x - *(f32 *)(mover + 0x80);
        f32 dz = Home15AE18(arg0)->z - *(f32 *)(mover + 0x88);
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
        const Vec3f *front = GetDir15B608(arg0);
        f32 t = *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x28) * fparg0;
        f32 s;
        if (t < 1.0f)
            s = t;
        else
            s = 1.0f;
        func_001B4F38__Fiiif(&dir, front, &dir, s);
        func_001619E8__FiP5Vec3f(*(int *)(arg0 + 0x1E0), &dir);
    }
}

// State 6 of another agent of the same kind: circles around the player it has chosen, turning at random (+0x168).
void RunAgentState6_15BC68(char *arg0, f32 fparg0)
{
    if (*(u8 *)(arg0 + 0x13D) != 6)
    {
        Action1B88F0__9AnimModel(*(int *)(arg0 + 0x15C));
        Action1B8908__9AnimModel(*(int *)(arg0 + 0x15C));
        QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x10006);
        *(u8 *)(arg0 + 0x13D) = 6;
        SetField2C__12UnkObj1618D0f(*(int *)(arg0 + 0x1E0), *(f32 *)(*(char **)(*(char **)(arg0 + 0x1E0) + 0x18) + 8));
    }
    if (Action1B89A0__9AnimModel(*(int *)(arg0 + 0x15C)) == 6)
    {
        func_001617F8(*(int *)(arg0 + 0x1E0), *(f32 *)(*(char **)(*(char **)(arg0 + 0x1E0) + 0x18) + 8));
    }
    if (GetField1C__12UnkObj1618D0(*(int *)(arg0 + 0x1E0)) & 0x10000)
    {
        *(f32 *)(arg0 + 0x1B0) += fparg0;
        if (*(f32 *)(arg0 + 0x1B0) >= *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x6C))
        {
            *(f32 *)(arg0 + 0x1B0) = 0.0f;
            f32 r = (f32)(rand() % 10001) * 0.0001f;
            if (*(int *)(arg0 + 0x134) & 8)
            {
                if (r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x120))
                    *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x8000) | 0x1000;
                if (!(*(int *)(arg0 + 0x134) & 4) && r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x128))
                    *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x8000) | 0x200;
            }
            else
            {
                char *cfg = *(char **)(arg0 + 0x1D8);
                *(int *)(arg0 + 0x134) &= ~0x8000;
                if (r < *(f32 *)(cfg + 0x124))
                    *(int *)(arg0 + 0x134) |= 0x10000;
                else if (r < *(f32 *)(cfg + 0x124) + *(f32 *)(cfg + 0x12C) && !(*(int *)(arg0 + 0x20) & 0x400))
                    *(int *)(arg0 + 0x134) |= 0x20;
                else
                    *(int *)(arg0 + 0x134) |= 0x100;
            }
        }
        int n = rand();
        char *cfg = *(char **)(arg0 + 0x1D8);
        n = n % 101 - 50;
        f32 amp = *(f32 *)(cfg + 0x40) * 0.02f;
        *(f32 *)(arg0 + 0x168) += (f32)n * amp;
        Vec3f dir;
        Vec3f toGoal;
        Vec3f ahead;
        Vec3f goal;
        f32 c = Cos1B19E8__Ff(*(f32 *)(arg0 + 0x168));
        f32 s = Sin1B1910__Ff(*(f32 *)(arg0 + 0x168));
        goal.x = c;
        goal.y = 0.0f;
        goal.z = s;
        const Vec3f *pos = GetPos15AE18(arg0);
        AddScaled15B608(&ahead, pos, GetDir15B608(arg0), 1.5f);
        goal.x += ahead.x;
        goal.y += ahead.y;
        goal.z += ahead.z;
        Sub15AE18(&toGoal, &goal, GetPos15AE18(arg0));
        Vec3f away;
        const Vec3f *from = GetPos15AE18(arg0);
        Sub15AE18(&away, from, TargetPos15B608(arg0));
        Normalize15B608(&away);
        f32 x = away.x + goal.x;
        f32 y = away.y + goal.y;
        f32 z = away.z + goal.z;
        dir.x = x;
        dir.y = y;
        dir.z = z;
        Normalize15B608(&dir);
        func_001619E8__FiP5Vec3f(*(int *)(arg0 + 0x1E0), &dir);
    }
}

extern "C" int GetField98__12UnkObj12F188(int);

// State 5 (+0x13D) of the agent of RunAgentState6_15BC68: walks around in a random direction (+0x168), picks the next
// state at random and forgets the player it had chosen (+0x13C) when there are two or more.
void RunAgentState5_15A9F8(char *arg0, f32 fparg0)
{
    if (*(u8 *)(arg0 + 0x13D) != 5)
    {
        Action1B88F0__9AnimModel(*(int *)(arg0 + 0x15C));
        Action1B8908__9AnimModel(*(int *)(arg0 + 0x15C));
        QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x10005);
        *(u8 *)(arg0 + 0x13D) = 5;
        SetField2C__12UnkObj1618D0f(*(int *)(arg0 + 0x1E0), *(f32 *)(*(char **)(*(char **)(arg0 + 0x1E0) + 0x18) + 4));
    }
    if (Action1B89A0__9AnimModel(*(int *)(arg0 + 0x15C)) == 5)
    {
        func_001617F8(*(int *)(arg0 + 0x1E0), *(f32 *)(*(char **)(*(char **)(arg0 + 0x1E0) + 0x18) + 4));
    }
    if (GetField1C__12UnkObj1618D0(*(int *)(arg0 + 0x1E0)) & 0x10000)
    {
        f32 r = (f32)(rand() % 10001) * 0.0001f;
        *(f32 *)(arg0 + 0x1CC) += fparg0;
        if (*(f32 *)(arg0 + 0x1CC) >= *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x88))
        {
            *(f32 *)(arg0 + 0x1CC) = 0.0f;
            if (r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x1AC) && !(*(int *)(arg0 + 0x20) & 0x400))
                *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x100) | 0x20;
            else if (r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x1B0))
                *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x100) | 0x10000;
        }
        if ((*(int *)(arg0 + 0x134) & 1) && r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x1B4))
        {
            *(f32 *)(arg0 + 0x1CC) = 0.0f;
            *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x100) | 0x200;
        }
        int n = rand();
        char *cfg = *(char **)(arg0 + 0x1D8);
        n = n % 101 - 50;
        f32 amp = *(f32 *)(cfg + 0x40) * 0.02f;
        *(f32 *)(arg0 + 0x168) += (f32)n * amp;
        Vec3f toGoal;
        Vec3f ahead;
        Vec3f goal;
        f32 c = Cos1B19E8__Ff(*(f32 *)(arg0 + 0x168));
        f32 s = Sin1B1910__Ff(*(f32 *)(arg0 + 0x168));
        goal.x = c;
        goal.y = 0.0f;
        goal.z = s;
        const Vec3f *pos = GetPos15AE18(arg0);
        AddScaled15B608(&ahead, pos, GetDir15B608(arg0), 1.5f);
        goal.x += ahead.x;
        goal.y += ahead.y;
        goal.z += ahead.z;
        Sub15AE18(&toGoal, &goal, GetPos15AE18(arg0));
        func_001619E8__FiP5Vec3f(*(int *)(arg0 + 0x1E0), &toGoal);
        if (GetField98__12UnkObj12F188(*(int *)(arg0 + 0x98)) >= 2 && *(u8 *)(arg0 + 0x13C) != 0xFF)
            *(u8 *)(arg0 + 0x13C) = 0xFF;
    }
}

struct UnkSlot158710
{
    int mField00;
    int mField04;
    char pad08[0x40];
};

// Clears the eight slots and starts request 4.
int StartSlotRequest158710(UnkObj158860 *arg0, UnkSlot158710 *arg1, int arg2)
{
    if (arg0->Method158860())
    {
        *(int *)((char *)arg0 + 0x14) = arg2;
        for (int i = 0; i < 8; i++)
        {
            arg1[i].mField00 = 0;
            arg1[i].mField04 = 0;
        }
        *(UnkSlot158710 **)((char *)arg0 + 0x34) = arg1;
        arg0->SetState158870(4);
        return 1;
    }
    return 0;
}

int TrySetState1_1586D0(UnkObj158860 *arg0)
{
    if (arg0->Method158860())
    {
        arg0->SetState158870(1);
        return 1;
    }
    return 0;
}

extern "C" {
int Method12F1E0__12UnkObj12F1E0i(void *, int);
void *GetPlayer12F248__12UnkObj12F248i(void *, int);
int func_0012F1F0__FP12UnkObj12F248i(void *, int);
Vec3f *func_00122DC8__FP6Player(void *);
int GetScooterField508__6Player(void *);
int GetScooterField504__6Player(void *);
int GetScooterField50C__6Player(void *);
f32 Acos1B1850__Fv(f32);
f32 Asin1B18B8__Fv(f32);
void *ArrayGetElement1BB098__FPvi__FPvi(void *, int);
int GetCount__14UnkArray1BB0D0(void *);
}

struct UnkVtblEntry158AC8
{
    s16 mDelta00;
    s16 mIndex02;
    void *mFunc04;
};

// What an enemy knows of a player.
struct UnkTarget158AC8
{
    Vec3f mDir00;
    f32 mDistance0C;
    f32 mAngle10;
    f32 mPitch14;
    s8 mField18;
    s8 mFast19;
    s8 mField1A;
};

struct UnkEnemy158AC8
{
    char mPad00[0x28];
    UnkTarget158AC8 mTargets28[4];
    void *mPlayers98;
    UnkVtblEntry158AC8 *mVtbl9C;
};

typedef Vec3f *(*UnkGetVec158AC8)(void *);
#define VIRT_158AC8(obj, n) (((UnkGetVec158AC8)(obj)->mVtbl9C[n].mFunc04)((char *)(obj) + (obj)->mVtbl9C[n].mDelta00))

static inline void Normalize158AC8(Vec3f *v)
{
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    f32 len = sqrtf(x * x + y * y + z * z);
    if (len > 0.00001f)
    {
        len = 1.0f / len;
        v->x = x * len;
        v->y = y * len;
        v->z = z * len;
    }
}

// Updates what an enemy knows of each player: direction, squared distance, angle to its own direction and pitch.
void UpdatePlayerTargets158AC8(UnkEnemy158AC8 *enemy)
{
    UnkTarget158AC8 *to = enemy->mTargets28;
    for (int i = 0; i < GetField98__12UnkObj12F188((int)enemy->mPlayers98) && enemy->mPlayers98 != 0; to++, i++)
    {
        if (Method12F1E0__12UnkObj12F1E0i(enemy->mPlayers98, i) == 0)
        {
            void *player = GetPlayer12F248__12UnkObj12F248i(enemy->mPlayers98, i);
            Vec3f *pos = func_00122DC8__FP6Player(player);
            Vec3f *own = VIRT_158AC8(enemy, 5);
            f32 dx = pos->x - own->x;
            f32 dy = pos->y - own->y;
            f32 dz = pos->z - own->z;
            to->mDir00.x = dx;
            to->mDir00.y = dy;
            to->mDir00.z = dz;
            enemy->mTargets28[i].mDistance0C = dx * dx + dy * dy + dz * dz;
            Normalize158AC8(&to->mDir00);
            enemy->mTargets28[i].mField18 = func_0012F1F0__FP12UnkObj12F248i(enemy->mPlayers98, i);
            enemy->mTargets28[i].mFast19 = GetScooterField508__6Player(player) != 0 && (f32)GetScooterField504__6Player(player) > 5000.0f;
            to->mField1A = GetScooterField50C__6Player(player);
            Vec3f flat;
            flat.x = to->mDir00.x;
            flat.y = 0.0f;
            flat.z = to->mDir00.z;
            Normalize158AC8(&flat);
            Vec3f *dir = VIRT_158AC8(enemy, 6);
            f32 dot = dir->x * flat.x + dir->y * flat.y + dir->z * flat.z;
            f32 cosine = dot >= -1.0f ? (dot < 1.0f ? dot : 1.0f) : -1.0f;
            enemy->mTargets28[i].mAngle10 = Acos1B1850__Fv(cosine);
            enemy->mTargets28[i].mPitch14 = 2.0f * Asin1B18B8__Fv(to->mDir00.y);
        }
    }
}

struct UnkObj1594C8
{
    s8 mFlag00;
    s8 mFlag01;
    s8 mFlag02;
    int mField04;
    f32 mField08;
    f32 mField0C;
    f32 mField10;
    f32 mField14;
    int mField18;
    int mField1C;
    f32 mField20;
    f32 mField24;
    f32 mField28;
    int mArr2C[3];
    int mArr38[3];
    int mArr44[5];
};

// Default values of an object.
extern "C" void func_001594C8(void *arg0)
{
    UnkObj1594C8 *obj = (UnkObj1594C8 *)arg0;
    obj->mFlag00 = 0;
    obj->mFlag01 = 0;
    obj->mFlag02 = 0;
    obj->mField0C = 5.0f;
    obj->mField10 = 1.0f;
    obj->mField18 = 0;
    obj->mField1C = 0;
    obj->mField20 = 1.0f;
    obj->mField04 = 0;
    obj->mField08 = 1.0f;
    obj->mField24 = 1.0f;
    obj->mField28 = 1.0f;
    obj->mField14 = 1.0f;
    for (u8 i = 0; i < 5; i++)
        obj->mArr44[i] = 0;
    for (u8 j = 0; j < 3; j++)
    {
        obj->mArr38[j] = 0;
        obj->mArr2C[j] = 0;
    }
}

struct UnkPath15B230
{
    u8 mField00;
    u8 mWords01;
    char mPad02[0xA];
    u16 mCount0C;
    char mPad0E[2];
    int mPoints10[1];
};

struct UnkPathPoint15B230
{
    int mField00;
    Vec3f mPos04;
};

struct UnkDef15B230
{
    char mPad00[0x4C];
    f32 mRange4C;
};

struct UnkEnemy15B230
{
    char mPad00[0x9C];
    UnkVtblEntry158AC8 *mVtbl9C;
    char mPadA0[0x94];
    int mState134;
    char mPad138[0x50];
    void *mPaths188;
    int mPath18C;
    u32 mPoint190;
    char mPad194[0x44];
    UnkDef15B230 *mDef1D8;
};

// Looks for the nearest point of the other paths within range, and goes on to that path if there is one.
#ifdef NON_MATCHING
// 0x0015B230: the game folds the first test of the inner loop and spills the flag.
void func_0015B230(UnkEnemy15B230 *enemy)
{
    u32 j;
    Vec3f *own;
    f32 best;
    u8 found;
    best = enemy->mDef1D8->mRange4C;
    found = 0;
    int i = 0;
    while (i < GetCount__14UnkArray1BB0D0(enemy->mPaths188))
    {
        if (i != enemy->mPath18C)
        {
            j = 0;
            UnkPath15B230 *path = *(UnkPath15B230 **)ArrayGetElement1BB098__FPvi__FPvi(enemy->mPaths188, i);
            u32 near = 0xFFFFFFFF;
            while (j % path->mCount0C != near && (near != 0xFFFFFFFF || !(j == path->mCount0C)))
            {
                UnkPathPoint15B230 *point = (UnkPathPoint15B230 *)&path->mPoints10[j * path->mWords01];
                __typeof__(VIRT_158AC8(enemy, 5)) tmp2 = VIRT_158AC8(enemy, 5);
                while (1) { break; }
                own = tmp2;
                __typeof__(point->mPos04.z) tmp3 = point->mPos04.z;
                Vec3f diff;
                __typeof__(point->mPos04.y) tmp1 = point->mPos04.y;
                diff.x = point->mPos04.x - own->x;
                diff.z = tmp3 - own->z;
                diff.y = tmp1 - own->y;
                if ((diff.x * diff.x + diff.y * diff.y + diff.z * diff.z) <= best)
                {
                    best = (diff.x * diff.x + diff.y * diff.y + diff.z * diff.z);
                    near = j % path->mCount0C;
                }
                found = 1;
                j += 1;
            }
            if (near != 0xFFFFFFFF)
            {
                enemy->mPoint190 = near;
                enemy->mPath18C = i;
            }
        }
        i++;
    }
    enemy->mState134 = (found) ? (enemy->mState134 & ~0x10 & ~0x40) | 0x80 : (enemy->mState134 & ~0x10 & ~0x40) | 0x100;
}
#endif

static inline Vec3f *MoverPos15B9F0(char *mover)
{
    return (Vec3f *)(mover + 0x80);
}

// The same agent as RunAgentState6_15B608, with the same animation: goes back to its home position (+0x174) and, once near it
// or after a while, picks the next state at random.
void RunAgentReturnHome15B9F0(char *arg0, f32 fparg0)
{
    if (*(u8 *)(arg0 + 0x13D) != 6)
    {
        Action1B88F0__9AnimModel(*(int *)(arg0 + 0x15C));
        Action1B8908__9AnimModel(*(int *)(arg0 + 0x15C));
        QueueAnimById11A3E0__FPvi(*(int *)(arg0 + 0x15C), 0x10006);
        *(u8 *)(arg0 + 0x13D) = 6;
        SetField2C__12UnkObj1618D0f(*(int *)(arg0 + 0x1E0), *(f32 *)(*(char **)(*(char **)(arg0 + 0x1E0) + 0x18) + 8));
    }
    if (Action1B89A0__9AnimModel(*(int *)(arg0 + 0x15C)) == 6)
    {
        func_001617F8(*(int *)(arg0 + 0x1E0), *(f32 *)(*(char **)(*(char **)(arg0 + 0x1E0) + 0x18) + 8));
    }
    if (GetField1C__12UnkObj1618D0(*(int *)(arg0 + 0x1E0)) & 0x10000)
    {
        Vec3f delta;
        Sub15AE18(&delta, MoverPos15B9F0(*(char **)(arg0 + 0x1E0)), Home15AE18(arg0));
        f32 distSq = LengthSq15AE18(&delta);
        f32 r = (f32)(rand() % 10001) * 0.0001f;
        *(f32 *)(arg0 + 0x1B8) += fparg0;
        if (distSq <= *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x48) || *(f32 *)(arg0 + 0x1B8) >= *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x74))
        {
            *(f32 *)(arg0 + 0x1B8) = 0.0f;
            *(int *)(arg0 + 0x134) &= ~0x400;
            char *cfg = *(char **)(arg0 + 0x1D8);
            if (r < *(f32 *)(cfg + 0x148))
                *(int *)(arg0 + 0x134) |= 0x100;
            else if (r < *(f32 *)(cfg + 0x14C) + *(f32 *)(cfg + 0x148))
                *(int *)(arg0 + 0x134) |= 0x10000;
            else if (*(int *)(arg0 + 0x20) & 0x400)
                *(int *)(arg0 + 0x134) |= 0x100;
            else
                *(int *)(arg0 + 0x134) |= 0x20;
        }
        if ((*(int *)(arg0 + 0x134) & 1) && r < *(f32 *)(*(char **)(arg0 + 0x1D8) + 0x150))
        {
            *(f32 *)(arg0 + 0x1B8) = 0.0f;
            *(int *)(arg0 + 0x134) = (*(int *)(arg0 + 0x134) & ~0x400) | 0x200;
        }
        char *mover = *(char **)(arg0 + 0x1E0);
        Vec3f dir;
        f32 dx = Home15AE18(arg0)->x - *(f32 *)(mover + 0x80);
        f32 dz = Home15AE18(arg0)->z - *(f32 *)(mover + 0x88);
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
}

extern "C" {
void *CreateBossObject15F6F0__FiPif(int, int, f32);
int CreateAnimModel119AF8__Fi(int);
void SetField54__9AnimModelf(int, f32);
void SetVec70__9AnimModelfff(int, f32, f32, f32);
void SetField6C__9AnimModelf(int, f32);
int GetField50__9AnimModel(int);
int GetFirstSkelEntryB1B87E0__13AnimPlayer1B8(int);
int GetField48__13AnimPlayer1B8(int);
u32 Action1B6970__13AnimPlayer1B8(int);
void Mat4x4Identity1B38D0__FPv(void *);
void Mat4x4Mul1B3EC8__FP7Mat4x4fPC7Mat4x4fT1(void *, const void *, const void *);
int GetField3C__13AnimPlayer1B8(int);
int Action1B6958__13AnimPlayer1B8i(int);
char *SkelGetEntryA1B6960__FPvi(int, int);
void SetFields4C_50__13AnimPlayer1B8ii(int, void *, void *);
void *__builtin_new(int);
void *func_0012F978__FPcPvUcUcUc(void *, int, u8, u8, u8);
void *memset(void *, int, unsigned int);
int sprintf(char *, const char *, ...);
void *FindPickupDef__FPCc(const char *);
void InitEnvObjWithDef14FB08__FPvii(void *, void *, int);
void MatToQuat1B2DF0__FP5Vec4fPv(void *, void *);
void *func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(void *, const void *, const void *, int);
void *__10IP_RotCtrlP10UnkCtrlObjf(void *, void *, f32);
void func_001F48E0(void *, void *, f32);
void *func_0018C028__FPcPvT0iT0N20(void *, int, void *, u32, int, int, void *);
void *__11SoundEffectifPC5Vec3fiff(void *, int, f32, void *, int, f32, f32);
void *MemAlloc1BD958__Fi(int);
int func_00194DE0__Fi(int);
void ResetNode194F90__FP7UnkNode(int);
int CreateShadowCamera1987B0__Fv();
int func_001515D8__Fv();
void PlaceActorShadow15F4D0__FPc(void *);
void ApplySlotAnglesToBone15F078__FPvT0();
}

extern char data_002A32D8[];
extern char data_002A32E0[];
extern char data_002A32F0[];

#ifdef NON_MATCHING
// 0x00159570: Constructor of AI_Boss.
// NON_MATCHING: 77 aligned diffs (371 vs 373 insns); frame size (-0x210) and structure match, only register allocation
// (&quat in $fp vs 0x148($sp), shifting buf/v1F8/p194) and minor scheduling around pos.Set and the final node loop differ.
void *func_00159570(char *arg0, char *arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int *arg7, f32 fparg0, int arg8, int arg9)
{
    u32 count2;
    __typeof__(arg9) tmp2 = arg9;
    AIAgentInit158D88((UnkObj158D88 *)arg0, tmp2, 1);
    *(void **)(arg0 + 0x9C) = &data_002A3620;
    *(u8 *)(arg0 + 0x13C) = 0xFF;
    *(f32 *)(arg0 + 0x180) = 1e7f;
    *(int *)(arg0 + 0x20) = 0x40000000;
    *(char **)(arg0 + 0x1D8) = arg1;
    *(int **)(arg0 + 0x1DC) = arg7;
    *(int *)(arg0 + 0x134) = 0;
    *(f32 *)(arg0 + 0x138) = 1.0f;
    *(int *)(arg0 + 0x16C) = *(int *)(arg0 + 0x168) = 0;
    *(int *)(arg0 + 0x170) = 0;
    ((Vec3f *)(arg0 + 0x174))->Set(0.0f, 0.0f, 0.0f);
    arg0[0x13D] = 0x11;
    *(void **)(0x1E0 + arg0) = CreateBossObject15F6F0__FiPif(arg2, arg5, fparg0);
    int anim = CreateAnimModel119AF8__Fi(arg4);
    *(int *)(arg0 + 0x15C) = anim;
    SetField54__9AnimModelf(anim, 1.0f);
    Vec3f *v1F0 = (Vec3f *)(arg1 + 0x1F0);
    SetVec70__9AnimModelfff(*(int *)(arg0 + 0x15C), v1F0->x, v1F0->y, v1F0->z);
    SetField6C__9AnimModelf(*(int *)(arg0 + 0x15C), 5.0f);
    int skelB = GetFirstSkelEntryB1B87E0__13AnimPlayer1B8(GetField50__9AnimModel(*(int *)(0x15C + arg0)));
    int field48 = GetField48__13AnimPlayer1B8(GetField50__9AnimModel(*(int *)(0x15C + arg0)));
    u32 count = Action1B6970__13AnimPlayer1B8(GetField50__9AnimModel(*(int *)(arg0 + 0x15C)));
    {
        Mat4x4f sp0;
        Mat4x4Identity1B38D0__FPv(&sp0);
        sp0.row[3].x = 0.0f;
        while (1) { break; }
        char *bossObj = *(char **)(arg0 + 0x1E0);
        sp0.row[3].z = 0.0f;
        sp0.row[3].y = -*(f32 *)(*(char **)(bossObj + 0x8) + 0x3C);
        do {
            sp0.row[3].w = 1.0f;
        } while (0);
        Mat4x4Mul1B3EC8__FP7Mat4x4fPC7Mat4x4fT1(arg0 + 0xB0, &sp0, 0x50 + bossObj);
    }
    Mat4x4Identity1B38D0__FPv(arg0 + 0xF0);
    *(int *)(arg0 + 0x130) = 0;
    for (u32 i = 0; count > i; i++)
    {
        if (*(u8 *)(skelB + i * 0x20 + 0x1D) == 0x81)
            *(int *)(arg0 + 0x130) = field48 + i * 0x40;
    }
    if (*(int *)(arg1 + 0x2C) != 0xE1)
    {
        *(int *)(arg0 + 0x158) = -1;
        u32 skel = GetField3C__13AnimPlayer1B8(GetField50__9AnimModel(*(int *)(arg0 + 0x15C)));
        for (int i = 0; i < Action1B6958__13AnimPlayer1B8i(GetField50__9AnimModel(*(int *)(arg0 + 0x15C))); i++)
        {
            if (*(u8 *)(SkelGetEntryA1B6960__FPvi(skel, i) + 0x1D) == *(int *)(0x2C + arg1))
            {
                *(int *)(arg0 + 0x158) = i;
                break;
            }
        }
        if (*(int *)(arg0 + 0x158) != -1)
            SetFields4C_50__13AnimPlayer1B8ii(GetField50__9AnimModel(*(int *)(arg0 + 0x15C)), (void *)&ApplySlotAnglesToBone15F078__FPvT0, arg0);
    }
    *(void **)(arg0 + 0x160) = func_0012F978__FPcPvUcUcUc(__builtin_new(0x30), *(int *)(arg0 + 0x15C), 2, 0x84, 0xA4);
    char buf[256] = "";
    sprintf(buf, data_002A32E0, arg3);
    int res = FindResourceOfType5_1262B0__Fi(HashStringCRC32(buf));
    void *def;
    def = FindPickupDef__FPCc(data_002A32F0);
    do {
        InitEnvObjWithDef14FB08__FPvii(arg0, def, 0);
        *(f32 *)(arg0 + 0x10) = *(f32 *)(arg1 + 0x10);
    } while (0);
    Vec3f *vE0 = (Vec3f *)(arg0 + 0xE0);
    {
        Vec3f pos;
        Vec4f quat;
        pos.Set(*(f32 *)(arg0 + 0xE0), vE0->y, vE0->z);
        MatToQuat1B2DF0__FP5Vec4fPv(&quat, arg0 + 0xB0);
        char *actor = (char *)func_00116560__FP9UnkObjDefPC5Vec3fPC5Vec4fi(def, &pos, &quat, res);
        *(char **)(arg0 + 0x1E4) = actor;
        *(char **)(0xA8 + actor) = arg0;
    }
    *(void **)(arg0 + 0x1E8) = __10IP_RotCtrlP10UnkCtrlObjf(__builtin_new(0x30), *(void **)(*(char **)(arg0 + 0x1E0) + 0xF8), 0.8f);
    func_001F48E0(*(void **)(*(char **)(0x1E0 + arg0) + 0xF8), *(void **)(arg0 + 0x1E4), 1.0f);
    int skelB2 = GetFirstSkelEntryB1B87E0__13AnimPlayer1B8(GetField50__9AnimModel(*(int *)(arg0 + 0x15C)));
    int field48_2 = GetField48__13AnimPlayer1B8(GetField50__9AnimModel(*(int *)(arg0 + 0x15C)));
    count2 = Action1B6970__13AnimPlayer1B8(GetField50__9AnimModel(*(int *)(arg0 + 0x15C)));
    *(void **)(arg0 + 0xA0) = func_0018C028__FPcPvT0iT0N20(__builtin_new(0x3C), arg6, arg7, count2, skelB2, field48_2, arg0 + 0xB0);
    *(int *)(arg0 + 0x184) = *(int *)(arg0 + 0x164) = 0;
    *(int *)(arg0 + 0x1EC) = 0;
    for (u32 i = 0; 0x11U > i; i++)
        *(int *)(0x194 + ((i << 2) + arg0)) = 0;
    do { *(int *)(arg0 + 0x188) = arg8; } while (0);
    *(int *)(0x18C + arg0) = 0;
    *(int *)(arg0 + 0x190) = 0;
    if (!arg8)
        *(int *)(arg0 + 0x20) = *(int *)(arg0 + 0x20) | (0x400);
    *(void **)(arg0 + 0x1F0) = __11SoundEffectifPC5Vec3fiff(__builtin_new(0x30), 0, ((f32 *)arg7)[0], vE0, 0, 1.0f, 1.0f);
    u8 idx = 0;
    char *snd = (char *)__11SoundEffectifPC5Vec3fiff(__builtin_new(0x30), 0, ((f32 *)arg7)[1], vE0, 0, 1.0f, 1.0f);
    *(char **)(arg0 + 0x1F4) = snd;
    *(int *)(snd + 0x2C) |= (1);
    int arrSize = *(u8 *)(arg1 + 0x1FC) * 4;
    int *arr;
    arr = (int *)MemAlloc1BD958__Fi(arrSize);
    *(int **)(arg0 + 0x208) = arr;
    memset(arr, 0, arrSize);
    if (*(u8 *)!((arg1 + 0x1FC) == 0))
    {
        if (((int *)(arg1 + 0x200))[0] != 0)
        {
            do
            {
                __typeof__(((int *)(arg1 + 0x200))) tmp1 = ((int *)(0x200 + arg1));
                (*(int **)(arg0 + 0x208))[idx] = func_00194DE0__Fi(tmp1[idx]);
                ResetNode194F90__FP7UnkNode((*(int **)(arg0 + 0x208))[idx]);
                idx++;
            } while (idx < *(u8 *)(arg1 + 0x1FC) && ((int *)(arg1 + 0x200))[idx] != 0);
        }
    }
    Vec3f *v1F8 = (Vec3f *)(arg0 + 0x1F8);
    do {
        *(f32 *)(arg0 + 0x1F8) = *(f32 *)(arg0 + 0xE0);
        v1F8->z = vE0->z;
        v1F8->y = vE0->y;
    } while (0);
    *(f32 *)(arg0 + 0x204) = 10.0f;
    *(int *)(arg0 + 0x20C) = CreateShadowCamera1987B0__Fv();
    *(int *)(arg0 + 0x210) = func_001515D8__Fv();
    PlaceActorShadow15F4D0__FPc(arg0);
    return arg0;
}
#endif

extern f32 data_002622E8[];

#ifdef NON_MATCHING
void func_00158970(void *arg0Void, Vec3f *arg1, void *arg2Void)
{
    char *arg0 = (char *)arg0Void;
    Vec3f *arg2 = (Vec3f *)arg2Void;
    f32 dx = arg1->x - arg2->x;
    f32 dy = arg1->y - arg2->y;
    f32 dz = arg1->z - arg2->z;
    f32 distSq = dx * dx + dy * dy + dz * dz;
    f32 *row = (f32 *)((char *)data_002622E8 + (*(u8 *)(arg0 + 0x1E) - 1) * 0x10);
    if (distSq < row[0])
    {
        *(s8 *)(arg0 + 0x18) = 0;
        *(u8 *)(arg0 + 0x19) = 0;
    }
    else if (distSq < row[2])
    {
        u8 prev = *(u8 *)(arg0 + 0x19);
        *(s8 *)(arg0 + 0x18) = 1;
        *(u8 *)(arg0 + 0x19) = prev == 0 ? 0 : 1;
    }
    else
    {
        u8 prev = *(u8 *)(arg0 + 0x19);
        *(s8 *)(arg0 + 0x18) = 2;
        *(u8 *)(arg0 + 0x19) = prev < 2 ? prev : 2;
    }
    f32 *row2 = (f32 *)((char *)data_002622E8 + (*(u8 *)(arg0 + 0x1E) - 1) * 0x10);
    if (distSq < row2[1])
    {
        *(u8 *)(arg0 + 0x1B) = 0;
        *(s8 *)(arg0 + 0x1A) = 0;
    }
    else if (distSq < row2[3])
    {
        u8 prev = *(u8 *)(arg0 + 0x1B);
        *(s8 *)(arg0 + 0x1A) = 1;
        *(u8 *)(arg0 + 0x1B) = prev == 0 ? 0 : 1;
    }
    else
    {
        u8 prev = *(u8 *)(arg0 + 0x1B);
        *(s8 *)(arg0 + 0x1A) = 2;
        *(u8 *)(arg0 + 0x1B) = prev < 2 ? prev : 2;
    }
}
#endif
