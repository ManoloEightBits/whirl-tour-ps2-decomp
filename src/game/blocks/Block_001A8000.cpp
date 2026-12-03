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

void func_001ABD60()
{
    func_001A6780();
}

int func_001ABE88()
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

void func_001A7DC0(); // 0x001A7DC0
extern int data_002791E4;
extern int data_002791F4;
extern int data_0027B3C0;
extern int data_0027B3C4;

struct UnkObj1ABC10
{
    char pad00[0xA8];
    int mFieldA8; // 0xA8
    int mFieldAC; // 0xAC
};

#ifdef NON_MATCHING
// 0x001ABC10: 6 diffs — register/bnel scheduling on data_002791E4/F4 vs data_0027B3C0/C4.
int func_001ABC10(UnkObj1ABC10 *arg0)
{
    int ret;
    func_001A7DC0();
    ret = -1;
    if (data_002791E4 == data_0027B3C0)
    {
        if (data_002791F4 != data_0027B3C4)
            return -1;
        arg0->mFieldAC = data_002791F4;
        ret = 0;
        arg0->mFieldA8 = data_002791E4;
    }
    return ret;
}
#endif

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

void func_001A8810(int arg0)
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
void func_001AAC90(int arg0, int arg1)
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
void func_001AA0A0(Obj1AA0A0 *arg0)
{
    arg0->mField00 = data_002791FC;
    arg0->mField04 = data_00279200;
    arg0->mField08 = data_00279204;
    arg0->mField0C = data_00279208;
}
extern unsigned char data_00279240[];
int func_001A9738(unsigned arg0)
{
    if (arg0 < 0x30) {
        unsigned t = data_00279240[arg0];
        return (t ^ 0xFF) == 0 ? -1 : t;
    }
    return -2;
}

extern int data_002795B0;
extern short data_0027A240[];
void func_001AA158(unsigned int arg0)
{
    int i = data_002795B0;
    data_0027A240[i++] = arg0 >> 16;
    data_0027A240[i++] = arg0;
    data_002795B0 = i;
}
extern int data_002795BC;
extern int data_0027B440;
int func_00239D00(int);
int func_001AB928()
{
    if (data_002795BC != 0)
    {
        if (func_00239D00(data_0027B440) < 0)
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
void func_001ABD60(); // 0x001ABD60
int func_0023BB40(void *, int, int, int, int, void *, int, void (*)(), int);
int func_001A8798(int arg0, int arg1, int arg2)
{
    func_0023BB40(&data_0027B410, arg0, arg2, arg1, 0x800, &data_0027AA40, 0x800, func_001ABD60, 0);
    return 0;
}

#include "game/SoundCmd.h"

void func_001A8A90(int arg0, int arg1, int arg2)
{
    StartCmdInl(0x15);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_PUSH(arg2);
    SOUND_EndCommand();
}

void func_001A8FF0(int arg0, int arg1, int arg2)
{
    StartCmdInl(0xC);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_PUSH(arg2);
    SOUND_EndCommand();
}

void func_001AA628()
{
    StartCmdInl(0x3E);
    SOUND_PUSH(1);
    SOUND_EndCommand();
}

void func_001AA788()
{
    StartCmdInl(0x41);
    SOUND_PUSH(1);
    SOUND_EndCommand();
}

void func_001AA9F0(int arg0, int arg1)
{
    StartCmdInl(0x46);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_EndCommand();
}

void func_001AB2B0(int arg0, int arg1)
{
    StartCmdInl(0x48);
    SOUND_PUSH(arg0);
    SOUND_PUSH(arg1);
    SOUND_EndCommand();
}

void func_001AB570()
{
    StartCmdInl(0x49);
    SOUND_PUSH(0);
    SOUND_PUSH(0);
    SOUND_EndCommand();
}

#include "game/SoundCmd.h"

void func_001A88B0(int arg0)
{
    StartCmdInl(0x16);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void func_001A8950(int arg0)
{
    StartCmdInl(0x19);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void func_001A89F0(int arg0)
{
    StartCmdInl(0x18);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void func_001A8B70(int arg0)
{
    StartCmdInl(0x14);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void func_001A9500(int arg0)
{
    StartCmdInl(0x20);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void func_001A9698(int arg0)
{
    StartCmdInl(0x2A);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void func_001A9E00(unsigned short arg0, unsigned short arg1)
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

void func_001AA590()
{
    StartCmdInl(0x3E);
    SOUND_PUSH(0);
    SOUND_EndCommand();
}

void func_001AA6F0()
{
    StartCmdInl(0x41);
    SOUND_PUSH(0);
    SOUND_EndCommand();
}

void func_001AB390(int arg0)
{
    StartCmdInl(0x25);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void func_001AB788(int arg0)
{
    StartCmdInl(0x23);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

void func_001AB828(unsigned short arg0)
{
    StartCmdInl(0x28);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
}

extern unsigned char data_00279270[];
extern const char data_002A7990[];
extern const char data_002A7948[];
extern const char data_002A7968[];

int func_001A87E8(unsigned int arg0)
{
    if (arg0 >= 0x30)
        return -1;
    return data_00279270[arg0];
}

int func_001A8C10(unsigned int arg0, unsigned int arg1)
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
    int v = arg1;
    int mirrored = 0;
    if (v >= 0x4000)
    {
        mirrored = 1;
        v = 0x7FFF - v;
    }
    int t = v * arg0;
    int r = (t > -1 ? t : t + 0xFFF) >> 12;
    if (mirrored == 1)
        r = 0x7FFF - r;
    return r;
}
#endif

struct UnkTable1A9A58
{
    char pad00[8];
    unsigned int mCount08;
    int mData0C[1];
};
#ifdef NON_MATCHING
// NON_MATCHING 8/31: the game reuses $a1 for `arg1 + 0xC` (the pointer printed and indexed); ours keeps it in another register.
int func_001A9A58(unsigned int arg0, UnkTable1A9A58 *arg1)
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
    return *(int *)(p + (arg0 * 4 + 0xC));
}
#endif

int func_001A9C08(unsigned int arg0)
{
    if ((unsigned int)arg0 >= (unsigned int)data_00279214)
        return -1;
    StartCmdInl(0x2F);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
    return 0;
}

int func_001A9CC8(unsigned int arg0)
{
    if ((unsigned int)arg0 >= (unsigned int)data_00279214)
        return -1;
    StartCmdInl(0x2E);
    SOUND_PUSH(arg0);
    SOUND_EndCommand();
    return 0;
}

int func_001AA4D8(unsigned int arg0)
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

int func_001ABD80(unsigned int arg0, int arg1)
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

int func_001A9148(unsigned int arg0)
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
