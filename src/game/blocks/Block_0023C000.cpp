#include "common/types.h"

void SleepThread();  // 0x00239880
void SignalSema(int);  // 0x00239980
void WaitSema(int);  // 0x002399A0
int func_0023C000(int);   // 0x0023C000
void func_0023C058(int);  // 0x0023C058
void InitFileSlotSemas23C260();     // 0x0023C260
void InitFileSema23C778();     // 0x0023C778
int func_0023DB08(int, int);  // 0x0023DB08
extern int data_0027E2D4;

extern int data_0027E2D8;

// 0x0023C220: 12 of 16 words differ
void func_0023C220(int arg0)
{
    while (1)
    {
        int n;
        while ((n = func_0023C000(arg0)) != 0)
            func_0023C058(n);
        SleepThread();
    }
}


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

extern int data_0027E2E4;
extern char data_002B7D00[0x40];
extern int data_002B7D40;
extern int data_002B7D80;

int func_0023F860(int arg0)
{
    if (data_0027E2E4 < 0)
        return 0;
    data_002B7D80 = arg0;
    if (sceSifCallRpc(data_002B7D00, 1, 0, &data_002B7D80, 4, &data_002B7D40, 4, 0, 0) < 0)
        return 0;
    return data_002B7D40;
}

#ifdef NON_MATCHING
// 0x0023D930: 73 of 115 words differ
int func_0023D930(u32 arg0, int arg1, const void *arg2, u32 arg3, int arg4, u32 arg5)
{
    SemaParam23E110 sema;
    int retVal;
    char *temp_s2 = (char *)GetFileSlot23C348(arg0);
    ((void (*)(int))WaitFileSema23C7C8)(0x1A);
    if (data_0027E2D0 == 0)
    {
        InitFileRpc23C808();
    }
    if (temp_s2 == 0 || *(int *)(temp_s2 + 4) == 0)
    {
        SignalFileSema23C7F8();
        return -9;
    }
    if (arg3 >= 0x401U || arg5 >= 0x401U)
    {
        return -0x16;
    }
    if (arg2 == 0)
    {
        *(u32 *)(data_002B69C0 + 0x41C) = 0U;
    }
    else
    {
        memcpy(data_002B69C0 + 0x14, arg2, arg3);
    }
    *(int *)(data_002B69C0 + 0x10) = arg1;
    *(int *)(data_002B69C0 + 0xC) = *(int *)temp_s2;
    *(u32 *)(data_002B69C0 + 0x41C) = arg3;
    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    int semaId = CreateSema(&sema);
    *(u32 *)(data_002B69C0 + 0x418) = arg5;
    *(int **)(data_002B69C0 + 4) = &retVal;
    *(int *)(data_002B69C0 + 8) = 4;
    *(int *)(data_002B69C0 + 0x414) = arg4;
    *(int *)data_002B69C0 = semaId;
    sceSifWriteBackDCache(data_002B69C0, 0x420);
    if (sceSifCallRpc(data_002B7C80, 0x1A, 0, data_002B69C0, 0x420, &data_002B7600, 4, 0, 0) < 0)
    {
        DeleteSema(semaId);
        SignalFileSema23C7F8();
        return -0xB;
    }
    int res = *(int *)((u32)&data_002B7600 | 0x20000000);
    SignalFileSema23C7F8();
    if (res == 0)
    {
        DeleteSema(semaId);
        return -0xB;
    }
    WaitSema(semaId);
    DeleteSema(semaId);
    return retVal;
}
#endif

#ifdef NON_MATCHING
// 0x0023E5B0: 103/107 diffs — stack frame and SemaParam/data_002B69C0 regalloc.
int func_0023E5B0(u8 *arg0, int arg1)
{
    SemaParam23E110 sp10;
    int retVal;
    ((void (*)(int))WaitFileSema23C7C8)(0xC);
    if (data_0027E2D0 == 0)
        InitFileRpc23C808();

    int i = 0;
    u8 c = *arg0;
    data_002B69C0[0x10] = c;
    if (c != 0)
    {
        while (1)
        {
            i++;
            if (i >= 0x400)
                break;
            c = arg0[i];
            data_002B69C0[0x10 + i] = c;
            if (c == 0)
                break;
        }
    }
    if (i == 0x400)
    {
        data_002B69C0[0x40F] = 0;
        i = 0x3FF;
    }

    *(int *)(data_002B69C0 + 0xC) = arg1;
    sp10.maxCount = 1;
    sp10.initCount = 0;
    sp10.option = 0;
    int semaId = CreateSema(&sp10);
    *(int **)(data_002B69C0 + 4) = &retVal;
    *(int *)data_002B69C0 = semaId;
    *(int *)(data_002B69C0 + 8) = 4;
    if (sceSifCallRpc(data_002B7C80, 0xC, 0, data_002B69C0, i + 0x11, &data_002B7600, 4, 0, 0) < 0)
    {
        DeleteSema(semaId);
        SignalFileSema23C7F8();
        return -0xB;
    }
    int res = *(int *)((u32)&data_002B7600 | 0x20000000);
    SignalFileSema23C7F8();
    if (res == 0)
    {
        DeleteSema(semaId);
        return -0xB;
    }
    WaitSema(semaId);
    DeleteSema(semaId);
    return retVal;
}
#endif

int func_0023F8D0(int arg0, int arg1, int arg2)
{
    if (data_0027E2E4 < 0)
        return 0;
    (&data_002B7D80)[0] = arg1;
    (&data_002B7D80)[1] = arg0;
    (&data_002B7D80)[2] = arg2;
    if (sceSifCallRpc(data_002B7D00, 4, 0, &data_002B7D80, 0xC, &data_002B7D40, 4, 0, 0) < 0)
        return 0;
    return data_002B7D40;
}

extern char data_002B7DC0[];

#ifdef NON_MATCHING
int func_0023F9E8(u8 *arg0, int arg1)
{
    if (data_0027E2E4 < 0)
        return 0;
    u8 c = *arg0;
    data_002B7DC0[4] = c;
    int i = 0;
    if (c != 0)
    {
        i = 1;
        while (i < 0xFC)
        {
            u8 ch = arg0[i];
            data_002B7DC0[4 + i] = ch;
            if (ch == 0)
                break;
            i++;
        }
    }
    if (i == 0xFC)
    {
        i = 0xFB;
        data_002B7DC0[0xFF] = 0;
    }
    *(int *)data_002B7DC0 = arg1;
    data_002B7DC0[0xFF] = 0;
    if (sceSifCallRpc(data_002B7D00, 3, 0, data_002B7DC0, i + 5, &data_002B7D40, 4, 0, 0) < 0)
        return -1;
    return data_002B7D40;
}
#endif

#ifdef NON_MATCHING
int func_0023E458(u32 arg0, int arg1)
{
    SemaParam23E110 sp10;
    int retVal;
    void *slot = (void *)GetFileSlot23C348(arg0);
    WaitFileSema23C7C8_2(0xB);
    if (data_0027E2D0 == 0)
    {
        SignalFileSema23C7F8();
        return -1;
    }
    if (slot == 0 || *(int *)((char *)slot + 4) == 0)
    {
        SignalFileSema23C7F8();
        return -9;
    }
    *(int *)(data_002B69C0 + 0x10) = arg1;
    *(int *)(data_002B69C0 + 0xC) = *(int *)slot;
    sp10.maxCount = 1;
    sp10.initCount = 0;
    sp10.option = 0;
    int semaId = CreateSema(&sp10);
    *(int *)data_002B69C0 = semaId;
    *(int **)(data_002B69C0 + 4) = &retVal;
    *(int *)(data_002B69C0 + 8) = 4;
    if (sceSifCallRpc(data_002B7C80, 0xB, 0, data_002B69C0, 0x20, &data_002B7600, 4, 0, 0) < 0)
    {
        WaitSema(semaId);
        SignalFileSema23C7F8();
        return -0xB;
    }
    int res = *(int *)((u32)&data_002B7600 | 0x20000000);
    SignalFileSema23C7F8();
    if (res == 0)
    {
        DeleteSema(semaId);
        return -0xB;
    }
    WaitSema(semaId);
    DeleteSema(semaId);
    return retVal;
}
#endif

int func_0023F950(int arg0)
{
    if (data_0027E2E4 < 0)
        return 0;
    data_002B7D80 = arg0;
    if (sceSifCallRpc(data_002B7D00, 2, 0, &data_002B7D80, 4, &data_002B7D40, 4, 0, 0) < 0)
        return -1;
    return data_002B7D40;
}

struct UnkPacket23F200
{
    int mSema00;
    int *mResult04;
    int mResultSize08;
    char mPath0C[0x400];
    char mIn40C[0x400];
    int mField80C;
    u32 mInSize810;
    int mField814;
    u32 mOutSize818;
};

int func_0023F200(const char *path, int arg1, char *arg2, u32 arg3, int arg4, u32 arg5)
{
    int result;
    UnkPacket23F200 *packet = (UnkPacket23F200 *)data_002B69C0;
    SemaParam23E110 sema;
    ((void (*)(int))WaitFileSema23C7C8)(0x17);
    if (data_0027E2D0 == 0)
        InitFileRpc23C808();
    int i;
    for (i = 0; i < 0x400; i++)
    {
        if ((packet->mPath0C[i] = path[i]) == 0)
            break;
    }
    if (i == 0x400)
        packet->mPath0C[0x3FF] = 0;
    if (arg3 > 0x400 || arg5 > 0x400)
        return -0x16;
    for (u32 j = 0; j < arg3; j++)
        packet->mIn40C[j] = arg2[j];
    packet->mInSize810 = arg3;
    packet->mField80C = arg1;
    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    int id = CreateSema(&sema);
    packet->mOutSize818 = arg5;
    packet->mResult04 = &result;
    packet->mResultSize08 = 4;
    packet->mField814 = arg4;
    packet->mSema00 = id;
    sceSifWriteBackDCache(data_002B69C0, 0x81C);
    if (sceSifCallRpc(data_002B7C80, 0x17, 0, data_002B69C0, 0x81C, &data_002B7600, 4, 0, 0) < 0)
    {
        DeleteSema(id);
        SignalFileSema23C7F8();
        return -0xB;
    }
    int accepted = *(int *)((u32)&data_002B7600 | 0x20000000);
    SignalFileSema23C7F8();
    if (accepted == 0)
    {
        DeleteSema(id);
        return -0xB;
    }
    WaitSema(id);
    DeleteSema(id);
    return result;
}

extern int data_0027E250[];

struct UnkPacket23EFC8
{
    int mSema00;
    s64 *mResult04;
    int mResultSize08;
    int mField0C;
    s64 mField10;
    int mField18;
    int mSlot1C;
};

#ifdef NON_MATCHING
// 0x0023EFC8: 143 instructions, game 142; the game tests flags & 0x8000 twice, GCC keeps the first result in a register.
s64 func_0023EFC8(int arg0, s64 arg1, int arg2)
{
    UnkPacket23EFC8 *packet = (UnkPacket23EFC8 *)data_002B69C0;
    SemaParam23E110 sema;
    s64 result;
    int *file = (int *)GetFileSlot23C348(arg0);
    ((void (*)(int))WaitFileSema23C7C8)(0x16);
    if (data_0027E2D0 == 0)
    {
        SignalFileSema23C7F8();
        return -1;
    }
    int flags;
    if (file == 0 || (flags = file[1]) == 0)
    {
        SignalFileSema23C7F8();
        return -9;
    }
    packet->mField0C = file[0];
    packet->mField10 = arg1;
    packet->mField18 = arg2;
    packet->mSlot1C = (UnkNode23E250 *)file - data_002B7A80;
    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    int id = CreateSema(&sema);
    packet->mResult04 = &result;
    packet->mResultSize08 = 8;
    packet->mSema00 = id;
    if (flags & 0x8000)
    {
        WaitSema(data_0027E2DC);
        for (int i = 0; i < 0x20; i++)
        {
            if (data_0027E250[i] == -1)
            {
                data_0027E250[i] = packet->mSema00;
                packet->mSema00 = -packet->mSema00;
                break;
            }
        }
        SignalSema(data_0027E2DC);
    }
    if (sceSifCallRpc(data_002B7C80, 0x16, 0, data_002B69C0, 0x20, &data_002B7600, 4, 0, 0) < 0)
    {
        DeleteSema(id);
        SignalFileSema23C7F8();
        return -0xB;
    }
    int accepted = *(int *)((u32)&data_002B7600 | 0x20000000);
    SignalFileSema23C7F8();
    if (accepted == 0)
    {
        DeleteSema(id);
        return -0xB;
    }
    if (flags & 0x8000)
    {
        DeleteSema(id);
        return 0;
    }
    WaitSema(id);
    DeleteSema(id);
    return result;
}
#endif
