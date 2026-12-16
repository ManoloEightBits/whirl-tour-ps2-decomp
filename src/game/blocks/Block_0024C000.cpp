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

void func_0024BFE8(int, int *);         // 0x0024BFE8
void func_0024C348();              // 0x0024C348
void func_0024C4B0();              // 0x0024C4B0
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

int func_0024C1C0(UnkObj24BDE0 *);

struct UnkEnt24BFC0 { int mField00; int mField04; };

struct UnkSub24BFC0 { char pad00[0x0C]; UnkEnt24BFC0 mEnt0C[1]; };

struct UnkObj24BFC0 { char pad00[0x40]; UnkSub24BFC0 *mSub40; };

int func_0024BDE0(UnkObj24BDE0 *a, int b, int c)
{
UnkSub24BDE0 *s = a->mSub40; int v = (b & 0x0FFFFFFF) | 0x20000000; s->mFieldB0 = 1; s->mFieldD8 = v; s->mFieldE4 = c; s->mFieldE0 = 0; s->mFieldDC = 0; return func_0024C1C0(a);
}

int func_0024BE28(UnkObj24BDE0 *a, int b, int c)
{
UnkSub24BDE0 *s = a->mSub40; int v = (b & 0x0FFFFFFF) | 0x20000000; s->mFieldE4 = c; s->mFieldD8 = v; s->mFieldB0 = 0; s->mFieldE0 = 0; s->mFieldDC = 0; return func_0024C1C0(a);
}

#ifdef NON_MATCHING
// 0x0024BFC0: 5 of 9 words differ: the game forms s+0xC and s+i*8 from the sub pointer in two registers (v1/v0); every address form tried folds to one base
int func_0024BFC0(UnkObj24BFC0 *a, int i, int c, int d)
{
char *s = (char *)a->mSub40; int off = i * 8; int *p = (int *)(s + 0xC + off); ((int *)(s + off))[4] = d; int old = *p; *p = c; return old;
}
#endif

void func_0024C038(int arg0)
{
    UnkArgs24C038 sp;
    sp.mField00 = 1;
    func_0024BFE8(arg0, (int *)&sp);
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

void func_0024C108(UnkObj24C108 *arg0, int arg1, int arg2)
{
    arg0->mField04 = arg2; arg0->mField00 = arg1; arg0->mField08 = arg1; arg0->mField0C = arg1;
}

void func_0024C120(UnkObj24C120 *arg0)
{
    arg0->mField0C = arg0->mField08;
}

void func_0024C130(UnkObj24C120 *arg0)
{
    arg0->mField08 = arg0->mField0C;
}

int func_0024C1A8(UnkObj24C1A8 *arg0)
{
    return (arg0->mField00 + arg0->mField04) - arg0->mField08;
}

#ifdef NON_MATCHING
// 0x0024C470: 2 of 15 words differ
void func_0024C470()
{
    if (data_0028012C != 3)
    {
        func_0024C4B0();
        return;
    }
    func_0024C348();
}
#endif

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
    int temp_a0;
    int temp_a5;
    int var_a0;
    int var_v0;

    temp_a0 = *arg0;
    temp_a5 = 0x10 << arg1;
    var_a0 = (arg4 != 0) ? (temp_a0 >> 1) : temp_a0;
    if (arg2 > 0)
    {
        var_a0 = var_a0 + 1 + (((arg2 - 1) << arg1) + arg3);
        var_v0 = var_a0 * 2;
        if (var_a0 >= temp_a5)
        {
            var_a0 -= temp_a5 * 2;
            goto block_6;
        }
    }
    else
    {
        var_v0 = var_a0 * 2;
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
    *arg0 = (arg4 == 0) ? var_a0 : var_v0;
}
#endif

struct UnkWork24C140
{
    unsigned int mBase00;
    unsigned int mSize04;
    unsigned int mCur08;
};
void MpegError24C880(const char *); // 0x0024C880

unsigned int func_0024C140(UnkWork24C140 *arg0, int size, unsigned int align)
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

struct UnkBlock24C728
{
    int mField00[0x140 / 4];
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
// 0x0024C728: 8 of 19 words differ (global store scheduling on data_00280578)
void func_0024C728()
{
    func_0024EFE8(1);
    data_00280578.mBlocks[0].mField00[0] = (int)data_0027FF48;
    data_00280578.mBlocks[0].mField00[1] = (int)(data_0027FF48 + 0x1800);
    data_00280578.mBlocks[1].mField00[0] = (int)(data_0027FF48 + 0x1B00);
    data_00280578.mBlocks[1].mField00[1] = (int)(data_0027FF48 + 0x3300);
    data_00280578.mIdx280 = 0;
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

int func_0024F900(int *arg0, int *arg1, int *arg2, int *arg3)
{
    int ret = 1;
    data_002801BC = 1;
    data_00280578.mBlocks[data_00280578.mIdx280].mField00[0x13C / 4] = 1;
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
                func_0024BFE8((int)data_0027FF54, var_a1);
                return;
            }
        }
    }
    func_0024C840(arg0, var_a1);
}

int func_0024C470(UnkObj24C620 *, int, int);
extern "C" void func_0024C850(const char *, int);
extern "C" u32 func_00250A10();
extern int data_00280830;
extern int data_00280800;
extern char data_002B0498[];

int func_0024C1C0(UnkObj24C620 *arg0) {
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

int func_00240AE8(); // 0x00240AE8
int func_00240B30(); // 0x00240B30
void func_00255F60(int, int); // 0x00255F60
extern int data_0027FFA4;

// Resets the IPU and stops its DMA channels. The last D_ENABLEW write is not volatile: it goes in the delay slot.
extern "C" void func_0024C778()
{
    data_002801BC = 0;
    data_0027FFA4 = 1;
    func_00240AE8();
    *(volatile u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 | 0x10000;
    *(volatile u32 *)0x1000B000 = 0;
    *(volatile u32 *)0x1000B400 = 0;
    *(volatile u32 *)0x1000D400 = 0;
    *(u32 *)0x1000F590 = *(volatile u32 *)0x1000F520 & ~0x10000;
    func_00240B30();
    *(volatile u32 *)0x1000B020 = 0;
    *(volatile u32 *)0x1000B420 = 0;
    *(volatile u32 *)0x1000D420 = 0;
    *(volatile u32 *)0x10002010 = 0x40000000;
    func_00255F60(0, 0);
}

u32 func_002507D0(int);           // 0x002507D0
void func_00250270();             // 0x00250270
extern "C" void func_00250240(int); // 0x00250240
extern "C" void func_00250C08();  // 0x00250C08
void func_0024CF58(int, int);     // 0x0024CF58
extern "C" void func_0024CB28(UnkObj24C088 *); // 0x0024CB28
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

void func_0024C9D0()
{
    data_0027FF54->mSub40->mFieldD4 = 0;
    u32 bits = func_002507D0(32);
    data_002800B4 = bits & 0xF;
    data_002800B0 = (bits >> 4) & 0xF;
    data_002800A4 = (bits >> 8) & 0xFFF;
    data_002800A0 = bits >> 20;
    if (data_002800A4 > 2800)
        MpegError24C880("vertical size > 2800");
    bits = func_002507D0(30);
    data_002800C0 = bits & 1;
    data_002800BC = (bits >> 1) & 0x3FF;
    data_002800B8 = bits >> 12;
    if ((data_00280820 = func_002507D0(1)) != 0)
    {
        func_00250270();
        func_00250240(0x50000000);
        func_00250270();
    }
    else
    {
        func_0024CF58(0x50000000, (int)&data_00280000);
    }
    if ((data_00280824 = func_002507D0(1)) != 0)
    {
        func_00250270();
        func_00250240(0x58000000);
        func_00250270();
    }
    else
    {
        func_0024CF58(0x58000000, (int)&data_00280040);
    }
    func_00250C08();
    func_0024CB28(data_0027FF54);
}
