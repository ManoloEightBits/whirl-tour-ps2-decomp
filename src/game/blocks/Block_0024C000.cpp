#include "common/types.h"

struct UnkObj24C120
{
    char pad00[0x08];
    int mField08; // 0x08
    int mField0C; // 0x0C
};

struct UnkObj24C1A8
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
};

struct UnkSub24C088
{
    char pad00[0xD4];
    int mFieldD4; // 0xD4
    int mFieldD8; // 0xD8
};

struct UnkObj24C088
{
    char pad00[0x40];
    UnkSub24C088 *mSub40; // 0x40
};

extern UnkObj24C088 *data_0027FF54;

struct UnkObj24C108
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    int mField0C; // 0x0C
};

struct UnkObj24C9B0
{
    char pad00[0x04];
    int mField04; // 0x04
    int mField08; // 0x08
    int mField0C; // 0x0C
    int mField10; // 0x10
};

void MpegRunCallback24BFE8(int, int *);         // 0x0024BFE8
struct UnkObj24C620;
int func_0024C348(UnkObj24C620 *, int, int); // 0x0024C348
int func_0024C4B0(UnkObj24C620 *, int, int); // 0x0024C4B0
extern int data_0028012C;

struct UnkArgs24C038
{
    int mField00;
    int pad04[7];
};

// touch

struct UnkSub24C0F0 { char pad00[0x70]; int mField70; int pad74; s64 mField78; char pad80[0x70]; s64 mFieldF0; int mFieldF8; };

struct UnkObj24C0F0 { char pad00[0x40]; UnkSub24C0F0 *mSub40; };

struct UnkSub24BDE0 { char pad00[0xB0]; int mFieldB0; char padB4[0x24]; int mFieldD8; int mFieldDC; int mFieldE0; int mFieldE4; };

struct UnkObj24BDE0 { char pad00[0x40]; UnkSub24BDE0 *mSub40; };

int MpegDecodePicture24C1C0(UnkObj24BDE0 *);

struct UnkEnt24BFC0 { int mField00; int mField04; };

struct UnkSub24BFC0 { char pad00[0x0C]; UnkEnt24BFC0 mEnt0C[1]; };

struct UnkObj24BFC0 { char pad00[0x40]; UnkSub24BFC0 *mSub40; };

int func_0024BDE0(UnkObj24BDE0 *a, int b, int c)
{
UnkSub24BDE0 *s = a->mSub40; int v = (b & 0x0FFFFFFF) | 0x20000000; s->mFieldB0 = 1; s->mFieldD8 = v; s->mFieldE4 = c; s->mFieldE0 = 0; s->mFieldDC = 0; return MpegDecodePicture24C1C0(a);
}

int func_0024BE28(UnkObj24BDE0 *a, int b, int c)
{
UnkSub24BDE0 *s = a->mSub40; int v = (b & 0x0FFFFFFF) | 0x20000000; s->mFieldE4 = c; s->mFieldD8 = v; s->mFieldB0 = 0; s->mFieldE0 = 0; s->mFieldDC = 0; return MpegDecodePicture24C1C0(a);
}

#ifdef NON_MATCHING
// 0x0024BFC0: 5 of 9 words differ: the game forms s+0xC and s+i*8 from the sub pointer in two registers (v1/v0); every address form tried folds to one base
int MpegSetCallback24BFC0(UnkObj24BFC0 *a, int i, int c, int d)
{
__typeof__(a->mSub40) tmp2 = a->mSub40;
char *s;
{ int gone = 0; do { } while (gone); }
__typeof__(((8 * i))) tmp3 = ((i * 8));
{ int gone = 0; do { } while (gone); }
__typeof__(a->mSub40) tmp1 = tmp2;
for (u8 gone = 0; gone; gone = 0) ;
s = (char *)tmp1; int off = tmp3; int *p = (int *)((s + 0xC) + off); ((int *)(s + off))[4] = d; int old = *p; *p = c; return old;
}
#endif

void func_0024C038(int arg0)
{
    UnkArgs24C038 sp;
    sp.mField00 = 1;
    MpegRunCallback24BFE8(arg0, (int *)&sp);
}

void func_0024C060(UnkObj24C0F0 *a, s64 b) {
UnkSub24C0F0 *s = a->mSub40; s->mField70 = 1; s->mField78 = b;
}

void func_0024C078(UnkObj24C0F0 *a) {
UnkSub24C0F0 *s = a->mSub40; s->mField70 = 0; s->mField78 = 0;
}

void func_0024C088(int arg0)
{
    data_0027FF54->mSub40->mFieldD8 = arg0;
}

void func_0024C0F0(UnkObj24C0F0 *a, s64 b) {
UnkSub24C0F0 *s = a->mSub40; s->mFieldF0 = b; s->mFieldF8 = 1;
}

void MpegWorkInit24C108(UnkObj24C108 *arg0, int arg1, int arg2)
{
    arg0->mField04 = arg2; arg0->mField00 = arg1; arg0->mField08 = arg1; arg0->mField0C = arg1;
}

void MpegWorkMark24C120(UnkObj24C120 *arg0)
{
    arg0->mField0C = arg0->mField08;
}

void MpegWorkRewind24C130(UnkObj24C120 *arg0)
{
    arg0->mField08 = arg0->mField0C;
}

int func_0024C1A8(UnkObj24C1A8 *arg0)
{
    return (arg0->mField00 + arg0->mField04) - arg0->mField08;
}

int func_0024C470(UnkObj24C620 *arg0, int arg1, int arg2)
{
    if (data_0028012C != 3)
        return func_0024C4B0(arg0, arg1, arg2);
    return func_0024C348(arg0, arg1, arg2);
}

int func_0024C9B0(UnkObj24C9B0 *arg0, int arg1, int arg2)
{
    arg0->mField04 = arg1; arg0->mField08 = arg2; arg0->mField0C = arg1 >> 4; arg0->mField10 = arg2 >> 4;
    return 1;
}

// Functions of 0x0024C000..0x0024FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

void func_0024EFE8(int arg0)
{
    *(int *)0x10002010 = (*(int *)0x10002010 & 0xFF7FFFFF) | (arg0 << 0x17);
}

int func_002503C8(int); // 0x002503C8

int func_0024F1F8()
{
    return func_002503C8(3);
}

#ifdef NON_MATCHING
// 0x0024FEF8: 32 of 33 words differ
void func_0024FEF8(int *arg0, int arg1, int arg2, int arg3, int arg4)
{
    do { } while (0);
    int temp_a0;
    int var_v0;
    s32 temp_a5;
    int var_a0;

    do {
        temp_a5 = 0x10 << arg1;
        temp_a0 = *arg0;
    } while (0);
    var_a0 = (arg4) ? (temp_a0 >> 1) : temp_a0;
    if (arg2 > 0)
    {
        do { var_a0 = var_a0 + 1 + (((arg2 - 1) << arg1) + arg3); } while (0);
        if (temp_a5 <= var_a0)
        {
            var_a0 -= temp_a5 * 2;
            goto block_6;
        }
        var_v0 = var_a0 * 2;
    }
    else
    {
        var_v0 = 2 * var_a0;
        if (arg2 < 0)
        {
            var_a0 = (var_a0 - 1) - ((~arg2 << arg1) + arg3);
            if (var_a0 < -temp_a5)
            {
                var_a0 += temp_a5 * 2;
            }
block_6:
            var_v0 = var_a0 * 2;
        }
    }
    { int gone = 0; do { } while (gone); }
    *arg0 = (!arg4) ? var_a0 : var_v0;
}
#endif

struct UnkWork24C140
{
    unsigned int mBase00;
    unsigned int mSize04;
    unsigned int mCur08;
};
void MpegError24C880(const char *); // 0x0024C880

unsigned int MpegWorkAlloc24C140(UnkWork24C140 *arg0, int size, unsigned int align)
{
    unsigned int p = ((arg0->mCur08 + align - 1) / align) * align;
    unsigned int next = p + size;
    if (next <= arg0->mBase00 + arg0->mSize04)
    {
        arg0->mCur08 = next;
        return p;
    }
    MpegError24C880("work area size is too small");
    return 0;
}

struct UnkPred24E088
{
    int mField00;
    int mField04;
    int mField08;
    int mField0C;
    int mField10;
    int mField14;
    int mField18;
};

struct UnkBlock24C728
{
    int mField00;
    int mField04;
    char pad08[0x20];
    void (*mForward28[4])(UnkPred24E088 *);
    void (*mBackward38[4])(UnkPred24E088 *);
    UnkPred24E088 mForwardArgs48[4];
    UnkPred24E088 mBackwardArgsB8[4];
    int mField128;
    int mCount12C;
    int mIntra130;
    int pad134;
    int mField138;
    int mSkip13C;
};

struct UnkState24C728
{
    UnkBlock24C728 mBlocks[2];
    int mIdx280;
};
extern UnkState24C728 data_00280578;
extern char *data_0027FF48;
void func_0024EFE8(int); // 0x0024EFE8

#ifdef NON_MATCHING
// 0x0024C728: 7 of 19 words differ (the first two stores come before the three sums); all 120 orders tried
void func_0024C728()
{
    char *p;
    func_0024EFE8(1);
    p = data_0027FF48;
    data_00280578.mBlocks[0].mField04 = (int)(p + 0x1800);
    data_00280578.mBlocks[0].mField00 = (int)p;
    { int gone = 0; do { } while (gone); }
    do { data_00280578.mIdx280 = 0; } while (0);
    data_00280578.mBlocks[1].mField00 = (int)(p + 0x1B00);
    data_00280578.mBlocks[1].mField04 = (int)(p + 0x3300);
}
#endif

struct UnkSub24C620
{
    char pad00[0x04];
    int mField04;
    int mField08;
    char pad0C[0xA0];
    int mFieldAC;
};
struct UnkObj24C620
{
    char pad00[0x08];
    int mField08;
    char pad0C[0x34];
    UnkSub24C620 *mSub40;
};
extern int data_00280084;
void func_0024C6A0(int); // 0x0024C6A0

int func_0024C620(UnkObj24C620 *arg0)
{
    UnkSub24C620 *s = arg0->mSub40;
    int ret = 0;
    if (s->mField04 != 0 && s->mField08 != 0)
    {
        func_0024C6A0(data_00280084);
        ret = 1;
        arg0->mField08 = data_00280084 - s->mFieldAC;
        s->mField04 = 0;
    }
    return ret;
}

extern int data_002801BC;
extern int data_002800FC;
extern int data_0028012C;

int MpegSkippedMacroblock24F900(int *arg0, int *arg1, int *arg2, int *arg3)
{
    int ret = 1;
    data_002801BC = 1;
    data_00280578.mBlocks[data_00280578.mIdx280].mSkip13C = 1;
    if (data_002800FC == 2)
    {
        do {
            arg0[0] = 0;
            arg0[5] = 0;
            arg0[4] = 0;
        } while (0);
        arg0[1] = 0;
    }
    if (data_0028012C == 3)
    {
        *arg1 = 2;
    }
    else
    {
        *arg1 = 1;
        arg2[0] = arg2[1] = (data_0028012C == 2);
    }
    if (data_002800FC == 1)
    {
        MpegError24C880("skiped macroblock in I picure is not allowed");
        ret = 0;
    }
    *arg3 &= ~1;
    return ret;
}

extern "C" int sprintf(char *, const char *, ...); // 0x00231300

void MpegErrorFmt24C850(const char *fmt, int arg)
{
    char buf[0x100];
    sprintf(buf, fmt, arg);
    MpegError24C880(buf);
}

extern "C" int printf(const char *, ...); // 0x0022FC78

extern "C" void func_0024C840(const char *msg, int *)
{
    printf("[MPEG ERROR]%s\n", msg);
}

void MpegError24C880(const char *arg0, int *arg1) {
    int sp0[2];
    int *var_a1 = arg1;
    if (data_0027FF54 != 0) {
        int *temp_v0 = (int *)((int *)data_0027FF54)[0x40 / 4];
        if (temp_v0 != 0) {
            var_a1 = sp0;
            if (temp_v0[0xC / 4] != 0) {
                sp0[1] = (int)arg0;
                sp0[0] = 0;
                MpegRunCallback24BFE8((int)data_0027FF54, var_a1);
                return;
            }
        }
    }
    func_0024C840(arg0, var_a1);
}

extern "C" void func_0024C850(const char *, int);
extern "C" u32 func_00250A10();
extern int data_00280830;
extern int data_00280800;
extern char data_002B0498[];

int MpegDecodePicture24C1C0(UnkObj24C620 *arg0) {
    u32 var_s5 = 1;
    int var_s4 = 0;
    int *temp_s0 = (int *)arg0->mSub40;
    int temp_a1 = temp_s0[0xD8 / 4];
    temp_s0[0] = 0;
    if (temp_a1 & 0x3F) {
        func_0024C850(data_002B0498, temp_a1);
        return -1;
    }
    data_00280800 = 0;
    do {
        if (var_s4 != -1) {
            do {
                var_s5 = func_00250A10();
            } while (var_s5 != 0 && data_0028012C != temp_s0[0xD4 / 4] && data_00280830 != 0);
        }
        switch (var_s5) {
        case 0:
            func_0024C620(arg0);
            temp_s0[0] = 1;
            break;
        case 1:
            temp_s0[0xA8 / 4] = 0;
            temp_s0[0xA4 / 4] = 0;
            temp_s0[0xA0 / 4] = 0;
            var_s4 = func_0024C470(arg0, 0, temp_s0[0x94 / 4]);
            temp_s0[0xA0 / 4] += 1;
            break;
        case 2:
            var_s4 = func_0024C470(arg0, temp_s0[0xA4 / 4], temp_s0[0x98 / 4]);
            temp_s0[0xA4 / 4] += 1;
            break;
        case 3:
        case 4:
            var_s4 = func_0024C470(arg0, temp_s0[0xA8 / 4], temp_s0[0x9C / 4]);
            temp_s0[0xA8 / 4] += 1;
            break;
        }
    } while (data_00280800 == 0);
    return 1;
}

void ErrSequenceScalableExtension24D220()
{
    MpegError24C880("_sequenceScalableExtension() is not implemented");
}

void ErrUnknownExtension24D230()
{
    MpegError24C880("Unknown Extension");
}

void ErrPictureSpatialScalable24D240()
{
    MpegError24C880("_pictureSpatialScalableExtension is not supported");
}

void ErrPictureTemporalScalable24D250()
{
    MpegError24C880("_pictureTemporalScalableExtension is not supported");
}

void func_00255D28(void *); // 0x00255D28
void func_00255E10(void *); // 0x00255E10

void func_0024D260(UnkObj24C620 *arg0)
{
    func_00255D28((char *)arg0->mSub40 + 0x4C);
}

void func_0024D270(UnkObj24C620 *arg0)
{
    func_00255E10((char *)arg0->mSub40 + 0x4C);
}

extern "C" void func_0024C778();// 0x0024C778
extern int data_00280830;

extern "C" void func_0024C690()
{
    data_00280830 = 0;
    func_0024EFE8(1);
}

int DIntr(); // 0x00240AE8
int EIntr(); // 0x00240B30
void func_00255F60(int, int); // 0x00255F60
extern int data_0027FFA4;

// Resets the IPU and stops its DMA channels. The last D_ENABLEW write is not volatile: it goes in the delay slot.
extern "C" void func_0024C778()
{
    data_002801BC = 0;
    data_0027FFA4 = 1;
    DIntr();
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
    *(volatile u32 *)0x1000B000 = 0;
    *(volatile u32 *)0x1000B400 = 0;
    *(volatile u32 *)0x1000D400 = 0;
    *(u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & ~0x10000;
    EIntr();
    *(volatile u32 *)0x1000B020 = 0;
    *(volatile u32 *)0x1000B420 = 0;
    *(volatile u32 *)0x1000D420 = 0;
    *(volatile u32 *)0x10002010 = 0x40000000;
    func_00255F60(0, 0);
}

u32 MpegGetBits2507D0(int);           // 0x002507D0
void WaitIpuIdle250270();             // 0x00250270
extern "C" void func_00250240(int); // 0x00250240
extern "C" void func_00250C08();  // 0x00250C08
void func_0024CF58(int, int);     // 0x0024CF58
struct UnkMpeg24BB60;
void MpegUpdateSize24CB28(UnkMpeg24BB60 *); // 0x0024CB28
extern int data_002800A0;
extern int data_002800A4;
extern int data_002800B0;
extern int data_002800B4;
extern int data_002800B8;
extern int data_002800BC;
extern int data_002800C0;
extern int data_00280820;
extern int data_00280824;
extern char data_00280000;
extern char data_00280040;

void MpegSequenceHeader24C9D0()
{
    data_0027FF54->mSub40->mFieldD4 = 0;
    u32 bits = MpegGetBits2507D0(32);
    data_002800B4 = bits & 0xF;
    data_002800B0 = (bits >> 4) & 0xF;
    data_002800A4 = (bits >> 8) & 0xFFF;
    data_002800A0 = bits >> 20;
    if (data_002800A4 > 2800)
        MpegError24C880("vertical size > 2800");
    bits = MpegGetBits2507D0(30);
    data_002800C0 = bits & 1;
    data_002800BC = (bits >> 1) & 0x3FF;
    data_002800B8 = bits >> 12;
    if ((data_00280820 = MpegGetBits2507D0(1)) != 0)
    {
        WaitIpuIdle250270();
        func_00250240(0x50000000);
        WaitIpuIdle250270();
    }
    else
    {
        func_0024CF58(0x50000000, (int)&data_00280000);
    }
    if ((data_00280824 = MpegGetBits2507D0(1)) != 0)
    {
        WaitIpuIdle250270();
        func_00250240(0x58000000);
        WaitIpuIdle250270();
    }
    else
    {
        func_0024CF58(0x58000000, (int)&data_00280040);
    }
    func_00250C08();
    MpegUpdateSize24CB28((UnkMpeg24BB60 *)data_0027FF54);
}

extern int data_0027FF50;
extern "C" void func_0024EF28(int, int, int); // 0x0024EF28
extern "C" void func_0024EF88(int, int); // 0x0024EF88

void MpegRunMacroblock24E088(int arg0)
{
    if (data_00280578.mBlocks[arg0].mField138 != 0)
    {
        for (int i = 0; i < data_00280578.mBlocks[arg0].mCount12C; i++)
        {
            data_00280578.mBlocks[arg0].mForward28[i](&data_00280578.mBlocks[arg0].mForwardArgs48[i]);
            data_00280578.mBlocks[arg0].mBackward38[i](&data_00280578.mBlocks[arg0].mBackwardArgsB8[i]);
        }
    }
    if (data_00280578.mBlocks[arg0].mIntra130 != 0 && data_00280578.mBlocks[arg0].mSkip13C != 0)
        MpegError24C880("intra && skip MB");
    if (data_00280578.mBlocks[arg0].mIntra130 != 0)
        func_0024EF88(data_00280578.mBlocks[arg0].mField128, data_00280578.mBlocks[arg0].mField04);
    else if (data_00280578.mBlocks[arg0].mSkip13C != 0)
        func_0024EF88(data_00280578.mBlocks[arg0].mField128, data_0027FF50);
    else
        func_0024EF28(data_00280578.mBlocks[arg0].mField128, data_0027FF50, data_00280578.mBlocks[arg0].mField04);
}

struct UnkWork24BB60
{
    char pad00[0x0C];
    int mField0C;
    char pad10[0x04];
    int mField14;
    char pad18[0x04];
    void (*mCallback1C)(UnkObj24C620 *);
    char pad20[0x04];
    void (*mCallback24)(UnkObj24C620 *);
    char pad28[0x04];
    int mField2C;
    char pad30[0x04];
    int mField34;
    char pad38[0x04];
    int mField3C;
    char pad40[0x04];
    int mField44;
    int mField48;
    char pad4C[0x24];
    int mField70;
    char pad74[0x04];
    s64 mField78;
    int mField80;
    char pad84[0x04];
    s64 mField88;
    int mField90;
    int mField94;
    int mField98;
    int mField9C;
    char padA0[0x0C];
    int mFieldAC;
    int mFieldB0;
    int mFieldB4;
    int mFieldB8;
    int mFieldBC;
    int mFieldC0;
    int mFieldC4;
    int mFieldC8;
    int mFieldCC;
    int mFieldD0;
    int mFieldD4;
    int mFieldD8;
    int mFieldDC;
    int mFieldE0;
    int mFieldE4;
    int mFieldE8;
    char padEC[0x04];
    s64 mFieldF0;
    int mFieldF8;
    int mFieldFC;
    int mField100;
    int mField104;
    UnkObj24C108 mWork108;
    char mData118[1];
};

struct UnkMpeg24BB60
{
    int mField00;
    int mField04;
    int mField08;
    s64 mField10;
    s64 mField18;
    s64 mField20;
    s64 mField28;
    s64 mField30;
    s64 mField38;
    UnkWork24BB60 *mSub40;
};

struct UnkObj24BF18;
struct UnkObj24BF58;
void func_0024C728(); // 0x0024C728
void func_0024BF18(UnkObj24BF18 *); // 0x0024BF18
int func_0024BF58(void *); // 0x0024BF58
extern UnkObj24BF58 *data_0027FF80;
extern UnkObj24BF58 *data_0027FF84;
extern UnkObj24BF58 *data_0027FF88;
extern UnkObj24BF58 *data_0027FF8C;
extern UnkObj24BF58 *data_0027FF90;
extern UnkObj24BF58 *data_0027FF94;
extern UnkObj24BF58 *data_0027FF98;
extern UnkObj24BF58 *data_0027FF9C;
extern UnkObj24BF58 *data_0027FFA0;
extern UnkObj24BF58 data_002801D0;
extern UnkObj24BF58 data_00280238;
extern UnkObj24BF58 data_002802A0;
extern UnkObj24BF58 data_00280308;
extern UnkObj24BF58 data_00280370;
extern UnkObj24BF58 data_002803D8;
extern UnkObj24BF58 data_00280440;
extern UnkObj24BF58 data_002804A8;
extern UnkObj24BF58 data_00280510;

int MpegCreate24BB60(UnkMpeg24BB60 *arg0, u32 arg1, u32 arg2)
{
    u32 base = (arg1 + 3) / 4 * 4;
    arg2 -= base - arg1;
    if (arg2 < 0x118)
    {
        MpegError24C880("The size of work area is too small");
        return 0;
    }
    UnkWork24BB60 *sub = (UnkWork24BB60 *)base;
    arg0->mSub40 = sub;
    MpegWorkInit24C108(&sub->mWork108, (int)sub->mData118, arg2 - 0x118);
    arg0->mField00 = 0;
    arg0->mField04 = 0;
    arg0->mField08 = 0;
    arg0->mField10 = -1;
    arg0->mField18 = -1;
    arg0->mField20 = 0;
    arg0->mField28 = -1;
    arg0->mField30 = -1;
    arg0->mField38 = 0;
    sub->mFieldB4 = 0;
    sub->mFieldB8 = 0;
    sub->mFieldBC = 0;
    sub->mFieldC0 = 0;
    sub->mFieldC4 = 0;
    sub->mFieldC8 = 0;
    sub->mFieldCC = 0;
    sub->mFieldD0 = 0;
    sub->mFieldD4 = 0;
    sub->mFieldD8 = 0;
    sub->mFieldDC = 0;
    sub->mFieldE0 = 0;
    sub->mFieldE4 = 0;
    sub->mFieldE8 = 0;
    sub->mFieldF0 = -1;
    sub->mFieldF8 = 0;
    sub->mField0C = 0;
    sub->mField14 = 0;
    sub->mCallback1C = func_0024D260;
    sub->mCallback24 = func_0024D270;
    sub->mField2C = 0;
    sub->mField34 = 0;
    sub->mField3C = 0;
    sub->mField44 = MpegWorkAlloc24C140((UnkWork24C140 *)&sub->mWork108, 0x600, 8);
    sub->mField48 = 0;
    sub->mFieldFC = 0;
    sub->mField100 = 0;
    sub->mField104 = 0;
    sub->mField70 = 0;
    sub->mField78 = 0;
    sub->mField80 = -1;
    sub->mField88 = 0;
    sub->mField90 = 0;
    sub->mField94 = -1;
    sub->mField98 = -1;
    sub->mFieldB0 = 1;
    data_0027FF54 = (UnkObj24C088 *)arg0;
    sub->mFieldAC = 0;
    sub->mField9C = -1;
    func_0024C728();
    func_0024BF18((UnkObj24BF18 *)arg0);
    func_0024BF58(arg0);
    data_0027FF80 = &data_002801D0;
    data_0027FF84 = &data_00280238;
    data_0027FF88 = &data_002802A0;
    data_0027FF8C = &data_00280308;
    data_0027FF90 = &data_00280370;
    data_0027FF94 = &data_002803D8;
    data_0027FF98 = &data_00280440;
    data_0027FF9C = &data_002804A8;
    data_0027FFA0 = &data_00280510;
    MpegWorkMark24C120((UnkObj24C120 *)&sub->mWork108);
}

extern int data_00280134;
extern int data_002800EC;
extern int data_002800C8;
extern int data_002800CC;
extern int data_00280148;
extern int data_002800A8;
extern int data_002800AC;
extern int data_0028008C;
extern int data_00280090;
extern int data_00280094;
extern int data_00280098;
void func_0024CE70(UnkObj24BF58 *, UnkObj24BF58 *, UnkObj24BF58 *, UnkObj24BF58 *, UnkObj24BF58 *, UnkObj24BF58 *, UnkObj24BF58 *, UnkObj24BF58 *, UnkObj24BF58 *, int, int, int); // 0x0024CE70

void MpegUpdateSize24CB28(UnkMpeg24BB60 *arg0)
{
    UnkWork24BB60 *sub = arg0->mSub40;
    if (data_00280830 == 0)
    {
        data_002800C8 = 1;
        data_002800CC = 1;
        data_00280148 = 1;
        data_0028012C = 3;
        data_00280134 = 1;
        data_002800EC = 5;
    }
    data_002800A8 = (data_002800A0 + 0xF) >> 4;
    data_002800AC = (data_00280830 != 0 && data_002800C8 == 0) ? ((data_002800A4 + 0x1F) >> 5) * 2 : (data_002800A4 + 0xF) >> 4;
    data_0028008C = data_002800A8 * 16;
    data_00280090 = data_002800AC * 16;
    if (data_0028008C != arg0->mField00 || data_00280090 != arg0->mField04)
    {
        arg0->mField00 = data_0028008C;
        arg0->mField04 = data_00280090;
        data_00280094 = data_0028008C >> 1;
        data_00280098 = data_00280090 >> 1;
        u32 size = (u32)(data_0028008C * 0x180 * data_00280090) >> 8;
        MpegWorkRewind24C130((UnkObj24C120 *)&sub->mWork108);
        sub->mFieldFC = MpegWorkAlloc24C140((UnkWork24C140 *)&sub->mWork108, size, 0x40);
        sub->mField100 = MpegWorkAlloc24C140((UnkWork24C140 *)&sub->mWork108, size, 0x40);
        sub->mField104 = MpegWorkAlloc24C140((UnkWork24C140 *)&sub->mWork108, size, 0x40);
        func_0024CE70(&data_002801D0, &data_00280238, &data_002802A0, &data_00280308, &data_00280370, &data_002803D8, &data_00280440, &data_002804A8, &data_00280510, sub->mFieldFC, sub->mField100, sub->mField104);
        func_0024C9B0((UnkObj24C9B0 *)&data_002801D0, data_0028008C, data_00280090);
        func_0024C9B0((UnkObj24C9B0 *)&data_00280238, data_0028008C, data_00280090);
        func_0024C9B0((UnkObj24C9B0 *)&data_002802A0, data_0028008C, data_00280090);
        func_0024C9B0((UnkObj24C9B0 *)&data_00280308, data_0028008C, data_00280090 / 2);
        func_0024C9B0((UnkObj24C9B0 *)&data_00280370, data_0028008C, data_00280090 / 2);
        func_0024C9B0((UnkObj24C9B0 *)&data_002803D8, data_0028008C, data_00280090 / 2);
        func_0024C9B0((UnkObj24C9B0 *)&data_00280440, data_0028008C, data_00280090 / 2);
        func_0024C9B0((UnkObj24C9B0 *)&data_002804A8, data_0028008C, data_00280090 / 2);
        func_0024C9B0((UnkObj24C9B0 *)&data_00280510, data_0028008C, data_00280090 / 2);
    }
}

extern int data_002800DC;
extern int data_002800E0;
extern int data_002800E4;
extern int data_002800E8;
extern int data_002800F0;
extern int data_002800F4;

void MpegReadSequenceDisplay24D180()
{
    data_002800DC = MpegGetBits2507D0(3);
    data_002800E0 = MpegGetBits2507D0(1);
    if (data_002800E0 != 0)
    {
        data_002800E4 = MpegGetBits2507D0(8);
        data_002800E8 = MpegGetBits2507D0(8);
        data_002800EC = MpegGetBits2507D0(8);
    }
    data_002800F0 = MpegGetBits2507D0(0xE);
    MpegGetBits2507D0(1);
    data_002800F4 = MpegGetBits2507D0(0xE);
}

extern int data_00280088;
extern "C" int func_0024F3A0(); // 0x0024F3A0
extern "C" int func_0024F010(); // 0x0024F010
extern "C" int func_0024D280(int, int, int, int, int *, int *, int *); // 0x0024D280
int MpegReadMacroblockModes24F9D0(int *, int *, int *, int (*)[2][2], int *, int *); // 0x0024F9D0
void SkipToStartCode250938(); // 0x00250938
int func_00250580(int); // 0x00250580
void func_002506B8(int); // 0x002506B8
int func_002509A0(); // 0x002509A0

int MpegReadSliceHeader24F5D8(int arg0, int *arg1, int *arg2, int *arg3)
{
    data_00280088 = 0;
    SkipToStartCode250938();
    int code = func_00250580(0x20);
    if (code < 0x101 || code > 0x1AF)
    {
        func_0024C850("slice_start_code(0x%08x) out of range", code);
        return 2;
    }
    func_002506B8(0x20);
    int ext = func_002509A0();
    int inc = func_0024F3A0();
    *arg2 = inc;
    if (data_00280088 != 0)
    {
        MpegError24C880("_sliceA0(): error happens");
        return 1;
    }
    *arg1 = ((ext << 7) + (code & 0xFF) - 1) * data_002800A8 + inc - 1;
    *arg2 = 1;
    data_002801BC = 1;
    arg3[5] = 0;
    arg3[4] = 0;
    arg3[1] = 0;
    arg3[0] = 0;
    arg3[7] = 0;
    arg3[6] = 0;
    arg3[3] = 0;
    arg3[2] = 0;
    return 0;
}

int MpegDecodeSlice24F700(int arg0, int arg1)
{
    int pmv[8];
    int select[4];
    int dmv[4];
    int pos = 0;
    int inc = 0;
    int type;
    int motion;
    int dct;
    int r = MpegReadSliceHeader24F5D8(arg1, &pos, &inc, pmv);
    if (r != 0)
        return r;
    data_00280088 = 0;
    while (1)
    {
        if (pos >= arg1)
            return 0;
        data_00280578.mBlocks[data_00280578.mIdx280].mSkip13C = 0;
        if (func_0024F010() == 0)
            return 2;
        if (inc == 0)
        {
            if (func_00250580(0x17) == 0 || data_00280088 != 0)
            {
                data_00280088 = 0;
                return 3;
            }
            inc = func_0024F3A0();
            if (data_00280088 != 0)
            {
                data_00280088 = 0;
                return 1;
            }
        }
        if (pos >= arg1)
        {
            MpegError24C880("Too many macroblocks in picture");
            return 2;
        }
        if (inc == 1)
        {
            if (MpegReadMacroblockModes24F9D0(&type, &motion, &dct, (int (*)[2][2])pmv, select, dmv) == 0)
            {
                data_00280088 = 0;
                return 1;
            }
        }
        else if (MpegSkippedMacroblock24F900(pmv, &motion, select, &type) == 0)
        {
            data_00280088 = 0;
            return 2;
        }
        if (func_0024D280(pos, inc, type, motion, pmv, select, dmv) == 0)
        {
            data_00280088 = 0;
            return 2;
        }
        if (pos != 0)
            MpegRunMacroblock24E088(data_00280578.mIdx280 ^ 1);
        pos++;
        inc--;
        data_00280578.mIdx280 ^= 1;
    }
}

extern int data_00280818;
extern int data_0028081C;
extern int data_002800C4;
extern int data_002800C8;
extern int data_002800CC;
extern int data_002800D0;
extern int data_002800D4;
extern int data_002800D8;

int func_0024F010()
{
    int notice[8];
    int event[8];
    int ok = 1;
    WaitIpuIdle250270();
    while (*(volatile int *)0x1000B020 != 0 && !(*(volatile int *)0x10002010 & 0x4000))
    {
        if (*(volatile int *)0x1000B420 == 0 && !(*(volatile int *)0x1000B400 & 0x100))
        {
            notice[0] = 1;
            MpegRunCallback24BFE8((int)data_0027FF54, notice);
        }
    }
    int bitPos = *(volatile int *)0x10002020;
    s64 top = *(s64 *)0x10002030;
    data_00280818 = (int)top;
    if (top < 0)
        data_0028081C = (bitPos & 0x1F) ? 0x20 - (bitPos & 0x1F) : 0;
    else
        data_0028081C = 0x20;
    if (*(volatile int *)0x10002010 & 0x4000)
    {
        ok = 0;
        MpegError24C880("Error code detected(BDEC)");
        event[0] = 2;
        MpegRunCallback24BFE8((int)data_0027FF54, event);
        *(int *)0x10002010 = 0x40000000;
        event[0] = 3;
        MpegRunCallback24BFE8((int)data_0027FF54, event);
        DIntr();
        *(volatile int *)0x1000F590 = *(volatile int *)0x1000F520 | 0x10000;
        *(volatile int *)0x1000B000 = 0;
        *(volatile int *)0x1000F590 = *(volatile int *)0x1000F520 & ~0x10000;
        EIntr();
        *(volatile int *)0x1000B020 = 0;
    }
    return ok;
}

void MpegReadSequenceExtension24D018()
{
    data_00280830 = 1;
    func_0024EFE8(0);
    u32 bits = MpegGetBits2507D0(0x1C);
    int rate = (bits >> 1) & 0xFFF;
    int vsize = (bits >> 13) & 3;
    int hsize = (bits >> 15) & 3;
    data_002800CC = (bits >> 17) & 3;
    if (data_002800CC != 1)
        MpegError24C880("_chroma_format needs to be 1: 420");
    data_002800C8 = (bits >> 19) & 1;
    data_002800C4 = bits >> 20;
    bits = MpegGetBits2507D0(0x10);
    data_002800D8 = bits & 0x1F;
    data_002800D4 = (bits >> 5) & 3;
    data_002800D0 = (bits >> 7) & 1;
    int buffer = bits >> 8;
    if (data_002800C4 != 0x48 && data_002800C4 != 0x58)
        MpegError24C880("Unsupported profile/level");
    data_002800A0 = (hsize << 12) | (data_002800A0 & 0xFFF);
    data_002800A4 = (vsize << 12) | (data_002800A4 & 0xFFF);
    data_002800B8 += rate << 18;
    data_002800BC += buffer << 10;
}

void func_0024FF80(int *, int *, int *, int, int, int, int, int, int, int); // 0x0024FF80
void func_00250100(int *, int *, int, int, int, int, int); // 0x00250100
u32 MpegGetBits2507D0(int); // 0x002507D0
extern int data_00280088;
extern int data_00280104;
extern int data_00280108;
extern int data_0028010C;
extern int data_00280110;
extern int data_00280118[2][2];
extern int data_00280134;
extern int data_00280138;
extern int data_002801C0;
extern int data_00280830;

// 0x0024F9D0: one store (vectors[4] = 0) comes three instructions later than in the game.
int MpegReadMacroblockModes24F9D0(int *type, int *motion, int *dct, int (*vectors)[2][2], int *select, int *out)
{
    int count;
    int format;
    int dual;
    int scale;
    *(volatile u32 *)0x10002010 = (*(volatile u32 *)0x10002010 & 0xF8FFFFFF) | (data_002800FC << 24);
    *type = func_002503C8(1);
    if (*type == 0)
    {
        MpegError24C880("Invalid macroblock_type code: 0");
        data_00280088 = 1;
        return 0;
    }
    if (*type & 0xC)
    {
        if (data_0028012C == 3 && data_00280134 != 0)
            *motion = 2;
        else
            *motion = MpegGetBits2507D0(2);
    }
    else if ((*type & 1) && data_00280138 != 0)
    {
        *motion = data_0028012C == 3 ? 2 : 1;
    }
    if (data_0028012C == 3)
    {
        count = *motion == 1 ? 2 : 1;
        format = *motion == 2;
    }
    else
    {
        count = *motion == 2 ? 2 : 1;
        format = 0;
    }
    dual = *motion == 3;
    scale = format == 0 && data_0028012C == 3;
    *dct = (data_0028012C == 3 && data_00280134 == 0 && (*type & 3)) ? MpegGetBits2507D0(1) : 0;
    if (*type & 0x10)
        data_002801C0 = MpegGetBits2507D0(5);
    if ((*type & 8) || ((*type & 1) && data_00280138 != 0))
    {
        if (data_00280830 != 0)
            func_0024FF80(&vectors[0][0][0], out, select, 0, count, format, data_00280118[0][0] - 1, data_00280118[0][1] - 1, dual, scale);
        else
            func_00250100(&vectors[0][0][0], out, data_00280108 - 1, data_00280108 - 1, 0, 0, data_00280104);
    }
    if (data_00280088 != 0)
        return 0;
    if (*type & 4)
    {
        if (data_00280830 != 0)
            func_0024FF80(&vectors[0][0][0], out, select, 1, count, format, data_00280118[1][0] - 1, data_00280118[1][1] - 1, 0, scale);
        else
            func_00250100(&vectors[0][1][0], out, data_00280110 - 1, data_00280110 - 1, 0, 0, data_0028010C);
    }
    if (data_00280088 != 0)
        return 0;
    if ((*type & 1) && data_00280138 != 0)
        func_002506B8(1);
    if (*type & 3)
    {
        *(volatile u32 *)0x1000B010 = (data_00280578.mBlocks[data_00280578.mIdx280].mField04 & 0xFFFFFFF) | 0x80000000;
        *(volatile u32 *)0x1000B020 = 0x30;
        *(volatile u32 *)0x1000B000 = 0x100;
        WaitIpuIdle250270();
        func_00250240(((*type & 1) << 27) | 0x20000000 | (data_002801BC << 26) | (*dct << 25) | (data_002801C0 << 16));
    }
    else
    {
        data_00280578.mBlocks[data_00280578.mIdx280].mSkip13C = 1;
    }
    data_002801BC = 0;
    if (data_00280088 != 0)
        return 0;
    if (*type & 1)
        ; // the empty arm keeps the game's test; `!(*type & 1)` gives another one
    else
        data_002801BC = 1;
    if ((*type & 1) && data_00280138 == 0)
    {
        vectors[0][0][0] = vectors[0][0][1] = vectors[1][0][0] = vectors[1][0][1] = 0;
        vectors[0][1][0] = vectors[0][1][1] = vectors[1][1][0] = vectors[1][1][1] = 0;
    }
    if (data_002800FC == 2 && !(*type & 9))
    {
        vectors[0][0][0] = vectors[0][0][1] = vectors[1][0][0] = vectors[1][0][1] = 0;
        if (data_0028012C == 3)
        {
            *motion = 2;
        }
        else
        {
            *motion = 1;
            *select = data_0028012C == 2;
        }
    }
    return 1;
}

void func_0024DC68(UnkObj24BF58 *, int, int, int, int, int, int, int, int, int, int); // 0x0024DC68
void func_0024F218(int *, int *, int, int); // 0x0024F218
extern int data_0028009C;

#ifdef NON_MATCHING
// 0x0024D5B8: same length (428); 19 lines differ: the registers of the four picture loads and of the reload of `type`.
void func_0024D5B8(int x, int y, int type, int motion, int (*mv)[2][2], int (*select)[2], int *dual)
{
    int bottom = 1;
    int average = 0;
    int out[2][2];
    data_00280578.mBlocks[data_00280578.mIdx280].mCount12C = 0;
    if ((type & 8) || data_002800FC == 2)
    {
        if (data_0028012C == 3)
        {
            if (motion == 2 || !(type & 8))
            {
                func_0024DC68(data_0027FF80, 0, 0, 0, 0x10, x, y, mv[0][0][0], mv[0][0][1], 0, 0);
            }
            else if (motion == 1)
            {
                func_0024DC68(data_0027FF80, select[0][0], 0, 0, 8, x, y, mv[0][0][0], mv[0][0][1] >> 1, 1, 0);
                func_0024DC68(data_0027FF80, select[1][0], 1, 0, 8, x, y, mv[1][0][0], mv[1][0][1] >> 1, 1, 0);
            }
            else if (motion == 3)
            {
                func_0024F218(out[0], dual, mv[0][0][0], mv[0][0][1] >> 1);
                func_0024DC68(data_0027FF80, 0, 0, 0, 8, x, y, mv[0][0][0], mv[0][0][1] >> 1, 1, 0);
                func_0024DC68(data_0027FF80, 1, 0, 0, 8, x, y, out[0][0], out[0][1], 1, 1);
                func_0024DC68(data_0027FF80, 1, 1, 0, 8, x, y, mv[0][0][0], mv[0][0][1] >> 1, 1, 0);
                func_0024DC68(data_0027FF80, 0, 1, 0, 8, x, y, out[1][0], out[1][1], 1, 1);
            }
            else
            {
                MpegErrorFmt24C850("(a) invalid motion_type(%d)-0", motion);
            }
        }
        else
        {
            UnkObj24BF58 *pics[2][2];
            pics[0][0] = data_0027FF8C;
            pics[0][1] = data_0027FF98;
            pics[1][0] = data_0027FF90;
            pics[1][1] = data_0027FF9C;
            bottom = data_0028012C == 2;
            int newer = data_002800FC == 2 && data_0028009C != 0 && bottom != select[0][0];
            if (motion == 1 || !(type & 8))
            {
                func_0024DC68(pics[newer][select[0][0]], 0, 0, 0, 0x10, x, y, mv[0][0][0], mv[0][0][1], 0, 0);
            }
            else if (motion == 2)
            {
                func_0024DC68(pics[newer][select[0][0]], 0, 0, 0, 8, x, y, mv[0][0][0], mv[0][0][1], 0, 0);
                newer = data_002800FC == 2 && data_0028009C != 0 && bottom != select[1][0];
                func_0024DC68(pics[newer][select[1][0]], 0, 0, 8, 8, x, y, mv[1][0][0], mv[1][0][1], 0, 0);
            }
            else if (motion == 3)
            {
                newer = 0;
                if (data_0028009C != 0)
                    newer = 1;
                func_0024F218(out[0], dual, mv[0][0][0], mv[0][0][1]);
                func_0024DC68(pics[0][bottom], 0, 0, 0, 0x10, x, y, mv[0][0][0], mv[0][0][1], 0, 0);
                func_0024DC68(pics[newer][!bottom], 0, 0, 0, 0x10, x, y, out[0][0], out[0][1], 0, 1);
            }
            else
            {
                MpegErrorFmt24C850("(b) invalid motion_type(%d)-1", motion);
            }
        }
        average = 1;
    }
    if (type & 4)
    {
        if (data_0028012C == 3)
        {
            int field = 1;
            if (motion == 2)
            {
                func_0024DC68(data_0027FF84, 0, 0, 0, 0x10, x, y, mv[0][1][0], mv[0][1][1], 0, average);
            }
            else
            {
                func_0024DC68(data_0027FF84, select[0][1], 0, 0, 8, x, y, mv[0][1][0], mv[0][1][1] >> 1, field, average);
                func_0024DC68(data_0027FF84, select[1][1], 1, 0, 8, x, y, mv[1][1][0], mv[1][1][1] >> 1, field, average);
            }
        }
        else if (motion == 1)
        {
            func_0024DC68(select[0][1] ? data_0027FF9C : data_0027FF90, 0, 0, 0, 0x10, x, y, mv[0][1][0], mv[0][1][1], 0, average);
        }
        else if (motion == 2)
        {
            func_0024DC68(select[0][1] ? data_0027FF9C : data_0027FF90, 0, 0, 0, 8, x, y, mv[0][1][0], mv[0][1][1], 0, average);
            func_0024DC68(select[1][1] ? data_0027FF9C : data_0027FF90, 0, 0, 8, 8, x, y, mv[1][1][0], mv[1][1][1], 0, average);
        }
        else
        {
            MpegErrorFmt24C850("(c) invalid motion_type(%d)-2", motion);
        }
    }
}
#endif

int func_0024BE70(UnkObj24BDE0 *a, int b, int width, int height)
{
    UnkSub24BDE0 *s = a->mSub40;
    int count = width * height;
    width *= 16;
    int v = (b & 0x0FFFFFFF) | 0x20000000;
    height *= 16;
    s->mFieldE0 = height;
    s->mFieldD8 = v;
    s->mFieldE4 = count;
    s->mFieldDC = width;
    s->mFieldB0 = 0;
    return MpegDecodePicture24C1C0(a);
}

#ifdef NON_MATCHING
// still differs from the game.
int MpegRunCallback24BFE8(UnkObj24BFC0 *arg0, int *arg1)
{
    int ret;
    ret = 0;
    if (arg0)
    {
        __typeof__(arg0->mSub40) tmp1 = arg0->mSub40;
        char *s = (char *)tmp1;
        if (s)
        {
            int off = *arg1 * 8;
            __typeof__((off + (s + 0xC))) tmp2 = ((off + (s + 0xC)));
            int (*fn)(UnkObj24BFC0 *, int *, int) = *(int (**)(UnkObj24BFC0 *, int *, int))tmp2;
            if (fn)
                ret = fn(arg0, arg1, *(int *)(off + s + 0x10));
        }
    }
    return ret;
}
#endif

extern char data_002B04F8[];
extern "C" void func_00251D10(UnkObj24BF58 *, int);
extern "C" void func_00251E28(UnkObj24BF58 *, UnkObj24BF58 *, int);

void func_0024C6A0(int arg0)
{
    if (data_0028009C != 0)
    {
        MpegError24C880(data_002B04F8, (int *)arg0);
    }
    else if (data_0028012C == 3)
    {
        func_00251D10(data_0027FF84, arg0 - 1);
    }
    else
    {
        func_00251E28(data_0027FF90, data_0027FF9C, arg0 - 1);
    }
    data_0028009C = 0;
}

extern "C" void func_00250240(int);

void func_0024CF58(int arg0, int arg1)
{
    int sp[5];
    sp[0] = 2;
    MpegRunCallback24BFE8((int)data_0027FF54, sp);
    WaitIpuIdle250270();
    *(volatile int *)0x10002000 = 0;
    WaitIpuIdle250270();
    *(volatile int *)0x1000B410 = arg1 & 0x0FFFFFFF;
    *(volatile int *)0x1000B420 = 4;
    *(volatile int *)0x1000B400 = 0x101;
    func_00250240(arg0);
    WaitIpuIdle250270();
    sp[0] = 3;
    MpegRunCallback24BFE8((int)data_0027FF54, sp);
}

extern "C" int func_00251338(int, int);
extern "C" void func_00251418(int, int);
extern "C" int func_002514D0(int);

#ifdef NON_MATCHING
// 0x0024C348: still differs from the game.
int func_0024C348(void *arg0, int arg1, int arg2)
{
    int var_s4 = 0;
    char *temp_s0 = *(char **)((char *)arg0 + 0x40);
    int var_s2;
    if (arg2 == -1 || arg1 < arg2)
    {
        if (*(int *)(temp_s0 + 8) == 0)
        {
            *(int *)((char *)arg0 + 8) = 0;
            *(int *)(temp_s0 + 8) = 1;
        }
        var_s2 = 0;
        if (func_002514D0(0) != 0)
        {
            var_s2 = (func_00251338(data_00280084, *(int *)(temp_s0 + 4)) != 0);
        }
    }
    else
    {
        var_s4 = 1;
        var_s2 = func_002514D0(0);
        func_0024C038((int)arg0);
    }
    func_00251418(data_00280084, *(int *)(temp_s0 + 4));
    if (data_0028012C != 3 && var_s4 == 0)
    {
        data_0028009C = (data_0028009C == 0);
    }
    *(int *)((char *)arg0 + 8) = data_00280084 - *(int *)(temp_s0 + 0xAC);
    if (data_0028009C == 0)
    {
        data_00280084 += 1;
        *(int *)(temp_s0 + 4) += 1;
    }
    return var_s2;
}
#endif

int func_0024C4B0(void *arg0, int arg1, int arg2)
{
    int var_s3 = 0;
    char *temp_s0 = *(char **)((char *)arg0 + 0x40);
    data_0028009C = 0;
    if (arg2 == -1 || arg1 < arg2)
        var_s3 = 1;
    if (*(int *)(temp_s0 + 8) == 0)
    {
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)(temp_s0 + 8) = 1;
    }
    if (func_002514D0(0) != 0 && var_s3 != 0)
    {
        func_00251338(data_00280084, *(int *)(temp_s0 + 4));
    }
    data_0028009C = 1;
    if (func_00250A10() == 0)
    {
        func_0024C620((UnkObj24C620 *)arg0);
        *(int *)temp_s0 = 1;
        return 0;
    }
    int expected = (*(int *)(temp_s0 + 0xD4) ^ 1) ? 1 : 2;
    if (data_0028012C != expected)
        return -1;
    int r = func_002514D0(1);
    int var_s6 = 0;
    int cond = 0;
    if (r)
        cond = 1;
    if (cond && var_s3 != 0)
    {
        if (func_00251338(data_00280084, *(int *)(temp_s0 + 4)) != 0)
            var_s6 = 1;
    }
    func_00251418(data_00280084, *(int *)(temp_s0 + 4));
    int tmp = data_00280084;
    int off = *(int *)(temp_s0 + 0xAC);
    int next = tmp + 1;
    data_0028009C = 0;
    *(int *)((char *)arg0 + 8) = tmp - off;
    data_00280084 = next;
    *(int *)(temp_s0 + 4) += 1;
    if (var_s3 == 0)
    {
        func_0024C038((int)arg0);
    }
    return var_s6;
}

extern "C" int func_0024F010();
extern "C" int func_0024F700(int, int);
extern char data_002B0738[];
extern int data_002800A8;
extern int data_002800AC;

#ifdef NON_MATCHING
// 0x0024F4B0: still differs from the game.
int func_0024F4B0(int arg0)
{
    int n = data_002800A8 * data_002800AC;
    *(int *)((char *)&data_00280578 + 0x284) = 0;
    data_00280578.mIdx280 = 0;
    int half = (data_0028012C != 3) ? (n >> 1) : n;
    int st;
    do
    {
        st = func_0024F700(arg0, half);
    } while (st == 1 || st == 3);
    WaitIpuIdle250270();
    int s = (func_0024F010() == 0) ? 2 : st;
    int ret = (s == 0);
    while ((*(volatile u32 *)0x1000D400 >> 8) & 1)
        ;
    if (s == 0)
        MpegRunMacroblock24E088(data_00280578.mIdx280 == 0);
    if ((u32)(s - 1) < 2U)
        MpegError24C880(data_002B0738);
    return ret;
}
#endif

extern char data_002BA700[];

#ifdef NON_MATCHING
// 0x0024C8D8: still differs from the game.
void func_0024C8D8(int arg0, int arg1)
{
    char *dst = (char *)(((u32)data_002BA700 & 0x0FFFFFFF) | 0x20000000);
    s32 rem = arg1;
    int src = arg0;
    while (rem > 0)
    {
        src = (rem <= 0xFFF40) ? rem : 0xFFF40;
        __typeof__(rem) tmp1 = rem;
        rem -= src;
        u64 tag = ((u64)(src & 0x0FFFFFFF) << 32) | (((tmp1 != 0) ? 3 : 0) << 28) | ((src + 0xF) >> 4);
        src += src;
        *(u64 *)dst = tag;
        dst += 0x10;
    }
    *(volatile int *)0x1000B430 = (u32)data_002BA700 & 0x0FFFFFFF;
    *(volatile int *)0x1000B420 = 0;
    *(volatile int *)0x1000B400 = 0x105;
}
#endif

int func_0024F3A0()
{
    int inc = 0;
    int again;
    do
    {
        u32 code = func_002503C8(0);
        switch (code)
        {
        case 0x22:
            again = 1;
            break;
        case 0x23:
            again = 1;
            inc += 0x21;
            break;
        case 0:
        {
            int bits = func_00250580(0xB);
            if (data_00280830 != 0 && bits == 0xF)
            {
                func_002506B8(0xB);
                again = 1;
                break;
            }
            MpegErrorFmt24C850("Invalid macroblock_address_increment code(0x%08x)", code);
            data_00280088 = 1;
            return 1;
        }
        default:
            inc += code;
            again = 0;
            break;
        }
    } while (again);
    return inc;
}

void func_0024D5B8(int, int, int, int, int (*)[2][2], int (*)[2], int *); // 0x0024D5B8

struct UnkPic24D280
{
    int mBase00;
    int pad04[3];
    int mStride10;
};

extern int data_0027FF4C;
extern UnkPic24D280 *data_002801C4;
extern UnkPic24D280 *data_002801C8;
extern UnkPic24D280 *data_002801CC;

#ifdef NON_MATCHING
// 0x0024D280: 18 one-sided diffs (206/205 insns): $s5 vs $t9 for data_0028012C high half.
int func_0024D280(int arg0, int arg1, int type, int motion, int (*mv)[2][2], int (*select)[2], int *dual)
{
    int x = arg0 % data_002800A8;
    int y = arg0 / data_002800A8;
    int sx = x * 16;
    int sy = y * 16;
    int intra = type & 1;
    if (intra != 0)
    {
        while ((*(volatile u32 *)0x1000D400 >> 8) & 1)
            ;
        data_00280578.mBlocks[data_00280578.mIdx280].mField138 = 0;
    }
    else
    {
        if ((u32)(motion - 1) >= 3U)
        {
            MpegErrorFmt24C850("Invalid modion type -- ignored(%d)", motion);
            data_00280088 = 1;
            return 0;
        }
        func_0024D5B8(sx, sy, type, motion, mv, select, dual);
        while ((*(volatile u32 *)0x1000D400 >> 8) & 1)
            ;
        int count = data_00280578.mBlocks[data_00280578.mIdx280].mCount12C;
        u64 *dma = (u64 *)((data_0027FF4C & 0x0FFFFFFF) | 0x20000000);
        for (int i = 0; i < count; i++)
        {
            u64 id = (i == count - 1) ? 0ULL : 3ULL;
            int idx = data_00280578.mIdx280;
            u32 addr0 = ((u32 *)data_00280578.mBlocks[idx].pad08)[i] & 0x0FFFFFFF;
            u32 addr1 = ((u32 *)data_00280578.mBlocks[idx].pad08)[i + 4] & 0x0FFFFFFF;
            dma[0] = ((u64)addr0 << 32) | 0x30000030ULL;
            dma[2] = ((u64)addr1 << 32) | (id << 28) | 0x30ULL;
            dma += 4;
        }
        __asm__ __volatile__("sync");
        int idx = data_00280578.mIdx280;
        *(volatile u32 *)0x1000D480 = data_00280578.mBlocks[idx].mField00;
        *(volatile u32 *)0x1000D430 = data_0027FF4C;
        *(volatile u32 *)0x1000D420 = 0;
        *(volatile u32 *)0x1000D400 = 0x105;
        data_00280578.mBlocks[idx].mField138 = 1;
    }
    if (arg1 == 1 && (type & 2))
        data_00280578.mBlocks[data_00280578.mIdx280].pad134 = arg1;
    else
        data_00280578.mBlocks[data_00280578.mIdx280].pad134 = 0;
    data_00280578.mBlocks[data_00280578.mIdx280].mIntra130 = intra;
    if (data_0028012C == 3)
    {
        UnkPic24D280 *pic = data_002801C4;
        data_00280578.mBlocks[data_00280578.mIdx280].mField128 = pic->mBase00 + (x * pic->mStride10 + y) * 0x180;
    }
    else
    {
        UnkPic24D280 *pic = (data_0028012C == 2) ? data_002801CC : data_002801C8;
        data_00280578.mBlocks[data_00280578.mIdx280].mField128 = pic->mBase00 + (x * pic->mStride10 + y) * 0x180;
    }
    return 1;
}
#endif

extern int data_0028008C;
extern int data_00280090;

#ifdef NON_MATCHING
void func_0024CE70(UnkObj24BF58 *a0, UnkObj24BF58 *a1, UnkObj24BF58 *a2, UnkObj24BF58 *a3, UnkObj24BF58 *a4, UnkObj24BF58 *a5, UnkObj24BF58 *a6, UnkObj24BF58 *a7, UnkObj24BF58 *a8, int p0, int p1, int p2)
{
    int sz = (data_0028008C * data_00280090) / 512;
    *(int *)a0 = (p0 & 0x0FFFFFFF) | 0x20000000;
    *(int *)a1 = (p1 & 0x0FFFFFFF) | 0x20000000;
    *(int *)a2 = (p2 & 0x0FFFFFFF) | 0x20000000;
    *(int *)a3 = (p0 & 0x0FFFFFFF) | 0x20000000;
    *(int *)a4 = (p1 & 0x0FFFFFFF) | 0x20000000;
    *(int *)a5 = (p2 & 0x0FFFFFFF) | 0x20000000;
    *(int *)a6 = ((sz * 0x180 + p0) & 0x0FFFFFFF) | 0x20000000;
    *(int *)a7 = ((sz * 0x180 + p1) & 0x0FFFFFFF) | 0x20000000;
    *(int *)a8 = ((sz * 0x180 + p2) & 0x0FFFFFFF) | 0x20000000;
}
#endif

extern int data_00280130;

void func_0024F218(int *arg0, int *arg1, int arg2, int arg3)
{
    if (data_0028012C == 3)
    {
        if (data_00280130 != 0)
        {
            arg0[0] = ((arg2 + (arg2 > 0 ? 1 : 0)) >> 1) + arg1[0];
            arg0[1] = ((arg3 + (arg3 > 0 ? 1 : 0)) >> 1) + arg1[1] - 1;
            arg0[2] = ((arg2 * 3 + (arg2 > 0 ? 1 : 0)) >> 1) + arg1[0];
            arg0[3] = ((arg3 * 3 + (arg3 > 0 ? 1 : 0)) >> 1) + arg1[1] + 1;
        }
        else
        {
            arg0[0] = ((arg2 * 3 + (arg2 > 0 ? 1 : 0)) >> 1) + arg1[0];
            arg0[1] = ((arg3 * 3 + (arg3 > 0 ? 1 : 0)) >> 1) + arg1[1] - 1;
            arg0[2] = ((arg2 + (arg2 > 0 ? 1 : 0)) >> 1) + arg1[0];
            arg0[3] = ((arg3 + (arg3 > 0 ? 1 : 0)) >> 1) + arg1[1] + 1;
        }
        return;
    }
    arg0[0] = ((arg2 + (arg2 > 0 ? 1 : 0)) >> 1) + arg1[0];
    int y = ((arg3 + (arg3 > 0 ? 1 : 0)) >> 1) + arg1[1];
    arg0[1] = y;
    if (data_0028012C == 1)
        arg0[1] = y - 1;
    else
        arg0[1] = y + 1;
}

extern void (*data_00280848[8])(UnkPred24E088 *);
extern void (*data_00280868[8])(UnkPred24E088 *);

#ifdef NON_MATCHING
// 0x0024DC68: 279 diffs (261 vs 264 insns)
void func_0024DC68(UnkObj24BF58 *arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8, int arg9, int arg10)
{
    UnkPic24D280 *pic = (UnkPic24D280 *)arg0;
    int count = data_00280578.mBlocks[data_00280578.mIdx280].mCount12C;
    UnkPred24E088 *fwd = &data_00280578.mBlocks[data_00280578.mIdx280].mForwardArgs48[count];
    UnkPred24E088 *bwd = &data_00280578.mBlocks[data_00280578.mIdx280].mBackwardArgsB8[count];
    int base = data_0027FF50;
    int y = (arg7 >> 1) + arg5;
    int v0, v1;
    if (arg9 != 0)
    {
        v0 = (arg8 >> 1) * 2;
        v1 = arg3 + arg1;
    }
    else
    {
        v0 = arg8 >> 1;
        v1 = arg3 + arg1;
    }
    int x = v0 + arg6 + v1;
    int ty = y >> 4;
    int tx = x >> 4;
    int sp10 = ty * pic->mStride10 + tx;
    int mx = x - (tx << 4);
    fwd->mField04 = y - (ty << 4);
    fwd->mField00 = base + ((arg2 + arg3) << 5);
    int t9 = arg8 & 1;
    if (t9 != 0)
    {
        if (mx + (arg4 << arg9) < 0x10)
        {
            fwd->mField08 = arg4;
            fwd->mField0C = 0;
        }
        else
        {
            int w = (0x10 >> arg9) - (mx >> arg9) - 1;
            fwd->mField08 = w;
            fwd->mField0C = arg4 - w;
        }
    }
    else
    {
        if (mx + (arg4 << arg9) <= 0x10)
        {
            fwd->mField08 = arg4;
            fwd->mField0C = 0;
        }
        else
        {
            int w = (0x10 >> arg9) - (mx >> arg9);
            fwd->mField08 = w;
            fwd->mField0C = arg4 - w;
        }
    }
    int a1 = data_00280578.mBlocks[data_00280578.mIdx280].mField00 + count * 0x600;
    int a5_2 = mx * 0x10;
    int fp = arg10 * 4;
    int c7 = arg7 / 2;
    int spC = fp | ((arg7 & 1) * 2) | t9;
    int c8 = arg8 / 2;
    int cy = (c7 >> 1) + (arg5 >> 1);
    fwd->mField10 = 0x10 << arg9;
    fwd->mField14 = a1 + a5_2;
    int h2 = arg3 >> 1;
    fwd->mField18 = a1 + (a5_2 + 0x300);
    int w2 = arg4 >> 1;
    int cx;
    if (arg9 != 0)
    {
        cx = ((c8 >> 1) * 2) + (arg6 >> 1) + (h2 + arg1);
    }
    else
    {
        cx = (c8 >> 1) + (arg6 >> 1) + (h2 + arg1);
    }
    int cty = cy >> 3;
    int ctx = cx >> 3;
    int cmx = cx - (ctx << 3);
    int ct9 = c8 & 1;
    bwd->mField04 = cy - (cty << 3);
    bwd->mField00 = base + ((arg2 + h2) * 0x10 + 0x200);
    if (ct9 != 0)
    {
        if (cmx + (w2 << arg9) < 8)
        {
            bwd->mField08 = w2;
            bwd->mField0C = 0;
        }
        else
        {
            int w = (8 >> arg9) - (cmx >> arg9) - 1;
            bwd->mField08 = w;
            bwd->mField0C = w2 - w;
        }
    }
    else
    {
        if (cmx + (w2 << arg9) <= 8)
        {
            bwd->mField08 = w2;
            bwd->mField0C = 0;
        }
        else
        {
            int w = (8 >> arg9) - (cmx >> arg9);
            bwd->mField08 = w;
            bwd->mField0C = w2 - w;
        }
    }
    bwd->mField10 = 8 << arg9;
    int a2_3 = cmx * 8;
    int t1_3 = pic->mBase00;
    int a0_3 = (((cty - ty) * 2 + (ctx - tx)) * 0x180) + a1;
    bwd->mField14 = a0_3 + (a2_3 + 0x100);
    bwd->mField18 = a0_3 + (a2_3 + 0x400);
    int idx = data_00280578.mIdx280;
    ((int *)data_00280578.mBlocks[idx].pad08)[count] = t1_3 + sp10 * 0x180;
    data_00280578.mBlocks[idx].mForward28[count] = data_00280848[spC];
    ((int *)data_00280578.mBlocks[idx].pad08)[count + 4] = (sp10 + pic->mStride10) * 0x180 + t1_3;
    data_00280578.mBlocks[idx].mBackward38[count] = data_00280868[fp | ((c7 & 1) * 2) | ct9];
    data_00280578.mBlocks[idx].mCount12C++;
}
#endif
