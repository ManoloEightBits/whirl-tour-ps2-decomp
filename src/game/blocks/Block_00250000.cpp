#include "common/types.h"

#include "common/libc.h"

struct UnkObj2528E8
{
    char pad00[0x08];
    unsigned mField08; // 0x08
    char pad0C[0x18];
    unsigned mField24; // 0x24
    int mField28;      // 0x28
};

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

extern int data_002809B8;

void func_002506B8(int);           // 0x002506B8
u32 MpegGetBits2507D0(int);            // 0x002507D0
void SkipExtraBytes250EE8();              // 0x00250EE8
int func_00252740();               // 0x00252740
void func_00252760(int, int);      // 0x00252760
extern int data_002800F8;

extern int data_002800FC;

extern int data_00280184;

extern int data_00280188;

extern int data_0028018C;

extern int data_00280190;

extern int data_00280194;

extern int data_00280198;

extern int data_002801B8;

extern int data_002801C0;

extern int data_00280400;

extern int data_00280840;

extern int data_002808B0;

extern int data_002808B4;

extern int data_002808B8;

extern int data_002808EC;

extern int data_002808F0;

int func_002509A0()
{
    data_002801C0 = MpegGetBits2507D0(5);
    if (MpegGetBits2507D0(1) != 0)
    {
        data_00280840 = MpegGetBits2507D0(1);
        func_002506B8(7);
        SkipExtraBytes250EE8();
    }
    else
    {
        data_00280840 = 0;
    }
    return 0;
}

void SkipExtraBytes250EE8()
{
while (MpegGetBits2507D0(1) != 0) { func_002506B8(8); }
}

void func_00250F20()
{
    if (data_002800FC != 3 && data_002800F8 != data_002808F0)
    {
        if (data_002808EC)
        {
            data_002808EC = 0;
            data_002808B0 += 0x400;
        }
        if (data_002800F8 < data_002808F0 && data_002808B8 == 0)
            data_002808EC = 1;
        data_002808B8 = 0;
        data_002808F0 = data_002800F8;
    }
    data_002801B8 = data_002808B0 + data_002800F8;
    if (data_002808EC && data_002808F0 >= data_002800F8)
        data_002801B8 += 0x400;
    data_002808B4 = data_002808B4 < data_002801B8 ? data_002801B8 : data_002808B4;
}

void func_00251288()
{
    data_00280184 = MpegGetBits2507D0(1);
    data_00280188 = MpegGetBits2507D0(8);
    data_0028018C = MpegGetBits2507D0(1);
    MpegGetBits2507D0(7);
    MpegGetBits2507D0(1);
    data_00280190 = MpegGetBits2507D0(0x14);
    MpegGetBits2507D0(1);
    data_00280194 = MpegGetBits2507D0(0x16);
    MpegGetBits2507D0(1);
    data_00280198 = MpegGetBits2507D0(0x16);
}

#ifdef NON_MATCHING
// 0x00252740: 3 of 8 words differ: the game returns with dsra32 in the jr delay slot.
int func_00252740(u64 *arg0, int arg1)
{
    return (int)(*arg0 >> (0x40 - arg1));
}
#endif

int func_002527F8(int arg0, int arg1)
{
    int temp_s2;

    temp_s2 = func_00252740();
    func_00252760(arg0, arg1);
    return temp_s2;
}

unsigned func_002528E8(UnkObj2528E8 *arg0, int arg1)
{
    unsigned v = arg0->mField08 + (arg1 >> 3);
    if (v >= arg0->mField24)
    {
        v -= arg0->mField28;
    }
    return v;
}

int func_00253E78(int arg0)
{
    int old = data_002809B8;
    data_002809B8 = arg0;
    return old;
}

struct UnkObj251B40
{
    char pad00[0x10];
    s64 mField10;
    s64 mField18;
    s64 mField20;
    s64 mField28;
    s64 mField30;
    s64 mField38;
    char *mSub40;
};
extern UnkObj251B40 *data_0027FF54;
extern int data_00280084;
extern int data_00280800;
void func_00251B40()
{
    char *s = data_0027FF54->mSub40;
    if (*(int *)(s + 8) != 2)
    {
        int tmp = data_00280084;
        *(int *)(s + 8) = 2;
        *(int *)(s + 0xAC) = tmp;
    }
    data_00280800 = 1;
}

struct UnkPadPort253218
{
    int mField00;
    int *mBuf04;
    char pad08[0x08];
    int mField10;
    char pad14[0x08];
};
extern UnkPadPort253218 data_002BAF90[2][4];

struct UnkPadData253218
{
    char pad00[0x30];
    u8 mAct30[8][4];
    u16 mField50[10];
    u8 mField64;
    u8 mField65;
    char pad66[0x02];
    u8 mField68;
    u8 mField69;
    u8 mField6A;
    char pad6B[0x06];
    u8 mField71;
    u8 mField72;
};

UnkPadData253218 *GetLatestPadData252F48(int, int); // 0x00252F48

u8 func_00253218(int port, int slot, int actno, int term)
{
    if (data_002BAF90[port][slot].mField10 != 0)
    {
        UnkPadData253218 *p = GetLatestPadData252F48(port, slot);
        if (p->mField72 == 1 && p->mField64 >= 2)
        {
            if (actno < p->mField6A)
            {
                if (actno == -1)
                    return p->mField6A;
                switch (term)
                {
                case 1: return p->mAct30[actno][0];
                case 2: return p->mAct30[actno][1];
                case 3: return p->mAct30[actno][2];
                case 4: return p->mAct30[actno][3];
                default: return 0;
                }
            }
        }
    }
    return 0;
}

int func_00252FA8(int port, int slot)
{
    if (data_002BAF90[port][slot].mField10 == 0)
        return 0;
    UnkPadData253218 *p = GetLatestPadData252F48(port, slot);
    return *(int *)((char *)p + 0x58);
}

u8 func_00253190(int port, int slot)
{
    if (data_002BAF90[port][slot].mField10 == 0)
        return 0;
    UnkPadData253218 *p = GetLatestPadData252F48(port, slot);
    return *((u8 *)p + 0x71);
}

int IpuDecodeVlc2503C8(int);                   // 0x002503C8
void func_0024FEF8(int *, int, int, int, int); // 0x0024FEF8
int func_0024F1F8();                      // 0x0024F1F8

void func_00250100(int *arg0, int *arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
    int s1 = IpuDecodeVlc2503C8(2);
    int a3;
    if (arg2 != 0)
    {
        a3 = 0;
        if (s1 != 0)
            a3 = MpegGetBits2507D0(arg2);
    }
    else
    {
        a3 = 0;
    }
    func_0024FEF8(&arg0[0], arg2, s1, a3, arg6);
    if (arg4 != 0)
        arg1[0] = func_0024F1F8();
    s1 = IpuDecodeVlc2503C8(2);
    if (arg3 != 0)
    {
        a3 = 0;
        if (s1 != 0)
            a3 = MpegGetBits2507D0(arg3);
    }
    else
    {
        a3 = 0;
    }
    if (arg5 != 0)
        arg0[1] >>= 1;
    func_0024FEF8(&arg0[1], arg3, s1, a3, arg6);
    if (arg5 != 0)
        arg0[1] *= 2;
    if (arg4 != 0)
        arg1[1] = func_0024F1F8();
}

extern "C" void *memcpy(void *, const void *, unsigned int); // 0x0022F45C
int func_002537D8(int, int);                                 // 0x002537D8

int CopyPadData252FF8(int port, int slot, void *rdata)
{
    if (data_002BAF90[port][slot].mField10 == 0)
        return 0;
    UnkPadData253218 *p = GetLatestPadData252F48(port, slot);
    memcpy(rdata, p, *(int *)((char *)p + 0x60));
    return *(int *)((char *)p + 0x60);
}

u8 func_00253078(int port, int slot)
{
    if (data_002BAF90[port][slot].mField10 == 0)
        return 0x63;
    UnkPadData253218 *p = GetLatestPadData252F48(port, slot);
    if (*((u8 *)p + 0x70) == 6)
    {
        if (*((u8 *)p + 0x71) == 2)
            return 5;
        return *((u8 *)p + 0x70);
    }
    return *((u8 *)p + 0x70);
}

int func_00253128(int port, int slot, int mode)
{
    if (data_002BAF90[port][slot].mField10 == 0)
        return 0;
    UnkPadData253218 *p = GetLatestPadData252F48(port, slot);
    *((s8 *)p + 0x71) = mode;
    return 1;
}

int func_00253940(int port, int slot)
{
    if (data_002BAF90[port][slot].mField10 == 0)
        return 0;
    return func_002537D8(port, slot) == 0x3FFFF;
}

int func_00253890(int, int, int); // 0x00253890

struct UnkPadAligns253338
{
    char pad00[0x40];
    u8 mAlign40[8][4];
};

u8 func_00253338(int port, int slot, int mode, int sub)
{
    if (data_002BAF90[port][slot].mField10 != 0)
    {
        UnkPadData253218 *p = GetLatestPadData252F48(port, slot);
        if (p->mField72 == 1 && p->mField64 >= 2)
        {
            if (mode == -1)
                return *((u8 *)p + 0x6B);
            if (mode < *((u8 *)p + 0x6B))
            {
                switch (sub)
                {
                case -1: return ((UnkPadAligns253338 *)p)->mAlign40[mode][0];
                case 0: return ((UnkPadAligns253338 *)p)->mAlign40[mode][1];
                case 1: return ((UnkPadAligns253338 *)p)->mAlign40[mode][2];
                case 2: return ((UnkPadAligns253338 *)p)->mAlign40[mode][3];
                default: return 0;
                }
            }
        }
    }
    return 0;
}

int func_002539A0(int port, int slot)
{
    if (data_002BAF90[port][slot].mField10 == 0)
        return 0;
    return func_00253890(port, slot, 0xFFF);
}

int func_002539F8(int port, int slot)
{
    if (data_002BAF90[port][slot].mField10 == 0)
        return 0;
    return func_00253890(port, slot, 0);
}

extern int data_0028012C;
struct UnkPic251338
{
    char pad00[0x18];
    s64 mField18;
    s64 mField20;
    int mField28;
    int mPictureType2C;
    int mStructure30;
    int mField34;
    int mField38;
    int mField3C;
    int mField40;
    int mField44[3];
    int mField50[3];
    int mField5C;
    int mField60;
};
extern UnkPic251338 *data_0027FF88;
extern UnkPic251338 *data_0027FF94;
extern UnkPic251338 *data_0027FF98;
extern UnkPic251338 *data_0027FFA0;
extern UnkPic251338 *data_0027FF80;
extern UnkPic251338 *data_0027FF8C;
void func_00251D10(int, int);      // 0x00251D10
void func_00251E28(int, int, int); // 0x00251E28

void func_00251418(int arg0, int arg1)
{
    char *s = data_0027FF54->mSub40;
    if (arg1 != 0)
    {
        if (data_0028012C == 3)
        {
            UnkPic251338 *a0 = (data_002800FC == 3) ? data_0027FF88 : data_0027FF80;
            func_00251D10((int)a0, arg0 - 1);
        }
        else
        {
            UnkPic251338 *a0;
            UnkPic251338 *a1;
            if (data_002800FC == 3)
            {
                a0 = data_0027FF94;
                a1 = data_0027FFA0;
            }
            else
            {
                a0 = data_0027FF8C;
                a1 = data_0027FF98;
            }
            func_00251E28((int)a0, (int)a1, arg0 - 1);
        }
    }
    if (*(int *)(s + 0xF8) == 1)
    {
        *(int *)(s + 0xF8) = 2;
    }
}

struct UnkDma253DF0
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
};
extern UnkDma253DF0 data_002BB300;
int sceSifSetDma(int *, int); // 0x00239D20
int sceSifDmaStat(int);        // 0x00239D00

int func_00253DF0(int arg0, int arg1, int arg2, int arg3)
{
    if (arg3 == 0)
        return -1;
    data_002BB300.mField00 = arg0;
    data_002BB300.mField04 = arg1;
    data_002BB300.mField08 = arg2;
    data_002BB300.mField0C = 0;
    int v = sceSifSetDma((int *)&data_002BB300, 1);
    if (v == 0)
        return -1;
    if (arg3 == 1)
    {
        while (sceSifDmaStat(v) >= 0)
            ;
    }
    return 0;
}

extern int data_0028009C;
extern UnkPic251338 *data_002801C4;
extern UnkPic251338 *data_002801C8;
extern UnkPic251338 *data_002801CC;
void MpegError24C880(const char *); // 0x0024C880
int func_0024F4B0(int);            // 0x0024F4B0

int func_00251338(int arg0)
{
    if (data_0028012C == 3 && data_0028009C != 0)
    {
        MpegError24C880("odd number of field pictures");
        data_0028009C = 0;
    }
    UnkPic251338 *s0;
    switch (data_0028012C)
    {
    case 3:
        s0 = data_002801C4;
        break;
    case 1:
        s0 = data_002801C8;
        break;
    case 2:
        s0 = data_002801CC;
        break;
    default:
        s0 = data_002801C4;
        MpegError24C880("unknown picture sutructure");
        break;
    }
    int v = func_0024F4B0(arg0);
    if (v != 0)
        s0->mField28 = 1;
    return v;
}

extern int data_002BAF40[];
extern int data_002BB280[8];
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void (*)(void), int); // 0x0023BB40

int func_00252B88()
{
    for (int i = 0; i < 4; i++)
    {
        data_002BAF90[0][i].mField10 = 0;
        *(int *)((char *)&data_002BAF90[0][i] + 0x18) = 0;
        *(int *)((char *)&data_002BAF90[0][i] + 0x14) = 0;
        data_002BAF90[1][i].mField10 = 0;
        *(int *)((char *)&data_002BAF90[1][i] + 0x18) = 0;
        *(int *)((char *)&data_002BAF90[1][i] + 0x14) = 0;
    }
    data_002BB280[0] = 0x10;
    data_002BB280[4] = 0;
    if (sceSifCallRpc(data_002BAF40, 1, 0, data_002BB280, 0x80, data_002BB280, 0x80, 0, 0) < 0)
        return 0;
    return data_002BB280[3];
}

extern int data_00280960;

int func_00252C28()
{
    data_002BB280[0] = 0xF;
    if (sceSifCallRpc(data_002BAF40, 1, 0, data_002BB280, 0x80, data_002BB280, 0x80, 0, 0) < 0)
        return 0;
    if (data_002BB280[3] == 1)
        data_00280960 = 0;
    return data_002BB280[3];
}

int func_00253128(int, int, int);

int func_00253590(int port, int slot, int mode, int lock)
{
    data_002BB280[3] = mode;
    data_002BB280[4] = lock;
    data_002BB280[0] = 6;
    data_002BB280[1] = port;
    data_002BB280[2] = slot;
    if (sceSifCallRpc(data_002BAF40, 1, 0, data_002BB280, 0x80, data_002BB280, 0x80, 0, 0) < 0)
        return 0;
    if (data_002BB280[5] == 1)
        func_00253128(port, slot, 2);
    return data_002BB280[5];
}

void sceSifInitRpc(int);          // 0x0023B300
int sceSifBindRpc(void *, int, int); // 0x0023B970
void FlushCache(int);             // 0x00239BE0
extern int data_002BB480[10];
extern char data_002B0A48[];

int func_00253D48()
{
    sceSifInitRpc(0);
    for (;;)
    {
        if (sceSifBindRpc(data_002BB480, 0x80000701, 0) < 0)
        {
            printf(data_002B0A48);
            return -1;
        }
        int i = 0x2710;
        do
        {
            i--;
        } while (i != -1);
        if (data_002BB480[9] != 0)
        {
            FlushCache(0);
            return 0;
        }
    }
}

extern int data_002BAF1C;
extern unsigned int data_002BAF20;
extern int data_002BAF24;

int func_002523D8()
{
    *(volatile int *)0x1000E010 = 0x10;
    data_002BAF1C += 1;
    if (data_002BAF20 == 0)
        return 1;
    if (data_002BAF20 > 0xFFFFU)
    {
        *(volatile int *)0x1000B410 = data_002BAF24;
        *(volatile unsigned int *)0x1000B420 = 0xFFFF;
        *(volatile int *)0x1000B400 = 0x101;
        data_002BAF24 = (data_002BAF24 + 0xFFFF0) & 0x0FFFFFFF;
        data_002BAF20 -= 0xFFFF;
    }
    else
    {
        *(volatile int *)0x1000B410 = data_002BAF24;
        *(volatile unsigned int *)0x1000B420 = data_002BAF20;
        *(volatile int *)0x1000B400 = 0x101;
        data_002BAF20 = 0;
    }
    return 0;
}

void func_0024C038(UnkObj251B40 *); // 0x0024C038

void WaitIpuIdle250270()
{
    int i = 0;
    while ((*(volatile unsigned int *)0x10002010 & 0x80004000) == 0x80000000)
    {
        if (i++ >= 0x1389)
        {
            func_0024C038(data_0027FF54);
            i = 0;
        }
    }
}

int func_00253890(int port, int slot, int mode)
{
    data_002BB280[3] = mode;
    data_002BB280[0] = 0xA;
    data_002BB280[1] = port;
    data_002BB280[2] = slot;
    if (sceSifCallRpc(data_002BAF40, 1, 0, data_002BB280, 0x80, data_002BB280, 0x80, 0, 0) < 0)
        return 0;
    if (data_002BB280[4] == 1)
        func_00253128(port, slot, 2);
    return data_002BB280[4];
}

int func_002537D8(int port, int slot)
{
    if (data_002BAF90[port][slot].mField10 == 0)
        return 0;
    UnkPadData253218 *p = GetLatestPadData252F48(port, slot);
    if (p->mField72 != 1)
        return 0;
    if (p->mField64 < 2)
        return 0;
    if (*((u8 *)p + 0x66) < 2)
        return 0;
    u8 *b = (u8 *)p;
    return ((s64)b[0x79] + ((s64)b[0x7B] << 16)) + (((s64)b[0x7C] << 24) + ((s64)b[0x7A] << 8));
}

int PeekIpuBits250580(int); // 0x00250580

void SkipToStartCode250938()
{
    WaitIpuIdle250270();
    int bits = -(*(volatile int *)0x10002020 & 7) & 7;
    if (bits != 0)
    {
        func_002506B8(bits);
    }
    while (PeekIpuBits250580(0x18) != 1)
    {
        func_002506B8(8);
    }
}

extern int data_002800C8;
extern int data_00280140;
extern int data_00280130;
extern int data_00280168[];
extern int data_00280178[];

void func_00251198()
{
    int count;
    if (data_002800C8 != 0)
    {
        if (data_00280140 != 0)
            count = (data_00280130 != 0) ? 3 : 2;
        else
            count = 1;
    }
    else if (data_0028012C != 3)
    {
        count = 1;
    }
    else
    {
        count = (data_00280140 != 0) ? data_0028012C : 2;
    }
    for (int i = 0; i < count; i++)
    {
        data_00280168[i] = MpegGetBits2507D0(0x10);
        MpegGetBits2507D0(1);
        data_00280178[i] = MpegGetBits2507D0(0x10);
        MpegGetBits2507D0(1);
    }
}

int func_00253B20()
{
    data_002BB280[0] = 0xC;
    if (sceSifCallRpc(data_002BAF40, 1, 0, data_002BB280, 0x80, data_002BB280, 0x80, 0, 0) < 0)
        return 0;
    return data_002BB280[3];
}

int func_00253BF0()
{
    data_002BB280[0] = 0x12;
    if (sceSifCallRpc(data_002BAF40, 1, 0, data_002BB280, 0x80, data_002BB280, 0x80, 0, 0) < 0)
        return 0;
    return data_002BB280[3];
}

int func_00253700(int arg0, int arg1, const u8 *arg2)
{
    int *p = data_002BB280;
    p[0] = 8;
    p[1] = arg0;
    p[2] = arg1;
    u8 *dst = (u8 *)(p + 3);
    for (int i = 0; i < 6; i++)
        dst[i] = arg2[i];
    if (sceSifCallRpc(data_002BAF40, 1, 0, p, 0x80, p, 0x80, 0, 0) < 0)
        return 0;
    if (p[5] == 1)
        func_00253128(arg0, arg1, 2);
    return p[5];
}

int func_00253B88(int arg0)
{
    data_002BB280[1] = arg0;
    data_002BB280[0] = 0xD;
    if (sceSifCallRpc(data_002BAF40, 1, 0, data_002BB280, 0x80, data_002BB280, 0x80, 0, 0) < 0)
        return 0;
    return data_002BB280[3];
}

int func_00253C58(int arg0)
{
    data_002BB280[1] = arg0;
    data_002BB280[0] = 0x14;
    if (sceSifCallRpc(data_002BAF40, 1, 0, data_002BB280, 0x80, data_002BB280, 0x80, 0, 0) < 0)
        return 0;
    return data_002BB280[2];
}

struct UnkPacked253A50
{
    long a;
    int b;
} __attribute__((packed));

int func_00253A50(int arg0, int arg1, const UnkPacked253A50 *arg2)
{
    int *p = data_002BB280;
    p[1] = arg0;
    p[0] = 0xB;
    p[2] = arg1;
    *(UnkPacked253A50 *)(p + 3) = *arg2;
    if (sceSifCallRpc(data_002BAF40, 1, 0, p, 0x80, p, 0x80, 0, 0) < 0)
        return 0;
    if (p[7] == 1)
        func_00253128(arg0, arg1, 2);
    return p[7];
}

#ifdef NON_MATCHING
// 0x00252E90: still differs from the game.
int func_00252E90(int arg0, int arg1)
{
    int *p = (int *)((char *)data_002BAF90 + arg0 * 0x70 + arg1 * 0x1C + 0x10);
    if (*p)
    {
        data_002BB280[0] = 0xE;
        data_002BB280[1] = arg0;
        data_002BB280[2] = arg1;
        data_002BB280[4] = 1;
        if (sceSifCallRpc(data_002BAF40, 1, 0, data_002BB280, 0x80, data_002BB280, 0x80, 0, 0) >= 0)
        {
            *p = 0;
            return data_002BB280[3];
        }
    }
    return 0;
}
#endif

void func_00255A80(void *, void *); // 0x00255A80

UnkPadData253218 *GetLatestPadData252F48(int arg0, int arg1)
{
    char *p = *(char **)((char *)data_002BAF90 + arg1 * 0x1C + arg0 * 0x70);
    func_00255A80(p, p + 0x100);
    int idx = (*(int *)(p + 0x58) < *(int *)(p + 0xD8));
    return (UnkPadData253218 *)(p + idx * 0x80);
}

struct UnkBit252760
{
    u64 mBits00;
    int mBase08;
    u8 *mCur0C;
    u32 mLeft10;
    int pad14;
    long mTotal18;
    u8 *mStart20;
    u8 *mEnd24;
    int mSize28;
};

void func_00252760(int arg0Int, int arg1)
{
    UnkBit252760 *arg0 = (UnkBit252760 *)arg0Int;
    arg0->mBits00 <<= arg1;
    u32 left = arg0->mLeft10 - arg1;
    arg0->mLeft10 = left;
    while (arg0->mLeft10 < 0x39U)
    {
        u8 *p = arg0->mCur0C;
        u32 curLeft = arg0->mLeft10;
        arg0->mBits00 |= (u64)(*p++) << (0x38 - curLeft);
        arg0->mCur0C = p;
        if (p >= arg0->mEnd24)
            arg0->mCur0C = arg0->mStart20;
        arg0->mLeft10 = curLeft + 8;
    }
    arg0->mTotal18 += arg1;
}

void func_00252708(UnkBit252760 *arg0, int arg1, int arg2, int arg3)
{
    arg0->mBase08 = arg1;
    arg0->mCur0C = (u8 *)arg1;
    arg0->mBits00 = 0;
    arg0->mLeft10 = 0;
    arg0->mTotal18 = 0;
    arg0->mStart20 = (u8 *)arg2;
    arg0->mEnd24 = (u8 *)(arg2 + arg3);
    arg0->mSize28 = arg3;
    func_00252760((int)arg0, 0);
}

int func_00252918(int, int, void *); // 0x00252918

int func_00253648(int arg0, int arg1, char *arg2)
{
    if (GetLatestPadData252F48(arg0, arg1)->mField72 == 1)
    {
        int *p = data_002BAF90[arg0][arg1].mBuf04;
        u8 *dst = (u8 *)(p + 3);
        for (int i = 0; i < 6; i++)
            dst[i] = arg2[i];
        int n = 6;
        p[1] = 1;
        p[2] = n;
        func_00252918(arg0, arg1, p);
        return 1;
    }
    return 0;
}

extern "C" s64 func_0022E3A8(s64, s64); // 0x0022E3A8

extern "C" int sprintf(char *, const char *, ...);
extern char data_002B08A8[];

int func_002518B0(int *arg0) {
    char sp0[256];
    int *temp_v0 = (int *)data_0027FF54->mSub40;
    int temp_a0 = temp_v0[0xE0 / 4];
    int var_s0;
    if (temp_a0 != 0) {
        var_s0 = (temp_v0[0xDC / 4] >= arg0[1] && temp_a0 >= arg0[2]);
    } else {
        var_s0 = temp_v0[0xE4 / 4] >= arg0[3] * arg0[4];
    }
    if (!var_s0) {
        sprintf(sp0, data_002B08A8, arg0[1], arg0[2]);
        MpegError24C880(sp0);
    }
    return var_s0;
}

extern "C" void MpegRunCallback24BFE8(int, int *);
extern "C" void func_00250240(int);

void func_00251FE8(int arg0, int arg1) {
    int sp0[6];
    int temp_a3 = arg1 << 6;
    while (*(volatile int *)0x10002010 < 0) {}
    *(volatile int *)0x1000B010 = arg0 & 0x0FFFFFFF;
    *(volatile int *)0x1000B020 = temp_a3;
    *(volatile int *)0x1000B000 = 0x100;
    func_00250240(arg1 | 0x70000000);
    sp0[0] = 4;
    MpegRunCallback24BFE8((int)data_0027FF54, sp0);
    while ((*(volatile unsigned int *)0x1000B000 >> 8) & 1) {}
    while (*(volatile int *)0x10002010 < 0) {}
}

int func_00252848(int arg0) {
    int r = ((int (*)(int, int))(int (*)())func_00252740)(arg0, 1);
    func_00252760(arg0, 1);
    return r;
}

extern "C" void *memset(void *, int, u32);
extern int data_00280964;
extern char data_002B0988[];
extern char data_002B09B8[];
extern char data_002BB080[];

extern const char *data_00280968[];
extern const char *data_00280988[];

void func_002530F0(u32 arg0, char *arg1)
{
    if (arg0 < 8)
        strcpy(arg1, data_00280968[arg0]);
    else
        strcpy(arg1, "");
}

void func_002531E0(u32 arg0, char *arg1)
{
    if (arg0 < 4)
        strcpy(arg1, data_00280988[arg0]);
    else
        strcpy(arg1, "");
}

void func_00252890(UnkBit252760 *arg0, int arg1)
{
    long total = arg1 * 8 + arg0->mTotal18;
    arg0->mBits00 = 0;
    arg0->mLeft10 = 0;
    arg0->mTotal18 = total;
    arg0->mCur0C = (u8 *)(arg0->mBase08 + (int)(total >> 3));
    if (arg0->mCur0C >= arg0->mEnd24)
        arg0->mCur0C -= arg0->mSize28;
    func_00252760((int)arg0, 0);
}

extern int data_00280820;
extern int data_00280824;

void MpegQuantMatrixExtension2510E8()
{
    if ((data_00280820 = MpegGetBits2507D0(1)) != 0)
    {
        WaitIpuIdle250270();
        func_00250240(0x50000000);
        WaitIpuIdle250270();
    }
    if ((data_00280824 = MpegGetBits2507D0(1)) != 0)
    {
        WaitIpuIdle250270();
        func_00250240(0x58000000);
        WaitIpuIdle250270();
    }
    if (MpegGetBits2507D0(1) != 0)
        MpegError24C880("load_chroma_intra_quantizer_matrix == 1");
    if (MpegGetBits2507D0(1) != 0)
        MpegError24C880("load_chroma_non_intra_quantizer_matrix == 1");
}

extern int data_00280100;
extern int data_00280104;
extern int data_00280108;
extern int data_0028010C;
extern int data_00280110;
extern "C" void ParseExtensionAndUserData250C08(); // 0x00250C08
void func_00250F20();            // 0x00250F20

void func_00250B38()
{
    data_002800F8 = MpegGetBits2507D0(10);
    data_002800FC = MpegGetBits2507D0(3);
    data_00280100 = MpegGetBits2507D0(16);
    if (data_002800FC == 2 || data_002800FC == 3)
    {
        data_00280104 = MpegGetBits2507D0(1);
        data_00280108 = MpegGetBits2507D0(3);
    }
    if (data_002800FC == 3)
    {
        data_0028010C = MpegGetBits2507D0(1);
        data_00280110 = MpegGetBits2507D0(3);
    }
    SkipExtraBytes250EE8();
    ParseExtensionAndUserData250C08();
    func_00250F20();
}

extern int data_0028019C;
extern int data_002801A0;
extern int data_002801A4;
extern int data_002801A8;
extern int data_002801AC;
extern int data_002801B0;
extern int data_002801B4;

void func_00251000()
{
    UnkObj251B40 *obj = data_0027FF54;
    int n = data_002808B4;
    *(int *)(obj->mSub40 + 0xE8) = 0;
    data_002808B0 = n + 1;
    data_002808B8 = 1;
    data_0028019C = MpegGetBits2507D0(1);
    data_002801A0 = MpegGetBits2507D0(5);
    data_002801A4 = MpegGetBits2507D0(6);
    MpegGetBits2507D0(1);
    data_002801A8 = MpegGetBits2507D0(6);
    data_002801AC = MpegGetBits2507D0(6);
    data_002801B0 = MpegGetBits2507D0(1);
    data_002801B4 = MpegGetBits2507D0(1);
    ParseExtensionAndUserData250C08();
}

void func_0024FF80(int *arg0, int *arg1, int *arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8, int arg9)
{
    if (arg4 == 1)
    {
        if (arg5 == 0 && arg8 == 0)
            arg2[arg3 + 2] = arg2[arg3] = MpegGetBits2507D0(1);
        func_00250100(&arg0[arg3 * 2], arg1, arg6, arg7, arg8, arg9, 0);
        arg0[arg3 * 2 + 4] = arg0[arg3 * 2];
        arg0[arg3 * 2 + 5] = arg0[arg3 * 2 + 1];
    }
    else
    {
        arg2[arg3] = MpegGetBits2507D0(1);
        func_00250100(&arg0[arg3 * 2], arg1, arg6, arg7, arg8, arg9, 0);
        arg2[arg3 + 2] = MpegGetBits2507D0(1);
        func_00250100(&arg0[arg3 * 2 + 4], arg1, arg6, arg7, arg8, arg9, 0);
    }
}

struct UnkImg251950
{
    int mField00;
    char pad04[0x08];
    int mField0C;
    int mField10;
    char pad14[0x14];
    int mField28;
    char pad2C[0x18];
    int mField44;
    int mField48;
    int mField4C;
    int mField50;
    int mField54;
    int mField58;
    int mField5C;
    int mField60;
};

struct UnkSub251D10
{
    char pad00[0x80];
    int mField80;
    char pad84[0x04];
    s64 mField88;
    char pad90[0x20];
    int mFieldB0;
    int mFieldB4;
    int mFieldB8;
    int mFieldBC;
    int mFieldC0;
    int mFieldC4;
    int mFieldC8;
    int mFieldCC;
    int mFieldD0;
    char padD4[0x04];
    int mFieldD8;
    char padDC[0x04];
    int mFieldE0;
    int mFieldE4;
};

extern u32 data_002808F8[16];
extern "C" void func_00251B78(UnkImg251950 *, s64 *, s64 *, s64 *); // 0x00251B78
extern "C" void func_002524B0(UnkImg251950 *); // 0x002524B0

void func_00251950(UnkImg251950 *arg0)
{
    UnkSub251D10 *sub = (UnkSub251D10 *)data_0027FF54->mSub40;
    int var_a5 = arg0->mField00 & 0x0FFFFFFF;
    int var_t3 = sub->mFieldD8 & 0x0FFFFFFF;
    int var_t2;
    int var_a7;
    int var_t9;
    int var_a6;
    if (data_0028012C == 3 || sub->mFieldE0 == 0)
    {
        var_a7 = arg0->mField10 * 0x180;
        var_a6 = var_a7 >> 4;
        if (sub->mFieldE0 != 0)
            var_t2 = (sub->mFieldE0 >> 4) * 0x180;
        else
            var_t2 = var_a7;
        var_t9 = 1;
    }
    else
    {
        var_t2 = (sub->mFieldE0 >> 4) * 0xC0;
        var_a7 = (arg0->mField10 >> 1) * 0x180;
        var_t9 = 2;
        var_a6 = var_a7 >> 4;
    }
    for (int i = 0; i < var_t9; i++)
    {
        int var_a4 = var_t3;
        for (int j = 0; j < arg0->mField0C; j++)
        {
            *(volatile int *)0x1000D480 = 0;
            *(volatile int *)0x1000D410 = var_a5;
            *(volatile int *)0x1000D420 = var_a6;
            *(volatile int *)0x1000D400 = 0x101;
            while (*(volatile int *)0x1000D400 & 0x100) {}
            *(volatile int *)0x1000D080 = 0;
            *(volatile int *)0x1000D010 = var_a4;
            *(volatile int *)0x1000D020 = var_a6;
            *(volatile int *)0x1000D000 = 0x100;
            while (*(volatile int *)0x1000D000 & 0x100) {}
            while (*(volatile int *)0x1000D020 != 0) {}
            var_a4 += var_t2;
            var_a5 += var_a7;
        }
        var_t3 += sub->mFieldE4 * 0xC0;
    }
}

void func_00251D10(int arg0, int)
{
    UnkImg251950 *img = (UnkImg251950 *)arg0;
    UnkSub251D10 *sub = (UnkSub251D10 *)data_0027FF54->mSub40;
    func_00251B78(img, &data_0027FF54->mField10, &data_0027FF54->mField18, &data_0027FF54->mField20);
    sub->mField80 = data_0027FF54->mField10;
    sub->mField88 = data_002808F8[(int)(data_0027FF54->mField20 >> 5) & 0xF];
    sub->mFieldCC = img->mField5C;
    sub->mFieldD0 = img->mField60;
    sub->mFieldB4 = img->mField44;
    sub->mFieldB8 = img->mField48;
    sub->mFieldBC = img->mField4C;
    sub->mFieldC0 = img->mField50;
    sub->mFieldC4 = img->mField54;
    sub->mFieldC8 = img->mField58;
    if (func_002518B0((int *)img) != 0 && img->mField28 == 1)
    {
        if (sub->mFieldB0 != 0)
            func_002524B0(img);
        else
            func_00251950(img);
        func_00251B40();
    }
}

void func_00251E28(int arg0, int arg1, int)
{
    UnkImg251950 *img = (UnkImg251950 *)arg0;
    UnkImg251950 *other = (UnkImg251950 *)arg1;
    UnkSub251D10 *sub = (UnkSub251D10 *)data_0027FF54->mSub40;
    UnkImg251950 *first;
    UnkImg251950 *second;
    int flag = 0;
    if (data_0028012C == 2)
    {
        first = img;
        second = other;
        flag = 0x40;
    }
    else
    {
        first = other;
        second = img;
    }
    func_00251B78(first, &data_0027FF54->mField10, &data_0027FF54->mField18, &data_0027FF54->mField20);
    sub->mField80 = data_0027FF54->mField10;
    sub->mField88 = 1;
    func_00251B78(second, &data_0027FF54->mField28, &data_0027FF54->mField30, &data_0027FF54->mField38);
    sub->mField80 = data_0027FF54->mField28;
    sub->mField88 = 1;
    data_0027FF54->mField20 |= flag;
    data_0027FF54->mField38 |= flag;
    sub->mFieldCC = first->mField5C;
    sub->mFieldD0 = first->mField60;
    sub->mFieldB4 = first->mField44;
    sub->mFieldB8 = second->mField48;
    sub->mFieldC0 = first->mField50;
    sub->mFieldC4 = second->mField54;
    if (func_002518B0((int *)img) != 0 && img->mField28 == 1 && other->mField28 == 1)
    {
        img->mField10 *= 2;
        if (sub->mFieldB0 != 0)
            func_002524B0(img);
        else
            func_00251950(img);
        img->mField10 >>= 1;
        func_00251B40();
    }
}

extern "C" void func_0024C038__Fi(int);

s64 ReadIpuResult250318()
{
    int count = 0;
    s64 v;
    while ((v = *(volatile s64 *)0x10002000) < 0 && !(*(volatile int *)0x10002010 & 0x4000))
    {
        if (count++ >= 0x1389)
        {
            func_0024C038__Fi((int)data_0027FF54);
            count = 0;
        }
    }
    return v;
}

int func_00252A48(int arg0)
{
    data_00280960 = 1;
    while (1)
    {
        sceSifBindRpc(data_002BAF40, 0x80000100, 0);
        if (data_002BAF40[9] != 0)
            break;
        int n = 0x10000;
        while (n--) ;
    }
    while (1)
    {
        sceSifBindRpc(data_002BAF40 + 10, 0x80000101, 0);
        if (data_002BAF40[19] != 0)
            break;
        int n = 0x10000;
        while (n--) ;
    }
    int v = func_00253BF0();
    int major = v >> 8;
    if (major != 4)
    {
        if (data_00280964 != 0)
        {
            printf("libpad: Module version mismatch ");
            printf("[libpad.a = %d.%d, padman.irx = %d.%d]\n", 4, 0, major, v & 0xFF);
        }
        return 0;
    }
    return ((int (*)(int))(int (*)())func_00252B88)(arg0);
}

int func_00253458(int port, int slot, int term, int offs)
{
    if (data_002BAF90[port][slot].mField10 != 0)
    {
        UnkPadData253218 *p = GetLatestPadData252F48(port, slot);
        if (p->mField72 == 1 && p->mField71 != 2)
        {
            switch (term)
            {
            case 1:
                if (p->mField65 == 0xF3)
                    return 0;
                return p->mField65 >> 4;
            case 2:
                if (p->mField64 == 1)
                    return 0;
                return p->mField50[p->mField69];
            case 3:
                if (p->mField64 == 1)
                    return 0;
                return p->mField69;
            case 4:
                if (p->mField64 == 1)
                    return 0;
                if (offs == -1)
                    return p->mField68;
                if (offs < p->mField68)
                    return p->mField50[offs];
                return 0;
            }
        }
    }
    return 0;
}

int AddDmacHandler(int, void *, int); // 0x00239670
void func_00239690(int, int); // 0x00239690
void func_0023A1D8(int); // 0x0023A1D8
int func_0023A240(int); // 0x0023A240
extern "C" int func_002520D0(int); // 0x002520D0
extern int data_00280938;
extern volatile int data_00280940;
extern int data_002BAF10;
extern int data_002BAF14;
extern int data_002BAF18;

#ifdef NON_MATCHING
// 0x00252218: 11 lines of 112 differ, only registers and one store.
void func_00252218(int arg0, int arg1)
{
    data_002BAF18 = arg1 / 1023 + 1;
    data_002BAF10 = arg1;
    data_002BAF14 = (arg0 + 0xFFC00) & 0xFFFFFFF;
    data_00280938 = data_00280940 = 0;
    while (*(volatile int *)0x10002010 < 0)
        ;
    int event[8];
    int handler = AddDmacHandler(3, (void *)func_002520D0, 0);
    *(volatile int *)0x1000E010 = 8;
    do {
        func_0023A240(3);
        *(volatile int *)0x1000B010 = arg0 & 0xFFFFFFF;
        *(volatile int *)0x1000B020 = 0xFFC0;
        *(volatile int *)0x1000B000 = 0x100;
        *(volatile int *)0x10002000 = 0x700003FF;
    } while (0);
    event[0] = 4;
    do { } while (0);
    MpegRunCallback24BFE8((int)data_0027FF54, event);
    while (data_00280940 < data_002BAF18)
        ;
    if (data_00280938)
        MpegError24C880("CSC handler error\n");
    while (*(volatile int *)0x10002010 < 0)
        ;
    func_0023A1D8(3);
    func_00239690(3, handler);
}
#endif

struct UnkSub2514D0
{
    char pad00[0xA0];
    int mFieldA0;
    int mFieldA4;
    char padA8[0x40];
    int mFieldE8;
};

extern UnkPic251338 *data_0027FF84;
extern UnkPic251338 *data_0027FF90;
extern UnkPic251338 *data_0027FF9C;
extern int data_002800F0;
extern int data_002800F4;
extern int data_00280130;
extern int data_00280140;
extern int data_00280148;
extern s64 data_00280808;
extern s64 data_00280810;

int func_002514D0(int second)
{
    UnkSub2514D0 *sub = (UnkSub2514D0 *)data_0027FF54->mSub40;
    UnkPic251338 *pic = 0;
    int result = 0;
    int limit = data_0028012C == 3 ? 2 : 4;
    if (data_002800FC == 3)
    {
        data_002801C4 = data_0027FF88;
        data_002801C8 = data_0027FF94;
        data_002801CC = data_0027FFA0;
        if (sub->mFieldA0 + sub->mFieldA4 >= limit)
        {
            sub->mFieldE8 = 0;
            data_002801B4 = 0;
            data_002801B0 = 0;
        }
        if ((sub->mFieldE8 != 0 || data_002801B4 != 0) && data_002801B0 == 0)
        {
            data_0027FF80->mField28 = 0;
            data_0027FF8C->mField28 = 0;
            data_0027FF98->mField28 = 0;
        }
        sub->mFieldE8 = 0;
        data_002801B4 = 0;
        if (data_0028012C == 3)
        {
            if ((data_0027FF80->mField28 == 1 || data_002801B0 != 0) && data_0027FF84->mField28 == 1)
                result = 1;
        }
        else
        {
            if (((data_0027FF8C->mField28 == 1 && data_0027FF98->mField28 == 1) || data_002801B0 != 0)
                && data_0027FF90->mField28 == 1 && data_0027FF9C->mField28 == 1)
                result = 1;
        }
    }
    else
    {
        if (second == 0)
        {
            UnkPic251338 *swap;
            swap = data_0027FF80;
            data_0027FF80 = data_0027FF84;
            data_0027FF84 = swap;
            swap = data_0027FF8C;
            data_0027FF8C = data_0027FF90;
            data_0027FF90 = swap;
            swap = data_0027FF98;
            data_0027FF98 = data_0027FF9C;
            data_0027FF9C = swap;
        }
        data_002801C4 = data_0027FF84;
        data_002801C8 = data_0027FF90;
        data_002801CC = data_0027FF9C;
        if (data_0028012C == 3)
        {
            if (data_002800FC != 2 || data_0027FF80->mField28 == 1)
                result = 1;
        }
        else
        {
            UnkPic251338 *other = data_0028012C == 1 ? data_0027FF9C : data_0027FF90;
            if (data_002800FC != 2 || (second != 0 && other->mField28 == 1)
                || (data_0027FF8C->mField28 == 1 && data_0027FF98->mField28 == 1))
                result = 1;
        }
    }
    switch (data_0028012C)
    {
    case 3:
        pic = data_002801C4;
        break;
    case 1:
        pic = data_002801C8;
        break;
    case 2:
        pic = data_002801CC;
        break;
    }
    pic->mPictureType2C = data_002800FC;
    pic->mStructure30 = data_0028012C;
    pic->mField34 = data_002800C8;
    pic->mField38 = data_00280148;
    pic->mField3C = data_00280130;
    pic->mField40 = data_00280140;
    pic->mField18 = data_00280808;
    pic->mField20 = data_00280810;
    pic->mField28 = 0;
    pic->mField44[0] = data_00280168[0];
    pic->mField44[1] = data_00280168[1];
    pic->mField44[2] = data_00280168[2];
    pic->mField50[0] = data_00280178[0];
    pic->mField50[1] = data_00280178[1];
    pic->mField50[2] = data_00280178[2];
    pic->mField5C = data_002800F0;
    pic->mField60 = data_002800F4;
    return result;
}

extern int data_00280118[4];
extern int data_00280128;
extern int data_00280138;
extern int data_0028013C;
extern int data_00280144;
extern int data_0028014C;
extern int data_00280150;
extern int data_00280154;
extern int data_00280158;
extern int data_0028015C;
extern int data_00280160;
extern int data_00280834;
extern int data_00280838;
extern int data_00280134;
extern int data_00280148;

// Reads the picture coding extension of an MPEG header; the decoder registers get the fields they need.
void MpegReadPictureCoding250CB8()
{
    char *sub = data_0027FF54->mSub40;
    data_00280118[0] = MpegGetBits2507D0(4);
    data_00280118[1] = MpegGetBits2507D0(4);
    data_00280118[2] = MpegGetBits2507D0(4);
    data_00280118[3] = MpegGetBits2507D0(4);
    data_00280128 = MpegGetBits2507D0(2);
    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & 0xFFFCFFFF) | (data_00280128 << 16);
    int type;
    data_0028012C = type = MpegGetBits2507D0(2);
    // Not an int for the compiler, which reads the field before it stores the global.
    if (*(void **)(sub + 0xD4) == 0)
        *(void **)(sub + 0xD4) = (void *)type;
    data_00280130 = MpegGetBits2507D0(1);
    data_00280134 = MpegGetBits2507D0(1);
    data_00280138 = MpegGetBits2507D0(1);
    data_00280834 = MpegGetBits2507D0(1);
    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & 0xFFBFFFFF) | (data_00280834 << 22);
    data_0028013C = MpegGetBits2507D0(1);
    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & 0xFFDFFFFF) | (data_0028013C << 21);
    data_00280838 = MpegGetBits2507D0(1);
    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & 0xFFEFFFFF) | (data_00280838 << 20);
    data_00280140 = MpegGetBits2507D0(1);
    data_00280144 = MpegGetBits2507D0(1);
    data_00280148 = MpegGetBits2507D0(1);
    data_0028014C = MpegGetBits2507D0(1);
    if (data_0028014C != 0)
    {
        data_00280150 = MpegGetBits2507D0(1);
        data_00280154 = MpegGetBits2507D0(3);
        data_00280158 = MpegGetBits2507D0(1);
        data_0028015C = MpegGetBits2507D0(7);
        data_00280160 = MpegGetBits2507D0(8);
    }
}

extern "C" s64 func_0022E3A8(s64, s64);

#ifdef NON_MATCHING
// 0x00251B78: still differs from the game.
void func_00251B78(void *arg0, s64 *arg1, s64 *arg2, s64 *arg3)
{
    char *s = *(char **)((char *)data_0027FF54 + 0x40);
    int temp_s7;
    if (*(int *)(s + 0x70) != 0 && *(s64 *)((char *)arg0 + 0x18) < 0 && (temp_s7 = *(int *)(s + 0x80), temp_s7 >= 0))
    {
        s64 raw = *(s64 *)(s + 0x88);
        s64 a = (s32)raw;
        s64 a1 = a & 1;
        s64 t0 = func_0022E3A8(a1, *(s64 *)(s + 0x78) & 1);
        int c = *(int *)(s + 0x90);
        int b = (s32)func_0022E3A8(t0, c & 1);
        *arg1 = (s32)(temp_s7 + ((s32)((func_0022E3A8(*(s64 *)(s + 0x78), a) << 0x1F) >> 0x20) + b));
        if (func_0022E3A8(a1, *(s64 *)(s + 0x78) & 1) != 0)
            *(int *)(s + 0x90) = c + 1;
    }
    else
    {
        *arg1 = *(s64 *)((char *)arg0 + 0x18);
    }
    if (*(int *)(s + 0xF8) == 2 && *(s64 *)(s + 0xF0) >= 0)
    {
        *arg1 = *(s64 *)(s + 0xF0);
        *(int *)(s + 0xF8) = 0;
        *(s64 *)(s + 0xF0) = -1;
    }
    *arg2 = *(s64 *)((char *)arg0 + 0x20);
    *arg3 = ((((s64)*(int *)((char *)arg0 + 0x34) << 8) | *(int *)((char *)arg0 + 0x2C))
          | (((s64)*(int *)((char *)arg0 + 0x40) << 5) | ((s64)*(int *)((char *)arg0 + 0x3C) << 6)))
          | (((s64)*(int *)((char *)arg0 + 0x38) << 7) | ((s64)*(int *)((char *)arg0 + 0x30) << 3));
}
#endif

extern int data_00280964;
extern char data_002B0988[];
extern char data_002B09B8[];
extern char data_002B08F0[];
extern char data_002BB080[];
extern "C" void *memset(void *, int, unsigned int);
extern "C" int printf(const char *, ...);
extern "C" int sceSifSetDma(void *, int);

#ifdef NON_MATCHING
// 0x00252CA8 (484 B): 16 aligned diffs (121/121 insns; it was 39): the order in which the last block computes the two
// addresses. All 720 orders of its six stores were tried.
struct UnkCardPort252CA8
{
    int mField0;
    int *mField4;
    int mField8;
    int mFieldC;
    int mField10;
    int pad14[2];
};

extern UnkCardPort252CA8 gCardPorts252CA8[][4] __asm__("data_002BAF90");
struct UnkCardBuffer252CA8
{
    int w[16];
};

extern UnkCardBuffer252CA8 gCardBuffers252CA8[][4] __asm__("data_002BB080");
struct UnkCardPacket252CA8
{
    char pad0[0x58];
    int mField58;
    char pad5C[4];
    int mField60;
    char pad64[3];
    s8 mField67;
    char pad68[8];
    s8 mField70;
    s8 mField71;
    char pad72[14];
};

struct UnkCardRequest252CA8
{
    int cmd;
    int port;
    int slot;
    int ret;
    int addr;
    int mField14;
};

extern UnkCardRequest252CA8 gCardRequest252CA8 __asm__("data_002BB280");

int func_00252CA8(int arg0, int arg1, int arg2)
{
    if (arg2 & 0x3F)
    {
        if (data_00280964)
            printf(data_002B0988, arg2);
        return 0;
    }
    if (gCardPorts252CA8[arg0][arg1].mField10 == 1)
    {
        if (data_00280964)
            printf(data_002B09B8, arg0, arg1);
        return 0;
    }
    UnkCardPacket252CA8 *p = (UnkCardPacket252CA8 *)arg2;
    for (int i = 0; i < 2; i++)
    {
        p->mField58 = 0;
        p->mField70 = 5;
        p->mField71 = 2;
        p->mField67 = 0;
        memset(p, 0xFF, 0x20);
        p->mField60 = 0;
        p++;
    }
    gCardRequest252CA8.cmd = 1;
    gCardRequest252CA8.port = arg0;
    gCardRequest252CA8.slot = arg1;
    gCardRequest252CA8.addr = arg2;
    if (sceSifCallRpc(data_002BAF40, 1, 0, &gCardRequest252CA8, 0x80, &gCardRequest252CA8, 0x80, 0, 0) < 0)
        return 0;
    int *buf = gCardBuffers252CA8[arg0][arg1].w;
    gCardPorts252CA8[arg0][arg1].mField10 = 1;
    gCardPorts252CA8[arg0][arg1].mField4 = buf;
    *buf = 0;
    gCardPorts252CA8[arg0][arg1].mFieldC = 0;
    gCardPorts252CA8[arg0][arg1].mField8 = gCardRequest252CA8.mField14;
    gCardPorts252CA8[arg0][arg1].mField0 = arg2;
    return gCardRequest252CA8.ret;
}
#endif

#ifdef NON_MATCHING
// 0x00252918: still differs from the game.
int func_00252918(int arg0, int arg1, void *arg2)
{
    int *buf = *(int **)((((char *)data_002BAF90) + (arg1 * 0x1C + arg0 * 0x70)) + 4);
    if (sceSifDmaStat(*(int *)((((char *)data_002BAF90) + (arg1 * 0x1C + arg0 * 0x70)) + 0xC)) >= 0)
    {
        if (data_00280964 != 0)
            printf(data_002B08F0);
    }
    else
    {
        int idx = *buf + 1;
        int dst = *(int *)((((char *)data_002BAF90) + (arg1 * 0x1C + arg0 * 0x70)) + 8) + (((((idx & 1) * 32))));
        *buf = idx;
        func_00255A80(buf, buf + 0x20);
        int sp[4];
        sp[0] = (int)buf;
        sp[1] = dst;
        sp[2] = 0x20;
        sp[3] = 0;
        int id = sceSifSetDma(sp, 1);
        if (id == 0 && data_00280964 != 0)
            printf(data_002B08F0);
        *(int *)(0xC + (((char *)data_002BAF90) + (arg1 * 0x1C + arg0 * 0x70))) = id;
    }
    return 0;
}
#endif

extern "C" void DisableDmac(int);
extern "C" void RemoveDmacHandler(int, int);
extern "C" void func_00250240(int);
extern u32 data_002BAF20;
extern int data_002BAF24;

#ifdef NON_MATCHING
// 0x002524B0: still differs from the game.
void func_002524B0(void *arg0)
{
    char *s = *(char **)((char *)data_0027FF54 + 0x40);
    struct { int type; s64 a; s64 b; } sp0;
    sp0.type = 2;
    MpegRunCallback24BFE8((int)data_0027FF54, &sp0.type);
    int w = *(int *)((char *)arg0 + 0xC);
    int px = w * *(int *)((char *)arg0 + 0x10);
    if (*(volatile int *)0x10002010 & 0x4000)
        *(volatile int *)0x10002010 = 0x40000000;
    while (*(volatile int *)0x10002010 < 0)
        ;
    func_00250240(0);
    while (*(volatile int *)0x10002010 < 0)
        ;
    int addr = *(int *)arg0 & 0x0FFFFFFF;
    u32 bytes = px * 0x18;
    data_002BAF20 = bytes;
    data_002BAF24 = addr;
    int small = px < 0x400;
    if (bytes > 0xFFFFU)
    {
        int h = AddDmacHandler(4, (void *)&func_002523D8, 0);
        *(volatile int *)0x1000E010 = 0x10;
        func_0023A240(4);
        *(volatile int *)0x1000B410 = data_002BAF24;
        *(volatile u32 *)0x1000B420 = 0xFFFF;
        *(volatile int *)0x1000B400 = 0x101;
        data_002BAF24 = (data_002BAF24 + 0xFFFF0) & 0x0FFFFFFF;
        data_002BAF20 -= 0xFFFF;
        if (small)
            func_00251FE8(*(int *)(s + 0xD8), px);
        else
            func_00252218(*(int *)(s + 0xD8), px);
        DisableDmac(4);
        RemoveDmacHandler(4, h);
    }
    else
    {
        *(volatile int *)0x1000B410 = addr;
        *(volatile int *)0x1000B420 = bytes;
        *(volatile int *)0x1000B400 = 0x101;
        data_002BAF20 = 0;
        if (small)
            func_00251FE8(*(int *)(s + 0xD8), px);
        else
            func_00252218(*(int *)(s + 0xD8), px);
    }
    sp0.type = 3;
    MpegRunCallback24BFE8((int)data_0027FF54, &sp0.type);
}
#endif

extern void (*data_002809BC)();
extern void (*data_002809C0)();
extern void (*data_002809C4)();
extern void (*data_002809C8)(int, int);
extern void (*data_002809CC)(int, int);
extern void (*data_002809D0)(int, int);
extern int data_002809D4;
extern int data_002809D8;
extern int data_002809DC;

int func_00254180(int arg0, void *arg1)
{
    int cmd = *(int *)arg1;
    switch (cmd)
    {
    case 1:
        if (data_002809BC) data_002809BC();
        break;
    case 2:
        if (data_002809C0) data_002809C0();
        break;
    case 3:
        if (data_002809C4) data_002809C4();
        break;
    case 11:
        if (data_002809C8) data_002809C8(0, data_002809D4);
        break;
    case 12:
        if (data_002809CC) data_002809CC(1, data_002809D8);
        break;
    case 13:
        if (data_002809D0) data_002809D0(*(int *)((char *)arg1 + 4), data_002809DC);
        break;
    }
    return 0;
}

extern int data_00280888[];
extern int data_0027FFA4;

void func_00250240(u32 arg0)
{
    *(volatile u32 *)0x10002000 = arg0;
    data_0027FFA4 = data_00280888[arg0 >> 0x1C];
}

extern int data_00280818;
extern int data_0028081C;
extern "C" void func_0024C038(int);

#ifdef NON_MATCHING
// 0x002506B8: still differs from the game.
void func_002506B8(int arg0)
{
    int cnt = 0;
    while ((*(volatile u32 *)0x10002010 & 0x80004000) == 0x80000000)
    {
        if (cnt++ >= 0x1389)
        {
            func_0024C038((int)data_0027FF54);
            cnt = 0;
        }
    }
    u32 v = 0x40000000 | arg0;
    *(volatile u32 *)0x10002000 = (0x40000000 | arg0);
    data_0027FFA4 = data_00280888[v >> 0x1C];
    __typeof__(ReadIpuResult250318()) tmp1 = ReadIpuResult250318();
    data_0028081C = 0x20;
    data_00280818 = tmp1;
}
#endif

s64 ReadIpuResult250318(); // 0x00250318
extern int data_0028081C;
extern int data_00280888[];
extern int data_0027FFA4;

u32 MpegGetBits2507D0(int arg0)
{
    int timeout = 0;
    while ((*(volatile int *)0x10002010 & 0x80004000) == 0x80000000)
    {
        if (timeout++ >= 0x1389)
        {
            func_0024C038(data_0027FF54);
            timeout = 0;
        }
    }
    if (data_0027FFA4 != 0 || data_0028081C < arg0)
    {
        *(volatile u32 *)0x10002000 = 0x40000000;
        data_0027FFA4 = data_00280888[4];
        data_00280818 = (int)ReadIpuResult250318();
    }
    data_0028081C = 0x20;
    u32 cmd = (u32)arg0 | 0x40000000;
    u32 res = (u32)data_00280818 >> (0x20 - arg0);
    *(volatile u32 *)0x10002000 = cmd;
    data_0027FFA4 = data_00280888[cmd >> 28];
    data_00280818 = (int)ReadIpuResult250318();
    return res;
}

extern int data_00280088;

int IpuDecodeVlc2503C8(int arg0)
{
    int t2 = 0;
    int timeout = 0;
    while ((*(volatile int *)0x10002010 & 0x80004000) == 0x80000000)
    {
        if (timeout++ >= 0x1389)
        {
            func_0024C038(data_0027FF54);
            timeout = 0;
        }
    }
    int cmd = (arg0 << 26) | 0x30000000;
    *(volatile int *)0x10002000 = cmd;
    s64 status = *(volatile s64 *)0x10002000;
    data_0027FFA4 = data_00280888[cmd >> 28];
    if (status < 0)
    {
        do
        {
            if (t2++ >= 0x1389)
            {
                func_0024C038(data_0027FF54);
                t2 = 0;
            }
            status = *(volatile s64 *)0x10002000;
        } while (status < 0);
    }
    int bfc = *(volatile int *)0x10002020;
    s64 top = *(s64 *)0x10002030;
    data_00280818 = (s32)top;
    if (top < 0)
        data_0028081C = -(bfc & 0x1F) & 0x1F;
    else
        data_0028081C = 0x20;
    data_00280088 = (s32)status == 0;
    return (s16)status;
}

int PeekIpuBits250580(int arg0)
{
    if (data_0027FFA4 != 0 || data_0028081C < arg0)
    {
        int timeout = 0;
        while ((*(volatile int *)0x10002010 & 0x80004000) == 0x80000000)
        {
            if (timeout++ >= 0x1389)
            {
                func_0024C038(data_0027FF54);
                timeout = 0;
            }
        }
        *(volatile int *)0x10002000 = 0x40000000;
        data_0027FFA4 = data_00280888[4];
        data_00280818 = (int)ReadIpuResult250318();
        data_0028081C = 0x20;
    }
    return (u32)data_00280818 >> (0x20 - arg0);
}

#include "common/stdarg.h"
#ifdef NON_MATCHING
extern int data_002BB440[16];

extern "C" int func_00253E88(int arg0, ...)
{
    va_list ap;
    int *p = &data_002BB440[1];
    va_start(ap, arg0);
    int cmd = va_arg(ap, int);
    int i = 5;
    data_002BB440[0] = (int)data_002BB440;
    do
    {
        *p++ = va_arg(ap, int);
        i--;
    } while (i >= 0);
    va_end(ap);

    int mode = 0;
    int func = 0;
    if (arg0 == 0)
    {
        mode = 1;
        func = data_002809B8;
    }

    if (cmd == 0x8160)
    {
        if (data_002BB440[1] == 0)
        {
            data_002809D4 = data_002BB440[3];
            data_002809C8 = (void (*)(int, int))data_002BB440[2];
        }
        else
        {
            data_002809D8 = data_002BB440[3];
            data_002809CC = (void (*)(int, int))data_002BB440[2];
        }
    }
    else if (cmd == 0x8170)
    {
        data_002809DC = data_002BB440[2];
        data_002809D0 = (void (*)(int, int))data_002BB440[1];
    }

    if (cmd == 0x8130)
    {
        sceSifCallRpc(data_002BB480, data_002BB440[1] | 0x8130, mode, (void *)data_002BB440[2], 0x40, 0, 0, (void (*)(void))func, 0);
        return data_002BB440[0];
    }
    if (cmd == 0x8140)
    {
        return sceSifCallRpc(data_002BB480, data_002BB440[1] | 0x8140, mode, data_002BB440, 0x40, (void *)data_002BB440[2], 0x40, (void (*)(void))func, data_002BB440[2]);
    }
    sceSifCallRpc(data_002BB480, cmd, mode, data_002BB440, 0x40, data_002BB440, 0x10, (void (*)(void))func, 0);
    return data_002BB440[0];
}
#endif

void MpegSequenceHeader24C9D0(); // 0x0024C9D0

#ifdef NON_MATCHING
// 0x00250A10: 2/73 diffs ($s7/$fp swap on data_00280808/data_00280810)
int func_00250A10()
{
    struct { int type; s64 a; s64 b; } ev;
    for (;;)
    {
        SkipToStartCode250938();
        u32 code = MpegGetBits2507D0(0x20);
        switch (code)
        {
        case 0x1B3:
            MpegSequenceHeader24C9D0();
            break;
        case 0x1B7:
            return 0;
        case 0x1B8:
            func_00251000();
            break;
        case 0x100:
            func_00250B38();
            ev.type = 5;
            ev.a = -1;
            ev.b = -1;
            MpegRunCallback24BFE8((int)data_0027FF54, &ev.type);
            data_00280810 = ev.b;
            data_00280808 = ev.a;
            return data_002800FC;
        }
    }
}
#endif

extern void (*data_002808C0[])();

void ParseExtensionAndUserData250C08()
{
    SkipToStartCode250938();
    int code;
    while ((code = PeekIpuBits250580(0x20)) == 0x1B5 || code == 0x1B2)
    {
        if (code == 0x1B5)
        {
            func_002506B8(0x20);
            u32 ext = MpegGetBits2507D0(4);
            ext = (ext > 10U) ? 0U : ext;
            data_002808C0[ext]();
            SkipToStartCode250938();
        }
        else
        {
            func_002506B8(0x20);
            SkipToStartCode250938();
        }
    }
}
