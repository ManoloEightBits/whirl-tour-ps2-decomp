#include "common/types.h"

#include "common/libc.h"

struct UnkObj241118
{
    char pad00[0x10];
    int mField10; // 0x10
};

struct UnkDst241118
{
    char pad00[0x08];
    int mField08; // 0x08
};

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

struct UnkEntry241458
{
    int mField00;
    int mField04;
};

extern UnkEntry241458 *data_002B8AA4;

extern UnkEntry241458 *data_002B8AAC;

int SendSifCmd2414B0(int, int, int, int, int, int, int);

// touch

extern char data_002B8A98[];

struct UnkObj2B8A98 { char pad00[0x0C]; int mField0C; int mField10; int mField14; int mField18; };

extern char data_002B8ED8[];

extern char data_0027FE40[];

void sceSifExitCmd();

extern int data_0027E248;

int SendPacketRpc9244BF8(int, int, int, int, int);

void func_0023B4A0() { sceSifExitCmd(); data_0027E248 = 0; }

void Deci2Call(int, int *); // 0x00239D90
int func_0023FCA0(int, int, void *, int *); // 0x0023FCA0

int func_00240270(int arg0, int arg1, void *arg2)
{
    int sp0;

    return func_0023FCA0(arg0, arg1, arg2, &sp0);
}

int func_00240290(int arg0, int arg1, void *arg2, int *arg3)
{
    return func_0023FCA0(arg0, arg1, arg2, arg3);
}

int func_002402B0(int, int, int, int, int);              // 0x002402B0
int SendTwoNamesRpc240518(int, int, int, int);              // 0x00240518

int func_002404F8(int arg0, int arg1, int arg2, int arg3)
{
    return func_002402B0(arg0, arg1, arg2, arg3, 0);
}

int func_00240620(int arg0, int arg1, int arg2)
{
    return SendTwoNamesRpc240518(arg0, arg1, arg2, 1);
}

int func_00240640(int a, int b) { return SendTwoNamesRpc240518(a, (int)"all", b, 1); }

void func_00240F60(int arg0)
{
    int sp0;

    sp0 = arg0;
    Deci2Call(2, &sp0);
}

void func_00240F88(int arg0, s8 arg1)
{
int sp[2]; sp[0] = arg0; sp[1] = (int)arg1; Deci2Call(3, sp);
}

void func_00240FB8(int arg0)
{
    int sp0;

    sp0 = arg0;
    Deci2Call(4, &sp0);
}

void func_00241080(int arg0)
{
    int sp0;

    sp0 = arg0;
    Deci2Call(-8, &sp0);
}

void func_002410A8(int arg0)
{
    int sp0;

    sp0 = arg0;
    Deci2Call(-9, &sp0);
}

void func_002410D0(int arg0)
{
    int sp0;

    sp0 = arg0;
    Deci2Call(0x10, &sp0);
}

void ChangeSendAddrHandler241118(UnkObj241118 *arg0, UnkDst241118 *arg1)
{
    arg1->mField08 = arg0->mField10;
}

void *GetSifCmdData241160()
{
    return data_002B8A98;
}

int sceSifSetCmdBuffer(int a, int b) {
UnkObj2B8A98 *o = (UnkObj2B8A98 *)data_002B8A98; int old = o->mField14; o->mField14 = a; o->mField18 = b; return old;
}

int sceSifSetSysCmdBuffer(int a, int b) {
UnkObj2B8A98 *o = (UnkObj2B8A98 *)data_002B8A98; int old = o->mField0C; o->mField0C = a; o->mField10 = b; return old;
}

void sceSifAddCmdHandler(int arg0, int arg1, int arg2)
{
int off = arg0 * 8;
if (arg0 < 0) arg0 = (int)data_002B8AA4; else arg0 = (int)data_002B8AAC;
off += arg0;
((UnkEntry241458 *)off)->mField00 = arg1;
((UnkEntry241458 *)off)->mField04 = arg2;
}

void sceSifRemoveCmdHandler(int arg0)
{
    int off = arg0 * 8;
    if (arg0 < 0)
        arg0 = (int)data_002B8AA4;
    else
        arg0 = (int)data_002B8AAC;
    off += arg0;
    ((UnkEntry241458 *)off)->mField00 = 0;
}

int sceSifSendCmd(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
{
    return SendSifCmd2414B0(arg0, 0, arg1, arg2, arg3, arg4, arg5);
}

int func_002448E8(int a) { return SendPacketRpc9244BF8(a, 0, 0, 9, (int)data_002B8ED8); }

int func_00244918(int a) { return SendPacketRpc9244BF8(a, 0, 0, 4, (int)data_002B8ED8); }

char *func_00246A40() { return data_0027FE40; }

void func_00241050(int arg0, s8 arg1)
{
    int sp[2]; sp[0] = arg0; sp[1] = (int)arg1; Deci2Call(-7, sp);
}
extern int data_002B8BC0[];
int sceSifGetSreg(int idx)
{
    return data_002B8BC0[idx];
}

int WaitRpcIdle243D88(int); // 0x00243D88
int DIntr();   // 0x00240AE8
int EIntr();   // 0x00240B30
extern int data_002B8C40;

int func_00243320(int arg0)
{
    if (WaitRpcIdle243D88(1) != 0)
        return 0;
    DIntr();
    int old = data_002B8C40;
    data_002B8C40 = arg0;
    EIntr();
    return old;
}

int func_0023FAD8(); // 0x0023FAD8
int CompareModuleVersion23FBD8(); // 0x0023FBD8
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void (*)(void), int); // 0x0023BB40
extern int data_002B7EC0;
extern int data_002B80C0;

int func_002400B0(int arg0)
{
    if (func_0023FAD8() < 0)
        return (int)0xFFFF0000;
    if (CompareModuleVersion23FBD8() != 0)
        return (int)0xFFFEFFFC;
    data_002B7EC0 = arg0;
    if (sceSifCallRpc(&data_002B80C0, 8, 0, &data_002B7EC0, 4, &data_002B7EC0, 4, 0, 0) < 0)
        return (int)0xFFFEFFFF;
    return data_002B7EC0;
}

int func_002401E0(int arg0)
{
    if (func_0023FAD8() < 0)
        return (int)0xFFFF0000;
    if (CompareModuleVersion23FBD8() != 0)
        return (int)0xFFFEFFFC;
    data_002B7EC0 = arg0;
    if (sceSifCallRpc(&data_002B80C0, 0xA, 0, &data_002B7EC0, 4, &data_002B7EC0, 4, 0, 0) < 0)
        return (int)0xFFFEFFFF;
    return data_002B7EC0;
}

extern "C" char *strncpy(char *, const char *, unsigned int); // 0x00231F08

struct UnkMcCmd2B7EC0
{
    int mRet00;
    int mField04;
    char mStr08[0xFC];
    char mStr104[0xFC];
};

extern char data_002B7EC8[0xFC];
extern char data_002B7FC4[0xFC];

int func_00240140(int arg0)
{
    if (func_0023FAD8() < 0)
        return (int)0xFFFF0000;
    if (CompareModuleVersion23FBD8() != 0)
        return (int)0xFFFEFFFC;
    char *s = data_002B7EC8;
    strncpy(s, (const char *)arg0, 0xFC);
    char *pkt = s - 8;
    pkt[0x103] = 0;
    if (sceSifCallRpc(&data_002B80C0, 9, 0, pkt, 0x200, pkt, 4, 0, 0) < 0)
        return (int)0xFFFEFFFF;
    return *(int *)pkt;
}

extern int data_0027E324;
extern int data_0027E33C;
void sceSifAddCmdHandler(int, int, int); // 0x00241458
void RunCallback2B8C44_2437D8();              // 0x002437D8

int func_00243818()
{
    data_0027E324 = 1;
    DIntr();
    sceSifAddCmdHandler(0x80000012, (int)RunCallback2B8C44_2437D8, 0);
    EIntr();
    data_0027E324 = 0;
    data_0027E33C = 1;
    return 1;
}

void func_002404D8(char *arg0, int arg1, int arg2)
{
    int buf[4];
    func_002402B0((int)arg0, arg1, arg2, (int)buf, 0);
}

void SetSregHandler2410F8(int *arg0, int *arg1)
{
    ((int *)arg1[0x1C / 4])[arg0[0x10 / 4]] = arg0[0x14 / 4];
}

int DisableDmac(int); // 0x0023A1D8
int RemoveDmacHandler(int, int); // 0x00239690
extern int data_002B8A94;
extern int data_0027E2FC;

void sceSifExitCmd()
{
    DisableDmac(5);
    RemoveDmacHandler(5, data_002B8A94);
    data_0027E2FC = 0;
}

int func_00243818(); // 0x00243818
extern int data_002B8C44;
extern int data_002B8C48;

int SetCallback2B8C44_243768(int arg0, int arg1)
{
    if (data_0027E33C < 0)
        func_00243818();
    DIntr();
    int prev = data_002B8C44;
    data_002B8C48 = arg1;
    data_002B8C44 = arg0;
    EIntr();
    return prev;
}

extern int data_002B8BC0[];

int sceSifSetSreg(int arg0, int arg1)
{
    data_002B8BC0[arg0] = arg1;
    return arg1;
}

int func_00243B80(int); // 0x00243B80
int SignalSema(int); // 0x00239980
extern int data_0027F4D0;
extern int data_0027E380;
extern int data_0027E328;

int func_00243CF0()
{
    if (func_00243B80(2) == 0)
        return 0;
    if (sceSifCallRpc(&data_0027F4D0, 0xE, 0, 0, 0, &data_0027E380, 4, 0, 0) < 0)
    {
        SignalSema(data_0027E328);
        return 0;
    }
    int ret = *(int *)((u32)&data_0027E380 | 0x20000000);
    SignalSema(data_0027E328);
    return ret;
}

int CreateSema(void *); // 0x00239960
void SetAlarm(u16, void (*)(void), int); // 0x002396E0
void func_00243290(); // 0x00243290
int WaitSema(int); // 0x002399A0
int DeleteSema(int); // 0x00239970

void SleepForAlarm2432B8(int arg0)
{
    int sp[6];
    u16 a = arg0;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    int s = CreateSema(sp);
    SetAlarm(a, func_00243290, s);
    WaitSema(s);
    DeleteSema(s);
}

void func_0023B2A0(void *); // 0x0023B2A0
int IsHandleValid23BD30(void *); // 0x0023BD30
extern int data_0027E310;
extern int data_002AF960;
extern int data_0027FD48;

int func_00243E28(int arg0)
{
    if (arg0 == 0)
    {
        if (data_0027E310 > 0)
            func_0023B2A0(&data_002AF960);
        while (IsHandleValid23BD30(&data_0027FD48) != 0)
            SleepForAlarm2432B8(0x3C);
        return 0;
    }
    return IsHandleValid23BD30(&data_0027FD48);
}

extern "C" s64 func_00241F90(double); // 0x00241F90

s64 func_00241F30(double x)
{
    if (x < 0.0)
        return -func_00241F90(0.0 - x);
    return func_00241F90(x);
}

extern "C" void func_00243650();
extern "C" int PollSema(int);
extern "C" void ReferThreadStatus(int, void *);
void sceSifInitRpc(int);
int sceSifBindRpc(void *, int, int);
extern int data_0027E318;
extern int data_0027E32C;
extern int data_0027E348;
extern int data_002B8C50;
extern char data_002B8C58[];
extern char data_002AF970[];
extern char data_002AF998[];

extern int data_0027E2F0;
extern int data_0027E2F4;

void func_00240B48() {
    int sp[16];
    sp[1] = 1;
    sp[2] = 1;
    sp[9] = 1;
    sp[10] = 1;
    data_0027E2F0 = CreateSema(&sp[0]);
    data_0027E2F4 = CreateSema(&sp[8]);
}

extern "C" void func_00240C90(); // 0x00240C90
void func_0023A390();            // 0x0023A390

void func_00240B90()
{
    func_00240B48();
    func_0023A390();
    func_00240C90();
}

extern int data_0027E314;
extern int data_0027E320;
extern int data_0027E354;
void sceSifRemoveCmdHandler(int); // 0x00241488

void func_002436E8()
{
    if (data_0027E314 != 0)
    {
        do
        {
            data_0027E354 = -1;
        }
        while (0);
        SignalSema(data_0027E320);
    }
    DeleteSema(data_0027E328);
    DeleteSema(data_0027E32C);
    DeleteSema(data_0027E320);
    DIntr();
    sceSifRemoveCmdHandler(0x80000012);
    EIntr();
}

struct UnkEnds2435B0
{
    int mSize00;
    int mSize04;
    u8 *mDst08;
    u8 *mDst0C;
    u8 mData10[0x40];
    u8 mData50[0x40];
};

void func_00243378(int *); // 0x00243378

void CopyUncachedEnds2435B0(u32 arg0)
{
    UnkEnds2435B0 *p = (UnkEnds2435B0 *)(arg0 | 0x20000000);
    int i;
    if (p->mSize00 > 0)
    {
        u8 *dst = p->mDst08;
        for (i = 0; i < p->mSize00; i++)
            dst[i] = p->mData10[i];
    }
    if (p->mSize04 > 0)
    {
        u8 *dst = p->mDst0C;
        for (i = 0; i < p->mSize04; i++)
            dst[i] = p->mData50[i];
    }
    func_00243378(&data_0027E354);
}

// sceSifGetReg takes a u32: 0x80000000 as an int would fill
// the delay slot of the call, which the game leaves empty.
struct UnkHandler241170
{
    void (*mFunc00)(void *, void *);
    void *mArg04;
};
struct UnkCmd241170
{
    void *mField00;
    void *mField04;
    int mField08;
    UnkHandler241170 *mField0C;
    int mField10;
    UnkHandler241170 *mField14;
    int mField18;
    int *mField1C;
};
struct UnkPacket241170
{
    char pad00[0x0C];
    int mField0C;
    void *mField10;
};
extern char data_002B89C0[];
extern char data_002B8A40[];
extern UnkPacket241170 data_002B8A80;
extern UnkHandler241170 data_002B8AC0[];
void FlushCache(int); // 0x00239BE0
extern "C" void func_00241668(); // 0x00241668
extern "C" void func_00239D40(); // 0x00239D40
extern "C" int AddDmacHandler(int, void (*)(), int); // 0x00239670
extern "C" void EnableDmac(int); // 0x0023A240
extern "C" int sceSifGetReg(u32); // 0x00239D70
extern "C" int sceSifSetReg(u32, int); // 0x00239D60

#ifdef NON_MATCHING
// 0x00241170: 7 lines of 160 differ: the order of the stores to the command block (56 moves tried).
extern "C" void sceSifInitCmd()
{
    int i;
    DIntr();
    if (data_0027E2FC != 0)
    {
        EIntr();
        return;
    }
    data_0027E2FC = 1;
    ((UnkCmd241170 *)data_002B8A98)->mField10 = 0x20;
    ((UnkCmd241170 *)data_002B8A98)->mField00 = (void *)((u32)data_002B89C0 | 0x20000000);
    ((UnkCmd241170 *)data_002B8A98)->mField04 = (void *)((u32)data_002B8A40 | 0x20000000);
    ((UnkCmd241170 *)data_002B8A98)->mField08 = 0;
    ((UnkCmd241170 *)data_002B8A98)->mField0C = data_002B8AC0;
    ((UnkCmd241170 *)data_002B8A98)->mField14 = 0;
    ((UnkCmd241170 *)data_002B8A98)->mField18 = 0;
    ((UnkCmd241170 *)data_002B8A98)->mField1C = data_002B8BC0;
    UnkHandler241170 *handler = data_002B8AC0;
    for (i = 31; i >= 0; i--, handler++)
    {
        handler->mFunc00 = 0;
        handler->mArg04 = 0;
    }
    for (i = 0; i < 32; i++)
        data_002B8BC0[i] = 0;
    data_002B8AC0[0].mFunc00 = (void (*)(void *, void *))ChangeSendAddrHandler241118;
    data_002B8AC0[0].mArg04 = data_002B8A98;
    data_002B8AC0[1].mFunc00 = (void (*)(void *, void *))SetSregHandler2410F8;
    data_002B8AC0[1].mArg04 = data_002B8A98;
    EIntr();
    FlushCache(0);
    if (*(volatile int *)0x1000E010 & 0x20)
        *(volatile int *)0x1000E010 = 0x20;
    if (!(*(volatile int *)0x1000C000 & 0x100))
        func_00239D40();
    data_002B8A94 = AddDmacHandler(5, func_00241668, 0);
    EnableDmac(5);
    ((UnkCmd241170 *)data_002B8A98)->mField08 = sceSifGetReg(0x80000000);
    if (((UnkCmd241170 *)data_002B8A98)->mField08 != 0)
    {
        data_002B8A80.mField10 = data_002B89C0;
        sceSifSendCmd(0x80000000, (int)&data_002B8A80, 0x14, 0, 0, 0);
        return;
    }
    while (!(sceSifGetReg(4) & 0x20000))
        ;
    ((UnkCmd241170 *)data_002B8A98)->mField08 = sceSifGetReg(2);
    sceSifSetReg(0x80000000, ((UnkCmd241170 *)data_002B8A98)->mField08);
    sceSifSetReg(0x80000001, (int)data_002B8A98);
    data_002B8A80.mField0C = 0;
    data_002B8A80.mField10 = data_002B89C0;
    sceSifSendCmd(0x80000002, (int)&data_002B8A80, 0x14, 0, 0, 0);
}
#endif

// 0x00243650: 5 of 37 diffs
extern int data_0027E320;
extern int data_0027E328;
extern int data_0027E32C;
extern volatile int data_0027E330;
extern "C" void func_00243650()
{
    int sp[6];
    if (data_0027E328 == -1 || data_0027E32C == -1)
    {
        sp[5] = 0;
        sp[2] = 1;
        sp[1] = 1;
        *(volatile int *)&data_0027E328 = CreateSema(sp);
        *(volatile int *)&data_0027E32C = CreateSema(sp);
        sp[2] = 0;
        *(volatile int *)&data_0027E320 = CreateSema(sp);
        data_0027E330 = 0;
    }
}

void RunCallback2B8C44_2437D8()
{
    if (data_002B8C44 != 0 && data_0027E324 == 0)
        ((void (*)(int))data_002B8C44)(data_002B8C48);
}

int func_00240668(int arg0, void *arg1, u32 arg2)
{
    if (func_0023FAD8() < 0)
        return -0x10000;
    if (arg2 >= 3U)
        return -0x10002;
        (&data_002B7EC0)[0] = arg0;
        (&data_002B7EC0)[1] = arg2;
        if (sceSifCallRpc(&data_002B80C0, 3, 0, &data_002B7EC0, 0x20, &data_002B7EC0, 0x20, 0, 0) < 0)
            return -0x10001;
        if (arg2 == 0)
            *(u8 *)arg1 = (u8)data_002B7EC0;
        else if (arg2 == 1)
            *(u16 *)arg1 = (u16)data_002B7EC0;
        else if (arg2 == 2)
            *(int *)arg1 = data_002B7EC0;
        else
            return -0x10002;
        return 0;
}


int func_00240758(int arg0, void *arg1, int arg2)
{
    if (func_0023FAD8() < 0)
        return -0x10000;
    (&data_002B7EC0)[0] = arg0;
    (&data_002B7EC0)[1] = arg2;
    if (arg2 == 0)
        *(u8 *)&(&data_002B7EC0)[2] = *(u8 *)arg1;
    else if (arg2 == 1)
        *(u16 *)&(&data_002B7EC0)[2] = *(u16 *)arg1;
    else if (arg2 == 2)
        (&data_002B7EC0)[2] = *(int *)arg1;
    else
        return -0x10002;
    if (sceSifCallRpc(&data_002B80C0, 2, 0, &data_002B7EC0, 0x20, &data_002B7EC0, 0x10, 0, 0) < 0)
        return -0x10001;
    return 0;
}

extern "C" int sceSifGetReg(u32);
extern "C" void func_00239DD0();

int sceSifSyncIop()
{
    if (!(sceSifGetReg(4) & 0x40000))
        return 0;
    func_00239DD0();
    return 1;
}

int func_00240978()
{
    int r = sceSifGetReg(4) & 0x10000;
    return r != 0;
}

void func_00240FE0(int arg0, int arg1, u16 arg2)
{
    int sp[3];
    sp[0] = arg0;
    sp[1] = arg1;
    sp[2] = arg2;
    Deci2Call(-5, sp);
}

void func_00241018(int arg0, int arg1, u16 arg2)
{
    int sp[3];
    sp[0] = arg0;
    sp[1] = arg1;
    sp[2] = arg2;
    Deci2Call(-6, sp);
}

#ifdef NON_MATCHING
// 0x00240F18: 9 of 17 words differ
extern char data_002B8980[];
void func_00240F18(u16 arg0, int arg1, int arg2)
{
    int sp[4];
    sp[1] = arg1;
    sp[2] = arg2;
    sp[0] = arg0;
    sp[3] = (int)&data_002B8980 | 0x20000000;
    Deci2Call(1, sp);
}
#endif

extern int data_0027E2F8;
extern int data_002B8570;
extern char data_002B8578[];
void iSignalSema(int);

int func_00240E00(u32 arg0)
{
    if (arg0 >= 0x80U || data_0027E2F8 == 0)
    {
        return -1;
    }
    struct Unk2B8578 {
        int f0;
        int idx;
        struct { u8 a, b; } arr[512];
    };
    Unk2B8578 *v1 = (Unk2B8578 *)data_002B8578;
    int v0 = v1->idx & 0x1FF;
    v1->idx = v0 + 1;
    v1->arr[v0].a = 1;
    v1->arr[v0].b = arg0;
    iSignalSema(data_002B8570);
    return arg0;
}

extern "C" double dpmul(double, double);
double func_0022A308(double, double);
double IntToDouble22A940(int);

double func_00242080(s64 arg0)
{
    double hi = dpmul(dpmul(((double (*)(s64))IntToDouble22A940)((int)(arg0 >> 32)), 65536.0), 65536.0);
    s64 lo = (s64)(int)(arg0 & 0xFFFFFFFFULL);
    double dlo = ((double (*)(s64))IntToDouble22A940)(lo);
    if (lo < 0)
        dlo = func_0022A308(dlo, 4294967296.0);
    return func_0022A308(hi, dlo);
}

int func_00241628(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
{
    return SendSifCmd2414B0(arg0, 1, arg1, arg2, arg3, arg4, arg5);
}

extern "C" int printf(const char *, ...);
extern "C" int func_00240838(char *, int); // 0x00240838
void func_0023B4A0(); // 0x0023B4A0

int sceSifRebootIop(char *path)
{
    char command[0x50];
    const char *prefix = "rom0:UDNL ";
    const char *end = path;
    int base;
    if (*end)
    {
        base = (int)path - 11;
        do
        {
            end++;
        } while (*end);
    }
    else
    {
        base = (int)path - 11;
    }
    if ((u32)((int)end - base) > 0x50)
    {
        printf("too long parameter '%s'\n", path);
        return 0;
    }
    sceSifInitRpc(0);
    func_0023B4A0();
    char *out = command;
    while (*prefix)
        *out++ = *prefix++;
    while (*path)
        *out++ = *path++;
    *out = 0;
    return func_00240838(command, 0);
}

struct UnkFile243880
{
    char mBytes[0x24];
};

struct UnkPacket243880
{
    char mFile00[0x24];
    char mPath24[0x100];
    void *mSelf124;
};

int sceSifCallRpc(void *, int, int, void *, int, void *, int, void (*)(void), int); // 0x0023BB40
void sceSifWriteBackDCache(void *, int); // 0x00241790
extern int data_0027E31C;
extern int data_0027E340;
extern int data_002B8E40[];
extern int data_002B8E00;
extern UnkPacket243880 data_002B8CC0;

#ifdef NON_MATCHING
// 0x00243880: 193 instructions, game 191: two alignment nops too many (from the do/while (0), which gives the registers).
int func_00243880(int *file, const char *path)
{
    func_00243650();
    if (*(volatile int *)&data_0027E328 != PollSema(*(volatile int *)&data_0027E328))
        return 0;
    data_0027E31C = 1;
    ReferThreadStatus(data_002B8C50, data_002B8C58);
    if (WaitRpcIdle243D88(1) != 0)
    {
        SignalSema(*(volatile int *)&data_0027E328);
        return 0;
    }
    sceSifInitRpc(0);
    if (data_0027E340 < 0)
    {
        while (1)
        {
            if (sceSifBindRpc(data_002B8E40, 0x80000597, 0) < 0)
            {
                if (data_0027E310 > 0)
                    func_0023B2A0((void *)"Libcdvd bind err CdSearchFile\n");
                int wait = 0x100000;
                while (wait-- != 0)
                    ;
                continue;
            }
            if (data_002B8E40[9] != 0)
                break;
            int wait = 0x100000;
            while (wait-- != 0)
                ;
        }
        data_0027E340 = 0;
    }
    int i;
    for (i = 0; i < 0x100; i++)
    {
        if ((data_002B8CC0.mPath24[i] = path[i]) == 0)
            break;
    }
    while (1)
    {
        if (i == 0x100)
            data_002B8CC0.mPath24[0xFF] = 0;
        data_002B8CC0.mSelf124 = &data_002B8CC0;
        if (data_0027E310 > 0)
            ((void (*)(const char *, char *))func_0023B2A0)("ee call cmd search %s\n", data_002B8CC0.mPath24);
        break;
    }
    sceSifWriteBackDCache(&data_002B8CC0, 0x128);
    if (sceSifCallRpc(data_002B8E40, 0, 0, &data_002B8CC0, 0x128, &data_002B8E00, 4, 0, 0) < 0)
    {
        SignalSema(*(volatile int *)&data_0027E328);
        return 0;
    }
    *(UnkFile243880 *)file = *(UnkFile243880 *)((u32)&data_002B8CC0 | 0x20000000);
    if (data_0027E310 > 0)
        ((void (*)(const char *, int *))func_0023B2A0)("search name %s\n", file + 2);
    if (data_0027E310 > 0)
        ((void (*)(const char *, int))func_0023B2A0)("search size %d\n", file[1]);
    if (data_0027E310 > 0)
        ((void (*)(const char *, int))func_0023B2A0)("search loc lbn %d\n", file[0]);
    int result = *(int *)((u32)&data_002B8E00 | 0x20000000);
    SignalSema(*(volatile int *)&data_0027E328);
    return result;
}
#endif

extern "C" void RotateThreadReadyQueue(int); // 0x00239810
extern "C" void WakeupThread(int); // 0x00239890
extern "C" void SuspendThread(int); // 0x002398D0
extern "C" void func_0023B268(const char *, ...); // 0x0023B268

struct UnkRequest240BB8
{
    u8 mKind00;
    u8 mThread01;
};

struct UnkQueue240BB8
{
    int mNext00;
    int mField04;
    UnkRequest240BB8 mRequests08[0x200];
};

void ThreadRequestLoop240BB8(UnkQueue240BB8 *queue)
{
    for (;;)
    {
        WaitSema(data_002B8570);
        int index = queue->mNext00 & 0x1FF;
        queue->mNext00 = index + 1;
        switch (queue->mRequests08[index].mKind00)
        {
        case 0:
            WakeupThread(queue->mRequests08[index].mThread01);
            break;
        case 1:
            RotateThreadReadyQueue(queue->mRequests08[index].mThread01);
            break;
        case 2:
            SuspendThread(queue->mRequests08[index].mThread01);
            break;
        default:
            func_0023B268("## internel error in libkernl.a!\n");
            break;
        }
    }
}

struct UnkThread2434D8
{
    int mField00;
    void (*mEntry04)();
    void *mStack08;
    int mStackSize0C;
    void *mGlobals10;
    int mPriority14;
};

extern int data_0027E310;
extern int data_0027E314;
extern int data_0027E320;
extern volatile int data_0027E330;
extern int data_0027E354;
extern volatile int data_0027E358;
extern int data_002B8C4C;
extern UnkThread2434D8 data_002B8C88;
extern char data_002B8E70[];
extern char data_002AF878[];
extern "C" int GetThreadId(); // 0x00239850
extern "C" int CreateThread(void *); // 0x00239760
extern "C" int StartThread(int, int); // 0x00239780
extern "C" void ExitDeleteThread(); // 0x002397A0
extern "C" int ChangeThreadPriority(int, int); // 0x002397F0

// Body of the thread that runs the callback of the CD each time its semaphore is signalled.
void func_00243418()
{
    while (1)
    {
        WaitSema(data_0027E320);
        if (data_0027E354 == -1)
        {
            data_0027E330 = 0;
            data_0027E354 = 0;
            data_0027E314 = 0;
            data_002B8C4C = 0;
            ExitDeleteThread();
        }
        if (data_0027E310 > 0)
            ((void (*)(void *, int, int))func_0023B2A0)(data_002AF878, data_002B8C40, data_0027E358);
        if (data_002B8C40 != 0 && data_0027E358 != 0)
            ((void (*)(int))data_002B8C40)(data_0027E358);
        data_0027E330 = 0;
    }
}

// Starts that thread, or changes its priority if it runs already (and returns 0).
#ifdef NON_MATCHING
// 0x002434D8: only $v0 and $v1 swapped in the addresses of the thread parameters and of data_002B8E70.
int func_002434D8(int priority, void *stack, int size)
{
    int started = 1;
    if (data_0027E314 == 0)
    {
        data_002B8C50 = GetThreadId();
        ReferThreadStatus(data_002B8C50, data_002B8C58);
        void *globals = data_002B8E70;
        void (*entry)() = func_00243418;
        UnkThread2434D8 *thread = &data_002B8C88;
        thread->mStackSize0C = size;
        thread->mGlobals10 = globals;
        thread->mEntry04 = entry;
        thread->mStack08 = stack;
        thread->mPriority14 = priority;
        data_0027E314 = CreateThread(thread);
        StartThread(data_0027E314, 0);
    }
    else
    {
        ChangeThreadPriority(data_0027E314, priority);
        started = 0;
    }
    return started;
}
#endif

extern char data_002AF950[];
extern int data_0027E310;

int WaitRpcIdle243D88(int arg0)
{
    if (!arg0)
    {
        if (data_0027E310 > 0)
            func_0023B2A0(data_002AF950);
        while (data_0027E330 || IsHandleValid23BD30(&data_0027F4D0))
            SleepForAlarm2432B8(0x3C);
        return 0;
    }
    if (data_0027E330 || IsHandleValid23BD30(&data_0027F4D0))
        return 1;
    return 0;
}

extern "C" int isceSifSetDma(void *, int);
int sceSifSetDma(int *, int);
extern int data_002B8AA0;

struct DmaDesc2414B0
{
    void *mSrc00;
    int mDst04;
    int mSize08;
    int mAttr0C;
};

#ifdef NON_MATCHING
// 0x002414B0: 19 instructions apart, from +0x8C on: the game stores the first field of the second entry before it loads the last ones.
struct Cmd2414B0 { u32 psize : 8; u32 dsize : 24; int daddr; int id; };

int SendSifCmd2414B0(int arg0, int arg1, void *arg2, int arg3, void *arg4, int arg5, int arg6)
{
    DmaDesc2414B0 sp[2];
    Cmd2414B0 *pkt = (Cmd2414B0 *)arg2;
    if ((u32)(arg3 - 0x10) >= 0x61U)
        return 0;
    int n = 0;
    if (arg6 > 0)
    {
        sp[0].mSrc00 = arg4;
        sp[0].mDst04 = arg5;
        sp[0].mSize08 = arg6;
        sp[0].mAttr0C = 0;
        pkt->dsize = arg6;
        pkt->daddr = arg5;
        n = 1;
        if (arg1 & 4)
            sceSifWriteBackDCache(arg4, arg6);
    }
    else
    {
        pkt->dsize = 0;
        pkt->daddr = 0;
    }
    sp[n].mSrc00 = arg2;
    sp[n].mDst04 = data_002B8AA0;
    sp[n].mSize08 = arg3;
    sp[n].mAttr0C = 0x44;
    pkt->psize = arg3;
    pkt->id = arg0;
    n++;
    sceSifWriteBackDCache(arg2, arg3);
    if (arg1 & 1)
        return isceSifSetDma(sp, n);
    return sceSifSetDma((int *)sp, n);
}
#endif

extern int data_0027E314;
extern int data_0027E320;
extern int data_0027E328;
extern int data_0027E354;
extern int data_002B8C40;

#ifdef NON_MATCHING
// 0x00243378: still differs from the game.
void func_00243378(int *arg0)
{
    *(volatile int *)&data_0027E354 = *arg0;
    data_0027E358 = *(volatile int *)&data_0027E354;
    if (*(volatile int *)&data_0027E354 == 0xB)
    {
        *(volatile int *)&data_0027E354 = 0;
        data_0027E330 = 0;
        return;
    }
    iSignalSema(*(volatile int *)&data_0027E328);
    if (data_0027E314 != 0 && data_002B8C40 != 0)
        iSignalSema(*(volatile int *)&data_0027E320);
    else
        data_0027E330 = 0;
    *(volatile int *)&data_0027E354 = 0;
}
#endif

extern int data_0027E338;
extern char data_002AF910[];
extern char data_002AF938[];

int func_00243B80(int arg0)
{
    func_00243650();
    if (*(volatile int *)&data_0027E328 != PollSema(*(volatile int *)&data_0027E328))
    {
        if (data_0027E310 > 0)
            ((void (*)(const char *, int, int))func_0023B2A0)(data_002AF910, arg0, data_0027E31C);
        return 0;
    }
    data_0027E31C = arg0;
    ReferThreadStatus(data_002B8C50, data_002B8C58);
    if (WaitRpcIdle243D88(1) != 0)
    {
        SignalSema(*(volatile int *)&data_0027E328);
        return 0;
    }
    sceSifInitRpc(0);
    if (data_0027E338 < 0)
    {
        while (1)
        {
            if (sceSifBindRpc(&data_0027F4D0, 0x80000595, 0) < 0)
            {
                if (data_0027E310 > 0)
                    func_0023B2A0(data_002AF938);
                int wait = 0x100000;
                do {
                    wait--;
                } while (wait != -1);
                continue;
            }
            if ((&data_0027F4D0)[9] != 0)
                break;
            int wait = 0x100000;
            do {
                wait--;
            } while (wait != -1);
        }
        data_0027E338 = 0;
    }
    return 1;
}

extern char func_00240BB8[];
extern char data_002B8170[];
extern char data_002B8E70[];
extern int data_0027E2F8;
extern int data_002B8570;

#ifdef NON_MATCHING
// 0x00240C90: still differs from the game.
int func_00240C90()
{
    if (data_0027E2F8 <= 0)
    {
        int sema_p[4];
        sema_p[2] = 0;
        sema_p[1] = 0xFF;
        data_002B8570 = CreateSema(sema_p);
        if (data_002B8570 >= 0)
        {
            struct { int a; void *b; void *c; int d; void *e; int f; } th;
            th.b = (void *)func_00240BB8;
            th.c = data_002B8170;
            th.d = 0x400;
            th.e = data_002B8E70;
            th.f = 0;
            data_0027E2F8 = CreateThread(&th);
            if (data_0027E2F8 < 0)
            {
                DeleteSema(data_002B8570);
                return -1;
            }
            ((int *)data_002B8578)[0] = 0;
            ((int *)data_002B8578)[1] = 0;
            StartThread(data_0027E2F8, (int)data_002B8578);
            ChangeThreadPriority(GetThreadId(), 1);
            return data_0027E2F8;
        }
    }
    return -1;
}
#endif

extern int data_0027E318;
extern int data_0027E32C;
extern int data_0027E348;
extern int data_0027FD48;
extern char data_002AF970[];
extern char data_002AF998[];

int func_00243E98(int arg0)
{
    func_00243650();
    if (*(volatile int *)&data_0027E32C != PollSema(*(volatile int *)&data_0027E32C))
    {
        if (data_0027E310 > 0)
            ((void (*)(const char *, int, int))func_0023B2A0)(data_002AF970, arg0, data_0027E318);
        return 0;
    }
    data_0027E318 = arg0;
    ReferThreadStatus(data_002B8C50, data_002B8C58);
    if (func_00243E28(1) != 0)
    {
        SignalSema(*(volatile int *)&data_0027E32C);
        return 0;
    }
    sceSifInitRpc(0);
    if (data_0027E348 < 0)
    {
        while (1)
        {
            if (sceSifBindRpc(&data_0027FD48, 0x80000593, 0) < 0)
            {
                if (data_0027E310 > 0)
                    func_0023B2A0(data_002AF998);
                int wait = 0x100000;
                do {
                    wait--;
                } while (wait != -1);
                continue;
            }
            if ((&data_0027FD48)[9] != 0)
                break;
            int wait = 0x100000;
            do {
                wait--;
            } while (wait != -1);
        }
        data_0027E348 = 0;
    }
    return 1;
}

int SendTwoNamesRpc240518(int arg0, int arg1, int arg2, int arg3)
{
    if (func_0023FAD8() < 0)
        return (int)0xFFFF0000;
    if (CompareModuleVersion23FBD8() != 0)
        return (int)0xFFFEFFFC;
    char *s = data_002B7EC8;
    strncpy(s, (const char *)arg0, 0xFC);
    char *pkt = s - 8;
    pkt[0x103] = 0;
    strncpy(s + 0xFC, (const char *)arg1, 0xFC);
    pkt[0x1FF] = 0;
    if (sceSifCallRpc(&data_002B80C0, arg3, 0, pkt, 0x200, pkt, 0x10, 0, 0) < 0)
        return (int)0xFFFEFFFF;
    int v0 = *(int *)(s - 8);
    if (v0 == 0)
        return (int)0xFFFEFFFD;
    *(int *)arg2 = v0;
    *(int *)(arg2 + 4) = *(int *)(pkt + 4);
    return 0;
}

extern "C" void sceSifStopDma();

struct UnkPkt240838
{
    u8 mSize00;
    u64 mPad01 : 24;
    u32 mField04;
    u32 mCmd08;
    u32 mField0C;
    int mLen10;
    int mArg14;
    char mStr18[0x50];
};

extern UnkPkt240838 data_002B8100;

struct UnkDma240838
{
    void *mSrc;
    int mDst;
    int mSize;
    int mFlag;
};

extern "C" int func_00240838(char *arg0, int arg1)
{
    sceSifStopDma();
    int reg = sceSifGetReg(0x80000000);
    data_002B8100.mArg14 = arg1;
    int i = 0;
    while (arg0[i] != 0)
    {
        data_002B8100.mStr18[i] = arg0[i];
        i++;
    }
    data_002B8100.mField04 = 0;
    data_002B8100.mLen10 = i;
    data_002B8100.mCmd08 = 0x80000003;
    data_002B8100.mPad01 = 0;
    data_002B8100.mSize00 = 0x68;
    UnkDma240838 dma;
    dma.mDst = reg;
    dma.mSize = 0x68;
    dma.mFlag = 0x44;
    dma.mSrc = &data_002B8100;
    sceSifWriteBackDCache(&data_002B8100, 0x68);
    sceSifSetReg(4, 0x40000);
    if (sceSifSetDma((int *)&dma, 1) != 0)
    {
        sceSifSetReg(4, 0x10000);
        sceSifSetReg(4, 0x20000);
        sceSifSetReg(0x80000002, 0);
        sceSifSetReg(0x80000000, 0);
        return 1;
    }
    return 0;
}
