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

int func_002414B0(int, int, int, int, int, int, int);

// touch

extern char data_002B8A98[];

struct UnkObj2B8A98 { char pad00[0x0C]; int mField0C; int mField10; int mField14; int mField18; };

extern char data_002B8ED8[];

extern char data_0027FE40[];

void func_002413F0();

extern int data_0027E248;

int func_00244BF8(int, int, int, int, int);

void func_0023B4A0() { func_002413F0(); data_0027E248 = 0; }

void Deci2Call(int, int *); // 0x00239D90
int func_0023FCA0();           // 0x0023FCA0

int func_00240290()
{
    return func_0023FCA0();
}

int func_002402B0(int, int, int, int, int);              // 0x002402B0
int func_00240518(int, int, int, int);              // 0x00240518

int func_002404F8(int arg0, int arg1, int arg2, int arg3)
{
    return func_002402B0(arg0, arg1, arg2, arg3, 0);
}

int func_00240620(int arg0, int arg1, int arg2)
{
    return func_00240518(arg0, arg1, arg2, 1);
}

int func_00240640(int a, int b) { return func_00240518(a, (int)"all", b, 1); }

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

void func_00241118(UnkObj241118 *arg0, UnkDst241118 *arg1)
{
    arg1->mField08 = arg0->mField10;
}

void *func_00241160()
{
    return data_002B8A98;
}

int func_00241428(int a, int b) {
UnkObj2B8A98 *o = (UnkObj2B8A98 *)data_002B8A98; int old = o->mField14; o->mField14 = a; o->mField18 = b; return old;
}

int func_00241440(int a, int b) {
UnkObj2B8A98 *o = (UnkObj2B8A98 *)data_002B8A98; int old = o->mField0C; o->mField0C = a; o->mField10 = b; return old;
}

void func_00241458(int arg0, int arg1, int arg2)
{
int off = arg0 * 8;
if (arg0 < 0) arg0 = (int)data_002B8AA4; else arg0 = (int)data_002B8AAC;
off += arg0;
((UnkEntry241458 *)off)->mField00 = arg1;
((UnkEntry241458 *)off)->mField04 = arg2;
}

void func_00241488(int arg0)
{
    int off = arg0 * 8;
    if (arg0 < 0)
        arg0 = (int)data_002B8AA4;
    else
        arg0 = (int)data_002B8AAC;
    off += arg0;
    ((UnkEntry241458 *)off)->mField00 = 0;
}

int func_002415E8(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
{
    return func_002414B0(arg0, 0, arg1, arg2, arg3, arg4, arg5);
}

int func_002448E8(int a) { return func_00244BF8(a, 0, 0, 9, (int)data_002B8ED8); }

int func_00244918(int a) { return func_00244BF8(a, 0, 0, 4, (int)data_002B8ED8); }

char *func_00246A40() { return data_0027FE40; }

void func_00241050(int arg0, s8 arg1)
{
    int sp[2]; sp[0] = arg0; sp[1] = (int)arg1; Deci2Call(-7, sp);
}
extern int data_002B8BC0[];
int func_00241128(int idx)
{
    return data_002B8BC0[idx];
}

int func_00243D88(int); // 0x00243D88
int func_00240AE8();   // 0x00240AE8
int func_00240B30();   // 0x00240B30
extern int data_002B8C40;

int func_00243320(int arg0)
{
    if (func_00243D88(1) != 0)
        return 0;
    func_00240AE8();
    int old = data_002B8C40;
    data_002B8C40 = arg0;
    func_00240B30();
    return old;
}

int func_0023FAD8(); // 0x0023FAD8
int func_0023FBD8(); // 0x0023FBD8
int func_0023BB40(void *, int, int, void *, int, void *, int, void (*)(void), int); // 0x0023BB40
extern int data_002B7EC0;
extern int data_002B80C0;

int func_002400B0(int arg0)
{
    if (func_0023FAD8() < 0)
        return (int)0xFFFF0000;
    if (func_0023FBD8() != 0)
        return (int)0xFFFEFFFC;
    data_002B7EC0 = arg0;
    if (func_0023BB40(&data_002B80C0, 8, 0, &data_002B7EC0, 4, &data_002B7EC0, 4, 0, 0) < 0)
        return (int)0xFFFEFFFF;
    return data_002B7EC0;
}

int func_002401E0(int arg0)
{
    if (func_0023FAD8() < 0)
        return (int)0xFFFF0000;
    if (func_0023FBD8() != 0)
        return (int)0xFFFEFFFC;
    data_002B7EC0 = arg0;
    if (func_0023BB40(&data_002B80C0, 0xA, 0, &data_002B7EC0, 4, &data_002B7EC0, 4, 0, 0) < 0)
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

#ifdef NON_MATCHING
// 0x00240140: 13 of 40 words differ
int func_00240140(int arg0)
{
    if (func_0023FAD8() < 0)
        return (int)0xFFFF0000;
    if (func_0023FBD8() != 0)
        return (int)0xFFFEFFFC;
    strncpy(data_002B7EC8, (const char *)arg0, 0xFC);
    ((char *)&data_002B7EC0)[0x103] = 0;
    if (func_0023BB40(&data_002B80C0, 9, 0, &data_002B7EC0, 0x200, &data_002B7EC0, 4, 0, 0) < 0)
        return (int)0xFFFEFFFF;
    return data_002B7EC0;
}
#endif

extern int data_0027E324;
extern int data_0027E33C;
void func_00241458(int, int, int); // 0x00241458
void func_002437D8();              // 0x002437D8

int func_00243818()
{
    data_0027E324 = 1;
    func_00240AE8();
    func_00241458(0x80000012, (int)func_002437D8, 0);
    func_00240B30();
    data_0027E324 = 0;
    data_0027E33C = 1;
    return 1;
}

void func_002404D8(char *arg0, int arg1, int arg2)
{
    int buf[4];
    func_002402B0((int)arg0, arg1, arg2, (int)buf, 0);
}

void func_002410F8(int *arg0, int *arg1)
{
    ((int *)arg1[0x1C / 4])[arg0[0x10 / 4]] = arg0[0x14 / 4];
}

int func_0023A1D8(int); // 0x0023A1D8
int func_00239690(int, int); // 0x00239690
extern int data_002B8A94;
extern int data_0027E2FC;

void func_002413F0()
{
    func_0023A1D8(5);
    func_00239690(5, data_002B8A94);
    data_0027E2FC = 0;
}

int func_00243818(); // 0x00243818
extern int data_002B8C44;
extern int data_002B8C48;

int func_00243768(int arg0, int arg1)
{
    if (data_0027E33C < 0)
        func_00243818();
    func_00240AE8();
    int prev = data_002B8C44;
    data_002B8C48 = arg1;
    data_002B8C44 = arg0;
    func_00240B30();
    return prev;
}

extern int data_002B8BC0[];

int func_00241140(int arg0, int arg1)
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
    if (func_0023BB40(&data_0027F4D0, 0xE, 0, 0, 0, &data_0027E380, 4, 0, 0) < 0)
    {
        SignalSema(data_0027E328);
        return 0;
    }
    int ret = *(int *)((u32)&data_0027E380 | 0x20000000);
    SignalSema(data_0027E328);
    return ret;
}

int func_00239960(void *); // 0x00239960
void func_002396E0(u16, void (*)(void), int); // 0x002396E0
void func_00243290(); // 0x00243290
void WaitSema(int); // 0x002399A0
int func_00239970(int); // 0x00239970

void func_002432B8(int arg0)
{
    int sp[6];
    u16 a = arg0;
    sp[1] = 1;
    sp[2] = 0;
    sp[5] = 0;
    int s = func_00239960(sp);
    func_002396E0(a, func_00243290, s);
    WaitSema(s);
    func_00239970(s);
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
            func_002432B8(0x3C);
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
extern "C" int func_002399B0(int);
extern "C" void func_00239860(int, void *);
void func_0023B300(int);
int func_0023B970(void *, int, int);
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
    data_0027E2F0 = func_00239960(&sp[0]);
    data_0027E2F4 = func_00239960(&sp[8]);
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
void func_00241488(int); // 0x00241488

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
    func_00239970(data_0027E328);
    func_00239970(data_0027E32C);
    func_00239970(data_0027E320);
    func_00240AE8();
    func_00241488(0x80000012);
    func_00240B30();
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

void func_002435B0(u32 arg0)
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

#ifdef NON_MATCHING
// 0x00241170: 14 of 160 words differ: the first store of the group at +0x84 comes one slot early, and the last
// packet has its address in $v1 and the buffer in $v0 (swapped here). 1,200 store orders and the loop and pointer
// forms of both loops and of the packet were tried. func_00239D70 takes a u32: 0x80000000 as an int would fill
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
extern "C" int func_00239670(int, void (*)(), int); // 0x00239670
extern "C" void func_0023A240(int); // 0x0023A240
extern "C" int func_00239D70(u32); // 0x00239D70
extern "C" void func_00239D60(u32, int); // 0x00239D60

extern "C" void func_00241170()
{
    int i;
    func_00240AE8();
    if (data_0027E2FC != 0)
    {
        func_00240B30();
        return;
    }
    data_0027E2FC = 1;
    ((UnkCmd241170 *)data_002B8A98)->mField00 = (void *)((u32)data_002B89C0 | 0x20000000);
    ((UnkCmd241170 *)data_002B8A98)->mField04 = (void *)((u32)data_002B8A40 | 0x20000000);
    ((UnkCmd241170 *)data_002B8A98)->mField08 = 0;
    ((UnkCmd241170 *)data_002B8A98)->mField0C = data_002B8AC0;
    ((UnkCmd241170 *)data_002B8A98)->mField10 = 0x20;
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
    data_002B8AC0[0].mFunc00 = (void (*)(void *, void *))func_00241118;
    data_002B8AC0[0].mArg04 = data_002B8A98;
    data_002B8AC0[1].mFunc00 = (void (*)(void *, void *))func_002410F8;
    data_002B8AC0[1].mArg04 = data_002B8A98;
    func_00240B30();
    FlushCache(0);
    if (*(volatile int *)0x1000E010 & 0x20)
        *(volatile int *)0x1000E010 = 0x20;
    if (!(*(volatile int *)0x1000C000 & 0x100))
        func_00239D40();
    data_002B8A94 = func_00239670(5, func_00241668, 0);
    func_0023A240(5);
    ((UnkCmd241170 *)data_002B8A98)->mField08 = func_00239D70(0x80000000);
    if (((UnkCmd241170 *)data_002B8A98)->mField08 != 0)
    {
        data_002B8A80.mField10 = data_002B89C0;
        func_002415E8(0x80000000, (int)&data_002B8A80, 0x14, 0, 0, 0);
        return;
    }
    while (!(func_00239D70(4) & 0x20000))
        ;
    ((UnkCmd241170 *)data_002B8A98)->mField08 = func_00239D70(2);
    func_00239D60(0x80000000, ((UnkCmd241170 *)data_002B8A98)->mField08);
    func_00239D60(0x80000001, (int)data_002B8A98);
    data_002B8A80.mField0C = 0;
    data_002B8A80.mField10 = data_002B89C0;
    func_002415E8(0x80000002, (int)&data_002B8A80, 0x14, 0, 0, 0);
}
#endif
