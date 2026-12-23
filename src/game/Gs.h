#ifndef WHIRL_TOUR_GAME_GS_H
#define WHIRL_TOUR_GAME_GS_H

#include "common/types.h"

/* The data of the layer under GL.h (0x0019C000..0x001A1000), which writes the packets for the graphics chip (GS)
   and the chain of the frame. */

// The chain of the frame and the packet being written
struct UnkBuf2670A0
{
    unsigned int mBegin00; // 0x00: the chain
    unsigned int mLimit04; // 0x04
    u64 *mPtr08;   // 0x08: next word of the chain being written
    u64 *mStart0C; // 0x0C: packet sent at once
    void *mEnd10;  // 0x10
    u64 *mCur14;   // 0x14
};
extern UnkBuf2670A0 data_002670A0;

// FRAME and ZBUF registers of the GS
struct GsFrame
{
    u64 mBase : 9; // buffer address / 0x2000
    u64 mPad9 : 7;
    u64 mWidth : 6; // buffer width / 64
    u64 mPad22 : 2;
    u64 mFormat : 6;
    u64 mPad30 : 2;
    u64 mMask : 32;
};

// DISPLAY1 and DISPLAY2 registers of the GS
struct GsDisplay
{
    u64 mX : 12;
    u64 mY : 11;
    u64 mScaleX : 4; // minus one
    u64 mScaleY : 2; // minus one
    u64 mPad29 : 3;
    u64 mWidth : 12; // minus one
    u64 mHeight : 11; // minus one
    u64 mPad55 : 9;
};

// CLAMP_1 register of the GS
struct GsClamp
{
    u64 mWrapS : 2; // 0 repeats, 1 clamps
    u64 mWrapT : 2;
    u64 mPad4 : 60;
};

// The low half of the TEX1_1 register is in the upper one of this doubleword
struct GsTex1
{
    u64 mPad0 : 37;
    u64 mMagLinear : 1;
    u64 mMinFilter : 3; // 0 nearest, 1 linear
    u64 mPad41 : 23;
};

// The GS buffer: a small packet that is sent at once, the frame and display registers of both buffers and the screen size.
struct GsState2B2530
{
    u64 mPacket[0x200]; // 0x0000
    int mField1000;
    int mField1004;
    int mField1008;
    int mField100C;
    int mField1010;
    int mField1014;
    int mField1018;
    int mField101C;     // highest value of mField1004
    int mField1020;
    int mField1024;
    unsigned int mChains1028[2]; // where the chain of each buffer goes
    unsigned int mChain1030;
    int pad1034;
    GsFrame mFrame1038[2];
    GsFrame mZBuf1048;
    u64 field_1050;
    u64 mDispFb1058[2];
    u64 mDispFb1068[2];
    GsDisplay mDisplay1078[2];
    char pad1088[0x10];
    int mField1098;
    int pad109C;
    int mBack10A0;      // which of the two buffers is drawn
    int mField10A4;     // which of the two chains is written
    char pad10A8[0x24];
    unsigned int mTexStart10CC; // blocks for textures: the first and the next free one
    unsigned int mTexNext10D0;
    int mField10D4;
    int mField10D8;
    int mField10DC;
    int mField10E0;
    int mField10E4;
    int mField10E8;
    int mProgram10EC;
    GsClamp mClamp10F0;
    GsTex1 mTex1_10F8;
    int pad1100;
    int mField1104;
    int mMode1108;
    int mWidth110C;
    int mHeight1110;
    int mLeft1114;      // of the picture, in the units of the GS
    int mTop1118;
    int mOffsetX111C;   // of the picture on the screen
    int mOffsetY1120;
    int mField1124;
    int mField1128;
};
extern GsState2B2530 data_002B2530;

// A piece of the video memory for textures, in a ring (see PrintVramBlocks1A0778)
struct Ent266090
{
    u64 mField00;
    u32 mField08; // texture, -1 when free
    u16 mField0C; // first block
    u16 mField0E; // blocks
};
extern Ent266090 data_00266090[];
extern u32 data_00266080; // oldest entry
extern u32 data_00266084; // next entry
extern u32 data_00266088; // entries

// What goes after the chain, in the same memory
struct GsChain
{
    char mWords[0x140800];
    Mat4x4f mTransforms140800[2000];
    Mat4x4f mLightDirs15FC00[2000];
    Mat4x4f mLightColors17F000[2000];
    Mat4x4f mViewports19E400[24]; // scale and offset of each viewport
    Mat4x4f mTexGen19EA00[1];
};
#define CHAIN ((GsChain *)data_002B2530.mChain1030)

#endif /* WHIRL_TOUR_GAME_GS_H */
