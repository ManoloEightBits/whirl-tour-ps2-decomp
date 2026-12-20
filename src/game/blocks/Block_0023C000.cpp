#include "common/types.h"

void SleepThread(int);  // 0x00239880
void SignalSema(int);  // 0x00239980
void WaitSema(int);  // 0x002399A0
int func_0023C000(int);   // 0x0023C000
void func_0023C058(int);  // 0x0023C058
void InitFileSlotSemas23C260();     // 0x0023C260
void InitFileSema23C778();     // 0x0023C778
int func_0023DB08(int, int);  // 0x0023DB08
extern int data_0027E2D4;

extern int data_0027E2D8;

#ifdef NON_MATCHING
// 0x0023C220: 12 of 16 words differ
void func_0023C220(int arg0)
{
    int temp_v0;

loop_3:
    temp_v0 = func_0023C000(arg0);
    if (temp_v0 != 0)
    {
        func_0023C058(temp_v0);
        goto loop_3;
    }
    SleepThread(temp_v0);
    goto loop_3;
}
#endif

#ifdef NON_MATCHING
// 0x0023C348: 20 of 27 words differ
int GetFileSlot23C348(u32 arg0)
{
    InitFileSlotSemas23C260();
    WaitSema(data_0027E2D8);
    if (arg0 >= 0x20U)
    {
        SignalSema(data_0027E2D8);
        return 0;
    }
    SignalSema(data_0027E2D8);
    return (arg0 * 0x10) + 0x2B7A80;
}
#endif

int WaitFileSema23C7C8()
{
    InitFileSema23C778();
    WaitSema(data_0027E2D4);
    return 0;
}

int func_0023DCB0(int arg0)
{
    return func_0023DB08(arg0, 6);
}

int func_0023DE80(int arg0)
{
    return func_0023DB08(arg0, 8);
}

int func_0023E230(int arg0)
{
    return func_0023DB08(arg0, 0x10);
}

int func_0023EB80(int arg0)
{
    return func_0023DB08(arg0, 0x12);
}

int func_0023EFA8(int arg0)
{
    return func_0023DB08(arg0, 0x15);
}

// Functions of 0x0023C000..0x0023FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_0023F950(); // 0x0023F950

int func_0023F9C8()
{
    return func_0023F950();
}

extern "C" void *memset(void *, int, unsigned int); // 0x0022F50C
extern int data_0027E2E8;
extern int data_002B80E8;

int func_0023FC68()
{
    data_0027E2E8 = -1;
    memset(&data_002B80E8, 0, 4);
    return 0;
}

int memcmp(void *, void *, int); // 0x0022F3C8
extern int data_0027DA8C;
extern void *data_0027E2EC;

int func_0023FBD8()
{
    void *b = &data_0027DA8C;
    void *a = &data_002B80E8;
    int ret = 0;
    if (memcmp(a, b, 4) != 0 &&
        memcmp(a, data_0027E2EC, 4) != 0)
    {
        ret = memcmp(b, data_0027E2EC, 4) != 0;
    }
    return ret;
}

extern int data_0027E2D0;
extern int data_002B7CA8;

int sceFsReset()
{
    data_0027E2D0 = 0;
    memset(&data_002B7CA8, 0, 4);
    return 0;
}

extern void *data_0027E2E0;

int func_0023C9A8()
{
    void *b = &data_0027DA8C;
    void *a = &data_002B7CA8;
    int ret = 0;
    if (memcmp(a, b, 4) != 0 &&
        memcmp(a, data_0027E2E0, 4) != 0)
    {
        ret = memcmp(b, data_0027E2E0, 4) != 0;
    }
    return ret;
}

struct UnkNode23E250
{
    int mField00;
    int mField04;
    int pad08[2];
};

UnkNode23E250 *func_0023C2C0(); // 0x0023C2C0
extern UnkNode23E250 data_002B7A80[];

#ifdef NON_MATCHING
// 0x0023E250: 27 of 37 words differ ($s0/$s1/$s2 reg + WaitSema scheduling)
int func_0023E250(int arg0)
{
    UnkNode23E250 *n = func_0023C2C0();
    if (n == 0)
        return -0x13;
    int v = func_0023DB08(arg0, 9);
    if (v < 0)
    {
        do { WaitSema(data_0027E2D8); } while (0);
        n->mField04 = 0;
    }
    else
    {
        do { WaitSema(data_0027E2D8); } while (0);
        n->mField00 = v;
        v = n - data_002B7A80;
    }
    SignalSema(data_0027E2D8);
    return v;
}
#endif

int CreateSema(void *);        // 0x00239960
void DeleteSema(int);          // 0x00239970
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void (*)(void), int); // 0x0023BB40
int GetFileSlot23C348(u32);           // 0x0023C348
int WaitFileSema23C7C8();              // 0x0023C7C8
void SignalFileSema23C7F8();             // 0x0023C7F8
void InitFileRpc23C808();             // 0x0023C808
void sceSifWriteBackDCache(void *, int);  // 0x00241790
extern "C" void *memcpy(void *, const void *, unsigned int); // 0x002307E0
extern u8 data_002B69C0[];
extern int data_002B7600;
extern u8 data_002B7C80[];

int WaitFileSema23C7C8_2(int); // 0x0023C7C8

struct SemaParam23E110
{
    int currentCount;
    int maxCount;
    int initCount;
    int numWaitThreads;
    u32 attr;
    void *option;
};

extern int data_0027E2DC;

void InitFileSema23C778() {
    int sp[6];
    if (data_0027E2D4 == -1) {
        sp[5] = 0;
        sp[2] = 1;
        sp[1] = 1;
        data_0027E2D4 = CreateSema(&sp[0]);
    }
}

void InitFileSlotSemas23C260() {
    int sp[6];
    if (data_0027E2D8 == -1) {
        sp[5] = 0;
        sp[2] = 1;
        sp[1] = 1;
        data_0027E2D8 = CreateSema(&sp[0]);
        data_0027E2DC = CreateSema(&sp[0]);
    }
}

void SignalFileSema23C7F8()
{
    SignalSema(data_0027E2D4);
}
