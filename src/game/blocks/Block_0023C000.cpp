#include "common/types.h"

void SleepThread();  // 0x00239880
void SignalSema(int);  // 0x00239980
int WaitSema(int);  // 0x002399A0
int PopFirstRequest23C000(int);   // 0x0023C000
void func_0023C058(int);  // 0x0023C058
void InitFileSlotSemas23C260();     // 0x0023C260
void InitFileSema23C778();     // 0x0023C778
int func_0023DB08(int, int);  // 0x0023DB08
extern int data_0027E2D4;

extern int data_0027E2D8;

// 0x0023C220: 12 of 16 words differ
void RpcServeLoop23C220(int arg0)
{
    while (1)
    {
        int n;
        while ((n = PopFirstRequest23C000(arg0)) != 0)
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
    __typeof__(arg0) tmp1 = arg0;
    if (arg0 >= 0x20U)
    {
        SignalSema(data_0027E2D8);
        return 0;
    }
    SignalSema(data_0027E2D8);
    do {
        return (tmp1 * 0x10) + 0x2B7A80;
    } while (0);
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

int ResetModuleVersion23FC68()
{
    data_0027E2E8 = -1;
    memset(&data_002B80E8, 0, 4);
    return 0;
}

int memcmp(void *, void *, int); // 0x0022F3C8
extern int data_0027DA8C;
extern void *data_0027E2EC;

int CompareModuleVersion23FBD8()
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

int CompareModuleVersion23C9A8()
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

UnkNode23E250 *AllocFileSlot23C2C0(); // 0x0023C2C0
extern UnkNode23E250 data_002B7A80[];

int func_0023E250(int arg0)
{
    int v;
    UnkNode23E250 *n;
    n = AllocFileSlot23C2C0();
    if (!n)
        return -0x13;
    v = func_0023DB08(arg0, 9);
    if (v < 0)
    {
        WaitSema(data_0027E2D8);
        n->mField04 = 0;
        SignalSema(data_0027E2D8);
        return v;
    }
    WaitSema(data_0027E2D8);
    n->mField00 = v;
    v = n - data_002B7A80;
    SignalSema(data_0027E2D8);
    return v;
}

int CreateSema(void *);        // 0x00239960
void DeleteSema(int);          // 0x00239970
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void (*)(void), int); // 0x0023BB40
int GetFileSlot23C348(u32);           // 0x0023C348
int WaitFileSema23C7C8();              // 0x0023C7C8
void SignalFileSema23C7F8();             // 0x0023C7F8
int InitFileRpc23C808();              // 0x0023C808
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
    s32 res;
    int semaId;
    SemaParam23E110 sema;
    int retVal;
    do {
        ((void (*)(int))WaitFileSema23C7C8)(0x1A);
    } while (0);
    char *temp_s2 = (char *)GetFileSlot23C348(arg0);
    if (!data_0027E2D0)
    {
        InitFileRpc23C808();
    }
    if (!temp_s2 || *(int *)(temp_s2 + 4) == 0)
    {
        SignalFileSema23C7F8();
        return -9;
    }
    if (0x401U <= arg3 || arg5 >= 0x401U)
    {
        return -0x16;
    }
    if (!arg2)
    {
        *(u32 *)(0x41C + data_002B69C0) = 0U;
    }
    else
    {
        memcpy(0x14 + data_002B69C0, arg2, arg3);
    }
    *(int *)(data_002B69C0 + 0x10) = arg1;
    *(int *)(data_002B69C0 + 0xC) = *(int *)temp_s2;
    *(u32 *)(0x41C + data_002B69C0) = arg3;
    sema.initCount = 0;
    sema.maxCount = 1;
    semaId = CreateSema(&sema);
    sema.option = 0;
    *(u32 *)(0x418 + data_002B69C0) = arg5;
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
    res = *(int *)((u32)&data_002B7600 | 0x20000000);
    SignalFileSema23C7F8();
    if (!res)
    {
        DeleteSema(semaId);
        return -0xB;
    }
    WaitSema(semaId);
    do {
        DeleteSema(semaId);
        return retVal;
    } while (0);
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
    data_002B7DC0[4] = (*arg0);
    u8 i;
    for (s8 gone = 0; gone; gone = 0) ;
    i = 0;
    if ((*arg0))
    {
        do { } while (0);
        while (i < 0xFC)
        {
            __typeof__(arg0) tmp1 = arg0;
            i += (1);
            u8 ch;
            for (u8 gone = 0; gone < 0; gone++) ;
            do {
                ch = tmp1[i];
            } while (0);
            { int gone = 0; while (gone) gone = 0; }
            data_002B7DC0[4 + i] = ch;
            if (!(ch))
                break;
        }
    }
    if (i == 0xFC)
    {
        i = 1;
        i = 0xFB;
        data_002B7DC0[0xFF] = 0;
    }
    data_002B7DC0[0xFF] = 0;
    *(int *)data_002B7DC0 = arg1;
    if (sceSifCallRpc(data_002B7D00, 3, 0, data_002B7DC0, 5 + i, &data_002B7D40, 4, 0, 0) < 0)
        return -1;
    return data_002B7D40;
}
#endif

#ifdef NON_MATCHING
int func_0023E458(u32 arg0, int arg1)
{
    SemaParam23E110 sp10;
    int retVal;
    *(int **)(data_002B69C0 + 4) = &retVal;
    void *slot = (void *)GetFileSlot23C348(arg0);
    WaitFileSema23C7C8_2(0xB);
    if (!data_0027E2D0)
    {
        SignalFileSema23C7F8();
        return -1;
    }
    if (!slot || *(int *)((char *)slot + 4) == 0)
    {
        SignalFileSema23C7F8();
        return -9;
    }
    *(int *)(0xC + data_002B69C0) = *(int *)slot;
    sp10.maxCount = 1;
    sp10.initCount = 0;
    sp10.option = 0;
    int semaId = CreateSema(&sp10);
    *(int *)data_002B69C0 = semaId;
    *(int *)(8 + data_002B69C0) = 4;
    *(int *)(0x10 + data_002B69C0) = arg1;
    if (sceSifCallRpc(data_002B7C80, 0xB, 0, data_002B69C0, 0x20, &data_002B7600, 4, 0, 0) < 0)
    {
        WaitSema(semaId);
        SignalFileSema23C7F8();
        return -0xB;
    }
    u32 res = *(int *)((u32)&data_002B7600 | 0x20000000);
    SignalFileSema23C7F8();
    if (!res)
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
    int *file = (int *)GetFileSlot23C348(arg0);
    s64 result;
    ((void (*)(int))WaitFileSema23C7C8)(0x16);
    if (!data_0027E2D0)
    {
        SignalFileSema23C7F8();
        do {
            return -1;
        } while (0);
    }
    int flags;
    if (!file || !(flags = file[1]))
    {
        SignalFileSema23C7F8();
        return -9;
    }
    packet->mField0C = file[0];
    packet->mField10 = arg1;
    __typeof__(flags) tmp1 = flags;
    packet->mField18 = arg2;
    packet->mSlot1C = (UnkNode23E250 *)file - data_002B7A80;
    sema.initCount = 0;
    sema.maxCount = 1;
    sema.option = 0;
    int id = CreateSema(&sema);
    packet->mResult04 = &result;
    packet->mResultSize08 = 8;
    packet->mSema00 = id;
    if (0x8000 & flags)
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
    u32 accepted = *(int *)((u32)&data_002B7600 | 0x20000000);
    SignalFileSema23C7F8();
    if (!accepted)
    {
        DeleteSema(id);
        return -0xB;
    }
    if (tmp1 & 0x8000)
    {
        DeleteSema(id);
        return 0;
    }
    WaitSema(id);
    DeleteSema(id);
    return result;
}
#endif

struct UnkPacket23DEA0
{
    int mSema00;
    int *mResult04;
    int mResultSize08;
    char mPath0C[0x400];
    char mName40C[0x400];
    char mIn80C[0x400];
    int mInSizeC0C;
};

int func_0023DEA0(const char *path, const char *name, const char *in, int count)
{
    int result;
    UnkPacket23DEA0 *packet = (UnkPacket23DEA0 *)data_002B69C0;
    SemaParam23E110 sema;
    ((void (*)(int))WaitFileSema23C7C8)(0xE);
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
    if (name == 0)
    {
        packet->mName40C[0] = 0;
    }
    else
    {
        int j;
        for (j = 0; j < 0x400; j++)
        {
            if ((packet->mName40C[j] = name[j]) == 0)
                break;
        }
        if (j == 0x400)
            packet->mName40C[0x3FF] = 0;
    }
    if (count > 0x400)
    {
        SignalFileSema23C7F8();
        return -7;
    }
    for (int k = 0; k < count; k++)
        packet->mIn80C[k] = in[k];
    packet->mInSizeC0C = count;
    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    int id = CreateSema(&sema);
    packet->mResultSize08 = 4;
    packet->mResult04 = &result;
    packet->mSema00 = id;
    sceSifWriteBackDCache(data_002B69C0, 0xC10);
    if (sceSifCallRpc(data_002B7C80, 0xE, 0, data_002B69C0, 0xC10, &data_002B7600, 4, 0, 0) < 0)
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

struct UnkBlock23E750
{
    int mWords[0x10];
};

struct UnkPacket23E750
{
    int mSema00;
    int *mResult04;
    int mResultSize08;
    int mField0C;
    UnkBlock23E750 mBlock10;
    u8 mPath50[0x400];
};

int func_0023E750(const u8 *path, const UnkBlock23E750 *block, int arg2)
{
    int result;
    UnkPacket23E750 *packet = (UnkPacket23E750 *)data_002B69C0;
    SemaParam23E110 sema;
    ((void (*)(int))WaitFileSema23C7C8)(0xD);
    if (data_0027E2D0 == 0)
        InitFileRpc23C808();
    int i;
    for (i = 0; i < 0x400; i++)
    {
        if ((packet->mPath50[i] = path[i]) == 0)
            break;
    }
    if (i == 0x400)
    {
        packet->mPath50[0x3FF] = 0;
        i = 0x3FF;
    }
    packet->mBlock10 = *block;
    packet->mField0C = arg2;
    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    int id = CreateSema(&sema);
    packet->mResultSize08 = 4;
    packet->mResult04 = &result;
    packet->mSema00 = id;
    sceSifWriteBackDCache(data_002B69C0, 0x450);
    if (sceSifCallRpc(data_002B7C80, 0xD, 0, data_002B69C0, i + 0x51, &data_002B7600, 4, 0, 0) < 0)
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

struct UnkPacket23EBA0
{
    int mSema00;
    int *mResult04;
    int mResultSize08;
    int mField0C;
    int mField10;
    char mPath14[0x400];
};

int func_0023EBA0(const char *path, int arg1)
{
    int result;
    UnkPacket23EBA0 *packet = (UnkPacket23EBA0 *)data_002B69C0;
    SemaParam23E110 sema;
    ((void (*)(int))WaitFileSema23C7C8)(0x13);
    if (data_0027E2D0 == 0)
        InitFileRpc23C808();
    int i;
    for (i = 0; i < 0x400; i++)
    {
        if ((packet->mPath14[i] = path[i]) == 0)
            break;
    }
    if (i == 0x400)
        packet->mPath14[0x3FF] = 0;
    packet->mField10 = arg1;
    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    int id = CreateSema(&sema);
    packet->mResult04 = &result;
    packet->mSema00 = id;
    packet->mResultSize08 = 4;
    if (sceSifCallRpc(data_002B7C80, 0x13, 0, data_002B69C0, 0x414, &data_002B7600, 4, 0, 0) < 0)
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

struct UnkPacket23ED38
{
    int mSema00;
    int *mResult04;
    int mResultSize08;
    char mPath0C[0x400];
    char mName40C[0x400];
    char mIn80C[0x400];
    int mFieldC0C;
    int mInSizeC10;
};

int func_0023ED38(const char *path, const char *name, int arg2, const char *in, int count)
{
    int result;
    UnkPacket23ED38 *packet = (UnkPacket23ED38 *)data_002B69C0;
    SemaParam23E110 sema;
    ((void (*)(int))WaitFileSema23C7C8)(0x14);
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
    int j;
    for (j = 0; j < 0x400; j++)
    {
        if ((packet->mName40C[j] = name[j]) == 0)
            break;
    }
    if (j == 0x400)
        packet->mName40C[0x3FF] = 0;
    if (count > 0x400)
    {
        SignalFileSema23C7F8();
        return -7;
    }
    for (int k = 0; k < count; k++)
        packet->mIn80C[k] = in[k];
    packet->mInSizeC10 = count;
    packet->mFieldC0C = arg2;
    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    int id = CreateSema(&sema);
    packet->mResultSize08 = 4;
    packet->mResult04 = &result;
    packet->mSema00 = id;
    sceSifWriteBackDCache(data_002B69C0, 0xC14);
    if (sceSifCallRpc(data_002B7C80, 0x14, 0, data_002B69C0, 0xC14, &data_002B7600, 4, 0, 0) < 0)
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

struct UnkPacket23F610
{
    int mSema00;
    int *mResult04;
    int mResultSize08;
    u32 mOutSize0C;
    void *mOut10;
    char mPath14[0x7F8];
};

int func_0023F610(const char *path, void *out, u32 size)
{
    int result;
    UnkPacket23F610 *packet = (UnkPacket23F610 *)data_002B69C0;
    SemaParam23E110 sema;
    ((void (*)(int))WaitFileSema23C7C8)(0x11);
    if (data_0027E2D0 == 0)
        InitFileRpc23C808();
    int i;
    for (i = 0; i < 0x400; i++)
    {
        if ((packet->mPath14[i] = path[i]) == 0)
            break;
    }
    if (i == 0x400)
        packet->mPath14[0x3FF] = 0;
    if (size >= 0x400)
        size = 0x3FF;
    packet->mOut10 = out;
    packet->mOutSize0C = size;
    sceSifWriteBackDCache(out, size);
    sema.initCount = 0;
    sema.maxCount = 1;
    sema.option = 0;
    int id = CreateSema(&sema);
    packet->mResult04 = &result;
    packet->mSema00 = id;
    packet->mResultSize08 = 4;
    if (sceSifCallRpc(data_002B7C80, 0x19, 0, data_002B69C0, 0x80C, &data_002B7600, 4, 0, 0) < 0)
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

int func_0023FAD8(); // 0x0023FAD8
int CompareModuleVersion23FBD8(); // 0x0023FBD8
extern u8 data_002B80C0[];

struct UnkBlock23FEA8
{
    char mBytes[0xFC];
};

struct UnkPacket23FEA8
{
    int mField00;
    int mSize04;
    char mPad08[0xFC];
    UnkBlock23FEA8 mBlock104;
};

extern UnkPacket23FEA8 data_002B7EC0;

int func_0023FEA8(int arg0, int size, const void *in, int *out)
{
    if (func_0023FAD8() < 0)
        return -0x10000;
    if (CompareModuleVersion23FBD8() != 0)
        return -0x10004;
    data_002B7EC0.mField00 = arg0;
    if (in != 0)
    {
        if (size > 0xFC)
        {
            data_002B7EC0.mBlock104 = *(const UnkBlock23FEA8 *)in;
            data_002B7EC0.mSize04 = 0xFC;
        }
        else
        {
            memcpy(&data_002B7EC0.mBlock104, in, size);
            data_002B7EC0.mSize04 = size;
        }
    }
    else
    {
        data_002B7EC0.mSize04 = 0;
    }
    if (sceSifCallRpc(data_002B80C0, 7, 0, &data_002B7EC0, 0x200, &data_002B7EC0, 8, 0, 0) < 0)
        return -0x10001;
    int code = data_002B7EC0.mField00;
    *out = data_002B7EC0.mSize04;
    return code;
}

struct UnkPacket23DCD0
{
    int mSema00;
    int *mResult04;
    int mResultSize08;
    int mField0C;
    char mPath10[0x400];
};

int func_0023DCD0(const char *path, int arg1)
{
    int result;
    UnkPacket23DCD0 *packet = (UnkPacket23DCD0 *)data_002B69C0;
    SemaParam23E110 sema;
    ((void (*)(int))WaitFileSema23C7C8)(7);
    if (data_0027E2D0 == 0)
        InitFileRpc23C808();
    int i;
    for (i = 0; i < 0x400; i++)
    {
        if ((packet->mPath10[i] = path[i]) == 0)
            break;
    }
    if (i == 0x400)
    {
        packet->mPath10[0x3FF] = 0;
        i = 0x3FF;
    }
    packet->mField0C = arg1;
    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    int id = CreateSema(&sema);
    packet->mResult04 = &result;
    packet->mSema00 = id;
    packet->mResultSize08 = 4;
    if (sceSifCallRpc(data_002B7C80, 7, 0, data_002B69C0, i + 0x11, &data_002B7600, 4, 0, 0) < 0)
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

struct UnkPacket23E990
{
    int mSema00;
    int *mResult04;
    int mResultSize08;
    char mPath0C[0x400];
    char mName40C[0x400];
};

int func_0023E990(const char *path, const char *name)
{
    int result;
    UnkPacket23E990 *packet = (UnkPacket23E990 *)data_002B69C0;
    SemaParam23E110 sema;
    ((void (*)(int))WaitFileSema23C7C8)(0x11);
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
    int j;
    for (j = 0; j < 0x400; j++)
    {
        if ((packet->mName40C[j] = name[j]) == 0)
            break;
    }
    if (j == 0x400)
        packet->mName40C[0x3FF] = 0;
    sema.initCount = 0;
    sema.maxCount = 1;
    sema.option = 0;
    int id = CreateSema(&sema);
    packet->mResultSize08 = 4;
    packet->mResult04 = &result;
    packet->mSema00 = id;
    sceSifWriteBackDCache(data_002B69C0, 0x80C);
    if (sceSifCallRpc(data_002B7C80, 0x11, 0, data_002B69C0, 0x80C, &data_002B7600, 4, 0, 0) < 0)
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

int func_0023F430(const char *path, const char *name)
{
    int result;
    UnkPacket23E990 *packet = (UnkPacket23E990 *)data_002B69C0;
    SemaParam23E110 sema;
    ((void (*)(int))WaitFileSema23C7C8)(0x11);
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
    int j;
    for (j = 0; j < 0x400; j++)
    {
        if ((packet->mName40C[j] = name[j]) == 0)
            break;
    }
    if (j == 0x400)
        packet->mName40C[0x3FF] = 0;
    sema.initCount = 0;
    sema.maxCount = 1;
    sema.option = 0;
    int id = CreateSema(&sema);
    packet->mResult04 = &result;
    packet->mSema00 = id;
    packet->mResultSize08 = 4;
    if (sceSifCallRpc(data_002B7C80, 0x18, 0, data_002B69C0, 0x80C, &data_002B7600, 4, 0, 0) < 0)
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

struct UnkPacket23E2F0
{
    int mSema00;
    int *mResult04;
    int mResultSize08;
    int mField0C;
    int mPad10;
};

#ifdef NON_MATCHING
// 0x0023E2F0: only $v0 and $v1 swapped in the first test of data_0027E2D0.
int func_0023E2F0(int arg0)
{
    int result;
    UnkPacket23E2F0 *packet = (UnkPacket23E2F0 *)data_002B69C0;
    SemaParam23E110 sema;
    int *file = (int *)GetFileSlot23C348(arg0);
    ((void (*)(int))WaitFileSema23C7C8)(0xA);
    if (data_0027E2D0 == 0)
    {
        SignalFileSema23C7F8();
        return -1;
    }
    if (file == 0 || file[1] == 0)
    {
        SignalFileSema23C7F8();
        return -9;
    }
    packet->mField0C = file[0];
    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    int id = CreateSema(&sema);
    packet->mSema00 = id;
    packet->mResult04 = &result;
    packet->mResultSize08 = 4;
    if (sceSifCallRpc(data_002B7C80, 0xA, 0, data_002B69C0, 0x14, &data_002B7600, 4, 0, 0) < 0)
    {
        DeleteSema(id);
        SignalFileSema23C7F8();
        return -0xB;
    }
    file[1] = 0;
    int accepted = *(int *)((u32)&data_002B7600 | 0x20000000);
    SignalFileSema23C7F8();
    if (accepted == 0)
    {
        DeleteSema(id);
        return -0xB;
    }
    WaitSema(id);
    DeleteSema(id);
    int status = 0;
    if (result < 0)
        status = result;
    return status;
}
#endif

struct UnkWord23C3B8
{
    char mBytes[4];
};

struct UnkBlock23C3B8
{
    char mBytes[0x40];
};

struct UnkLarge23C3B8
{
    char mBytes[0x144];
};

struct UnkEnds23C3B8
{
    int mSize00;
    int mSize04;
    u8 *mOut08;
    u8 *mOut0C;
    u8 mData10[0x40];
    u8 mData50[0x40];
};

void iSignalSema(int); // 0x00239990
extern char data_002B7640[];
extern char data_002B7654[];

#define UNCACHED_23C3B8(p) ((u32)(p) | 0x20000000)
#define READ_WORD_23C3B8(to, from) (*(UnkWord23C3B8 *)&(to) = *(UnkWord23C3B8 *)UNCACHED_23C3B8(from))

void func_0023C3B8()
{
    int sema;
    int command;
    void *result;
    u32 resultSize;
    void *out;
    u32 outSize;
    READ_WORD_23C3B8(sema, data_002B7640);
    READ_WORD_23C3B8(command, data_002B7640 + 4);
    READ_WORD_23C3B8(result, data_002B7640 + 8);
    READ_WORD_23C3B8(resultSize, data_002B7640 + 0xC);
    if (sema >= 0)
        memcpy(result, (void *)UNCACHED_23C3B8(data_002B7640 + 0x10), resultSize);
    switch (command)
    {
    case 2:
    {
        UnkEnds23C3B8 *ends = (UnkEnds23C3B8 *)UNCACHED_23C3B8(data_002B7654);
        int i;
        if (ends->mSize00 > 0)
        {
            u8 *to = ends->mOut08;
            for (i = 0; i < ends->mSize00; i++)
                to[i] = ends->mData10[i];
        }
        if (ends->mSize04 > 0)
        {
            u8 *to = ends->mOut0C;
            for (i = 0; i < ends->mSize04; i++)
                to[i] = ends->mData50[i];
        }
        break;
    }
    case 11:
        READ_WORD_23C3B8(out, data_002B7654);
        *(UnkLarge23C3B8 *)out = *(UnkLarge23C3B8 *)UNCACHED_23C3B8(data_002B7654 + 4);
        break;
    case 12:
        READ_WORD_23C3B8(out, data_002B7654);
        *(UnkBlock23C3B8 *)out = *(UnkBlock23C3B8 *)UNCACHED_23C3B8(data_002B7654 + 4);
        break;
    case 23:
    case 25:
    case 26:
        READ_WORD_23C3B8(out, data_002B7654);
        READ_WORD_23C3B8(outSize, data_002B7654 + 4);
        if (outSize > 0x400)
            outSize = 0x400;
        memcpy(out, (void *)UNCACHED_23C3B8(data_002B7654 + 8), outSize);
        break;
    }
    if (sema < 0)
    {
        sema = -sema;
        for (int i = 0; i < 0x20; i++)
        {
            if (((volatile int *)data_0027E250)[i] == sema)
            {
                ((volatile int *)data_0027E250)[i] = -1;
                break;
            }
        }
    }
    else
    {
        iSignalSema(sema);
    }
}

int func_0023FCA0(int arg0, int size, void *in, int *out)
{
    if (func_0023FAD8() < 0)
        return -0x10000;
    if (CompareModuleVersion23FBD8() != 0)
        return -0x10004;
    data_002B7EC0.mField00 = arg0;
    if (in != 0)
    {
        if (size > 0xFC)
        {
            data_002B7EC0.mBlock104 = *(UnkBlock23FEA8 *)in;
            data_002B7EC0.mSize04 = 0xFC;
        }
        else
        {
            memcpy(&data_002B7EC0.mBlock104, in, size);
            data_002B7EC0.mSize04 = size;
        }
    }
    else
    {
        data_002B7EC0.mSize04 = 0;
    }
    if (sceSifCallRpc(data_002B80C0, 6, 0, &data_002B7EC0, 0x200, &data_002B7EC0, 8, 0, 0) < 0)
        return -0x10001;
    int code = data_002B7EC0.mField00;
    *out = data_002B7EC0.mSize04;
    return code;
}

struct UnkPacket23DB08
{
    int mSema00;
    int *mResult04;
    int mResultSize08;
    char mPath0C[0x400];
};

int func_0023DB08(int arg0, int request)
{
    const char *path = (const char *)arg0;
    int result;
    UnkPacket23DB08 *packet = (UnkPacket23DB08 *)data_002B69C0;
    SemaParam23E110 sema;
    ((void (*)(int))WaitFileSema23C7C8)(request);
    if (data_0027E2D0 == 0)
        InitFileRpc23C808();
    int i;
    for (i = 0; i < 0x400; i++)
    {
        if ((packet->mPath0C[i] = path[i]) == 0)
            break;
    }
    if (i == 0x400)
    {
        packet->mPath0C[0x3FF] = 0;
        i = 0x3FF;
    }
    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    int id = CreateSema(&sema);
    packet->mResult04 = &result;
    packet->mSema00 = id;
    packet->mResultSize08 = 4;
    if (sceSifCallRpc(data_002B7C80, request, 0, data_002B69C0, i + 0xD, &data_002B7600, 4, 0, 0) < 0)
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

struct UnkPacket2402B0
{
    int mSize00;
    int mResult04;
    char mPath08[0xFC];
    UnkBlock23FEA8 mBlock104;
};

extern "C" char *strncpy(char *, const char *, unsigned int);

int func_002402B0(int path, int size, int in, int out, int request)
{
    if (func_0023FAD8() < 0)
        return -0x10000;
    if (CompareModuleVersion23FBD8() != 0)
        return -0x10004;
    strncpy(((UnkPacket2402B0 *)&data_002B7EC0)->mPath08, (const char *)path, 0xFC);
    ((UnkPacket2402B0 *)&data_002B7EC0)->mPath08[0xFB] = 0;
    if (in != 0)
    {
        if (size > 0xFC)
        {
            ((UnkPacket2402B0 *)&data_002B7EC0)->mBlock104 = *(UnkBlock23FEA8 *)in;
            ((UnkPacket2402B0 *)&data_002B7EC0)->mSize00 = 0xFC;
        }
        else
        {
            memcpy(&((UnkPacket2402B0 *)&data_002B7EC0)->mBlock104, (void *)in, size);
            ((UnkPacket2402B0 *)&data_002B7EC0)->mSize00 = size;
        }
    }
    else
    {
        ((UnkPacket2402B0 *)&data_002B7EC0)->mBlock104.mBytes[0] = 0;
        ((UnkPacket2402B0 *)&data_002B7EC0)->mSize00 = 0;
    }
    if (sceSifCallRpc(data_002B80C0, request, 0, &data_002B7EC0, 0x200, &data_002B7EC0, 8, 0, 0) < 0)
        return -0x10001;
    int code = ((UnkPacket2402B0 *)&data_002B7EC0)->mSize00;
    *(int *)out = ((UnkPacket2402B0 *)&data_002B7EC0)->mResult04;
    return code;
}

void DIntr();
void EIntr();

void *PopFirstRequest23C000(void *arg0)
{
    DIntr();
    void *res = *(void **)((char *)arg0 + 0xC);
    if (res == 0)
    {
        *(int *)((char *)arg0 + 4) = 0;
    }
    else
    {
        *(int *)((char *)arg0 + 4) = 1;
        *(void **)((char *)arg0 + 0xC) = *(void **)((char *)res + 0x3C);
    }
    EIntr();
    return res;
}

extern "C" int sceSifBindRpc(void *, int, int);
extern int data_0027E2E8;
extern int data_002B80E8;

#ifdef NON_MATCHING
// 0x0023FAD8: still differs from the game.
int func_0023FAD8()
{
    if (data_0027E2E8 < 0)
    {
        while (1)
        {
            if (sceSifBindRpc(data_002B80C0, 0x80000006, 0) < 0)
                return -1;
            __typeof__(*(int *)((char *)data_002B80C0 + 0x24)) tmp1 = *(int *)((char *)data_002B80C0 + 0x24);
            { int gone = 0; do { } while (gone); }
            if (0 != tmp1)
                break;
            u8 wait = 0x100000;
            do {
                wait -= 1;
            } while (-1 != wait);
        }
        data_0027E2E8 = 0;
        if (sceSifCallRpc(data_002B80C0, 0xFF, 0, 0, 0, &data_002B7EC0, 4, 0, 0) < 0)
            return -0x10001;
        do {
            for (int gone = 0; gone < 1; gone++) ;
        } while (0);
        __typeof__(*(int *)((char *)&data_002B7EC0)) tmp2 = *(int *)((char *)&data_002B7EC0);
        data_002B80E8 = tmp2;
    }
    return 0;
}
#endif

extern "C" void sceSifInitRpc(int);
extern "C" void sceSifAddCmdHandler(int, void *, void *);
extern "C" int sceSifBindRpc(void *, int, int);
extern char data_002B7640[];
extern char data_002B7CC0[];
extern int data_0027E2D0;
extern int data_0027E2D8;
extern int data_002B7CA8;

#ifdef NON_MATCHING
// still differs from the game.
int InitFileRpc23C808()
{
    sceSifInitRpc(0);
    DIntr();
    sceSifAddCmdHandler(0x80000011, (void *)func_0023C3B8, data_002B7CC0);
    EIntr();
    while (1)
    {
        if (sceSifBindRpc(&data_002B7C80, 0x80000001, 0) < 0)
            return -1;
        if (*(int *)((char *)&data_002B7C80 + 0x24) != 0)
            break;
        int wait = 0x100000;
        do {
            wait--;
        } while (wait != -1);
    }
    InitFileSlotSemas23C260();
    WaitSema(data_0027E2D8);
    char *p = (char *)data_002B7A80;
    while (p < (char *)data_002B7A80 + 0x200)
    {
        *(int *)(p + 4) = 0;
        p += 0x10;
    }
    SignalSema(data_0027E2D8);
    void *sp10 = data_002B7640;
    if (sceSifCallRpc(&data_002B7C80, 0xFF, 0, &sp10, 4, &data_002B7600, 4, 0, 0) < 0)
        return -0x10001;
    struct Unaligned4 { char b[4]; };
    *(Unaligned4 *)&data_002B7CA8 = *(Unaligned4 *)((u32)&data_002B7600 | 0x20000000);
    data_0027E2D0 = 1;
    return 0;
}
#endif

int func_0023E110(int arg0)
{
    SemaParam23E110 sema;
    int result;
    u8 *base = data_002B69C0;
    ((int (*)(int))WaitFileSema23C7C8)(0xF);
    if (data_0027E2D0 == 0)
        InitFileRpc23C808();
    *(int *)(base + 0xC) = arg0;
    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    int id = CreateSema(&sema);
    *(int *)data_002B69C0 = id;
    *(int **)(base + 4) = &result;
    *(int *)(base + 8) = 4;
    if (sceSifCallRpc(data_002B7C80, 0xF, 0, base, 0x10, &data_002B7600, 4, 0, 0) < 0)
    {
        DeleteSema(id);
        SignalFileSema23C7F8();
        return -1;
    }
    int res = *(int *)((u32)&data_002B7600 | 0x20000000);
    SignalFileSema23C7F8();
    if (res == 0)
    {
        DeleteSema(id);
        return -1;
    }
    WaitSema(id);
    DeleteSema(id);
    return result;
}

UnkNode23E250 *AllocFileSlot23C2C0()
{
    InitFileSlotSemas23C260();
    WaitSema(data_0027E2D8);
    char *p = (char *)data_002B7A80;
    while (p < (char *)data_002B7A80 + 0x200)
    {
        if (*(int *)(p + 4) == 0)
        {
            *(int *)(p + 4) = 0x10000000;
            SignalSema(data_0027E2D8);
            return (UnkNode23E250 *)p;
        }
        p += 0x10;
    }
    SignalSema(data_0027E2D8);
    return 0;
}

int sceClose(int arg0)
{
    int *pkt = (int *)data_002B69C0;
    SemaParam23E110 sema;
    int result;
    int *file = (int *)GetFileSlot23C348(arg0);
    ((int (*)(int))WaitFileSema23C7C8)(1);
    if (data_0027E2D0 == 0)
    {
        SignalFileSema23C7F8();
        return -1;
    }
    if (file == 0 || file[1] == 0)
    {
        SignalFileSema23C7F8();
        return -9;
    }
    pkt[3] = file[0];
    pkt[4] = (int)((UnkNode23E250 *)file - data_002B7A80);
    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    int id = CreateSema(&sema);
    pkt[0] = id;
    pkt[1] = (int)&result;
    pkt[2] = 4;
    if (sceSifCallRpc(data_002B7C80, 1, 0, data_002B69C0, 0x14, &data_002B7600, 4, 0, 0) < 0)
    {
        DeleteSema(id);
        SignalFileSema23C7F8();
        return -0xB;
    }
    file[1] = 0;
    int accepted = *(int *)((u32)&data_002B7600 | 0x20000000);
    SignalFileSema23C7F8();
    if (accepted == 0)
    {
        DeleteSema(id);
        return -0xB;
    }
    WaitSema(id);
    DeleteSema(id);
    if (result < 0)
        return result;
    return 0;
}

#ifdef NON_MATCHING
// 0x0023CE78: 94/143 diffs (bnez vs bnel on file[1], loop register/delay slot).
int sceLseek(int arg0, int arg1, int arg2)
{
    SemaParam23E110 sema;
    int *file = (int *)GetFileSlot23C348(arg0);
    ((int (*)(int))WaitFileSema23C7C8)(4);
    int *pkt = (int *)data_002B69C0;
    int result;
    if (data_0027E2D0 == 0)
    {
        SignalFileSema23C7F8();
        return -1;
    }
    if (file == 0 || file[1] == 0)
    {
        SignalFileSema23C7F8();
        return -9;
    }
    int flags = file[1];
    pkt[3] = file[0];
    pkt[4] = arg1;
    pkt[5] = arg2;
    pkt[6] = (int)((UnkNode23E250 *)file - data_002B7A80);
    sema.maxCount = 1;
    sema.initCount = 0;
    sema.option = 0;
    int id = CreateSema(&sema);
    pkt[1] = (int)&result;
    pkt[0] = id;
    pkt[2] = 4;
    if (flags & 0x8000)
    {
        WaitSema(data_0027E2DC);
        for (int i = 0; i < 0x20; i++)
        {
            if (data_0027E250[i] == -1)
            {
                data_0027E250[i] = pkt[0];
                pkt[0] = -pkt[0];
                break;
            }
        }
        SignalSema(data_0027E2DC);
    }
    if (sceSifCallRpc(data_002B7C80, 4, 0, data_002B69C0, 0x1C, &data_002B7600, 4, 0, 0) < 0)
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

extern char data_002B7640[];

#ifdef NON_MATCHING
// 0x0023D0B0: 89/155 diffs (WaitFileSema23C7C8_2 / flags & 0x8000 CSE).
int sceRead(int arg0, int arg1, int arg2)
{
    int *pkt = (int *)data_002B69C0;
    SemaParam23E110 sema;
    int result;
    int *file = (int *)GetFileSlot23C348(arg0);
    ((void (*)(int))WaitFileSema23C7C8)(2);
    if (data_0027E2D0 == 0)
    {
        SignalFileSema23C7F8();
        do {
            return -1;
        } while (0);
    }
    int flags;
    if (0 == file || 0 == (flags = file[1]))
    {
        SignalFileSema23C7F8();
        return -9;
    }
    else
    {
        pkt[3] = file[0];
        pkt[7] = (int)((UnkNode23E250 *)file - data_002B7A80);
        pkt[4] = arg1;
        pkt[5] = arg2;
        sema.maxCount = 1;
        sema.initCount = 0;
        sema.option = 0;
        int id = CreateSema(&sema);
        pkt[1] = (int)&result;
        pkt[2] = 4;
        pkt[0] = id;
        if (flags & 0x8000)
        {
            WaitSema(data_0027E2DC);
            for (int i = 0; i < 0x20; i++)
            {
                if (data_0027E250[i] == -1)
                {
                    data_0027E250[i] = pkt[0];
                    pkt[0] = -pkt[0];
                    break;
                }
            }
            SignalSema(data_0027E2DC);
        }
        if (!(flags & 0x20000000))
            sceSifWriteBackDCache((void *)arg1, arg2);
        sceSifWriteBackDCache(data_002B7640, 0xA4);
        sceSifWriteBackDCache(data_002B69C0, 0x20);
        { int gone = 0; do { } while (gone); }
        if (sceSifCallRpc(data_002B7C80, 2, 0, data_002B69C0, 0x20, &data_002B7600, 4, 0, 0) < 0)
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
}
#endif

void *NextRingPacket23B590(char *); // 0x0023B590
void *func_0023B5C0(void *, int); // 0x0023B5C0
int sceSifSendCmd(int, int, int, int, int, int); // 0x002415E8
int sceSifSetDma(int *, int); // 0x00239D20
extern char data_002B6940[];

#ifdef NON_MATCHING
// 0x0023C058: 28/111 diffs (sceSifSetDma loop rotation / beql).
void func_0023C058(int arg0)
{
    int *p = (int *)arg0;
    struct { int a, b, c, d; } sp[2];
    int n = 0;
    int (*cb)(int, int, int) = (int (*)(int, int, int))p[1];
    int res = cb(p[9], p[2], p[3]);
    if (0 != res)
        n = p[11];
    if (p[3] > 0)
        sceSifWriteBackDCache((void *)p[2], p[3]);
    if (n > 0)
        sceSifWriteBackDCache((void *)res, n);
    DIntr();
    u32 flags = (u32)p[13];
    void *pkt;
    pkt = (4 & flags) ? func_0023B5C0(data_002B6940, flags >> 16) : NextRingPacket23B590(data_002B6940);
    EIntr();
    int *qp = (int *)pkt;
    qp[7] = p[7];
    qp[8] = 0x8000000A;
    if (p[12] != 0)
    {
        while (sceSifSendCmd(0x80000008, (int)pkt, 0x40, res, p[10], n) == 0)
            ;
        return;
    }
    qp[4] = qp[6] = 0;
    int cnt = 0;
    if (n > 0)
    {
        cnt = 1;
        sp[0].a = res;
        sp[0].b = p[10];
        sp[0].c = n;
        sp[0].d = 0;
    }
    sp[cnt].a = (int)pkt;
    sp[cnt].b = p[8];
    sp[cnt].c = 0x40;
    sp[cnt].d = 0;
    cnt++;
    while (sceSifSetDma((int *)sp, cnt) == 0)
    {
        u32 i = 0x100000;
        do
        {
            i--;
        } while (i != -1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x0023F7D8: 3 of 34 words differ (+0x068..+0x070: $v1 vs $v0 for data_0027E2E4).
s32 func_0023F7D8()
{
    while (1)
    {
        if (sceSifBindRpc(data_002B7D00, 0x80000003, 0) < 0)
            return -1;
        if (*(s32 *)(data_002B7D00 + 0x24) != 0)
            break;
        int i = 0x100000;
        do
        {
            i--;
        } while (i != -1);
    }
    data_0027E2E4 = 0;
    return 0;
}
#endif

#ifdef NON_MATCHING
#include "common/stdarg.h"

int sceOpen(const char *path, int flags, ...)
{
    SemaParam23E110 sema;
    int result;
    int *pkt = (int *)data_002B69C0;
    ((int (*)(int))WaitFileSema23C7C8)(0);
    if (data_0027E2D0 == 0)
        InitFileRpc23C808();
    if (CompareModuleVersion23C9A8() != 0)
    {
        SignalFileSema23C7F8();
        return -0x10004;
    }

    int *file = (int *)AllocFileSlot23C2C0();
    if (file == 0)
    {
        SignalFileSema23C7F8();
        return -0x13;
    }

    int i;
    for (i = 0; i < 0x400; i++)
    {
        if ((data_002B69C0[0x14 + i] = path[i]) == 0)
            break;
    }
    if (i == 0x400)
        data_002B69C0[0x413] = 0;

    va_list ap;
    va_start(ap, flags);
    int mode = va_arg(ap, int);
    va_end(ap);

    int fd = (int)((UnkNode23E250 *)file - data_002B7A80);
    pkt[3] = flags & 0x0FFFFFFF;
    pkt[4] = mode;
    sema.maxCount = 1;
    pkt[0x414 / 4] = fd;
    sema.initCount = 0;
    sema.option = 0;
    int id = CreateSema(&sema);
    pkt[1] = (int)&result;
    pkt[0] = id;
    pkt[2] = 4;

    if (sceSifCallRpc(data_002B7C80, 0, 0, data_002B69C0, 0x418, &data_002B7600, 4, 0, 0) < 0)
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
    if (result < 0)
    {
        WaitSema(data_0027E2D8);
        file[1] = 0;
        SignalSema(data_0027E2D8);
        return result;
    }
    WaitSema(data_0027E2D8);
    file[1] |= flags;
    file[0] = result;
    SignalSema(data_0027E2D8);
    return fd;
}
#endif

extern int *data_002B6980;
extern int data_0027E2DC;
extern int data_0027E250[];
extern s64 data_002B7650;

#ifdef NON_MATCHING
// 0x0023D5E0: 187/216 diffs — -0xB0 vs -0xC0 stack and $s3/$s6 data_002B69C0 regalloc.
extern "C" int func_0023D5E0(u32 arg0, int arg1, int *arg2)
{
    SemaParam23E110 sema;
    int retVal;
    char *slot = (char *)GetFileSlot23C348(arg0);
    ((void (*)(int))WaitFileSema23C7C8)(5);
    data_002B6980 = arg2;
    if (!data_0027E2D0)
    {
        InitFileRpc23C808();
    }
    if (!slot || *(int *)(slot + 4) == 0)
    {
        SignalFileSema23C7F8();
        return -9;
    }
    *(int *)(data_002B69C0 + 0x414) = 0;
    *(int *)(data_002B69C0 + 0x418) = 0;
    switch (arg1)
    {
    case 1:
    {
        WaitSema(data_0027E2DC);
        int i = 0;
        while (i < 0x20 && data_0027E250[i] == -1)
        {
            i++;
        }
        if (i == 0x20)
            *data_002B6980 = 0;
        else
            *data_002B6980 = 1;
        SignalSema(data_0027E2DC);
        SignalFileSema23C7F8();
        return 0;
    }
    case 2:
        *arg2 = *(int *)((u32)&data_002B7650 | 0x20000000);
        SignalFileSema23C7F8();
        return 0;
    case 3:
        *(s64 *)arg2 = *(s64 *)((u32)&data_002B7650 | 0x20000000);
        SignalFileSema23C7F8();
        return 0;
    default:
        *(int *)(data_002B69C0 + 0x10) = arg1;
        *(int *)(data_002B69C0 + 0xC) = *(int *)(slot + 0x1D24);
        if (!arg2)
        {
            *(int *)(data_002B69C0 + 0x41C) = 0;
        }
        else
        {
            *(int *)(data_002B69C0 + 0x41C) = 0x400;
            memcpy(data_002B69C0 + 0x14, arg2, 0x400);
        }
        sema.initCount = 0;
        sema.maxCount = 1;
        sema.option = 0;
        int semaId = CreateSema(&sema);
        *(int **)(data_002B69C0 + 4) = &retVal;
        *(int *)(data_002B69C0 + 8) = 4;
        *(int *)data_002B69C0 = semaId;
        sceSifWriteBackDCache(data_002B69C0, 0x420);
        if (sceSifCallRpc(data_002B7C80, 5, 0, data_002B69C0, 0x420, &data_002B7600, 4, 0, 0) < 0)
        {
            DeleteSema(semaId);
            SignalFileSema23C7F8();
            return -0xB;
        }
        int res = *(int *)((u32)&data_002B7600 | 0x20000000);
        SignalFileSema23C7F8();
        if (!res)
        {
            DeleteSema(semaId);
            return -0xB;
        }
        WaitSema(semaId);
        DeleteSema(semaId);
        return retVal;
    }
}
#endif

#ifdef NON_MATCHING
// 0x0023D320: still differs from the game.
int func_0023D320(int arg0, void *arg1, int arg2)
{
    SemaParam23E110 param;
    int ret;
    char *slot = (char *)GetFileSlot23C348(arg0);
    WaitFileSema23C7C8_2(3);
    if (data_0027E2D0 == 0)
    {
        SignalFileSema23C7F8();
        return -1;
    }
    if (slot == 0)
    {
        SignalFileSema23C7F8();
        return -9;
    }
    int flags = *(int *)(slot + 4);
    if (flags == 0)
    {
        SignalFileSema23C7F8();
        return -9;
    }
    u8 *pkt = data_002B69C0;
    *(int *)(pkt + 0xC) = *(int *)slot;
    param.maxCount = 1;
    *(int *)(pkt + 0x2C) = (UnkNode23E250 *)slot - data_002B7A80;
    *(int *)(pkt + 0x14) = arg2;
    *(void **)(pkt + 0x10) = arg1;
    param.initCount = 0;
    param.option = 0;
    int sema = CreateSema(&param);
    *(int *)(pkt + 8) = 4;
    *(int **)(pkt + 4) = &ret;
    *(int *)pkt = sema;
    if (flags & 0x8000)
    {
        WaitSema(data_0027E2DC);
        for (int i = 0; i < 32; i++)
        {
            if (data_0027E250[i] == -1)
            {
                data_0027E250[i] = *(int *)pkt;
                *(int *)pkt = -*(int *)pkt;
                break;
            }
        }
        SignalSema(data_0027E2DC);
    }
    int lead;
    if (((u32)arg1 & 0xF) == 0)
        lead = 0;
    else
        lead = (int)(((u32)arg1 >> 4) * 16 - ((u32)arg1 - 16));
    int n = (arg2 < lead) ? arg2 : lead;
    if (!(flags & 0x20000000))
        sceSifWriteBackDCache(arg1, arg2);
    arg1 = (void *)((u32)arg1 | 0x20000000);
    *(int *)(pkt + 0x18) = n;
    for (int i = 0; i < n; i++)
        pkt[0x1C + i] = ((u8 *)arg1)[i];
    if (sceSifCallRpc(data_002B7C80, 3, 0, pkt, 0x30, &data_002B7600, 4, 0, 0) < 0)
    {
        DeleteSema(sema);
        SignalFileSema23C7F8();
        return -0xB;
    }
    int res = *(volatile int *)((u32)&data_002B7600 | 0x20000000);
    SignalFileSema23C7F8();
    if (res == 0)
    {
        DeleteSema(sema);
        return -0xB;
    }
    if (flags & 0x8000)
    {
        DeleteSema(sema);
        return 0;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return ret;
}
#endif
