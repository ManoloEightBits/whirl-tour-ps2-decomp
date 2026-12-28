#include "common/types.h"

// Functions of 0x001A8000..0x001ABFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_001A6780();    // 0x001A6780
void SOUND_Init_EE_DTS(); // 0x001AB8C8

u32 HzToPitch1A9370(int arg0)
{
    return (u32) (arg0 << 0xC) / 48000U;
}

int func_001AB370()
{
    SOUND_Init_EE_DTS();
    return 0;
}

void Action1A6780_1ABD60()
{
    func_001A6780();
}

int Return0_1ABE88()
{
    return 0;
}

// UnkObj1A9768 (0x001A9768): no RTTI; its layout is the fields these methods use.
struct UnkObj1A9768
{
    char field_0x0[0x8];
    int mField8;         // 0x8

    int GetField8();     // 0x001A9768
};

int UnkObj1A9768::GetField8()
{
    return mField8;
}

extern "C" int printf(const char *, ...);

void SOUND_SetDTSMode()
{
    printf("ERROR: SOUND_SetDTSMode\n");
    SOUND_Init_EE_DTS();
}

void SOUND_CreateDTS_RPCThread()
{
    printf("ERROR: SOUND_CreateDTS_RPCThread\n");
    SOUND_Init_EE_DTS();
}

void SOUND_DTS_Thread()
{
    printf("ERROR: SOUND_DTS_Thread\n");
    SOUND_Init_EE_DTS();
}

extern int data_002795B0;
extern int data_002795B4;

void SOUND_StartCommand(s16 arg0)
{
    if (data_002795B4 != -1)
    {
        printf(">>>>> ERROR: SOUND_StartCommand\n");
        printf("Previous command (%d) not completed\n", data_002795B4);
        printf("To complete a command, it must end with SOUND_EndCommand\n");
        return;
    }
    data_002795B4 = (int)arg0;
    data_002795B0 = 0;
}

int SOUND_GetDTSStatus()
{
    printf("ERROR: SOUND_GetDTSStatus\n");
    SOUND_Init_EE_DTS();
    return 0;
}

void SOUND_Init_EE_DTS()
{
    printf("ERROR: SOUND_Init_EE_DTS\n");
    printf("DTS not enabled. Set SOUND_DTS_ENABLE to 1 (in Sound.C)\n");
    printf("The DTS encode routine that you are attempting to call\n");
    printf("is a propriety technology. In order to utilize this\n");
    printf("technology a licensing agreement is required.\n");
    printf("The DTS SDK can be obtained from DTS.\n");
}

struct UnkObj1ABC10;
void func_001A7DC0(UnkObj1ABC10 *); // 0x001A7DC0
extern int data_002791E4;
extern int data_002791F4;
extern int data_0027B3C0;
extern int data_0027B3C4;

struct UnkObj1ABC10
{
    int mField0;
    u8 mField4;
    u8 pad05[3];
    int mField8;
    int mFieldC;
    u8 mField10;
    u8 mField11;
    u8 pad12[2];
    int mField14;
    int mField18[9];
    int mField3C[9];
    int mField60[9];
    int mField84[9];
    int mFieldA8; // 0xA8
    int mFieldAC; // 0xAC
};

int func_001ABC10(UnkObj1ABC10 *arg0)
{
    do { func_001A7DC0(arg0); } while (0);
    if (data_002791E4 == data_0027B3C0)
    {
        if (data_002791F4 != data_0027B3C4)
            return -1;
        arg0->mFieldA8 = data_002791E4;
        arg0->mFieldAC = data_002791F4;
        return 0;
    }
    return -1;
}

#include "game/SoundCmd.h"

#define DEFINE_SOUND_CMD_0(name, cmd) \
    void name()                       \
    {                                 \
        StartCmdInl(cmd);             \
        SOUND_EndCommand();           \
    }

DEFINE_SOUND_CMD_0(func_001A8F00, 0x0A)
DEFINE_SOUND_CMD_0(func_001A8F78, 0x0B)
DEFINE_SOUND_CMD_0(func_001A90D0, 0x07)
DEFINE_SOUND_CMD_0(func_001A9220, 0x12)
DEFINE_SOUND_CMD_0(func_001A9488, 0x21)
DEFINE_SOUND_CMD_0(func_001A9930, 0x2D)
DEFINE_SOUND_CMD_0(func_001A9EC0, 0x35)
DEFINE_SOUND_CMD_0(func_001A9F38, 0x36)
DEFINE_SOUND_CMD_0(func_001A9FB0, 0x38)
DEFINE_SOUND_CMD_0(func_001AA028, 0x37)
DEFINE_SOUND_CMD_0(func_001AA348, 0x3A)
DEFINE_SOUND_CMD_0(func_001AB710, 0x24)
DEFINE_SOUND_CMD_0(func_001AA3C0, 0x3B)
DEFINE_SOUND_CMD_0(func_001AA438, 0x3C)
DEFINE_SOUND_CMD_0(func_001ABB98, 0x4F)
DEFINE_SOUND_CMD_0(func_001ABC70, 0x26)
DEFINE_SOUND_CMD_0(func_001ABCE8, 0x27)

void SOUND_AllChannelEffectsOff1A8810(int arg0)
{
    StartCmdInl(0x17);
    data_0027A240[data_002795B0++] = arg0;
    SOUND_EndCommand();
}
DEFINE_SOUND_CMD_0(func_001AB970, 0x4B)
DEFINE_SOUND_CMD_0(func_001AB9E8, 0x4C)

extern int data_00279214;
extern s16 data_0027A240[];
extern const char data_002A7D78[];
extern const char data_002A7758[];
extern const char data_002A75E0[];


extern int data_002794E0[];
void SetTable2794E0_1AAC90(int arg0, int arg1)
{
    data_002794E0[arg0] = arg1;
}

extern int data_002791FC;
extern int data_00279200;
extern int data_00279204;
extern int data_00279208;
struct Obj1AA0A0
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
};
void GetGlobals2791FC_1AA0A0(Obj1AA0A0 *arg0)
{
    arg0->mField00 = data_002791FC;
    arg0->mField04 = data_00279200;
    arg0->mField08 = data_00279204;
    arg0->mField0C = data_00279208;
}
extern unsigned char data_00279240[];
int GetSoundTable279240_1A9738(unsigned arg0)
{
    if (arg0 < 0x30) {
        unsigned t = data_00279240[arg0];
        return (t ^ 0xFF) == 0 ? -1 : t;
    }
    return -2;
}

extern int data_002795B0;
extern short data_0027A240[];
void PushSoundWord1AA158(unsigned int arg0)
{
    int i = data_002795B0;
    data_0027A240[i++] = arg0 >> 16;
    data_0027A240[i++] = arg0;
    data_002795B0 = i;
}
extern int data_002795BC;
extern int data_0027B440;
int sceSifDmaStat(int);
int IsSifDmaPending1AB928()
{
    if (data_002795BC != 0)
    {
        if (sceSifDmaStat(data_0027B440) < 0)
        {
            data_002795BC = 0;
            return 0;
        }
        return 1;
    }
    return 0;
}

extern int data_0027B410;
extern int data_0027AA40;
void Action1A6780_1ABD60(); // 0x001ABD60
int sceSifCallRpc(void *, int, int, int, int, void *, int, void (*)(), int);
int CallSoundRpc1A8798(int arg0, int arg1, int arg2)
{
    sceSifCallRpc(&data_0027B410, arg0, arg2, arg1, 0x800, &data_0027AA40, 0x800, Action1A6780_1ABD60, 0);
    return 0;
}

#include "game/SoundCmd.h"

void SOUND_SetEffectMasterVolume1A8A90(int arg0, int arg1, int arg2)
{
    StartCmdInl(0x15);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_PUSH(arg2);
    SOUND_EndCommand();
}

void SOUND_InitStreamData1A8FF0(int arg0, int arg1, int arg2)
{
    StartCmdInl(0xC);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_PUSH(arg2);
    SOUND_EndCommand();
}

void SendCmd3E11AA628()
{
    StartCmdInl(0x3E);
    SOUND_PUSH(1);
    SOUND_EndCommand();
}

void SOUND_SetOutput1AA788()
{
    StartCmdInl(0x41);
    SOUND_PUSH(1);
    SOUND_EndCommand();
}

void SOUND_SetPCMType1AA9F0(int arg0, int arg1)
{
    StartCmdInl(0x46);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_EndCommand();
}

void SOUND_SetPCMVolume1AB2B0(int arg0, int arg1)
{
    StartCmdInl(0x48);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_EndCommand();
}

void SendCmd49Off1AB570()
{
    StartCmdInl(0x49);
    SOUND_PUSH(0);
    SOUND_PUSH(0);
    SOUND_EndCommand();
}

#include "game/SoundCmd.h"

void SOUND_AllChannelEffectsOn1A88B0(int arg0)
{
    StartCmdInl(0x16);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void SOUND_SetChannelEffectOff1A8950(int arg0)
{
    StartCmdInl(0x19);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void SOUND_SetChannelEffectOn1A89F0(int arg0)
{
    StartCmdInl(0x18);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void SOUND_DisableEffects1A8B70(int arg0)
{
    StartCmdInl(0x14);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void SOUND_FreeFileID1A9500(int arg0)
{
    StartCmdInl(0x20);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void SOUND_InitCD1A9698(int arg0)
{
    StartCmdInl(0x2A);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void SOUND_GetFileIDInfo1A9E00(unsigned short arg0, unsigned short arg1)
{
    StartCmdInl(0x33);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_EndCommand();
}

void func_001AA230(int arg0)
{
    StartCmdInl(0xF);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void SendCmd3E01AA590()
{
    StartCmdInl(0x3E);
    SOUND_PUSH(0);
    SOUND_EndCommand();
}

void SOUND_SetOutput1AA6F0()
{
    StartCmdInl(0x41);
    SOUND_PUSH(0);
    SOUND_EndCommand();
}

void SOUND_AllocateSpotFXMemory1AB390(int arg0)
{
    StartCmdInl(0x25);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void SOUND_AllocateFileMemory1AB788(int arg0)
{
    StartCmdInl(0x23);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void SOUND_FreeSpotFXID1AB828(unsigned short arg0)
{
    StartCmdInl(0x28);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

extern unsigned char data_00279270[];
extern const char data_002A7990[];
extern const char data_002A7948[];
extern const char data_002A7968[];

int GetSoundTable279270_1A87E8(unsigned int arg0)
{
    if (arg0 >= 0x30)
        return -1;
    return data_00279270[arg0];
}

int AllocVoiceInRange1A8C10(unsigned int arg0, unsigned int arg1)
{
    if (arg0 >= 0x30)
        return -2;
    if (arg1 < arg0 || arg1 >= 0x30)
        return -3;
    for (unsigned int i = arg0; i <= arg1; i++)
    {
        if (data_00279270[i] == 0)
        {
            data_00279270[i] = 3;
            return i;
        }
    }
    return -1;
}

#ifdef NON_MATCHING
// NON_MATCHING 16/18: the game compiles `(t > -1 ? t : t + 0xFFF) >> 12` with a conditional move (movn); the same source gives bltzl here.
int func_001AAE08(int arg0, int arg1)
{
    int v;
    u8 mirrored;
    mirrored = 0;
    if (!(0x4000 > v))
    {
        do { mirrored = 1; } while (0);
        v = 0x7FFF - v;
    }
    __typeof__(arg0) tmp1 = arg0;
    int t;
    t = v * tmp1;
    v = arg1;
    __typeof__((!(t < 0) ? t : 0xFFF + t)) tmp2 = (!(t < 0) ? t : t + 0xFFF);
    v = tmp2 >> 12;
    if (mirrored == 1)
        v = 0x7FFF - v;
    return v;
}
#endif

struct UnkTable1A9A58
{
    char pad00[8];
    unsigned int mCount08;
    int mData0C[1];
};
int SOUND_GetMIHFileID(unsigned int arg0, UnkTable1A9A58 *arg1)
{
    unsigned int n = arg1->mCount08;
    char *p = (char *)arg1 + 0xC;
    if (arg0 >= n)
    {
        printf(data_002A7990, p);
        printf(data_002A7948, n);
        printf(data_002A7968, arg0);
        return -1;
    }
    p = p + (arg0 * 4 + 0xC);
    return *(int *)p;
}

int SOUND_StreamDisableKeyOn1A9C08(unsigned int arg0)
{
    if ((unsigned int)arg0 >= (unsigned int)data_00279214)
        return -1;
    StartCmdInl(0x2F);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
    return 0;
}

int SOUND_StreamAllowKeyOn1A9CC8(unsigned int arg0)
{
    if ((unsigned int)arg0 >= (unsigned int)data_00279214)
        return -1;
    StartCmdInl(0x2E);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
    return 0;
}

int SOUND_KeyOnChannel1AA4D8(unsigned int arg0)
{
    if (arg0 >= 0x30)
        return -1;
    StartCmdInl(0x3F);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
    return 0;
}

extern int data_00279360[];

int func_001A8D50(unsigned int arg0)
{
    if (arg0 >= 0x30)
        return -1;
    data_00279360[arg0] = 0;
    StartCmdInl(4);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
    return 0;
}

int SOUND_StreamIgnoreVAGPitch(int arg0)
{
    if (arg0 >= data_00279214)
    {
        printf(data_002A7D78);
        printf(data_002A7758, arg0);
        printf(data_002A75E0);
        return -1;
    }
    StartCmdInl(0x4E);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
    return 0;
}

int SOUND_SetStreamTrack_Int1ABD80(unsigned int arg0, int arg1)
{
    if (arg0 >= (unsigned int)data_00279214)
        return -1;
    StartCmdInl(0x30);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_EndCommand();
    return 0;
}

extern const char data_002A76E0[];
extern const char data_002A7700[];

int SOUND_SetMaxStreamLimit(unsigned int arg0)
{
    if (arg0 >= 0x30)
    {
        printf(data_002A76E0);
        printf(data_002A7700, arg0);
        return -1;
    }
    data_00279214 = arg0;
    StartCmdInl(0x10);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
    return 0;
}

extern int data_002791C4;
extern int data_0027B400;
extern int data_00279228;
extern int data_0027922C;
extern int data_00279230;
extern int data_00279234;

void StoreCounter1AB510()
{
    data_002791C4 = *(int *)((u32)&data_0027B400 | 0x20000000);
}

void PushSoundHalf1AA198(s16 arg0)
{
    SOUND_PUSH(arg0);
}

int HasCounterChanged1AB530()
{
    volatile int *p = (volatile int *)((u32)&data_0027B400 | 0x20000000);
    if (*p != data_002791C4)
    {
        data_002791C4 = *p;
        return 1;
    }
    return 0;
}

struct UnkObj1ABA60
{
    int mField0;
    int mField4;
    int mField8;
    int mFieldC;
};

void func_001ABA60(UnkObj1ABA60 *arg0)
{
    arg0->mFieldC = data_00279234;
    if (data_00279234 == 2)
    {
        arg0->mField0 = 0;
        arg0->mField4 = 0;
        arg0->mField8 = 0;
        return;
    }
    arg0->mField0 = data_00279228;
    arg0->mField4 = data_0027922C;
    arg0->mField8 = data_00279230;
}

extern char data_002795C8[];
extern const char data_002A76B0[];
extern const char data_002A76C8[];

int SOUND_FindFreeStream()
{
    int i;
    for (i = 0; i < data_00279214; i++)
    {
        if (data_002795C8[i] == 0 || data_002795C8[i] == 3)
            return i;
    }
    printf(data_002A76B0);
    printf(data_002A76C8);
    return -1;
}

extern "C" char *strcpy(char *, const char *);
extern "C" int strlen(const char *);

#ifdef NON_MATCHING
// 0x001AA0D8: 21/32 diffs — register/scheduling around strlen + 2 division.
void func_001AA0D8(const char *arg0)
{
    strcpy(((char *)&data_0027A240[data_002795B0]), arg0);
    int len = strlen(arg0);
    do { ((char *)&data_0027A240[data_002795B0])[len] = 0; } while (0);
    data_002795B0 += (2 + len) / 2;
}
#endif

struct UnkObj1AB230A
{
    char pad00[0x16];
    u16 mField16;
    char pad18[0x10];
    int mField28;
};

struct UnkObj1AB230B
{
    int mField0;
    int mField4;
    int mField8;
};

extern const char data_002A7CE8[];
extern const char data_002A7D00[];
extern const char data_002A7D28[];

void SOUND_GetWAVHeaderinfo(UnkObj1AB230A *arg0, UnkObj1AB230B *arg1)
{
    arg1->mField0 = arg0->mField28;
    arg1->mField4 = 0x2C;
    u16 v = arg0->mField16;
    if (v == 1)
    {
        arg1->mField8 = 0;
    }
    else if (v == 2)
    {
        arg1->mField8 = 1;
    }
    else
    {
        printf(data_002A7CE8);
        printf(data_002A7D00);
        printf(data_002A7D28);
        arg1->mField8 = 0x1234;
    }
}

extern s16 data_002795A0[];
extern s16 data_002795A8[];
extern const char data_002A7C90[];
extern const char data_002A7CB8[];

#ifdef NON_MATCHING
// 0x001AAE58: 8/34 diffs — register choice at sll $a1, $a1, 1 vs $a0.
unsigned int SOUND_GetGroupMasterVolume(unsigned int arg0)
{
    unsigned int idx;
    idx = arg0 >> 16;
    if (idx >= 5U || (idx--, !arg0))
    {
        printf(data_002A7C90, idx);
        printf(data_002A7CB8, arg0);
        return 0xFFFFFFFF;
    }
    do {
        do {
            do {
                return (data_002795A0[idx] << 16) | data_002795A8[idx];
            } while (0);
        } while (0);
    } while (0);
}
#endif

extern s16 data_00279420[];
extern s16 data_00279480[];
extern int data_0027B438;
extern int data_0027B43C;
int func_001AAE08(int, int);

void func_001AACA8(int arg0, int arg1)
{
    int idx = (arg0 >> 16) - 1;
    data_0027B438 = func_001AAE08(data_002795A0[idx], data_00279420[arg1]);
    data_0027B43C = func_001AAE08(data_002795A8[idx], data_00279480[arg1]);
}

struct UnkObj1A9770Entry
{
    int mField0;
    int mField4;
    int mField8;
    int mFieldC;
};

struct UnkObj1A9770A
{
    int mField0;
    int mField4;
    unsigned int mField8;
    UnkObj1A9770Entry mEntries[1];
};

struct UnkObj1A9770B
{
    int mField0;
    int mField4;
    unsigned int mField8;
    int mFieldC;
    int mField10;
    int mField14;
    int mField18;
};

extern const char data_002A7808[];
extern const char data_002A77D8[];

int SOUND_GetMSHInfo(UnkObj1A9770A *arg0, UnkObj1A9770B *arg1, unsigned int arg2)
{
    int *p = (int *)arg0->mEntries;
    arg1->mField0 = arg0->mField0;
    arg1->mField4 = arg0->mField4;
    unsigned int count = arg0->mField8;
    arg1->mField8 = count;
    if (arg2 >= count)
    {
        printf(data_002A7808);
        printf(data_002A77D8, arg1->mField8);
        return -1;
    }
    p += arg2 * 4;
    arg1->mField10 = *p++;
    arg1->mFieldC = *p++;
    arg1->mField14 = *p++;
    arg1->mField18 = *p;
    return 0;
}

struct UnkObj1A99A8A
{
    int mField0;
    int mField4;
    unsigned int mField8;
    int mFieldC;
    int mField10;
    int mField14;
    int mEntries[1];
};

extern const char data_002A7928[];
extern const char data_002A7948[];
extern const char data_002A7968[];

int SOUND_GetMIHInfo(UnkObj1A99A8A *arg0, UnkObj1A9770B *arg1, unsigned int arg2)
{
    int *p = arg0->mEntries;
    arg1->mField0 = arg0->mField0;
    arg1->mField4 = arg0->mField4;
    arg1->mField8 = arg0->mField8;
    arg1->mField18 = arg0->mFieldC;
    arg1->mField10 = arg0->mField10;
    arg1->mField14 = arg0->mField14;
    if (arg2 >= arg1->mField8)
    {
        printf(data_002A7928);
        printf(data_002A7948, arg1->mField8);
        printf(data_002A7968, arg2);
        return -1;
    }
    p += arg2;
    arg1->mFieldC = *p;
    return 0;
}

void SendCmd491AB458()
{
    StartCmdInl(0x49);
    u32 addr = (u32)&data_0027B400;
    SOUND_PUSH(addr >> 16);
    SOUND_PUSH(addr);
    SOUND_EndCommand();
}

extern char data_0027923C;
extern char data_0027923D;
extern char data_0027923E;
extern unsigned int data_002791D0;
extern unsigned int data_002791D4;
extern unsigned int data_002791D8;

void func_001A8C80(unsigned int arg0)
{
    data_0027923C = 1;
    data_002791D0 = arg0;
    StartCmdInl(0xE);
    SOUND_PUSH(arg0 >> 16);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void func_001AB090(unsigned int arg0)
{
    data_0027923D = 1;
    data_002791D8 = arg0;
    StartCmdInl(0x31);
    SOUND_PUSH(arg0 >> 16);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void func_001AB160(unsigned int arg0)
{
    data_0027923E = 1;
    data_002791D4 = arg0;
    StartCmdInl(0x32);
    SOUND_PUSH(arg0 >> 16);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void SOUND_PatchSFX1A9298(int arg0, unsigned int arg1)
{
    StartCmdInl(0x1C);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1 >> 16);
    SOUND_PUSH(arg1);
    SOUND_EndCommand();
}

void SOUND_ResizeStreamBuffer1AAEE0(int arg0, unsigned int arg1)
{
    StartCmdInl(0x47);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1 >> 16);
    SOUND_PUSH(arg1);
    SOUND_EndCommand();
}

void SOUND_AllocateStreamBuffer1A6670(int arg0, unsigned int arg1, unsigned int arg2)
{
    StartCmdInl(0xD);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1 >> 16);
    SOUND_PUSH(arg1);
    SOUND_PUSH(arg2 >> 16);
    SOUND_PUSH(arg2);
    SOUND_EndCommand();
}

extern int data_002791CC;
extern char data_00279218;

void SOUND_GetStatus1A8E18(int arg0, int arg1)
{
    if (arg0 != -1)
    {
        data_002791CC = 1;
        data_002791E4 = -1;
    }
    StartCmdInl(9);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_EndCommand();
    data_00279218 = 1;
}

void SOUND_GetFileInfo1A9390(int arg0, const char *arg1)
{
    StartCmdInl(0x1D);
    SOUND_PUSH(arg0);
    char *dst = (char *)&data_0027A240[data_002795B0];
    strcpy(dst, arg1);
    int len = strlen(arg1);
    dst[len] = 0;
    data_002795B0 += (len + 2) / 2;
    SOUND_EndCommand();
}

void SOUND_StoreHOST0FileName1A95A0(int arg0, const char *arg1)
{
    StartCmdInl(0x22);
    SOUND_PUSH(arg0);
    char *dst = (char *)&data_0027A240[data_002795B0];
    strcpy(dst, arg1);
    int len = strlen(arg1);
    dst[len] = 0;
    data_002795B0 += (len + 2) / 2;
    SOUND_EndCommand();
}

void func_001AAD38(unsigned int, s16, s16);

int SOUND_SetChannelVolume1A6150(unsigned short arg0, int arg1, int arg2)
{
    if ((unsigned int)arg0 >= 0x30U)
        return -1;
    func_001AAD38(arg0, arg1, arg2);
    StartCmdInl(2);
    SOUND_PUSH(arg0);
    int v1 = *(s16 *)&data_0027B438;
    int v2 = *(s16 *)&data_0027B43C;
    SOUND_PUSH(v1);
    SOUND_PUSH(v2);
    SOUND_EndCommand();
    return 0;
}

extern int data_002792A0[];

// 0x001A6258: 2/67 diffs — delay slot on data_00279360[arg0] != 0 branch.
int SOUND_SetChannelPitch1A6258(unsigned int arg0, int arg1)
{
    if ((unsigned int)arg0 >= 0x30U)
        return -1;
    if (data_00279360[arg0] == 0)
    {
        StartCmdInl(3);
        SOUND_PUSH(arg0);
        SOUND_PUSH(arg1);
        SOUND_EndCommand();
    }
    do { data_002792A0[arg0] = arg1; } while (0);
    return 0;
}

int SOUND_InitCheckStereoStatus1A6EF0(unsigned int arg0, unsigned int arg1, int arg2)
{
    if (arg0 >= 0x30U)
        return -1;
    if (arg1 >= 0x30U)
        return -2;
    StartCmdInl(0x11);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_PUSH(arg2);
    SOUND_EndCommand();
    data_002792A0[arg0] = arg2;
    data_002792A0[arg1] = arg2;
    return 0;
}

void SOUND_EnableEffects1A7168(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
{
    StartCmdInl(0x13);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_PUSH(arg2);
    SOUND_PUSH(arg3);
    SOUND_PUSH(arg4);
    SOUND_PUSH(arg5);
    SOUND_EndCommand();
}

void SOUND_SetFileOffsetAndPlaySize1A7720(int arg0, unsigned int arg1, unsigned int arg2)
{
    StartCmdInl(0x29);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1 >> 16);
    SOUND_PUSH(arg1);
    SOUND_PUSH(arg2 >> 16);
    SOUND_PUSH(arg2);
    SOUND_EndCommand();
}

void SOUND_SetFileInfo1A7488(int arg0, unsigned int arg1, unsigned int arg2, int arg3, unsigned int arg4)
{
    StartCmdInl(0x1E);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1 >> 16);
    SOUND_PUSH(arg1);
    SOUND_PUSH(arg2 >> 16);
    SOUND_PUSH(arg2);
    SOUND_PUSH(arg3);
    SOUND_PUSH(arg4 >> 16);
    SOUND_PUSH(arg4);
    SOUND_EndCommand();
}

void SOUND_CreateFileInfo1A75F0(int arg0, const char *arg1, unsigned int arg2)
{
    StartCmdInl(0x1F);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg2 >> 16);
    SOUND_PUSH(arg2);
    char *dst = (char *)&data_0027A240[data_002795B0];
    strcpy(dst, arg1);
    int len = strlen(arg1);
    dst[len] = 0;
    data_002795B0 += (len + 2) / 2;
    SOUND_EndCommand();
}

void SOUND_TransIOPToSPU1A7E88(unsigned int arg0, unsigned int arg1, unsigned int arg2)
{
    StartCmdInl(0x34);
    SOUND_PUSH(arg0 >> 16);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1 >> 16);
    SOUND_PUSH(arg1);
    SOUND_PUSH(arg2 >> 16);
    SOUND_PUSH(arg2);
    SOUND_EndCommand();
}

int SOUND_StreamAddSPUChannel1A8218(int arg0, unsigned int arg1, int arg2, int arg3)
{
    if (arg1 >= 0x30U)
        return -1;
    if (arg0 < 0 || arg0 >= data_00279214)
        return -2;
    StartCmdInl(0x40);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_PUSH(arg2);
    SOUND_PUSH(arg3);
    SOUND_EndCommand();
    return 0;
}

extern const char data_002A7B80[];
extern const char data_002A7BA0[];
extern const char data_002A7BD8[];

int SOUND_InitPCMPlayBackNoStream(unsigned int arg0)
{
    if (arg0 < 0x800U)
    {
        printf(data_002A7B80);
        printf(data_002A7BA0, arg0);
        return -1;
    }
    if (arg0 & 0x7FF)
    {
        printf(data_002A7B80);
        printf(data_002A7BD8, arg0);
        return -1;
    }
    StartCmdInl(0x4D);
    SOUND_PUSH(arg0 >> 16);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
    return 0;
}

extern const char data_002A7828[];
extern const char data_002A7850[];
extern const char data_002A7878[];

void SOUND_SetStreamParent_Int(int arg0, int arg1, unsigned int arg2)
{
    if (arg0 >= data_00279214)
    {
        printf(data_002A7828);
        printf(data_002A7850, arg0, data_00279214 - 1);
        printf(data_002A7878);
        return;
    }
    StartCmdInl(0x2B);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_PUSH(arg2 >> 16);
    SOUND_PUSH(arg2);
    SOUND_EndCommand();
}

void func_001A7DC0(UnkObj1ABC10 *);
extern int data_0027B3C8;
extern int data_0027B3CC;

u32 func_001A86D0()
{
    UnkObj1ABC10 tmp;
    if (data_002791E4 == -1)
    {
        *(u32 *)&data_0027B3C0 = 0xFFFFFFFFU;
        return 0xFFFFFFFFU;
    }
    func_001A7DC0(&tmp);
    if (tmp.mField4 == 0x7C)
    {
        data_0027B3C0 = data_002791E4;
        data_0027B3C4 = data_002791F4;
        return 0;
    }
    if (data_0027B3C4 == data_002791F4)
        return 0xFFFFFFFFU;
    data_0027B3C8 = tmp.mField0;
    data_0027B3CC = tmp.mField8;
    data_0027B3C0 = data_002791E4;
    data_0027B3C4 = data_002791F4;
    return 1;
}

extern const char data_002A77B8[];

// 0x001A9810: 10/72 diffs — arg2->mEntries address hoisted before bounds check.
unsigned int SOUND_PatchMSH(unsigned int arg0, int arg1, UnkObj1A9770A *arg2, int arg3)
{
    char *p = (char *)arg2;
    unsigned int count = arg2->mField8;
    p += 0xC;
    if (arg0 >= count)
    {
        printf(data_002A77B8);
        printf(data_002A77D8, count);
        return 0xFFFFFFFFU;
    }
    p = (char *)((UnkObj1A9770Entry *)p + arg0);
    unsigned int val = arg3 + ((UnkObj1A9770Entry *)p)->mField8;
    StartCmdInl(0x1C);
    SOUND_PUSH(arg1);
    SOUND_PUSH(val >> 16);
    SOUND_PUSH(val);
    SOUND_EndCommand();
    return 0;
}

void FlushCache(int);
int sceSifDmaStat(int);
int sceSifSetDma(int *, int);
extern int data_002795BC;
extern int data_0027B440;
extern const char data_002A79B0[];
extern const char data_002A79D0[];
extern const char data_002A79E8[];
extern const char data_002A7A20[];

int SOUND_TransferDataToIOP(int arg0, int arg1, int arg2, unsigned int arg3)
{
    if (arg3 >= 2U)
    {
        printf(data_002A79B0);
        printf(data_002A79D0);
        printf(data_002A79E8);
        return -1;
    }
    FlushCache(0);
    if (data_002795BC != 0)
    {
        while (sceSifDmaStat(data_0027B440) >= 0)
            ;
    }
    data_002795BC = 1;
    FlushCache(0);
    int buf[4];
    buf[0] = arg0;
    buf[1] = arg1;
    buf[2] = arg2;
    buf[3] = 0;
    data_0027B440 = sceSifSetDma(buf, 1);
    if (data_0027B440 == 0)
    {
        printf(data_002A79B0);
        printf(data_002A7A20);
        data_002795BC = 0;
        return -1;
    }
    if (arg3 == 1)
    {
        while (sceSifDmaStat(data_0027B440) >= 0)
            ;
    }
    return 0;
}

int GetSoundTable279240_1A9738(unsigned int);
extern unsigned char data_00279240[];

int SOUND_StopStream1A6558(int arg0)
{
    if (arg0 < 0)
        return -1;
    if (arg0 >= 0x40)
    {
        arg0 -= 0x40;
        int channel = GetSoundTable279240_1A9738(arg0);
        if (channel > 0)
        {
            data_00279240[arg0] = 0xFF;
            data_002795C8[channel] = 3;
            arg0 = channel;
        }
        else
        {
            return -1;
        }
    }
    else
    {
        data_002795C8[arg0] = 3;
    }
    StartCmdInl(5);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
    return 0;
}

int SOUND_AppendStream1AA820(int arg0, int arg1)
{
    if (arg0 < 0 || arg0 >= data_00279214)
        return -1;
    StartCmdInl(0x43);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_EndCommand();
    return 0;
}

int SOUND_SetStreamLoadSource1AA900(int arg0, unsigned int arg1)
{
    if (arg0 < 0 || arg0 >= data_00279214)
        return -1;
    if (arg1 >= 2U)
        return -2;
    StartCmdInl(0x44);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_EndCommand();
    return 0;
}

int SOUND_InitPCMPlayback1AAAB0(int arg0, int arg1, int arg2)
{
    StartCmdInl(0x45);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_PUSH(arg2);
    SOUND_EndCommand();
    return 0;
}

void SOUND_SetChannelVolume1A8458(unsigned int);
extern const char data_002A7C00[];
extern const char data_002A7C20[];
extern const char data_002A7C40[];
extern const char data_002A7C68[];

int SOUND_SetGroupMasterVolume(unsigned int arg0, unsigned int arg1, unsigned int arg2)
{
    unsigned int idx = arg0 >> 16;
    if (idx >= 5U || arg0 == 0)
    {
        printf(data_002A7C00);
        printf(data_002A7C20, idx);
        return -1;
    }
    if (arg1 >= 0x1001U)
    {
        printf(data_002A7C00);
        printf(data_002A7C40, arg1);
        return -2;
    }
    if (arg2 >= 0x1001U)
    {
        printf(data_002A7C00);
        printf(data_002A7C68, arg2);
        return -3;
    }
    data_002795A0[idx - 1] = arg1;
    data_002795A8[idx - 1] = arg2;
    SOUND_SetChannelVolume1A8458(arg0);
    return 0;
}

int SOUND_ModifyEETransferAddress1AB618(int arg0, unsigned int arg1)
{
    if (arg0 < 0 || arg0 >= data_00279214)
        return -1;
    StartCmdInl(0x42);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1 >> 16);
    SOUND_PUSH(arg1);
    SOUND_EndCommand();
    return 0;
}

extern int data_002791C0;
extern int data_002795B8;
extern s16 data_00279A40[];
extern const char data_002A74B8[];
extern const char data_002A74D8[];
extern const char data_002A7518[];
extern const char data_002A7530[];

void SOUND_EndCommand()
{
    if (data_002795B4 == -1)
    {
        printf(data_002A74B8);
        printf(data_002A74D8);
        printf(data_002A7518);
        return;
    }
    if ((u32)(data_002791C0 + data_002795B0 + 3) >= 0x400U)
    {
        printf(data_002A7530);
        return;
    }
    data_00279A40[data_002791C0 + 1] = data_002795B4;
    data_00279A40[data_002791C0 + 2] = data_002795B0;
    for (u32 i = 0; i < (u32)data_002795B0; i++)
    {
        data_00279A40[data_002791C0 + 3 + i] = data_0027A240[i];
    }
    data_002795B4 = -1;
    data_002791C0 += 2 + data_002795B0;
    data_002795B8++;
    data_002795B0 = 0;
}

extern const char data_002A7D48[];

int SOUND_SetStreamStartPosition(int arg0, unsigned int arg1)
{
    if (arg0 >= data_00279214)
    {
        printf(data_002A7D48);
        printf(data_002A7758, arg0);
        printf(data_002A75E0);
        return -1;
    }
    StartCmdInl(0x4A);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1 >> 16);
    SOUND_PUSH(arg1);
    SOUND_EndCommand();
    return 0;
}

extern int data_002794E4[];

#ifdef NON_MATCHING
// 0x001A8458: 27/85 diffs — lhu vs lh on data_0027B438/C and StartCmdInl register allocation.
void SOUND_SetChannelVolume1A8458(unsigned int arg0)
{
    for (int i = 0; i < 0x30; i++)
    {
        if (data_002794E4[i] == (int)arg0 && data_00279270[i] != 0)
        {
            func_001AACA8(arg0, i);
            StartCmdInl(2);
            SOUND_PUSH(i);
            SOUND_PUSH(data_0027B438);
            SOUND_PUSH(data_0027B43C);
            SOUND_EndCommand();
        }
    }
}
#endif

struct UnkObj23BD30;
int IsHandleValid23BD30(UnkObj23BD30 *);
void sceSifCallRpc(UnkObj23BD30 *, int, int, void *, int, void *, int, void (*)(void), int);

#ifdef NON_MATCHING
// 0x001A7018: 3 of 83 differ: $v0 and $v1 swapped in the comparison of StartCmdInl(9).
int SOUND_GetStatus1A7018(int arg0)
{
    if (IsHandleValid23BD30((UnkObj23BD30 *)&data_0027B410) == 0)
    {
        if (data_00279218 == 0)
        {
            StartCmdInl(9);
            SOUND_PUSH(-1);
            SOUND_PUSH(0);
            SOUND_EndCommand();
            data_00279218 = 1;
        }
        data_00279218 = 0;
        data_00279A40[0] = data_002795B8;
        sceSifCallRpc((UnkObj23BD30 *)&data_0027B410, 0, arg0, data_00279A40, 0x800, &data_0027AA40, 0x800, Action1A6780_1ABD60, 0);
        data_002795B8 = 0;
        int ret = data_002791C0;
        data_002791C0 = 0;
        return ret;
    }
    return -1;
}
#endif
extern int data_002794E0[];

void func_001AAD38(unsigned int arg0, s16 arg1, s16 arg2)
{
    int v = data_002794E0[arg0];
    if (v == 0)
    {
        data_0027B438 = arg1;
        data_0027B43C = arg2;
        return;
    }
    int idx = (v >> 16) - 1;
    data_00279420[arg0] = arg1;
    data_00279480[arg0] = arg2;
    data_0027B438 = func_001AAE08(data_002795A0[idx], arg1);
    data_0027B43C = func_001AAE08(data_002795A8[idx], data_00279480[arg0]);
}

void SetTable2794E0_1AAC90(int, int);

#ifdef NON_MATCHING
// 0x001A5D88: 58/114 diffs — arg1 masking and register allocation.
int SOUND_PlaySFX1A5D88(int arg0, unsigned int arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
    unsigned int idx = arg1 & 0xFFFF;
    if (idx >= 0x30U)
        return -1;
    int val = arg5 + (arg6 << 8);
    do { data_00279270[idx] = 3; } while (0);
    SetTable2794E0_1AAC90(idx, arg1 & 0xFFFF0000);
    func_001AAD38(idx, arg2, arg3);
    StartCmdInl(0);
    SOUND_PUSH(idx);
    SOUND_PUSH(arg0);
    SOUND_PUSH(data_0027B43C);
    SOUND_PUSH(data_0027B438);
    SOUND_PUSH(arg4);
    do { SOUND_PUSH(val); } while (0);
    SOUND_EndCommand();
    data_00279360[idx] = 0;
    data_002792A0[idx] = arg4;
    return 0;
}

// 0x001A5F50: 60/127 diffs — arg1 masking and register allocation.
int SOUND_PlaySFX1A5F50(int arg0, unsigned int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, unsigned int arg7)
{
    s8 val;
    unsigned int idx;
    val = (arg6 << 8) + arg5;
    idx = 0xFFFF & arg1;
    if (idx >= 0x30U)
        return -1;
    do {
        if (arg7 > 0xFFFFU)
            return -2;
    } while (0);
    data_00279270[idx] = 3;
    SetTable2794E0_1AAC90(idx, 0xFFFF0000 & arg1);
    func_001AAD38(idx, arg2, arg3);
    StartCmdInl(0x39);
    SOUND_PUSH(arg0);
    do { SOUND_PUSH(idx); } while (0);
    SOUND_PUSH(data_0027B438);
    SOUND_PUSH(data_0027B43C);
    SOUND_PUSH(arg4);
    SOUND_PUSH(val);
    SOUND_PUSH(arg7);
    SOUND_EndCommand();
    data_00279360[idx] = 0;
    data_002792A0[idx] = arg4;
    return 0;
}
#endif

struct UnkObj1A72A8
{
    int mField0;
    unsigned int mField4;
    unsigned int mField8;
};

extern const char data_002A7730[];
extern const char data_002A7780[];
extern const char data_002A77A0[];

#ifdef NON_MATCHING
// 0x001A72A8: 55/120 diffs — saved register assignment and loop pointer form.
int SOUND_ChainStreams(unsigned int arg0, unsigned int arg1, UnkObj1A72A8 *arg2)
{
    if (arg0 >= (unsigned int)data_00279214)
    {
        __typeof__(printf(data_002A7730)) tmp1 = printf(data_002A7730);
        printf(data_002A7758, arg0);
        printf(data_002A75E0);
        tmp1;
        return -1;
    }
    else
    {
        if (arg1 - 1 >= 8U)
        {
            printf(data_002A7730);
            printf(data_002A7780, arg1);
            printf(data_002A77A0);
            return -2;
        }
        StartCmdInl(0x1B);
        SOUND_PUSH(arg1);
        SOUND_PUSH(arg0);
        do
        {
            do {
                for (int i = 0; i < (int)arg1; i++)
                {
                    __typeof__(SOUND_PUSH(arg2[i].mField0)) tmp2 = SOUND_PUSH(arg2[i].mField0);
                    tmp2;
                    SOUND_PUSH(arg2[i].mField8 >> 16);
                    SOUND_PUSH(arg2[i].mField8);
                    SOUND_PUSH(arg2[i].mField4 >> 16);
                    do { SOUND_PUSH(arg2[i].mField4); } while (0);
                }
            } while (0);
        } while (0);
        SOUND_EndCommand();
        return 0;
    }
}
#endif

extern const char data_002A78B0[];
extern const char data_002A78D8[];
extern const char data_002A7900[];

#ifdef NON_MATCHING
// 0x001A7970: 136/150 diffs — saved register assignment around arg2 masking.
void SOUND_SetStreamChild_Int(unsigned int arg0, unsigned int arg1, unsigned int arg2, int arg3, int arg4, int arg5, unsigned int arg6)
{
    unsigned int hi;
    hi = arg2 & 0xFFFF0000;
    __typeof__(arg2) tmp1 = arg2;
    if (arg0 >= (unsigned int)data_00279214)
    {
        printf(data_002A78B0);
        printf(data_002A7850, arg0, data_00279214 - 1);
        hi = tmp1 & 0xFFFF;
        printf(data_002A7878);
        return;
    }
    else
    {
        if (0x30U <= arg1)
        {
            __typeof__(printf(data_002A78D8, arg1)) tmp3 = printf(data_002A78D8, arg1);
            do { printf(data_002A78B0); } while (0);
            tmp3;
            return;
        }
        if (!(hi < 0x30U))
        {
            __typeof__(printf(data_002A78B0)) tmp5 = printf(data_002A78B0);
            tmp5;
            __typeof__(printf(data_002A7900, hi)) tmp2 = printf(data_002A7900, hi);
            tmp2;
            return;
        }
        data_00279270[hi] = 3;
        SetTable2794E0_1AAC90(hi, hi);
        func_001AAD38(hi, arg4, arg5);
        StartCmdInl(0x2C);
        __typeof__(((arg0 * 256))) tmp4 = ((arg0 * 256));
        SOUND_PUSH(tmp4 | arg1);
        SOUND_PUSH(hi);
        SOUND_PUSH(arg3);
        SOUND_PUSH(arg6);
        SOUND_PUSH(data_0027B43C);
        SOUND_PUSH(data_0027B438);
        SOUND_PUSH(arg6 >> 16);
        SOUND_EndCommand();
    }
}
#endif

extern int data_002791F0;
extern u8 data_00279210;
extern int data_00279898;
extern int data_002798A0[];
extern int data_002798C8[];
extern int data_002798F0[];
extern int data_00279918[];
extern u8 data_0027993C;
extern u8 data_00279940;
extern int data_00279944;
extern int data_00279948;

void func_001A7DC0(UnkObj1ABC10 *arg0)
{
    arg0->mField0 = data_002791F0;
    arg0->mField4 = data_00279210;
    arg0->mField8 = data_00279898;
    arg0->mFieldC = data_00279948;
    arg0->mField10 = data_00279940;
    arg0->mField11 = data_0027993C;
    arg0->mField14 = data_00279944;
    for (int i = 0; i < 9; i++)
    {
        arg0->mField18[i] = data_00279918[i];
        arg0->mField3C[i] = data_002798F0[i];
        arg0->mField60[i] = data_002798C8[i];
        arg0->mField84[i] = data_002798A0[i];
    }
}

int SOUND_PlayStream(int, int, int, int, int, int, int, int, int);
extern const char data_002A7648[];
extern const char data_002A7668[];
extern const char data_002A76A0[];

int SOUND_PlayStreamFromSFX(int arg0, int arg1, int arg2, unsigned int arg3)
{
    if (arg3 >= 2U)
    {
        printf(data_002A7648);
        printf(data_002A7668);
        printf(data_002A76A0);
        return -1;
    }
    SOUND_PlayStream(arg0, arg1, arg2, 0, 0, 0, arg3, 0, 0x80);
    return arg1;
}

extern const char data_002A7610[];
extern const char data_002A7628[];

int SOUND_LoadFile(int arg0, int arg1, int arg2, unsigned int arg3)
{
    if ((unsigned int)(arg0 - 0x7D) >= 3U)
    {
        printf(data_002A7610);
        printf(data_002A7628);
        return -2;
    }
    if (arg3 != 0)
    {
        if (arg0 == 0x7E)
            func_001AB090(arg3);
        else if (arg0 == 0x7F)
            func_001A8C80(arg3);
        else if (arg0 == 0x7D)
            func_001AB160(arg3);
    }
    return SOUND_PlayStream(arg2, arg1, 0, 0, 0, 0, arg0, 0, 0);
}

extern u8 data_002791F8;
extern u8 data_002791F9;
extern u8 data_002791FA;
extern int data_002795C0;
extern int data_002795C4;
extern const char data_002A7AA8[];
extern const char data_002A7AF0[];
extern const char data_002A7B28[];
extern const char data_002A7B58[];

#ifdef NON_MATCHING
// 0x001A7FB0: 22/153 diffs — register allocation on -1 constant.
int func_001A7FB0()
{
    if (data_002791F8 == 1)
    {
        if (data_002795C4 == 0)
            printf(data_002A7AA8);
        data_002795C4 = data_002791F8;
        StartCmdInl(0x37);
        SOUND_EndCommand();
        StartCmdInl(9);
        SOUND_PUSH(-1);
        SOUND_PUSH(0);
        SOUND_EndCommand();
        data_00279218 = 1;
        while (SOUND_GetStatus1A7018(0) < 0)
            ;
        if (data_002791FA == 0)
        {
            printf(data_002A7AF0);
            StartCmdInl(0x35);
            SOUND_EndCommand();
            SOUND_GetStatus1A7018(0);
        }
    }
    else
    {
        data_002795C4 = 0;
    }
    if (data_002795C0 == 1 && data_002791F9 == 0)
    {
        printf(data_002A7B28);
        printf(data_002A7B58);
    }
    data_002795C0 = data_002791F9;
    if (data_002791F8 != 1)
        return (data_002791F9 != 1) ? 0 : -2;
    return -1;
}
#endif

extern u8 data_00279658[];
extern const char data_002A7568[];
extern const char data_002A7580[];
extern const char data_002A75A0[];
extern const char data_002A75C0[];

#ifdef NON_MATCHING
// 0x001A5AC8: 99/175 diffs — saved register assignment.
int SOUND_PlayStream(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8)
{
    int ch;
    ch = arg1;
    if (0x80 == ch)
        ch = SOUND_FindFreeStream();
    if (0 > ch)
    {
        printf(data_002A7580);
        __typeof__(printf(data_002A7568)) tmp5 = printf(data_002A7568);
        tmp5;
        return -1;
    }
    else
    {
        if (ch >= data_00279214)
        {
            printf(data_002A75C0, ch);
            printf(data_002A75E0);
            printf(data_002A75A0);
            return -1;
        }
        unsigned int hi;
        unsigned int idx;
        hi = arg2 & 0xFFFF0000;
        while (1) { break; }
        data_002795C8[ch] = 2;
        idx = 0xFFFF & arg2;
        __typeof__(arg8) tmp1 = arg8;
        do { data_00279658[ch] = 0; } while (0);
        __typeof__(arg5) tmp4 = arg5;
        __typeof__(arg0) tmp3 = arg0;
        if (idx >= 0x30U)
            return -1;
        data_00279360[idx] = 0;
        data_002792A0[idx] = tmp4;
        if ((unsigned int)!(arg6 >= 2U))
        {
            data_00279270[idx] = 3;
            SetTable2794E0_1AAC90(idx, hi);
            func_001AAD38(idx, arg3, arg4);
            do {
                arg4 = data_0027B43C;
                arg3 = data_0027B438;
            } while (0);
        }
        data_00279240[idx] = ch;
        StartCmdInl(1);
        { int gone = 0; do { } while (gone); }
        SOUND_PUSH(tmp3);
        __typeof__(arg5) tmp2 = arg5;
        SOUND_PUSH(arg6);
        SOUND_PUSH(arg3);
        SOUND_PUSH(arg4);
        SOUND_PUSH(tmp2);
        SOUND_PUSH((ch << 8) + idx);
        SOUND_PUSH(((tmp1 * 256)) + arg7);
        SOUND_EndCommand();
        return ch;
    }
}
#endif

#ifdef NON_MATCHING
// 0x001A6780 (1,904 B): ~350 aligned diffs (357/475 insns; RPC state/channel/table unpacker).
// Remaining diffs are do-while loop forms, rpc[idx] offset induction, and register assignment.
extern int data_002791C8;
extern int data_002791CC;
extern int data_002791DC;
extern int data_002791E0;
extern int data_002791EC;
extern int data_002791F0;
extern int data_0027920C;
extern int data_0027921C;
extern int data_00279220;
extern int data_00279224;
extern int data_00279228;
extern int data_0027922C;
extern int data_00279230;
extern int data_00279234;
extern int data_00279238;
extern u8 data_00279270[];
extern u8 data_002795F8[];
extern u8 data_00279628[];
extern u32 data_00279688[];
extern int data_00279748[];
extern u8 data_00279808[];
extern s16 data_00279838[];
extern int data_00279898;
extern int data_002798A0[];
extern int data_002798C8[];
extern int data_002798F0[];
extern int data_00279918[];
extern int data_00279944;
extern int data_00279948;
extern int data_00279950[];
extern int data_0027B240[];
extern int data_0027B300[];

void func_001A6780(void)
{
    int *rpc = &data_0027AA40;
    int cnt = rpc[0];
    int seq = rpc[cnt * 6 + 1];
    data_002791DC = 0;
    data_002791EC = seq;
    if (seq == data_00279238)
        return;

    data_00279238 = seq;
    for (int i = 0; i < 0x30; i++)
    {
        if (data_002795C8[i] == 1)
            data_002795C8[i] = 0;
        data_00279240[i] = 0xFF;
    }

    int idx = 0;
    if (cnt > 0)
    {
        int active = data_002791DC;
        int activeCh = data_002791E0;
        int *p = &rpc[1];
        for (int n = cnt; n != 0; n--, p += 6, idx += 6)
        {
            int w0 = p[0];
            int ch = (w0 >> 4) & 0x3F;
            if (data_002795C8[ch] != 3)
                data_002795C8[ch] = 1;
            else
                data_002795C8[ch] = 4;
            int a = w0 & 3;
            data_00279808[ch] = (w0 >> 2) & 3;
            if (a != 0)
            {
                active = a;
                activeCh = ch;
            }
            u8 b = (u8)p[3];
            u32 w2 = (u32)p[2];
            data_00279838[ch] = (s16)(w0 >> 16);
            data_00279748[ch] = p[1];
            data_00279688[ch] = w2 & 0xFFFF;
            data_00279658[ch] = (u8)((int)w2 >> 31);
            data_002795F8[ch] = b;
            if (b == 0)
                data_00279240[data_00279628[ch]] = (u8)ch;
            data_00279628[ch] = (w0 >> 10) & 0x3F;
            data_00279950[ch] = p[4];
            data_0027B300[ch] = p[5];
        }
        data_002791E0 = activeCh;
        data_002791DC = active;
    }

    for (char *s = data_002795C8; s < data_002795C8 + 0x30; s++)
    {
        if (*s == 4)
            *s = 3;
        else if (*s == 3)
            *s = 0;
    }

    int base = idx + 0xC;
    data_002791E4 = rpc[idx + 2];
    data_002791CC = rpc[idx + 3];
    if (data_0027923C == 0)
        data_002791D0 = rpc[idx + 4];
    else
        data_0027923C = 0;
    data_002791C8 = rpc[idx + 5];

    for (int row = 0; row < 3; row++)
    {
        u32 bits = (u32)rpc[idx + 6 + row];
        u8 *dst = data_00279270 + row * 0x10;
        for (int k = 15, sh = 30; k >= 0; k--, sh -= 2, dst++)
        {
            u8 val = (bits >> sh) & 3;
            if (val != 0)
                *dst = val;
            else if (*dst != 3)
                *dst = val;
            else
                *dst = 4;
        }
    }

    data_002791F0 = rpc[idx + 9];
    data_00279898 = rpc[idx + 10];
    data_002791F4 = rpc[idx + 11];

    for (int k = 0; k < 9; k++)
    {
        data_002798A0[k] = rpc[base + k];
        data_002798C8[k] = rpc[base + 9 + k];
        data_00279918[k] = rpc[base + 18 + k];
        data_002798F0[k] = rpc[base + 27 + k];
    }

    int off = base + 0x24;
    int flags = rpc[base + 0x27];
    *(int *)&data_0027993C = rpc[off];
    *(int *)&data_00279940 = rpc[base + 0x25];
    data_0027920C = rpc[base + 0x26];
    data_00279208 = (u32)flags >> 8;
    data_00279204 = flags & 0xFF;
    data_00279200 = rpc[base + 0x28];
    data_002791FC = rpc[base + 0x29];
    data_00279944 = rpc[base + 0x2A];
    data_00279948 = rpc[base + 0x2B];

    if (data_0027923D == 0)
        data_002791D8 = rpc[base + 0x2C];
    else
        data_0027923D = 0;

    if (data_0027923E == 0)
        data_002791D4 = rpc[off + 9];
    else
        data_0027923E = 0;

    int mask = rpc[off + 0xA];
    data_002791F8 = mask & 1;
    data_002791F9 = ((u32)mask >> 1) & 1;
    data_002791FA = ((u32)mask >> 2) & 1;
    *(int *)&data_00279210 = rpc[off + 0xB];
    data_00279224 = rpc[off + 0xC];
    data_0027921C = rpc[off + 0xD];
    data_00279220 = rpc[off + 0xE];
    data_00279228 = rpc[off + 0xF];
    data_0027922C = rpc[off + 0x10];
    data_00279230 = rpc[off + 0x11];
    data_00279234 = rpc[off + 0x12];

    int extra = rpc[off + 0x13];
    for (int k = 0; k < extra; k++)
        data_0027B240[k] = rpc[off + 0x14 + k];
}
#endif
