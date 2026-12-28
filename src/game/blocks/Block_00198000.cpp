#include "common/types.h"
#include "common/libc.h"
#include "game/GL.h"
#include "game/Gs.h"
#include "game/FEScreen.h"

// Functions of 0x00198000..0x0019BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void SetSceneDefaults197BC8(int);                               // 0x00197BC8
void func_001982D0(int, int);                          // 0x001982D0
void SceneEntryInit198628(int, int, int, int);                // 0x00198628
void InitTextObj198E08(int, int, int, int, int, int, int); // 0x00198E08
void Nop199738();                                  // 0x00199738
void ListAddTail1BD240(int);                               // 0x001BD240
void ListRemove1BD360(void *);                            // 0x001BD360
int MemAlloc1BD958(int);                                // 0x001BD958
void MemFree1BD978(void *);                            // 0x001BD978

extern int data_002B2500[];

int CreateSceneRoot198090(int arg0)
{
    int result;

    result = MemAlloc1BD958(0x318);
    if (result != 0)
    {
        SetSceneDefaults197BC8(result);
        func_001982D0(result, arg0);
    }
    return result;
}

void AddToList198330(int arg0, int arg1)
{
    if (arg1 != 0)
    {
        ListAddTail1BD240(arg0 + 0xC);
    }
}

void func_001983A0(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
    InitTextObj198E08(arg0 + 0x2C, arg1, arg2, arg3, arg4, arg5, arg6);
}

int CreateSceneEntry198578(int arg0, int arg1, int arg2)
{
    int result;

    result = MemAlloc1BD958(0x14);
    if (result != 0)
    {
        SceneEntryInit198628(result, arg0, arg1, arg2);
    }
    return result;
}

void SelectDrawMode1A3410(int); // 0x001A3410
int GetPtr0_198D00(int);  // 0x00198D00
int GetPtr40_198D08(int);  // 0x00198D08

void PushViewMatrices198BE8(void *arg0)
{
    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadMatrixf((const f32 *)GetPtr40_198D08((int)arg0));
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadMatrixf((const f32 *)GetPtr0_198D00((int)arg0));
    glClear(GL_COLOR_BUFFER_BIT);
    SelectDrawMode1A3410(1);
    glEnable(GL_POLYGON_OFFSET_FILL);
    glPolygonOffset(1.0f, 4.0f);
}

int GetPtr0_198D00(int arg0)
{
    return arg0;
}

int GetPtr40_198D08(int arg0)
{
    return arg0 + 0x40;
}

int GetPtr80_198D10(int arg0)
{
    return arg0 + 0x80;
}

int GetPtrC0_198D18(int arg0)
{
    return arg0 + 0xC0;
}

int CreateObj34198D50(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
{
    int result;

    result = MemAlloc1BD958(0x34);
    if (result != 0)
    {
        InitTextObj198E08(result, arg0, arg1, arg2, arg3, arg4, arg5);
    }
    return result;
}

void ActionMemFree198DE8(void *arg0)
{
    MemFree1BD978(arg0);
}

void func_001990C8()
{
    Nop199738();
}

void Nop199738()
{
}

void Nop19A610()
{
}

void DrawEnd19A6B0()
{
    glEnable(GL_DEPTH_TEST);
    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();
}

void ApplySceneCamera197D98();                                       // 0x00197D98
void SelectDrawMode1A3410(int);                                    // 0x001A3410

// UnkObj1982D0 (0x001982D0): no RTTI; its layout is the fields these methods use.
struct UnkObj1982D0
{
    char field_0x0[0x74];
    int mField74;                // 0x74

    void Method1982D0(int arg1); // 0x001982D0
};

void UnkObj1982D0::Method1982D0(int arg1)
{
    mField74 = arg1;
    ApplySceneCamera197D98();
}

// UnkObj198C78 (0x00198C78): no RTTI; its layout is the fields these methods use.
struct UnkObj198C78
{
    char field_0x0[0x14C];
    int mField14C;         // 0x14C

    void Method198C78();   // 0x00198C78
};

void UnkObj198C78::Method198C78()
{
    glDisable(GL_POLYGON_OFFSET_FILL);
    glMatrixMode(GL_PROJECTION);
    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();
    glBindTexture(GL_TEXTURE_2D, mField14C);
    glCopyTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, 0, 0, 0x80, 0x80);
    glClear(GL_DEPTH_BUFFER_BIT);
    SelectDrawMode1A3410(0);
}

// UnkObj198D20 (0x00198D20): no RTTI; its layout is the fields these methods use.
struct UnkObj198D20
{
    char field_0x0[0x14C];
    int mField14C;         // 0x14C

    int GetField14C();     // 0x00198D20
};

int UnkObj198D20::GetField14C()
{
    return mField14C;
}

// UnkObj199C88 (0x00199C88..0x00199D60): no RTTI; its layout is the fields these methods use.
struct UnkObj199C88
{
    u32 mField0;         // 0x0
    u32 mField4;         // 0x4
    u32 mField8;         // 0x8
    u32 mFieldC;         // 0xC
    void *mField10;      // 0x10
    int mField14;        // 0x14

    void InitPool199C58(u32 a, u32 b); // 0x00199C58
    void Method199C78(void *a, int b); // 0x00199C78
    void ResetCursor199C88(); // 0x00199C88
    void AlignCursor199CA8(int alignBits); // 0x00199CA8
    u32 AllocAligned199CD8(int size, int alignBits); // 0x00199CD8
    void ResetCursor199D60(); // 0x00199D60
};

extern UnkObj199C88 data_00265CE8;

void UnkObj199C88::InitPool199C58(u32 a, u32 b)
{
    do {
        mField4 = b;
        mFieldC = a;
        mField14 = 0;
    } while (0);
    mField0 = a;
    mField8 = a;
    mField10 = 0;
}

void UnkObj199C88::Method199C78(void *a, int b)
{
    do { mField14 = b; } while (0);
    mField10 = a;
}

void UnkObj199C88::AlignCursor199CA8(int alignBits)
{
    u32 align = 1 << alignBits;
    u32 rem = mField8 & (align - 1);
    if (rem != 0)
        mField8 += align - rem;
}

u32 UnkObj199C88::AllocAligned199CD8(int size, int alignBits)
{
    u32 align = 1 << alignBits;
    u32 mask = align - 1;
    u32 rem = mField8 & mask;
    if (rem != 0)
        mField8 += align - rem;
    if (mField8 + size >= mField0 + mField4)
    {
        if (mFieldC < mField8)
            mFieldC = mField8;
        mField8 = mField0;
        u32 rem0 = mField0 & mask;
        if (rem0 != 0)
            mField8 = mField0 + (align - rem0);
    }
    u32 cur = mField8;
    mField8 = cur + size;
    return cur;
}

u32 AllocFromPool199740(int size, int alignBits)
{
    UnkObj199C88 *p = &data_00265CE8;
    u32 align = 1 << alignBits;
    u32 mask = align - 1;
    u32 rem = p->mField8 & mask;
    if (rem != 0)
        p->mField8 += align - rem;
    if (p->mField8 + size >= p->mField0 + p->mField4)
    {
        if (p->mFieldC < p->mField8)
            p->mFieldC = p->mField8;
        p->mField8 = p->mField0;
        u32 rem0 = p->mField0 & mask;
        if (rem0 != 0)
            p->mField8 = p->mField0 + (align - rem0);
    }
    u32 cur = p->mField8;
    p->mField8 = cur + size;
    return cur;
}

u32 AllocAligned161997D0(int size)
{
    UnkObj199C88 *p = &data_00265CE8;
    u32 rem = p->mField8 & 0xF;
    if (rem != 0)
        {
        u32 pad = 0x10 - rem;
        p->mField8 += pad;
    }
    if (p->mField8 + size >= p->mField0 + p->mField4)
    {
        if (p->mFieldC < p->mField8)
            p->mFieldC = p->mField8;
        p->mField8 = p->mField0;
        u32 rem0 = p->mField0 & 0xF;
        if (rem0 != 0)
        {
            u32 pad0 = 0x10 - rem0;
            p->mField8 = p->mField0 + pad0;
        }
    }
    u32 cur = p->mField8;
    p->mField8 = cur + size;
    return cur;
}

// AllocAligned161997D0: register differences; RingAllocVectors199858: 52/55 match (slt count < padded hoisted
// before ptr + bytes).

void RingAllocVectors199858(int count, int alignBits, void **outPtr)
{
    UnkObj199C88 *p = &data_00265CE8;
    u32 align = 1 << alignBits;
    u32 mask = align - 1;
    int padded = (count + 3) & ~3;
    u32 rem = p->mField8 & mask;
    int bytes = padded * 0xC;
    if (rem != 0)
        p->mField8 += align - rem;
    if (p->mField8 + bytes >= p->mField0 + p->mField4)
    {
        if (p->mFieldC < p->mField8)
            p->mFieldC = p->mField8;
        u32 rem0 = p->mField0 & mask;
        p->mField8 = p->mField0;
        if (rem0 != 0)
            p->mField8 = p->mField0 + (align - rem0);
    }
    u32 ptr = p->mField8;
    p->mField8 = ptr + bytes;
    *outPtr = (void *)ptr;
    if (count < padded)
        memset((void *)(ptr + count * 0xC), 0, (padded - count) * 0xC);
}

void AllocTripleBuffers199BA0(int count, int alignBits, u32 *out0, u32 *out1, u32 *out2)
{
    UnkObj199C88 *p = &data_00265CE8;
    u32 align = 1 << alignBits;
    u32 mask = align - 1;
    int padded = (count + 3) & ~3;
    u32 rem = p->mField8 & mask;
    int bytes = padded * 0x1C;
    if (rem != 0)
        p->mField8 += align - rem;
    if (p->mField8 + bytes >= p->mField0 + p->mField4)
    {
        if (p->mFieldC < p->mField8)
            p->mFieldC = p->mField8;
        u32 rem0 = p->mField0 & mask;
        p->mField8 = p->mField0;
        if (rem0 != 0)
            p->mField8 = p->mField0 + (align - rem0);
    }
    u32 cur = p->mField8;
    u32 v1 = cur + padded * 0x10;
    p->mField8 = cur + bytes;
    *out0 = cur;
    *out1 = v1;
    *out2 = v1 + padded * 8;
}

void AlignGlobalCursor199D80(int alignBits)
{
    u32 align = 1 << alignBits;
    u32 rem = data_00265CE8.mField8 & (align - 1);
    if (rem != 0)
        data_00265CE8.mField8 += align - rem;
}

void DrawBegin19A640()
{
    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0f, 1000.0f, 0.0f, 1000.0f, -1000.0f, 1000.0f);
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadIdentity();
    glDisable(GL_DEPTH_TEST);
}

struct UnkObj19AE48
{
    char pad00[0x60];
    int mField60; // 0x60
    int mField64; // 0x64
    int mField68; // 0x68
    int mField6C; // 0x6C
};

void SetViewport19AE48(UnkObj19AE48 *arg0, int arg1, int arg2, int arg3, int arg4)
{
    arg0->mField60 = arg1;
    arg0->mField64 = arg2;
    arg0->mField68 = arg3;
    arg0->mField6C = arg4;
    glViewport(arg1, arg2, arg3, arg4);
}

void UnkObj199C88::ResetCursor199C88()
{
    u32 tmp;

    tmp = mField8;
    if ((u32) mFieldC < tmp)
    {
        mFieldC = tmp;
    }
    mField8 = (u32) mField0;
}

void UnkObj199C88::ResetCursor199D60()
{
    u32 tmp;

    tmp = mField8;
    if ((u32) mFieldC < tmp)
    {
        mFieldC = tmp;
    }
    mField8 = (u32) mField0;
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

extern f32 data_002659E0;
extern f32 data_002659E4;
extern int data_002659D0;
extern int data_002B2528;

int GetGlobal2659D0_198D28()
{
    return data_002659D0;
}

void SetTwoFloats2659E0199458(f32 fparg0, f32 fparg1)
{
    data_002659E0 = fparg0;
    data_002659E4 = fparg1;
}

void SetGlobal2659E0_199490(f32 fparg0)
{
    data_002659E0 = fparg0;
}

void SetGlobal2659E4_1994A0(f32 fparg0)
{
    data_002659E4 = fparg0;
}

f32 GetGlobal2659E0_1994B0()
{
    return data_002659E0;
}

f32 GetGlobal2659E4_1994C0()
{
    return data_002659E4;
}

void SetClearColor1994D0(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    u32 temp_v0;

    temp_v0 = ((int) (fparg3 * 128.0f) << 0x18) | ((int) (fparg2 * 128.0f) << 0x10) | ((int) (fparg1 * 128.0f) << 8) | (int) (fparg0 * 128.0f);
    data_002B2528 = (((temp_v0 >> 0x18) - 1) << 0x19) | (((((temp_v0 >> 0x10) - 1) * 2) & 0xFF) << 0x10) | ((((temp_v0 >> 8) - 1) << 9) & 0xFE00) | (((temp_v0 - 1) * 2) & 0xFF);
}

void DeleteTexture19A618(int arg0)
{
    int sp0;

    sp0 = arg0;
    glDeleteTextures(1, &sp0);
}

// The front end's start-up and shut-down: a memory pool of the given size (InitRingBuffer1996F8 prepares it),
// the four pads (func_001BC2B8(1, n)), their copies at 0x002659B0, a pad of type 2 over all four and
// a 0x101-byte buffer (CreateCharTable1BC448).
FEPad *func_001BC2B8(int type, int index); // 0x001BC2B8
void ActionMemFree1BC318(void *pad);             // 0x001BC318
s8 *CreateCharTable1BC448();                       // 0x001BC448
void ActionMemFree1BC490(void *buffer);          // 0x001BC490
void InitRingBuffer1996F8(int pool, int size);    // 0x001996F8
extern FEPad *gFEPads2659A0[4];
extern FEPad *data_002659B8;
extern FEPad *data_002659BC;
extern FEPad *data_002659C0;
extern s8 *data_002659C4;
extern int data_002659D8;
extern int data_002659DC;

void InitPads198F58(int size)
{
    data_002659DC = size;
    data_002659D8 = MemAlloc1BD958(size);
    InitRingBuffer1996F8(data_002659D8, data_002659DC);
    for (int i = 0; i < 4; i++)
        gFEPads2659A0[i] = func_001BC2B8(1, i);
    gFEPad2659B0 = gFEPads2659A0[0];
    gFEPad2659B4 = gFEPads2659A0[1];
    data_002659B8 = gFEPads2659A0[2];
    data_002659BC = gFEPads2659A0[3];
    data_002659C0 = func_001BC2B8(2, 4);
    data_002659C4 = CreateCharTable1BC448();
}

void ShutdownPads199030()
{
    for (int i = 0; i < 4; i++)
    {
        if (gFEPads2659A0[i] != 0)
            ActionMemFree1BC318(gFEPads2659A0[i]);
    }
    if (data_002659C0 != 0)
        ActionMemFree1BC318(data_002659C0);
    ActionMemFree1BC490(data_002659C4);
    MemFree1BD978((void *)data_002659D8);
    data_002659D8 = 0;
    data_002659DC = 0;
}

void ListAddHead1BD260(int);     // 0x001BD260
extern f32 data_002659E8;

void AddTailIf1982F0(int arg0, int enable)
{
    if (enable != 0)
    {
        ListAddTail1BD240(arg0);
    }
}

void AddHeadIf198310(int arg0, int enable)
{
    if (enable != 0)
    {
        ListAddHead1BD260(arg0);
    }
}

struct UnkEntry1983C0
{
    int mFlags00;       // 0x00
    char pad04[0x40];
};

struct UnkObj1983C0
{
    char pad00[0xD0];
    UnkEntry1983C0 mEntries[8]; // 0xD0
};

// Clears bit 0 of the flags of eight entries of 0x44 bytes.
void ClearEntryFlags1983C0(UnkObj1983C0 *obj)
{
    for (int i = 0; i < 8; i++)
        obj->mEntries[i].mFlags00 &= ~1;
}

void SetThreeFloats2659E0199470(f32 fparg0, f32 fparg1, f32 fparg2)
{
    data_002659E0 = fparg0;
    data_002659E4 = fparg1;
    data_002659E8 = fparg2;
}

// The scene (draw and update) objects of 0x00197000..0x0019A700. UnkNode19A6F0, UnkNode198538 and
// UnkObj198538 were this SceneNode, SceneEntry and SceneRoot seen from other functions: the node's
// children list is at +0x40 and its matrix at +0x50 (SceneNodeDraw19A6F0), its name at +0x90
// (SceneNodeSetName197468); a root has two node lists (+0x00, +0x0C) and one entry list (+0x18).
struct SceneNode1974D8
{
    SceneNode1974D8 *mNext00;       // 0x00
    char pad04[0x10];
    u16 mFlags14;                   // 0x14 (1 visible, 8 draw children, 0x40 no matrix)
    char pad16[0xA];
    void (*mDrawCb20)(void *);      // 0x20
    char pad24[0x1C];
    SceneNode1974D8 *mChildren40;   // 0x40
    char pad44[0xC];
    f32 mMatrix50[16];              // 0x50

    void RequestDestroy1974D8(); // 0x001974D8
};

struct SceneEntry198628
{
    SceneEntry198628 *mNext00; // 0x00
    int mPrev04;               // 0x04
    int mField08;              // 0x08
    int mOwner0C;              // 0x0C
    int mField10;              // 0x10
};

struct SceneRoot198158
{
    SceneNode1974D8 *mNodes00;  // 0x00
    char pad04[0x08];
    SceneNode1974D8 *mNodes0C;  // 0x0C
    char pad10[0x08];
    SceneEntry198628 *mEntries18;  // 0x18
};

int SceneRootHasOwner198538(void *arg0, int arg1)
{
    SceneEntry198628 *node = ((SceneRoot198158 *)arg0)->mEntries18;
    SceneEntry198628 *next = node->mNext00;
    while (next != 0)
    {
        if (arg1 == node->mOwner0C)
            return 1;
        node = next;
        next = next->mNext00;
    }
    return 0;
}

void SceneEntryDestroy1985E0(SceneEntry198628 *arg0)
{
    if (arg0->mNext00 != 0 || arg0->mPrev04 != 0)
        ListRemove1BD360(arg0);
    MemFree1BD978(arg0);
}

void SceneEntryInit198628(int arg0, int arg1, int arg2, int arg3)
{
    SceneEntry198628 *obj = (SceneEntry198628 *)arg0;
    obj->mPrev04 = 0;
    obj->mNext00 = 0;
    do {
        obj->mField08 = arg1;
        obj->mField10 = arg3;
    } while (0);
    obj->mOwner0C = arg2;
}

int GetTable2B2500198D38(int arg0)
{
    return data_002B2500[arg0];
}

struct UnkObj198E08
{
    int mField00; // 0x00
    int mField04; // 0x04
    int mField08; // 0x08
    int mField0C; // 0x0C
    int mField10; // 0x10
    int mField14; // 0x14
    f32 mField18; // 0x18
    f32 mField1C; // 0x1C
    f32 mField20; // 0x20
    f32 mField24; // 0x24
    int mField28; // 0x28
};

void InitTextObj198E08(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
    UnkObj198E08 *obj = (UnkObj198E08 *)arg0;
    do {
        obj->mField10 = arg1;
        obj->mField14 = arg2;
        obj->mField08 = arg4;
        obj->mField0C = arg5;
        obj->mField04 = arg6;
        obj->mField00 = arg3;
    } while (0);
    f32 one = 1.0f;
    obj->mField24 = one;
    obj->mField18 = one;
    do {
        obj->mField1C = one;
        obj->mField20 = one;
    } while (0);
    obj->mField28 = 0;
}

void SceneRootClear198158(SceneRoot198158 *arg0)
{
    SceneNode1974D8 *a = arg0->mNodes00;
    SceneNode1974D8 *next = a->mNext00;
    while (next != 0)
    {
        a->RequestDestroy1974D8();
        a = next;
        next = next->mNext00;
    }
    SceneNode1974D8 *b = arg0->mNodes0C;
    next = b->mNext00;
    while (next != 0)
    {
        b->RequestDestroy1974D8();
        b = next;
        next = next->mNext00;
    }
    SceneEntry198628 *c = arg0->mEntries18;
    SceneEntry198628 *nextC = *(SceneEntry198628 **)c;
    while (nextC != 0)
    {
        ListRemove1BD360(c);
        SceneEntryDestroy1985E0(c);
        c = nextC;
        nextC = *(SceneEntry198628 **)nextC;
    }
    SetSceneDefaults197BC8((int)arg0);
}

void SceneRootDestroy198210(int arg0)
{
    SceneRoot198158 *obj = (SceneRoot198158 *)arg0;
    SceneNode1974D8 *a = obj->mNodes00;
    SceneNode1974D8 *next = a->mNext00;
    while (next != 0)
    {
        a->RequestDestroy1974D8();
        a = next;
        next = next->mNext00;
    }
    SceneNode1974D8 *b = obj->mNodes0C;
    next = b->mNext00;
    while (next != 0)
    {
        b->RequestDestroy1974D8();
        b = next;
        next = next->mNext00;
    }
    SceneEntry198628 *c = obj->mEntries18;
    SceneEntry198628 *nextC = *(SceneEntry198628 **)c;
    while (nextC != 0)
    {
        ListRemove1BD360(c);
        SceneEntryDestroy1985E0(c);
        c = nextC;
        nextC = *(SceneEntry198628 **)nextC;
    }
    SetSceneDefaults197BC8(arg0);
    MemFree1BD978(obj);
}

void SceneRootRemoveByOwner1984B8(SceneRoot198158 *arg0, int arg1)
{
    SceneEntry198628 *cur = arg0->mEntries18;
    SceneEntry198628 *next = *(SceneEntry198628 **)cur;
    while (next != 0)
    {
        if (arg1 == cur->mOwner0C)
        {
            if (cur->mNext00 != 0 || cur->mPrev04 != 0)
                ListRemove1BD360(cur);
            MemFree1BD978(cur);
        }
        cur = next;
        next = *(SceneEntry198628 **)next;
    }
}

extern "C" void glPushMatrix();               // 0x001A3738
extern "C" void glPopMatrix();                // 0x001A3808
extern "C" void glMultMatrixf(const f32 *);   // 0x001A3AB0

void SceneNodeDraw19A6F0(void *arg0)
{
    SceneNode1974D8 *node = (SceneNode1974D8 *)arg0;
    u16 flags = node->mFlags14;
    if (flags & 1)
    {
        if (!(flags & 0x40))
        {
            glPushMatrix();
            glMultMatrixf(node->mMatrix50);
        }
        if (node->mDrawCb20 != 0)
        {
            node->mDrawCb20(node);
        }
        if (node->mFlags14 & 8)
        {
            SceneNode1974D8 *cur = node->mChildren40;
            SceneNode1974D8 *next = cur->mNext00;
            if (next != 0)
            {
                do
                {
                    SceneNodeDraw19A6F0(cur);
                    cur = next;
                    next = next->mNext00;
                } while (next != 0);
            }
        }
        if (!(node->mFlags14 & 0x40))
        {
            glPopMatrix();
        }
    }
}

void ApplySceneCamera197D98();            // 0x00197D98
void func_00197998(void *, f32); // 0x00197998
extern f32 data_002659C8;
extern f32 data_002659CC;

struct UnkObj1980E8
{
    char pad00[0x0C];
    u8 mSub0C[0x18]; // 0x0C
    f32 mField24;    // 0x24
};

void func_001980E8(UnkObj1980E8 *arg0, f32 arg1)
{
    arg0->mField24 = arg1;
    ApplySceneCamera197D98();
    data_002659C8 = -1.0f;
    data_002659CC = 1.0f;
    func_00197998(arg0, arg1);
    func_00197998(arg0->mSub0C, arg1);
}

struct UnkVec19A2E8
{
    f32 x, y, z;
};

// 0x0019A2E8: out[i] = scale[i] * ((v[i].x + add) * v[i].y + v[i].z), clamped to 0..1. The bc1f at +0x040 skips the
// mtc1 delay nop because the retail assembler puts it before the label (verify.mtc1_pair_nops).
void EvalClampedQuadratics19A2E8(int count, UnkVec19A2E8 *v, f32 *scale, f32 *out, f32 add)
{
    while (count-- != 0)
    {
        f32 s = *scale++;
        f32 val = s * ((v->x + add) * v->y + v->z);
        if (val > 1.0f)
            val = 1.0f;
        if (val < 0.0f)
            val = 0.0f;
        *out++ = val;
        v++;
    }
}

extern f32 data_002A7158[];
extern f32 data_002A7038[];
// Draws the quad number `idx` of two tables of four vertices and texture coordinates each (0x30 bytes per quad),
// with `texture` bound: the game leaves $a1 alone, so the texture is the caller's second argument passed on.
void DrawQuad19B0A8(int idx, unsigned int texture)
{
    int i = 3;
    glBindTexture(0xDE1, texture);
    glBegin(5);
    int off = idx * 0x30;
    f32 *uv = (f32 *)(off + (char *)data_002A7158);
    f32 *xyz = (f32 *)(off + (char *)data_002A7038);
    f32 *st = uv;
    do
    {
        i--;
        glTexCoord2fv(st);
        st += 3;
        glVertex3fv(xyz);
        xyz += 3;
    } while (i >= 0);
    glEnd();
}

SceneNode1974D8 *func_00197710(SceneNode1974D8 *, const char *);
SceneNode1974D8 *FindNodeByName198350(SceneRoot198158 *arg0, const char *arg1)
{
    SceneNode1974D8 *r = 0;
    SceneNode1974D8 *p = arg0->mNodes00;
    SceneNode1974D8 *next;
    while ((next = p->mNext00) != 0)
    {
        r = func_00197710(p, arg1);
        if (r != 0)
            break;
        p = next;
    }
    return r;
}

struct UnkObj1987B0
{
    char pad00[0x14C];
    void *mField14C; // 0x14C
};

extern int data_002659D0;
extern int data_002B2500[];
extern "C" {
void *func_001BD558(int, int);
void PlaceShadowCamera1988E0(UnkObj1987B0 *, Vec3f *, Vec3f *, f32);
}
void MemFree1BD978(void *);

UnkObj1987B0 *CreateShadowCamera1987B0()
{
    if (data_002659D0 >= 0xA)
    {
        return 0;
    }
    UnkObj1987B0 *obj = (UnkObj1987B0 *)func_001BD558(0x160, 4);
    if (obj != 0)
    {
        Vec3f v1;
        Vec3f v2;
        Vec3f *p1 = &v1;
        *(int *)&p1->x = 0;
        *(int *)&p1->y = 0;
        *(int *)&p1->z = 0;
        v2.x = 3000.0f;
        *(int *)&v2.y = 0;
        *(int *)&v2.z = 0;
        PlaceShadowCamera1988E0(obj, p1, &v2, 1.0f);
        obj->mField14C = 0;
        void *buf = func_001BD558(0x10000, 4);
        obj->mField14C = obj;
        glBindTexture(0xDE1, (unsigned int)obj);
        glTexImage2D(0xDE1, 0, 0x1902, 0x80, 0x80, 0, 0x1908, 0x1401, buf);
        glTexParameteri(0xDE1, 0x2801, 0x2601);
        glTexParameteri(0xDE1, 0x2800, 0x2601);
        MemFree1BD978(buf);
        data_002B2500[data_002659D0++] = (int)obj;
    }
    return obj;
}

struct SceneEntry1986D8
{
    SceneEntry1986D8 *mNext00;  // 0x00
    SceneEntry1986D8 **mPrev04; // 0x04
    int mKey08;                 // 0x08
    int mField0C;               // 0x0C
    int mField10;               // 0x10
};

struct UnkList1986D8
{
    char pad00[0x18];
    SceneEntry1986D8 *mHead18; // 0x18
};

SceneEntry1986D8 *AddSceneEntry1986D8(UnkList1986D8 *arg0, int arg1, int arg2, int arg3)
{
    SceneEntry1986D8 *entry = (SceneEntry1986D8 *)MemAlloc1BD958(0x14);
    if (entry != 0)
    {
        SceneEntryInit198628((int)entry, arg1, arg2, arg3);
    }
    int failed = entry == 0;
    if (!failed)
    {
        SceneEntry1986D8 *cur = arg0->mHead18;
        while (cur->mNext00 != 0 && cur->mKey08 <= entry->mKey08)
        {
            cur = cur->mNext00;
        }
        *cur->mPrev04 = entry;
        entry->mPrev04 = cur->mPrev04;
        cur->mPrev04 = &entry->mNext00;
        entry->mNext00 = cur;
    }
    return entry;
}

struct UnkNode1BD3F0;
SceneEntry1986D8 **FindListEnd1BD3F0(UnkNode1BD3F0 *);

void SceneEntryReinsert198640(SceneEntry1986D8 *arg0)
{
    SceneEntry1986D8 **head = FindListEnd1BD3F0((UnkNode1BD3F0 *)arg0);
    ListRemove1BD360(arg0);
    SceneEntry1986D8 *cur = *head;
    SceneEntry1986D8 *next;
    for (; (next = cur->mNext00) != 0 && cur->mKey08 <= arg0->mKey08; cur = next)
        ;
    *cur->mPrev04 = arg0;
    arg0->mPrev04 = cur->mPrev04;
    cur->mPrev04 = &arg0->mNext00;
    arg0->mNext00 = cur;
}

int GetFormatFromTexKind19A518(int arg0)
{
    switch ((u32)arg0 & 0xF0000000)
    {
    case 0x10000000:
        return 0x1909;
    case 0x20000000:
        return 0x190A;
    case 0x30000000:
        return 0x1900;
    case 0x40000000:
        return 0x1907;
    case 0x50000000:
        return 0x1908;
    default:
        return 0x1907;
    }
}

#include "common/stdarg.h"
extern "C" {
void func_00235950(char *, const char *, va_list);
void DrawLineText1990E8(const char *, f32, f32, f32);
}

void PrintTextAt199358(f32 x, f32 y, const char *fmt, ...)
{
    char buf[0x400];
    va_list ap;
    va_start(ap, fmt);
    func_00235950(buf, fmt, ap);
    DrawLineText1990E8(buf, x, y, 0.0f);
}

int GetTypeFromTexKind19A598(int arg0)
{
    int ret = 0x1401;
    switch ((u32)arg0 & 0x0FFFFFFF)
    {
    case 0x01044444:
        ret = 0x8033;
        break;
    case 0x01045551:
        ret = 0x8034;
        break;
    case 0x01035650:
        ret = 0xDEADBEEF;
        break;
    }
    return ret;
}

void AddSceneEntryKey7F_1983F0(UnkList1986D8 *arg0, int arg1, int arg2)
{
    SceneEntry1986D8 *entry = (SceneEntry1986D8 *)MemAlloc1BD958(0x14);
    if (entry != 0)
    {
        SceneEntryInit198628((int)entry, 0x7F, arg1, arg2);
    }
    int failed = entry == 0;
    if (!failed)
    {
        SceneEntry1986D8 *cur = arg0->mHead18;
        while (cur->mNext00 != 0 && cur->mKey08 <= entry->mKey08)
        {
            cur = cur->mNext00;
        }
        *cur->mPrev04 = entry;
        entry->mPrev04 = cur->mPrev04;
        cur->mPrev04 = &entry->mNext00;
        entry->mNext00 = cur;
    }
}


void func_0019F2B8()
{
    *data_002670A0.mPtr08++ = 0x10000003ULL;
    *data_002670A0.mPtr08++ = 0x5000000300000000ULL;
    *data_002670A0.mPtr08++ = 0x1000000000008002ULL;
    *data_002670A0.mPtr08++ = 0xEULL;
    *data_002670A0.mPtr08++ = 0x4253061753421706ULL;
    *data_002670A0.mPtr08++ = 0x44ULL;
    *data_002670A0.mPtr08++ = 1ULL;
    *data_002670A0.mPtr08++ = 0x45ULL;
}

extern int data_00265FB4;
void SendGifDma1A0AA8(unsigned int, int);
extern "C" int func_00246AB8(int);
void func_0019C0B0(int, int);
void SendBlendAndTestState19DAC0(int);
#define GIF_CTRL (*(volatile int *)0x1000A000)

void func_0019C7B0(int fbp, int fbw, int psm, int high)
{
    do
    {
    } while (GIF_CTRL & 0x100);
    u64 *start = data_002B2530.mPacket;
    u64 *p = start;
    data_002670A0.mStart0C = start;
    data_002670A0.mEnd10 = start + 0x200;
    *p++ = 0x1000000000008002ULL;
    *p++ = 0xE;
    *p++ = (s64)fbp | ((s64)fbw << 16) | ((s64)psm << 24) | ((s64)high << 32);
    *p++ = 0x4C;
    *p++ = (s64)((0x800 - data_002B2530.mWidth110C / 2) << 4) | ((s64)((0x800 - data_002B2530.mHeight1110 / 2) << 4) << 32);
    *p++ = 0x18;
    data_002670A0.mCur14 = p;
    SendGifDma1A0AA8((unsigned int)start, (unsigned int)((char *)p - (char *)start) >> 4);
    do
    {
    } while (GIF_CTRL & 0x100);
}

void func_0019C8B8()
{
    do
    {
    } while (GIF_CTRL & 0x100);
    u64 *start = data_002B2530.mPacket;
    u64 *p = start;
    data_002670A0.mStart0C = start;
    data_002670A0.mEnd10 = start + 0x200;
    *p++ = 0x1000000000008009ULL;
    *p++ = 0xE;
    *p++ = 0x8000000000ULL;
    *p++ = 0x3B;
    *p++ = 0;
    *p++ = 0x45;
    *p++ = 0x400010;
    *p++ = 0x3D;
    *p++ = 0x8000000068ULL;
    *p++ = 0x42;
    *p++ = 0;
    *p++ = 0x49;
    *p++ = 1;
    *p++ = 0x46;
    *p++ = 0;
    *p++ = 0x4A;
    *p++ = 0;
    *p++ = 0x3F;
    *p++ = 0x60;
    *p++ = 0x14;
    data_002670A0.mCur14 = p;
    SendGifDma1A0AA8((unsigned int)start, (unsigned int)((char *)p - (char *)start) >> 4);
}

// 0x0019ED60: fills a buffer of the size of the screen with zero, with a packet of its own
void ClearScreenBuffer19ED60(int fbp)
{
    do
    {
    } while (GIF_CTRL & 0x100);
    u64 *start = data_002B2530.mPacket;
    u64 *p = start;
    data_002670A0.mStart0C = start;
    data_002670A0.mEnd10 = start + 0x200;
    *p++ = 0x1000000000008009ULL;
    *p++ = 0xE;
    *p++ = 1;
    *p++ = 0x1A;
    *p++ = (s64)fbp | ((s64)(data_002B2530.mWidth110C / 64) << 16);
    *p++ = 0x4D;
    *p++ = 0;
    *p++ = 0x19;
    *p++ = 0x0400000004000000ULL;
    *p++ = 0x41;
    *p++ = 0;
    *p++ = 0x48;
    *p++ = 0x206;
    *p++ = 0;
    *p++ = 0x3F80000000000000ULL;
    *p++ = 1;
    *p++ = 0;
    *p++ = 4;
    *p++ = (s64)(data_002B2530.mWidth110C << 4) | ((s64)(data_002B2530.mHeight1110 << 4) << 16);
    *p++ = 4;
    data_002670A0.mCur14 = p;
    SendGifDma1A0AA8((unsigned int)start, (unsigned int)((char *)p - (char *)start) >> 4);
}

// 0x0019EC08: fills the 1024 x 1024 area of the first context with a color
void FillContextWithColor19EC08(u8 r, u8 g, u8 b, u8 a)
{
    do
    {
    } while (GIF_CTRL & 0x100);
    u64 *start = data_002B2530.mPacket;
    u64 *p = start;
    data_002670A0.mStart0C = start;
    data_002670A0.mEnd10 = start + 0x200;
    *p++ = 0x1000000000008009ULL;
    *p++ = 0xE;
    *p++ = 1;
    *p++ = 0x1A;
    *p++ = 0x100000;
    *p++ = 0x4C;
    *p++ = 0;
    *p++ = 0x18;
    *p++ = 0x0400000004000000ULL;
    *p++ = 0x40;
    *p++ = 0;
    *p++ = 0x47;
    *p++ = 6;
    *p++ = 0;
    *p++ = (s64)r | ((s64)g << 8) | ((s64)b << 16) | ((s64)a << 24) | 0x3F80000000000000LL;
    *p++ = 1;
    *p++ = 0;
    *p++ = 4;
    *p++ = 0x40004000;
    *p++ = 4;
    data_002670A0.mCur14 = p;
    SendGifDma1A0AA8((unsigned int)start, (unsigned int)((char *)p - (char *)start) >> 4);
}

// 0x0019C678: end of the drawing of a frame: clears the depth buffer and the next frame buffer, shows the finished one and swaps them
void EndFrame19C678()
{
    func_00246AB8(0);
    data_002B2530.mField1104 = 0;
    if (data_002B2530.mField1020 == 0)
    {
        func_0019C7B0(data_002B2530.mFrame1038[data_002B2530.mBack10A0].mBase, data_002B2530.mFrame1038[data_002B2530.mBack10A0].mWidth, data_002B2530.mFrame1038[data_002B2530.mBack10A0].mFormat, data_002B2530.mFrame1038[data_002B2530.mBack10A0].mMask);
        if (data_002B2530.mField1098 != 0)
            ClearScreenBuffer19ED60(data_002B2530.mFrame1038[data_002B2530.mBack10A0].mBase);
        ClearScreenBuffer19ED60(data_002B2530.mZBuf1048.mBase);
        *(volatile u64 *)0x12000070 = data_002B2530.mDispFb1058[data_002B2530.mBack10A0];
        *(volatile u64 *)0x12000090 = data_002B2530.mDispFb1068[data_002B2530.mBack10A0];
        do
        {
        } while (GIF_CTRL & 0x100);
        data_002B2530.mBack10A0 ^= 1;
    }
    data_002B2530.mField1020 = 0;
}

void func_0019CA00()
{
    data_00265FB4++;
    *data_002670A0.mPtr08++ = 0x1000000BULL;
    *data_002670A0.mPtr08++ = 0x5000000B00000000ULL | 0x13000000ULL;
    *data_002670A0.mPtr08++ = 0x100000000000800AULL;
    *data_002670A0.mPtr08++ = 0xEULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x45ULL;
    *data_002670A0.mPtr08++ = 0x8000000000ULL;
    *data_002670A0.mPtr08++ = 0x3BULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x49ULL;
    *data_002670A0.mPtr08++ = 1ULL;
    *data_002670A0.mPtr08++ = 0x46ULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x4AULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x3FULL;
    *data_002670A0.mPtr08++ = 0x60ULL;
    *data_002670A0.mPtr08++ = 0x14ULL;
    *data_002670A0.mPtr08++ = 1ULL;
    *data_002670A0.mPtr08++ = 0x1AULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 8ULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x22ULL;
}

// 0x0019EEB8: puts in the chain the clear of the depth buffer
void ClearDepth19EEB8(int fbp)
{
    *data_002670A0.mPtr08++ = 0x1000000AULL;
    *data_002670A0.mPtr08++ = 0x5000000A13000000ULL;
    *data_002670A0.mPtr08++ = 0x1000000000008009ULL;
    *data_002670A0.mPtr08++ = 0xEULL;
    *data_002670A0.mPtr08++ = 1ULL;
    *data_002670A0.mPtr08++ = 0x1AULL;
    *data_002670A0.mPtr08++ = (s64)fbp | ((s64)(data_002B2530.mWidth110C / 64) << 16);
    *data_002670A0.mPtr08++ = 0x4DULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x19ULL;
    *data_002670A0.mPtr08++ = 0x0400000004000000ULL;
    *data_002670A0.mPtr08++ = 0x41ULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x48ULL;
    *data_002670A0.mPtr08++ = 0x206ULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x3F80000000000000ULL;
    *data_002670A0.mPtr08++ = 1ULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 4ULL;
    *data_002670A0.mPtr08++ = (s64)(data_002B2530.mWidth110C << 4) | ((s64)(data_002B2530.mHeight1110 << 4) << 16);
    *data_002670A0.mPtr08++ = 4ULL;
}

#ifdef NON_MATCHING
// 0x0019C0B0: sets the display registers of both buffers for the video mode and the width of the picture
// NON_MATCHING: 138 of 141 instructions. The game copies each masked position to a second register (andi, daddu) before it writes both
// DISPLAY registers; ours uses the masked value twice. Tried chains, inlines, pointers, types and do-while groups; everything after the positions is right.
void func_0019C0B0(int mode, int width)
{
    if (!mode)
    {
        data_002B2530.mDisplay1078[0].mX = data_002B2530.mDisplay1078[1].mX = 0x288 + data_002B2530.mOffsetX111C;
        data_002B2530.mDisplay1078[0].mY = data_002B2530.mDisplay1078[1].mY = data_002B2530.mOffsetY1120 + 0x34;
    }
    else if (width == 0x200)
    {
        data_002B2530.mDisplay1078[0].mX = data_002B2530.mDisplay1078[1].mX = data_002B2530.mOffsetX111C + 0x2AC;
        data_002B2530.mDisplay1078[0].mY = data_002B2530.mDisplay1078[1].mY = data_002B2530.mOffsetY1120 + 0x44;
    }
    else
    {
        data_002B2530.mDisplay1078[0].mX = data_002B2530.mDisplay1078[1].mX = data_002B2530.mOffsetX111C + 0x2B4;
        data_002B2530.mDisplay1078[0].mY = data_002B2530.mDisplay1078[1].mY = data_002B2530.mOffsetY1120 + 0x46;
    }
    if (width == 0x200)
        data_002B2530.mDisplay1078[0].mScaleX = data_002B2530.mDisplay1078[1].mScaleX = 4;
    else
        data_002B2530.mDisplay1078[0].mScaleX = data_002B2530.mDisplay1078[1].mScaleX = 3;
    do {
        do {
            do {
                data_002B2530.mDisplay1078[0].mScaleY = data_002B2530.mDisplay1078[1].mScaleY = 0;
                data_002B2530.mDisplay1078[0].mWidth = data_002B2530.mDisplay1078[1].mWidth = 0x9FF;
            } while (0);
        } while (0);
    } while (0);
    if (!mode)
        data_002B2530.mDisplay1078[0].mHeight = data_002B2530.mDisplay1078[1].mHeight = 0x1FF;
    else
        data_002B2530.mDisplay1078[0].mHeight = data_002B2530.mDisplay1078[1].mHeight = 0x1FC;
    *(volatile u64 *)0x12000080 = *(u64 *)&data_002B2530.mDisplay1078[0];
    *(volatile u64 *)0x120000A0 = *(u64 *)&data_002B2530.mDisplay1078[1];
}
#endif

// 0x0019F088: puts in the chain the clear of the viewport
void ClearViewport19F088(int fbp)
{
    *data_002670A0.mPtr08++ = 0x1000000AULL;
    *data_002670A0.mPtr08++ = 0x5000000A13000000ULL;
    *data_002670A0.mPtr08++ = 0x1000000000008009ULL;
    *data_002670A0.mPtr08++ = 0xEULL;
    *data_002670A0.mPtr08++ = 1ULL;
    *data_002670A0.mPtr08++ = 0x1AULL;
    *data_002670A0.mPtr08++ = (s64)fbp | ((s64)(data_002B2530.mWidth110C / 64) << 16);
    *data_002670A0.mPtr08++ = 0x4DULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x19ULL;
    *data_002670A0.mPtr08++ = 0x0400000004000000ULL;
    *data_002670A0.mPtr08++ = 0x41ULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x48ULL;
    *data_002670A0.mPtr08++ = 0x206ULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x3F80000000000000ULL;
    *data_002670A0.mPtr08++ = 1ULL;
    *data_002670A0.mPtr08++ = (s64)(data_00267140.mViewportX << 4) |
        ((s64)((data_002B2530.mHeight1110 - data_00267140.mViewportY - data_00267140.mViewportHeight) << 4) << 16);
    *data_002670A0.mPtr08++ = 4ULL;
    *data_002670A0.mPtr08++ = (s64)((data_00267140.mViewportX + data_00267140.mViewportWidth) << 4) |
        ((s64)((data_002B2530.mHeight1110 - data_00267140.mViewportY) << 4) << 16);
    *data_002670A0.mPtr08++ = 4ULL;
}

// A program of the VU1: where it starts and ends
struct VuProgram265D10
{
    int mStart00;
    int mEnd04;
    int mField08;
};
extern VuProgram265D10 data_00265D10[];

// 0x0019F458: puts in the chain the upload of a VU1 program, in pieces of 0x800 bytes
void UploadVu1Program19F458(int program)
{
    VuProgram265D10 *p = &data_00265D10[program];
    int left = p->mEnd04 - p->mStart00;
    int addr = p->mStart00;
    int done = 0;
    while (left != 0)
    {
        int size;
        if (left >= 0x800)
            size = 0x800;
        else
            size = left;
        *data_002670A0.mPtr08++ = 0x10000000ULL;
        *data_002670A0.mPtr08++ = 0x020001EF03000000ULL;
        *data_002670A0.mPtr08++ = ((s64)(addr & 0x0FFFFFFF) << 32) | (s64)(size / 16 | 0x30000000);
        *data_002670A0.mPtr08++ = ((s64)(done / 8 | ((size & 0x7FF) / 8 << 16) | 0x4A000000) << 32) | 0x01000404;
        addr += ((unsigned int)size >> 4) * 16;
        left -= size;
        done += size;
    }
}

// 0x0019F5A0: a rectangle of one color, 2 lines high
void DrawTwoLineRect19F5A0(u8 r, u8 g, u8 b, u8 a, int x, int y, int width)
{
    *data_002670A0.mPtr08++ = 0x10000007ULL;
    *data_002670A0.mPtr08++ = 0x5000000700000000ULL;
    *data_002670A0.mPtr08++ = 0x1000000000008006ULL;
    *data_002670A0.mPtr08++ = 0xEULL;
    *data_002670A0.mPtr08++ = 1ULL;
    *data_002670A0.mPtr08++ = 0x1AULL;
    *data_002670A0.mPtr08++ = 0x30000ULL;
    *data_002670A0.mPtr08++ = 0x47ULL;
    *data_002670A0.mPtr08++ = 0x106ULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = (s64)r | ((s64)g << 8) | ((s64)b << 16) | 0x3F800000FF000000LL;
    *data_002670A0.mPtr08++ = 1ULL;
    *data_002670A0.mPtr08++ = (s64)(x << 4) | ((s64)(y << 4) << 16) | 0xFFFFFFFF00000000LL;
    *data_002670A0.mPtr08++ = 4ULL;
    *data_002670A0.mPtr08++ = (s64)((x + width) << 4) | ((s64)((y + 2) << 4) << 16) | 0xFFFFFFFF00000000LL;
    *data_002670A0.mPtr08++ = 4ULL;
}

#ifdef NON_MATCHING
// 0x0019F738: a scale of 25 columns of marks, white each fourth one
// NON_MATCHING: 21 aligned lines of 144 instructions, all by register: the game hoists the constants 0xFFFFFFFF00000000 and 4 after the others.
// The color and the word after it are written in each arm of the if. Tried the forms of the loops, of the mask and more words in the arms.
void func_0019F738(u8 r, u8 g, u8 b, u8 a, int x, int y, int step)
{
    for (int i = 0; i < 25; i++)
    {
        int j = 0;
        if (j < 10)
        {
            do {
                *data_002670A0.mPtr08++ = 0x10000007ULL;
                *data_002670A0.mPtr08++ = 0x5000000700000000ULL;
                *data_002670A0.mPtr08++ = 0x1000000000008006ULL;
                *data_002670A0.mPtr08++ = 0xEULL;
                *data_002670A0.mPtr08++ = 1ULL;
                *data_002670A0.mPtr08++ = 0x1AULL;
                *data_002670A0.mPtr08++ = 0x30000ULL;
                *data_002670A0.mPtr08++ = 0x47ULL;
                *data_002670A0.mPtr08++ = 0x106ULL;
                *data_002670A0.mPtr08++ = 0ULL;
                do {
                    if (i & 3)
                    {
                        *data_002670A0.mPtr08++ = (s64)r | ((s64)g << 8) | ((s64)b << 16) | 0x3F80000080000000LL;
                        *data_002670A0.mPtr08++ = 1ULL;
                    }
                    else
                    {
                        *data_002670A0.mPtr08++ = 0x3F80000080FFFFFFULL;
                        *data_002670A0.mPtr08++ = 1ULL;
                    }
                    *data_002670A0.mPtr08++ = (s64)(x << 4) | ((s64)((y + j) << 4) << 16) | 0xFFFFFFFF00000000LL;
                    *data_002670A0.mPtr08++ = 4ULL;
                    *data_002670A0.mPtr08++ = (s64)((2 + x) << 4) | ((s64)((y + j + 4) << 4) << 16) | 0xFFFFFFFF00000000LL;
                    *data_002670A0.mPtr08++ = 4ULL;
                    j += 5;
                } while (0);
            } while (j <= 9);
        }
        x += step;
    }
}
#endif

extern u64 data_002B3578; // data_002B2530.mZBuf1048

void SendBlendAndTestState19DAC0(int blend)
{
    s64 ate = data_00267140.mAlphaTestEnabled != 0;
    s64 ref = (s64)data_00267140.mAlphaRef << 4;
    u32 zmsk = data_00267140.mDepthMask == 0;
    u64 alphaTest = (u64)ate | ((s64)data_00267140.mAlphaFunc << 1) | ref;
    u64 depth = ((u64)(u32)(data_00267140.mDepthTestEnabled + 1) << 17) | 0x10000;
    u64 test = alphaTest | depth;
    u64 alpha;
    u64 zbuf = 0x1000000 | (s64)(int)(data_002B3578 & 0x1FF) | ((s64)zmsk << 32);
    switch ((u32)blend)
    {
    case 0:
        alpha = 0x44;
        break;
    case 1:
        alpha = 0x8000000068ULL;
        break;
    case 2:
        alpha = 0x44;
        break;
    default:
        alpha = 0x44;
        break;
    }
    *data_002670A0.mPtr08++ = 0x10000004ULL;
    *data_002670A0.mPtr08++ = 0x5000000400000000ULL;
    *data_002670A0.mPtr08++ = 0x1000000000008003ULL;
    *data_002670A0.mPtr08++ = 0xEULL;
    *data_002670A0.mPtr08++ = alpha;
    *data_002670A0.mPtr08++ = 0x42ULL;
    *data_002670A0.mPtr08++ = test;
    *data_002670A0.mPtr08++ = 0x47ULL;
    *data_002670A0.mPtr08++ = zbuf;
    *data_002670A0.mPtr08++ = 0x4EULL;
}

struct UnkObj19DC20
{
    char pad00[0xC];
    int mField0C;
    char pad10[0x38];
    int mBase48;     // where the data is; the addresses in the chains count from it
    int *mChains4C[32];
    int mCountCC;
    char padD0[8];
    int mBlendD8;
    int mAlphaDC;
    int mTexturesE0[32];
};
struct UnkFlags265D30
{
    u64 mLow : 32;
    u64 mBit32 : 1;
    u64 mHigh : 31;
};
extern UnkFlags265D30 data_00265D30;

// 0x0019DC20: the state of a mesh: an opaque one writes depth and is not tested for alpha unless the mode asks for it
void SetMeshDrawState19DC20(UnkObj19DC20 *mesh)
{
    UnkFlags265D30 *p = &data_00265D30;
    if (mesh->mField0C != 0)
        p->mBit32 = 1;
    else
        p->mBit32 = 0;
    int alphaTest = data_00267140.mAlphaTestEnabled;
    int depthMask = data_00267140.mDepthMask;
    int alphaRef = data_00267140.mAlphaRef;
    int alphaFunc = data_00267140.mAlphaFunc;
    if (data_002B2530.mField1024 == 1)
    {
        data_00267140.mAlphaTestEnabled = 0;
    }
    else if (data_002B2530.mField1024 == 2)
    {
        data_00267140.mAlphaTestEnabled = 1;
        data_00267140.mAlphaRef = 0xFE;
        data_00267140.mAlphaFunc = 6;
    }
    else
    {
        data_00267140.mAlphaTestEnabled = mesh->mAlphaDC == 0xFF;
    }
    data_00267140.mDepthMask = mesh->mAlphaDC == 0xFF;
    if (data_00267140.mDepthMask)
        SendBlendAndTestState19DAC0(mesh->mBlendD8);
    else
        SendBlendAndTestState19DAC0(mesh->mBlendD8);
    data_00267140.mDepthMask = depthMask;
    data_00267140.mAlphaTestEnabled = alphaTest;
    data_00267140.mAlphaRef = alphaRef;
    data_00267140.mAlphaFunc = alphaFunc;
    data_002B2530.mField1000 = mesh->mCountCC;
    if (data_002B2530.mField1000 > 0x10)
        data_002B2530.mField1000 = 0x10;
}


#ifdef NON_MATCHING
// 0x0019DD98: gives the blocks to a texture; frees the entries that overlap them
// NON_MATCHING: 93 of 93 instructions, 14 lines: the game loads mField0C and mField0E before it compares mField08 with -1, and does not hoist a
// zero for the check of the division.
Ent266090 *func_0019DD98(Ent266090 *old, u32 id, u64 value, u32 start, u32 count)
{
    u32 first;
    if (0 != old && old->mField08 == id)
        old->mField08 = 0xFFFFFFFF;
    u32 i = data_00266080;
    while (i != data_00266084)
    {
        Ent266090 *e = &data_00266090[i];
        first = e->mField0C;
        if (e->mField08 == 0xFFFFFFFF)
        {
            if (data_00266080 == i)
                data_00266080 = (i + 1) % data_00266088;
        }
        else
        {
            if (start >= first + e->mField0E)
                break;
            if (first < start + count)
            {
                e->mField08 = 0xFFFFFFFF;
                do {
                    if (data_00266080 == i)
                        data_00266080 = (1 + i) % data_00266088;
                } while (0);
            }
        }
        i = (i + 1) % data_00266088;
    }
    Ent266090 *e = &data_00266090[data_00266084];
    e->mField00 = value;
    e->mField08 = id;
    e->mField0C = start;
    e->mField0E = count;
    data_00266084 = (data_00266084 + 1) % data_00266088;
    if (data_00266084 == data_00266080)
    {
        data_00266090[data_00266084].mField08 = 0xFFFFFFFF;
        data_00266080 = (data_00266084 + 1) % data_00266088;
    }
    return e;
}
#endif

void SendMeshMatrices19D588();
void BindMeshTexture19DF10(int);
void func_0019E558();
void FlushChain19F370();
int IsPacketNearlyFull1A0BE8();
void StartVif1Dma1A0B78(int);
void SendGsReg1A0210(int, u64);
void ClearCounters1A5800();
extern int data_00279190[];
struct GsPair { u64 mLow; u64 mHigh; };
extern GsPair data_00265D40[3];
extern int data_00265FB0;
extern int data_00265FBC;

// 0x0019F370: the chain is full: sends it, waits for it and starts it again
void FlushChain19F370()
{
    *data_002670A0.mPtr08++ = 0x70000000ULL;
    *data_002670A0.mPtr08++ = 0ULL;
    asm volatile(".set noreorder\n1:\tnop\n\tnop\n\tnop\n\tnop\n\tnop\n\tnop\n\tbc0f 1b\n\tnop\n\t.set reorder");
    EndFrame19C678();
    StartVif1Dma1A0B78(data_002670A0.mBegin00);
    asm volatile(".set noreorder\n1:\tnop\n\tnop\n\tnop\n\tnop\n\tnop\n\tnop\n\tbc0f 1b\n\tnop\n\t.set reorder");
    asm volatile("nop");
    data_002670A0.mBegin00 = data_002B2530.mChain1030 & 0x0FFFFFFF;
    data_002B2530.mField10DC = data_002B2530.mField10D8 = 1;
    data_002B2530.mField1020 = data_002B2530.mField10E0 = 1;
    data_002670A0.mPtr08 = (u64 *)data_002670A0.mBegin00;
    data_002670A0.mLimit04 = (data_002B2530.mChain1030 + 0x140000) & 0x0FFFFFFF;
    data_002B2530.mField1004 = 0;
}

// 0x0019C2E8: end of the frame: sends the chain and starts the one of the other buffer
void EndFrameChain19C2E8()
{
    if (data_00265FB0 == 0)
    {
        data_00279190[0] += *(volatile int *)0x10000000;
        asm volatile(".set noreorder\n1:\tnop\n\tnop\n\tnop\n\tnop\n\tnop\n\tnop\n\tbc0f 1b\n\tnop\n\t.set reorder");
        EndFrame19C678();
        ClearCounters1A5800();
        *data_002670A0.mPtr08++ = 0x70000000ULL;
        *data_002670A0.mPtr08++ = 0x8000000000000000ULL;
        *data_002670A0.mPtr08++ = 0x70000000ULL;
        *data_002670A0.mPtr08++ = 0ULL;
        StartVif1Dma1A0B78(data_002670A0.mBegin00);
        *(volatile int *)0x10000000 = 0;
        *(volatile int *)0x10000800 = 0;
    }
    data_00265FB0 = 0;
    UploadVu1Program19F458(data_002B2530.mProgram10EC);
    data_002B2530.mField10A4 ^= 1;
    data_002B2530.mChain1030 = data_002B2530.mChains1028[data_002B2530.mField10A4];
    data_002670A0.mBegin00 = data_002B2530.mChain1030 & 0x0FFFFFFF;
    data_002670A0.mLimit04 = (data_002B2530.mChain1030 + 0x140000) & 0x0FFFFFFF;
    data_002670A0.mPtr08 = (u64 *)data_002670A0.mBegin00;
    data_002670A0.mStart0C = (u64 *)(data_002B2530.mChain1030 + 0x140000);
    data_002670A0.mCur14 = data_002670A0.mStart0C;
    data_002670A0.mEnd10 = (void *)(data_002B2530.mChain1030 + 0x140800);
    data_002B2530.mField1004 = 0;
    data_002B2530.mField1008 = 0;
    data_002B2530.mField100C = 0;
    data_002B2530.mField1010 = 0;
    data_002B2530.mField1014 = 0;
    data_002B2530.mField1018 = -1;
    data_002B2530.mField10D8 = 1;
    data_002B2530.mField10DC = 1;
    data_002B2530.mField10E0 = 1;
    data_002B2530.mField10E4 = 0;
    data_002B2530.mField10E8 = 0;
    *data_002670A0.mPtr08++ = 0x10000002ULL;
    *data_002670A0.mPtr08++ = 0x5000000200000000ULL;
    *data_002670A0.mPtr08++ = 0x1000000000008001ULL;
    *data_002670A0.mPtr08++ = 0xEULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x51ULL;
    *data_002670A0.mPtr08++ = 0x10000003ULL;
    *data_002670A0.mPtr08++ = 0x6C0301D8040001D7ULL;
    *data_002670A0.mPtr08++ = (data_00265D40 + 0)->mLow;
    *data_002670A0.mPtr08++ = (data_00265D40 + 0)->mHigh;
    *data_002670A0.mPtr08++ = (data_00265D40 + 1)->mLow;
    *data_002670A0.mPtr08++ = (data_00265D40 + 1)->mHigh;
    *data_002670A0.mPtr08++ = (data_00265D40 + 2)->mLow;
    *data_002670A0.mPtr08++ = (data_00265D40 + 2)->mHigh;
    *data_002670A0.mPtr08++ = 0x10000003ULL;
    *data_002670A0.mPtr08++ = 0x6C0303C7040003C6ULL;
    *data_002670A0.mPtr08++ = (data_00265D40 + 0)->mLow;
    *data_002670A0.mPtr08++ = (data_00265D40 + 0)->mHigh;
    *data_002670A0.mPtr08++ = (data_00265D40 + 1)->mLow;
    *data_002670A0.mPtr08++ = (data_00265D40 + 1)->mHigh;
    *data_002670A0.mPtr08++ = (data_00265D40 + 2)->mLow;
    *data_002670A0.mPtr08++ = (data_00265D40 + 2)->mHigh;
    func_0019C0B0(data_002B2530.mMode1108, data_002B2530.mWidth110C);
    SendGsReg1A0210(8, 0);
    data_002B2530.mField1124 = 0;
    data_00265FBC = 0;
    data_002B2530.mField1128 = 0;
}

// 0x0019CBC8: draws a mesh; when its data has moved to another place, corrects the addresses in its chains and copies them
void DrawMeshChain19CBC8(UnkObj19DC20 *mesh, int base)
{
    int sizes[32];
    SetMeshDrawState19DC20(mesh);
    if (base != 0)
    {
        int i;
        for (i = 0; i < mesh->mCountCC; i++)
        {
            char *tag = (char *)mesh->mChains4C[i];
            while ((*(int *)tag & 0x70000000) != 0x60000000)
            {
                if ((*(int *)tag & 0x70000000) == 0x10000000)
                    tag += (*(int *)tag & 0x7FFF) * 16 + 16;
                else
                    tag += 16;
            }
            sizes[i] = tag - (char *)mesh->mChains4C[i];
        }
        for (i = 0; i < mesh->mCountCC; i++)
        {
            char *tag = (char *)mesh->mChains4C[i];
            int delta = base - mesh->mBase48;
            int ref = 0;
            while ((*(int *)tag & 0x70000000) != 0x60000000)
            {
                if ((*(int *)tag & 0x70000000) == 0x30000000)
                {
                    if (ref == 0)
                        *(int *)(tag + 4) += delta;
                    ref++;
                    if (ref == 3)
                        ref = 0;
                }
                if ((*(int *)tag & 0x70000000) == 0x10000000)
                    tag += (*(int *)tag & 0x7FFF) * 16 + 16;
                else
                    tag += 16;
            }
        }
        mesh->mBase48 = base;
        SendMeshMatrices19D588();
        for (i = 0; i < mesh->mCountCC; i++)
        {
            BindMeshTexture19DF10(mesh->mTexturesE0[i]);
            memcpy(data_002670A0.mPtr08, mesh->mChains4C[i], sizes[i]);
            data_002670A0.mPtr08 += sizes[i] / 16 * 2;
            *data_002670A0.mPtr08++ = 0x10000000ULL;
            *data_002670A0.mPtr08++ = 0x1300000017000000ULL;
        }
    }
    else
    {
        int j;
        SendMeshMatrices19D588();
        if (data_002B2530.mField1024 == 2)
        {
            *data_002670A0.mPtr08++ = 0x10000004ULL;
            *data_002670A0.mPtr08++ = 0x5000000400000000ULL;
            *data_002670A0.mPtr08++ = 0x1000000000008003ULL;
            *data_002670A0.mPtr08++ = 0xEULL;
            *data_002670A0.mPtr08++ = 0x40000000A9ULL;
            *data_002670A0.mPtr08++ = 0x42ULL;
            *data_002670A0.mPtr08++ = 0ULL;
            *data_002670A0.mPtr08++ = 0x1AULL;
            *data_002670A0.mPtr08++ = 0x58ULL;
            *data_002670A0.mPtr08++ = 0x1BULL;
            j = 0;
            func_0019E558();
            for (; j < mesh->mCountCC; j++)
            {
                *data_002670A0.mPtr08++ = ((s64)((int)mesh->mChains4C[j] & 0x0FFFFFFF) << 32) | 0x50000000;
                *data_002670A0.mPtr08++ = 0x0100040400000000ULL;
                *data_002670A0.mPtr08++ = 0x10000000ULL;
                *data_002670A0.mPtr08++ = 0x1300000017000000ULL;
            }
        }
        else
        {
            for (j = 0; j < mesh->mCountCC; j++)
            {
                BindMeshTexture19DF10(mesh->mTexturesE0[j]);
                *data_002670A0.mPtr08++ = ((s64)((int)mesh->mChains4C[j] & 0x0FFFFFFF) << 32) | 0x50000000;
                *data_002670A0.mPtr08++ = 0x0100040400000000ULL;
                *data_002670A0.mPtr08++ = 0x10000000ULL;
                *data_002670A0.mPtr08++ = 0x1300000017000000ULL;
            }
        }
    }
    *(u64 *)&data_00265D30 &= 0xFFFFFFFF;
    glDepthMask((u8)data_00267140.mDepthMask);
    if (IsPacketNearlyFull1A0BE8() != 0)
        FlushChain19F370();
}

// 0x0019D0A8: the same for the other half of the data, with another blending
void func_0019D0A8(UnkObj19DC20 *mesh, int base)
{
    int sizes[32];
    SetMeshDrawState19DC20(mesh);
    if (base != 0)
    {
        int i;
        for (i = 0; i < mesh->mCountCC; i++)
        {
            char *tag = (char *)mesh->mChains4C[i];
            while ((*(int *)tag & 0x70000000) != 0x60000000)
            {
                if ((*(int *)tag & 0x70000000) == 0x10000000)
                    tag += (*(int *)tag & 0x7FFF) * 16 + 16;
                else
                    tag += 16;
            }
            sizes[i] = tag - (char *)mesh->mChains4C[i];
        }
        for (i = 0; i < mesh->mCountCC; i++)
        {
            char *tag = (char *)mesh->mChains4C[i];
            int delta = base - mesh->mBase48;
            int ref = 0;
            while ((*(int *)tag & 0x70000000) != 0x60000000)
            {
                if ((*(int *)tag & 0x70000000) == 0x30000000)
                {
                    if (ref == 1)
                        *(int *)(tag + 4) += delta;
                    ref++;
                    if (ref == 3)
                        ref = 0;
                }
                if ((*(int *)tag & 0x70000000) == 0x10000000)
                    tag += (*(int *)tag & 0x7FFF) * 16 + 16;
                else
                    tag += 16;
            }
        }
        mesh->mBase48 = base;
        SendMeshMatrices19D588();
        for (i = 0; i < mesh->mCountCC; i++)
        {
            BindMeshTexture19DF10(mesh->mTexturesE0[i]);
            memcpy(data_002670A0.mPtr08, mesh->mChains4C[i], sizes[i]);
            data_002670A0.mPtr08 += sizes[i] / 16 * 2;
            *data_002670A0.mPtr08++ = 0x10000000ULL;
            *data_002670A0.mPtr08++ = 0x1300000017000000ULL;
        }
    }
    else
    {
        int j;
        SendMeshMatrices19D588();
        if (data_002B2530.mField1024 == 2)
        {
            *data_002670A0.mPtr08++ = 0x10000004ULL;
            *data_002670A0.mPtr08++ = 0x5000000400000000ULL;
            *data_002670A0.mPtr08++ = 0x1000000000008003ULL;
            *data_002670A0.mPtr08++ = 0xEULL;
            *data_002670A0.mPtr08++ = 0x1000000062ULL;
            *data_002670A0.mPtr08++ = 0x42ULL;
            *data_002670A0.mPtr08++ = 0ULL;
            *data_002670A0.mPtr08++ = 0x1AULL;
            *data_002670A0.mPtr08++ = 0x58ULL;
            *data_002670A0.mPtr08++ = 0x1BULL;
            j = 0;
            func_0019E558();
            for (; j < mesh->mCountCC; j++)
            {
                *data_002670A0.mPtr08++ = ((s64)((int)mesh->mChains4C[j] & 0x0FFFFFFF) << 32) | 0x50000000;
                *data_002670A0.mPtr08++ = 0x0100040400000000ULL;
                *data_002670A0.mPtr08++ = 0x10000000ULL;
                *data_002670A0.mPtr08++ = 0x1300000017000000ULL;
            }
        }
        else
        {
            for (j = 0; j < mesh->mCountCC; j++)
            {
                BindMeshTexture19DF10(mesh->mTexturesE0[j]);
                *data_002670A0.mPtr08++ = ((s64)((int)mesh->mChains4C[j] & 0x0FFFFFFF) << 32) | 0x50000000;
                *data_002670A0.mPtr08++ = 0x0100040400000000ULL;
                *data_002670A0.mPtr08++ = 0x10000000ULL;
                *data_002670A0.mPtr08++ = 0x1300000017000000ULL;
            }
        }
    }
    *(u64 *)&data_00265D30 &= 0xFFFFFFFF;
    glDepthMask((u8)data_00267140.mDepthMask);
    if (IsPacketNearlyFull1A0BE8() != 0)
        FlushChain19F370();
}

// The corners of the rectangle that PrepareTexturedRect1A0098 prepares, in the units of the GS
struct UnkRect266040
{
    int mColor00[4];
    int mX10;
    int mY14;
    int mX18;
    int mY1C;
    int mU20;
    int mV24;
    int mU28;
    int mV2C;
    int mWidth30;
    int mHeight34;
    int mLeft38;
    int mTop3C;
};
extern UnkRect266040 data_00266040;
void PrepareTexturedRect1A0098(s16 u0, s16 v0, s16 u1, s16 v1, int x, int y, int width, int height, s16 half);

#ifdef NON_MATCHING
// 0x0019F978: copies a buffer over another in columns 8 pixels wide
// NON_MATCHING: 278 of 281 instructions. In the game (i * w + 8) << 16 is a counter of its own that grows by (2 * w) << 16, and x grows by a constant 16;
// ours computes it from the counter of x. Tried separate counters, short locals, a wrapper and the forms of each argument.
void func_0019F978(int texBase, int fbp)
{
    int w = 8;
    int n = 640 / w;
    *data_002670A0.mPtr08++ = 0x10000000 | (n * 2 + 13);
    *data_002670A0.mPtr08++ = (s64)(0x50000000 | (n * 2 + 13)) << 32;
    *data_002670A0.mPtr08++ = 0x1000000000008000ULL | (n * 2 + 12);
    *data_002670A0.mPtr08++ = 0xEULL;
    *data_002670A0.mPtr08++ = (s64)fbp | ((s64)(data_002B2530.mWidth110C / 64) << 16) | 0x3FFF02000000LL;
    *data_002670A0.mPtr08++ = 0x4CULL;
    *data_002670A0.mPtr08++ = 0x31000000 | (s64)(int)(*(u64 *)&data_002B2530.mZBuf1048 & 0x1FF) | 0x100000000LL;
    *data_002670A0.mPtr08++ = 0x4EULL;
    *data_002670A0.mPtr08++ = 0x30000ULL;
    *data_002670A0.mPtr08++ = 0x47ULL;
    *data_002670A0.mPtr08++ = ((s64)(data_002B2530.mWidth110C - 1) << 16) | ((s64)(data_002B2530.mHeight1110 * 2 - 1) << 48);
    *data_002670A0.mPtr08++ = 0x40ULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x3FULL;
    *data_002670A0.mPtr08++ = 0x8000000000ULL;
    *data_002670A0.mPtr08++ = 0x3BULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x14ULL;
    *data_002670A0.mPtr08++ = (s64)texBase | ((s64)(data_002B2530.mWidth110C / 64) << 14) | 0xEAB200000LL;
    *data_002670A0.mPtr08++ = 6ULL;
    *data_002670A0.mPtr08++ = 0x116ULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = (s64)data_00266040.mColor00[0] | ((s64)data_00266040.mColor00[1] << 8) | ((s64)data_00266040.mColor00[2] << 16) | ((s64)data_00266040.mColor00[3] << 24) | 0x3F80000000000000LL;
    *data_002670A0.mPtr08++ = 1ULL;
    int h = 0x380;
    for (int i = 0; i < n; i += 2)
    {
        PrepareTexturedRect1A0098(i * w, 0, i * w + 8, h, i * w + w, 0, w, h, 1);
        *data_002670A0.mPtr08++ = (s64)data_00266040.mU20 | ((s64)data_00266040.mV24 << 16);
        *data_002670A0.mPtr08++ = 3ULL;
        *data_002670A0.mPtr08++ = (s64)data_00266040.mX10 | ((s64)data_00266040.mY14 << 16);
        *data_002670A0.mPtr08++ = 5ULL;
        *data_002670A0.mPtr08++ = (s64)data_00266040.mU28 | ((s64)data_00266040.mV2C << 16);
        *data_002670A0.mPtr08++ = 3ULL;
        *data_002670A0.mPtr08++ = (s64)data_00266040.mX18 | ((s64)data_00266040.mY1C << 16);
        *data_002670A0.mPtr08++ = 5ULL;
    }
    *data_002670A0.mPtr08++ = ((s64)(data_002B2530.mWidth110C - 1) << 16) | ((s64)(data_002B2530.mHeight1110 - 1) << 48);
    *data_002670A0.mPtr08++ = 0x40ULL;
    *data_002670A0.mPtr08++ = 0x60ULL;
    *data_002670A0.mPtr08++ = 0x14ULL;
}
#endif

// 0x0019FDE0: draws a color over the buffer that is shown, in 20 columns 32 pixels wide
void DrawFullScreenColor19FDE0()
{
    int w = 32;
    int n = 640 / w;
    *data_002670A0.mPtr08++ = 0x10000000 | (n * 2 + 7);
    *data_002670A0.mPtr08++ = (s64)(0x50000000 | (n * 2 + 7)) << 32;
    *data_002670A0.mPtr08++ = 0x1000000000008000ULL | (n * 2 + 6);
    *data_002670A0.mPtr08++ = 0xEULL;
    *data_002670A0.mPtr08++ = (s64)(int)data_002B2530.mFrame1038[data_002B2530.mBack10A0 ^ 1].mBase | ((s64)(data_002B2530.mWidth110C / 64) << 16);
    *data_002670A0.mPtr08++ = 0x4CULL;
    *data_002670A0.mPtr08++ = 0x31000000 | (s64)(int)(*(u64 *)&data_002B2530.mZBuf1048 & 0x1FF) | 0x100000000LL;
    *data_002670A0.mPtr08++ = 0x4EULL;
    *data_002670A0.mPtr08++ = 0x70000ULL;
    *data_002670A0.mPtr08++ = 0x47ULL;
    *data_002670A0.mPtr08++ = 0x11ULL;
    *data_002670A0.mPtr08++ = 0x42ULL;
    *data_002670A0.mPtr08++ = 0x46ULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = (s64)data_00266040.mColor00[0] | ((s64)data_00266040.mColor00[1] << 8) | ((s64)data_00266040.mColor00[2] << 16) | ((s64)data_00266040.mColor00[3] << 24) | 0x3F80000000000000LL;
    *data_002670A0.mPtr08++ = 1ULL;
    int x = 0;
    for (int i = 0; i < n; i++)
    {
        *data_002670A0.mPtr08++ = (s64)(data_002B2530.mLeft1114 + (x << 4)) | ((s64)data_002B2530.mTop1118 << 16) | 0x800000000000LL;
        *data_002670A0.mPtr08++ = 4ULL;
        *data_002670A0.mPtr08++ = (s64)(data_002B2530.mLeft1114 + ((x + w) << 4)) | ((s64)(data_002B2530.mTop1118 + (data_002B2530.mHeight1110 << 4)) << 16) | 0x800000000000LL;
        *data_002670A0.mPtr08++ = 4ULL;
        x += w;
    }
}

// 0x001A0098: prepares a rectangle: its corners, those of its texture (half a texel further in when `half`) and the color of the fog
void PrepareTexturedRect1A0098(s16 u0, s16 v0, s16 u1, s16 v1, int x, int y, int width, int height, s16 half)
{
    data_00266040.mU20 = u0 << 4;
    data_00266040.mV24 = v0 << 4;
    data_00266040.mU28 = u1 << 4;
    data_00266040.mV2C = v1 << 4;
    if (half != 0)
    {
        data_00266040.mU20 += 8;
        data_00266040.mU28 += 8;
        data_00266040.mV24 += 8;
        data_00266040.mV2C += 8;
    }
    data_00266040.mLeft38 = x << 4;
    data_00266040.mTop3C = y << 4;
    data_00266040.mWidth30 = width << 4;
    data_00266040.mHeight34 = height << 4;
    data_00266040.mX10 = ((0x800 - data_002B2530.mWidth110C / 2) << 4) + data_00266040.mLeft38;
    data_00266040.mY14 = ((0x800 - data_002B2530.mHeight1110 / 2) << 4) + data_00266040.mTop3C;
    data_00266040.mX18 = data_00266040.mX10 + data_00266040.mWidth30;
    data_00266040.mY1C = data_00266040.mY14 + data_00266040.mHeight34;
    data_00266040.mColor00[0] = (int)(data_00267140.mFogR * 128.0f);
    data_00266040.mColor00[1] = (int)(data_00267140.mFogG * 128.0f);
    data_00266040.mColor00[2] = (int)(data_00267140.mFogB * 128.0f);
    data_00266040.mColor00[3] = (int)(data_00267140.mFogA * 128.0f);
}

// 0x001A0210: puts in the chain a packet with one register of the GS
void SendGsReg1A0210(int reg, u64 value)
{
    *data_002670A0.mPtr08++ = 0x10000002ULL;
    *data_002670A0.mPtr08++ = 0x5000000213000000ULL;
    *data_002670A0.mPtr08++ = 0x1000000000008001ULL;
    *data_002670A0.mPtr08++ = 0xEULL;
    *data_002670A0.mPtr08++ = value;
    *data_002670A0.mPtr08++ = (s64)reg;
}

// What the chain of a frame has after its words: the matrices of the meshes
struct Quad19D588
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} __attribute__((aligned(16)));
extern int data_00265FB8; // which half of the memory of the VU1 is used
void Mat4x4Mul1B3EC8(Mat4x4f *, const Mat4x4f *, const Mat4x4f *);
void TransposeMat4x4_1B3F40(Mat4x4f *, Mat4x4f *);
void MatInverseAffine1B3218(Mat4x4f *, const Mat4x4f *);

// 0x0019D588: puts in the chain the matrices of the next mesh
void SendMeshMatrices19D588()
{
    u64 *flags = (u64 *)&data_00265D30;
    Mat4x4f projection;
    Mat4x4f normals;
    Mat4x4f inverse;
    int lit = 0;
    if (data_00267140.mLight0Enabled != 0 || data_00267140.mLight1Enabled != 0 || data_00267140.mLight2Enabled != 0)
        { if (*flags & 0x100000000ULL) lit = 1; }
    int offset = data_00265FB8 != 0 ? 0x1D7 : 0x3C6;
    if (data_002B2530.mField10D8 != 0)
    {
        data_002B2530.mField1004++;
        if (data_002B2530.mField101C < data_002B2530.mField1004)
            data_002B2530.mField101C = data_002B2530.mField1004;
        if (data_002B2530.mField1004 >= 2000)
            data_002B2530.mField1004 = 0;
        data_002B2530.mField10D8 = 0;
    }
    data_002B2530.mField10E4 = 0;
    Mat4x4Mul1B3EC8(&projection, data_00267140.mProjectionTop, (Mat4x4f *)((char *)&data_00267140 + 0x580));
    Mat4x4Mul1B3EC8(&CHAIN->mTransforms140800[data_002B2530.mField1004], data_00267140.mModelviewTop, &projection);
    *data_002670A0.mPtr08++ = 0x10000000ULL;
    *data_002670A0.mPtr08++ = 0x0100040401000404ULL;
    *data_002670A0.mPtr08++ = 0x10000001ULL;
    *data_002670A0.mPtr08++ = (u64)(u32)(offset | 0x04000000) | ((u64)(offset | 0x6C010000) << 32);
    *data_002670A0.mPtr08++ = ((u64 *)&data_00265D30)[0];
    *data_002670A0.mPtr08++ = ((u64 *)&data_00265D30)[1];
    *data_002670A0.mPtr08++ = ((s64)((int)&CHAIN->mTransforms140800[data_002B2530.mField1004] & 0x0FFFFFFF) << 32) | 0x30000004;
    *data_002670A0.mPtr08++ = 0x6C04800001000404ULL;
    *data_002670A0.mPtr08++ = ((s64)((int)&CHAIN->mViewports19E400[data_002B2530.mField10E8] & 0x0FFFFFFF) << 32) | 0x30000002;
    *data_002670A0.mPtr08++ = 0x6C02801001000404ULL;
    if (lit != 0)
    {
        MatInverseAffine1B3218(&inverse, data_00267140.mModelviewTop);
        Mat4x4Mul1B3EC8(&normals, (Mat4x4f *)&data_00267140, &inverse);
        TransposeMat4x4_1B3F40(&CHAIN->mLightDirs15FC00[data_002B2530.mField1008], &normals);
        ((Quad19D588 *)&CHAIN->mLightColors17F000[data_002B2530.mField100C])[0] = ((Quad19D588 *)&data_00267140)[4];
        ((Quad19D588 *)&CHAIN->mLightColors17F000[data_002B2530.mField100C])[1] = ((Quad19D588 *)&data_00267140)[5];
        ((Quad19D588 *)&CHAIN->mLightColors17F000[data_002B2530.mField100C])[2] = ((Quad19D588 *)&data_00267140)[6];
        ((Quad19D588 *)&CHAIN->mLightColors17F000[data_002B2530.mField100C])[3] = ((Quad19D588 *)&data_00267140)[7];
        *data_002670A0.mPtr08++ = ((s64)((int)&CHAIN->mLightDirs15FC00[data_002B2530.mField1008] & 0x0FFFFFFF) << 32) | 0x30000004;
        *data_002670A0.mPtr08++ = 0x6C04800401000404ULL;
        *data_002670A0.mPtr08++ = ((s64)((int)&CHAIN->mLightColors17F000[data_002B2530.mField100C] & 0x0FFFFFFF) << 32) | 0x30000004;
        *data_002670A0.mPtr08++ = 0x6C04800801000404ULL;
        if (++data_002B2530.mField1008 >= 2000)
            data_002B2530.mField1008 = 0;
        if (++data_002B2530.mField100C >= 2000)
            data_002B2530.mField100C = 0;
    }
    if (data_002B2530.mField1024 == 2)
    {
        Mat4x4f *m = &CHAIN->mTexGen19EA00[data_002B2530.mField1018];
        Mat4x4Mul1B3EC8(m, data_00267140.mModelviewTop, m);
        *data_002670A0.mPtr08++ = ((s64)((int)m & 0x0FFFFFFF) << 32) | 0x30000004;
        *data_002670A0.mPtr08++ = 0x6C04800C01000404ULL;
    }
    *data_002670A0.mPtr08++ = 0x10000000ULL;
    *data_002670A0.mPtr08++ = 0x1700000015000000ULL;
    data_00265FB8 ^= 1;
}

extern u32 data_002B362C; // data_002B2530.mTex1_10F8

// The piece of memory a texture has, if it is still its own
static inline Ent266090 *OwnPiece(Ent266090 *piece, u32 id)
{
    Ent266090 *own = 0;
    if (piece != 0)
        own = piece->mField08 == id ? piece : 0;
    return own;
}

static inline int GetTex0(Ent266090 *piece, u32 id, u64 *tex0)
{
    Ent266090 *own = OwnPiece(piece, id);
    if (own != 0)
    {
        *tex0 = own->mField00;
        return 1;
    }
    return 0;
}

static inline int AllocBlocks(u32 count)
{
    if (data_002B2530.mTexNext10D0 + count >= 0x4000)
        data_002B2530.mTexNext10D0 = data_002B2530.mTexStart10CC;
    int first = data_002B2530.mTexNext10D0;
    data_002B2530.mTexNext10D0 = (data_002B2530.mTexNext10D0 + count + 0x1F) & 0xFFFFFFE0;
    return first;
}

// TEX0 register of the GS
static inline u64 Tex0Bits(int base, int width, int format, int logW, int logH, int clut, int load)
{
    return (s64)base | ((s64)width << 14) | (((s64)logW << 26) | ((s64)format << 20)) | ((s64)logH << 30) | (((s64)clut << 37) | 0x400000000LL) | ((s64)load << 61);
}

// Puts in the chain the upload of an image to the video memory
static inline void SendImage(int base, int width64, int format, int width, int height, int qwords, u8 *data)
{
    *data_002670A0.mPtr08++ = 0x10000005ULL;
    *data_002670A0.mPtr08++ = 0x5000000500000000ULL;
    *data_002670A0.mPtr08++ = 0x1000000000000003ULL;
    *data_002670A0.mPtr08++ = 0xEULL;
    *data_002670A0.mPtr08++ = ((s64)base << 32) | ((s64)width64 << 48) | ((s64)format << 56);
    *data_002670A0.mPtr08++ = 0x50ULL;
    *data_002670A0.mPtr08++ = (s64)width | ((s64)height << 32);
    *data_002670A0.mPtr08++ = 0x52ULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x53ULL;
    *data_002670A0.mPtr08++ = (s64)qwords | 0x0800000000008000LL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = (s64)(qwords | 0x30000000) | ((s64)((int)data & 0x0FFFFFFF) << 32);
    *data_002670A0.mPtr08++ = (s64)(qwords | 0x50000000) << 32;
}

// CLAMP register of the GS: which axes are clamped
static inline u64 ClampBits(int s, int t)
{
    return (u64)s | ((u64)t << 2);
}

// Image of a file, with its data after the header
struct UnkImage19DF10
{
    u32 mFormat00;
    u16 mFlags04;
    char pad06[4];
    u8 mLogW0A;
    u8 mLogH0B;
    u16 mWidth0C;
    u16 mHeight0E;
    Ent266090 *mPiece10;
    char pad14[0xC];
    u8 mData20[1];
};

Ent266090 *func_0019DD98(Ent266090 *old, u32 id, u64 value, u32 start, u32 count); // 0x0019DD98

// 0x0019DF10: selects the texture of a mesh, and sends it to the video memory if it is not there
void BindMeshTexture19DF10(int texture)
{
    UnkImage19DF10 *image = (UnkImage19DF10 *)texture;
    u64 tex0;
    u64 clamp = ClampBits(!((image->mFlags04 >> 3) & 1), !((image->mFlags04 >> 4) & 1));
    if (!GetTex0(image->mPiece10, (u32)image, &tex0))
    {
        int width = image->mWidth0C;
        u8 *data = image->mData20;
        int logW = image->mLogW0A;
        int logH = image->mLogH0B;
        int height = image->mHeight0E;
        int bw = (width + 0x3F) >> 6;
        if (bw <= 1)
            bw = 2;
        u32 format = image->mFormat00;
        int base;
        int blocks;
        int qwords;
        int psm;
        switch (format)
        {
            case 0x30818000: // the format of the default texture (GLInitState1A0C10)
            default:
            {
                int size = width * height;
                qwords = size / 16;
                blocks = ((u32)(height + 0x1F) / 32) * ((u32)(width + 0x7F) / 128) * 32;
                psm = 0x13;
                base = AllocBlocks(blocks + 4);
                int clut = base + blocks;
                blocks += 4;
                tex0 = Tex0Bits(base, bw, 0x13, logW, logH, clut, 1);
                SendImage(clut, 1, 0, 16, 16, 0x40, data + size);
                break;
            }
            case 0x51045551:
            {
                int size = width * height;
                qwords = size / 8;
                psm = 2;
                blocks = ((u32)(height + 0x1F) / 32) * ((u32)(width + 0x3F) / 64) * 32;
                base = AllocBlocks(blocks);
                tex0 = Tex0Bits(base, bw, 2, logW, logH, 0, 0);
                break;
            }
            case 0x52048888:
            {
                int size = width * height;
                qwords = size / 4;
                psm = 0;
                blocks = ((u32)(height + 0xF) / 16) * ((u32)(width + 0x3F) / 64) * 32;
                base = AllocBlocks(blocks);
                tex0 = Tex0Bits(base, bw, 0, logW, logH, 0, 0);
                break;
            }
        }
        SendImage(base, bw, psm, width, height, qwords, data);
        image->mPiece10 = func_0019DD98(image->mPiece10, (u32)image, tex0, base, blocks);
    }
    *data_002670A0.mPtr08++ = 0x10000004ULL;
    *data_002670A0.mPtr08++ = 0x5000000400000000ULL;
    *data_002670A0.mPtr08++ = 0x1000000000008003ULL;
    *data_002670A0.mPtr08++ = 0xEULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x3FULL;
    *data_002670A0.mPtr08++ = tex0;
    *data_002670A0.mPtr08++ = 6ULL;
    *data_002670A0.mPtr08++ = clamp;
    *data_002670A0.mPtr08++ = 8ULL;
    SendGsReg1A0210(0x14, data_002B362C);
}

#ifdef NON_MATCHING
// 0x0019E558: the same for the texture that glBindTexture chose
// NON_MATCHING: 2 lines of 427, one addiu and one sw swapped in the last chain of stores. BindMeshTexture19DF10 matches with the same body.
// Tried a do/while(0) around every run of those stores, inlines for one and two of them, and a minute of the permuter.
void func_0019E558()
{
    u64 tex0;
    u64 clamp = 0;
    if (data_00267140.mCurrentTexture->mField3C == 0)
    {
        clamp = ClampBits(data_00267140.mCurrentTexture->mWrapS != 0, data_00267140.mCurrentTexture->mWrapT != 0);
        if (!GetTex0((Ent266090 *)data_00267140.mCurrentTexture->mField44, data_00267140.mCurrentTexture->mName, &tex0))
        {
            int format = data_00267140.mCurrentTexture->mFormat14;
            u8 *data = (u8 *)data_00267140.mCurrentTexture->mData18;
            int width = data_00267140.mCurrentTexture->mWidth04;
            int height = data_00267140.mCurrentTexture->mHeight08;
            int logW = data_00267140.mCurrentTexture->mLogW0C;
            int logH = data_00267140.mCurrentTexture->mLogH10;
            int bw = width >> 6;
            if (bw <= 1)
                bw = 2;
            data_002B2530.mField1000 = 1;
            int base;
            int blocks;
            int qwords;
            switch (format)
            {
                case 0x13:
                default:
                {
                    int size = width * height;
                    qwords = size / 16;
                    blocks = ((u32)(height + 0x1F) / 32) * ((u32)(width + 0x7F) / 128) * 32;
                    base = AllocBlocks(blocks + 4);
                    int clut = base + blocks;
                    blocks += 4;
                    tex0 = Tex0Bits(base, bw, 0x13, logW, logH, clut, 1);
                    SendImage(clut, 1, 0, 16, 16, 0x40, data + size);
                    break;
                }
                case 2:
                {
                    int size = width * height;
                    qwords = size / 8;
                    blocks = ((u32)(height + 0x1F) / 32) * ((u32)(width + 0x3F) / 64) * 32;
                    base = AllocBlocks(blocks);
                    tex0 = Tex0Bits(base, bw, 2, logW, logH, 0, 0);
                    break;
                }
                case 0:
                {
                    int size = width * height;
                    qwords = size / 4;
                    blocks = ((u32)(height + 0xF) / 16) * ((u32)(width + 0x3F) / 64) * 32;
                    base = AllocBlocks(blocks);
                    tex0 = Tex0Bits(base, bw, 0, logW, logH, 0, 0);
                    break;
                }
            }
            SendImage(base, bw, format, width, height, qwords, data);
            data_00267140.mCurrentTexture->mField44 = (int)func_0019DD98((Ent266090 *)data_00267140.mCurrentTexture->mField44, data_00267140.mCurrentTexture->mName, tex0, base, blocks);
        }
        data_00267140.mCurrentTexture->mTex0_30 = tex0;
    }
    if (data_00267140.mCurrentTexture->mField40 != 0)
    {
        clamp = 5;
        data_00267140.mCurrentTexture->mTex0_30 |= 0x1000000000LL;
    }
    *data_002670A0.mPtr08++ = 0x10000004ULL;
    *data_002670A0.mPtr08++ = 0x5000000400000000ULL;
    *data_002670A0.mPtr08++ = 0x1000000000008003ULL;
    *data_002670A0.mPtr08++ = 0xEULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x3FULL;
    *data_002670A0.mPtr08++ = data_00267140.mCurrentTexture->mTex0_30;
    *data_002670A0.mPtr08++ = 6ULL;
    *data_002670A0.mPtr08++ = clamp;
    *data_002670A0.mPtr08++ = 8ULL;
    SendGsReg1A0210(0x14, data_002B362C);
}
#endif

struct UnkParticle199DB8
{
    f32 mAge00;
    f32 mWidth04;
    f32 mHeight08;
    Vec3f mPos0C;
    char pad18[0xC];
    f32 mColor24[4];
};

struct UnkRamp199DB8
{
    f32 mOffset;
    f32 mScale;
    f32 mBase;
};

struct UnkObj199DB8
{
    char pad00[0x14];
    u16 mFlags14;
    char pad16[0x8E];
    int mBlendA4;
    char padA8[4];
    int mCountAC;
    UnkParticle199DB8 *mItemsB0;
    char padB4[0x50];
    UnkRamp199DB8 mRamps104[4];
    char pad134[0x14];
    unsigned int mTex148;
};

extern f32 data_00265840[];
extern Mat4x4f data_002657C0;
extern "C" void EmptyStub1A4E98__Fv(int, u8 *);

static inline void Scale199DB8(Vec4f *out, const Vec4f *in, f32 s)
{
    f32 x = in->x * s;
    f32 y = in->y * s;
    f32 z = in->z * s;
    out->x = x;
    out->y = y;
    out->z = z;
}

// Draws the particles as two triangles each, facing the camera; sibling of DrawParticleNode193100.
void DrawParticles199DB8(UnkObj199DB8 *arg0)
{
    if (arg0->mFlags14 & 1)
    {
        f32 color[4];
        Vec4f right;
        Vec4f up;
        u8 sp30;
        u8 sp31;
        glPushMatrix();
        glLoadMatrixf(data_00265840);
        switch (arg0->mBlendA4 & 0xC)
        {
        case 0x0:
            glDepthMask(1);
            glDisable(0xBE2);
            glEnable(0xBC0);
            break;
        case 0x4:
            glDepthMask(0);
            glEnable(0xBE2);
            glBlendFunc(0x302, 0x303);
            break;
        case 0x8:
            glDepthMask(0);
            glEnable(0xBE2);
            glBlendFunc(1, 1);
            break;
        case 0xC:
            glDepthMask(0);
            glEnable(0xBE2);
            glBlendFunc(0, 0x301);
            break;
        }
        glBindTexture(0xDE1, arg0->mTex148);
        glEnable(0xDE1);
        glDisable(0xB44);
        EmptyStub1A4E98__Fv(0xB60, &sp30);
        EmptyStub1A4E98__Fv(0xB50, &sp31);
        if (sp30 != 0)
        {
            glDisable(0xB60);
        }
        if (sp31 != 0)
        {
            glDisable(0xB50);
        }
        glBegin(4);
        UnkParticle199DB8 *p = arg0->mItemsB0;
        for (int i = 0; i < arg0->mCountAC; i++, p++)
        {
            if (p->mAge00 < 1.0f)
            {
                f32 age = p->mAge00;
                UnkRamp199DB8 *ramp = arg0->mRamps104;
                f32 *src = p->mColor24;
                f32 *dst = color;
                int n = 3;
                Vec3f *pos = &p->mPos0C;
                for (; n != -1; n--)
                {
                    f32 c = *src++ * ((ramp->mOffset + age) * ramp->mScale + ramp->mBase);
                    if (c > 1.0f)
                        c = 1.0f;
                    if (c < 0.0f)
                        c = 0.0f;
                    *dst++ = c;
                    ramp++;
                }
                glColor4fv(color);
                Scale199DB8(&right, &data_002657C0.row[0], p->mWidth04);
                Scale199DB8(&up, &data_002657C0.row[1], p->mHeight08);
                glTexCoord2f(0.0f, 1.0f);
                glVertex3f(p->mPos0C.x - right.x - up.x, pos->y - right.y - up.y, pos->z - right.z - up.z);
                glTexCoord2f(1.0f, 1.0f);
                glVertex3f(p->mPos0C.x + right.x - up.x, pos->y + right.y - up.y, pos->z + right.z - up.z);
                glTexCoord2f(0.0f, 0.0f);
                glVertex3f(p->mPos0C.x - right.x + up.x, pos->y - right.y + up.y, pos->z - right.z + up.z);
                glTexCoord2f(1.0f, 1.0f);
                glVertex3f(p->mPos0C.x + right.x - up.x, pos->y + right.y - up.y, pos->z + right.z - up.z);
                glTexCoord2f(1.0f, 0.0f);
                glVertex3f(p->mPos0C.x + right.x + up.x, pos->y + right.y + up.y, pos->z + right.z + up.z);
                glTexCoord2f(0.0f, 0.0f);
                glVertex3f(p->mPos0C.x - right.x + up.x, pos->y - right.y + up.y, pos->z - right.z + up.z);
            }
        }
        glEnd();
        glBlendFunc(0x302, 0x303);
        glDisable(0xDE1);
        glEnable(0xB44);
        glDisable(0xBE2);
        glDisable(0xBC0);
        glDepthMask(1);
        if (sp30 != 0)
        {
            glEnable(0xB60);
        }
        if (sp31 != 0)
        {
            glEnable(0xB50);
        }
        glPopMatrix();
    }
}

// Like 0x00199858, for two arrays.
void AllocVectorPair199938(int count, int alignBits, void **outA, void **outB)
{
    int padded = (count + 3) & ~3;
    UnkObj199C88 *p = &data_00265CE8;
    u32 align = 1 << alignBits;
    u32 mask = align - 1;
    u32 rem = p->mField8 & mask;
    int total = padded * 2;
    int bytes = total * 0xC;
    if (rem != 0)
        p->mField8 += align - rem;
    if (p->mField8 + bytes >= p->mField0 + p->mField4)
    {
        if (p->mFieldC < p->mField8)
            p->mFieldC = p->mField8;
        u32 rem0 = p->mField0 & mask;
        p->mField8 = p->mField0;
        if (rem0 != 0)
            p->mField8 = p->mField0 + (align - rem0);
    }
    u32 ptr = p->mField8;
    p->mField8 = ptr + bytes;
    u32 ptrB = ptr + padded * 0xC;
    *outA = (void *)ptr;
    *outB = (void *)ptrB;
    if (count < padded)
    {
        memset((void *)(ptr + count * 0xC), 0, (padded - count) * 0xC);
        memset((void *)(ptrB + count * 0xC), 0, (padded - count) * 0xC);
    }
}

void PrintTextAt1993D0(f32 x, f32 y, f32 z, const char *fmt, ...)
{
    char buf[0x400];
    va_list ap;
    va_start(ap, fmt);
    func_00235950(buf, fmt, ap);
    DrawLineText1990E8(buf, x, y, z);
}

// Like 0x00199858, for two arrays of vectors and one of words.
void func_00199A50(int count, int alignBits, void **outA, void **outB, void **outC)
{
    int padded = (count + 3) & ~3;
    int total = padded * 2;
    int bytes = total * 0xC + padded * 4;
    UnkObj199C88 *p = &data_00265CE8;
    u32 align = 1 << alignBits;
    u32 mask = align - 1;
    u32 rem = p->mField8 & mask;
    if (rem != 0)
        p->mField8 += align - rem;
    if (p->mField8 + bytes >= p->mField0 + p->mField4)
    {
        if (p->mFieldC < p->mField8)
            p->mFieldC = p->mField8;
        u32 rem0 = p->mField0 & mask;
        p->mField8 = p->mField0;
        if (rem0 != 0)
            p->mField8 = p->mField0 + (align - rem0);
    }
    u32 ptr = p->mField8;
    u32 ptrB = ptr + padded * 0xC;
    u32 ptrC = ptrB + padded * 0xC;
    p->mField8 = ptr + bytes;
    *outA = (void *)ptr;
    *outB = (void *)ptrB;
    *outC = (void *)ptrC;
    if (count < padded)
    {
        memset((void *)(ptr + count * 0xC), 0, (padded - count) * 0xC);
        memset((void *)(ptrB + count * 0xC), 0, (padded - count) * 0xC);
        memset((void *)(ptrC + count * 4), 0, (padded - count) * 4);
    }
}

extern "C" void ResetCursor199D60__12UnkObj199C88(); // 0x00199D60

void InitRingBuffer1996F8(u32 arg0, u32 arg1)
{
    data_00265CE8.mField0 = arg0;
    data_00265CE8.mField4 = arg1;
    data_00265CE8.mField8 = arg0;
    data_00265CE8.mFieldC = arg0;
    data_00265CE8.mField10 = (void *)ResetCursor199D60__12UnkObj199C88;
    data_00265CE8.mField14 = 0;
    Nop199738();
}

void func_00199578(int count, int alignBits, void **outA, void **outB, void **outC, void **outD)
{
    int padded = (count + 3) & ~3;
    int total = padded * 2;
    int bytes = total * 0xC + padded * 4 + total;
    UnkObj199C88 *p = &data_00265CE8;
    u32 align = 1 << alignBits;
    u32 mask = align - 1;
    u32 rem = p->mField8 & mask;
    if (rem != 0)
        p->mField8 += align - rem;
    if (p->mField8 + bytes >= p->mField0 + p->mField4)
    {
        if (p->mFieldC < p->mField8)
            p->mFieldC = p->mField8;
        u32 rem0 = p->mField0 & mask;
        p->mField8 = p->mField0;
        if (rem0 != 0)
            p->mField8 = p->mField0 + (align - rem0);
    }
    u32 ptr = p->mField8;
    u32 ptrB = ptr + padded * 0xC;
    u32 ptrC = ptrB + padded * 0xC;
    u32 ptrD = ptrC + padded * 4;
    p->mField8 = ptr + bytes;
    *outA = (void *)ptr;
    *outB = (void *)ptrB;
    *outC = (void *)ptrC;
    *outD = (void *)ptrD;
    if (count < padded)
    {
        memset((void *)(ptr + count * 0xC), 0, (padded - count) * 0xC);
        memset((void *)(ptrB + count * 0xC), 0, (padded - count) * 0xC);
        memset((void *)(ptrC + count * 4), 0, (padded - count) * 4);
        memset((void *)(ptrD + count * 2), 0, (padded - count) * 2);
    }
}

void EmptyStub1A4EA0(int); // 0x001A4EA0
void SetFogColor1A4B68(int, const f32 *); // 0x001A4B68
void SetFogFloat1A4C28(u32, f32); // 0x001A4C28
void SetFogInt1A4CC8(u32, int); // 0x001A4CC8
void DrawModel196110(void *); // 0x00196110
void Mat4x4Copy1B3900(void *, const void *); // 0x001B3900
void ApplySceneCamera197D98(int); // 0x00197D98
void func_0019A7A8(int); // 0x0019A7A8

// Takes a shadow map out of the table and frees it.
void DestroyShadowMap198B30(int map)
{
    int i = 0;
    while (data_002B2500[i] != map && i < data_002659D0)
        i++;
    if (i < 0xA)
    {
        for (i++; i < data_002659D0; i++)
            data_002B2500[i - 1] = data_002B2500[i];
        data_002659D0--;
    }
    MemFree1BD978((void *)map);
}

struct UnkTexHeader19A370
{
    u32 mFormat00;
    u16 mFlags04;
    u16 mWidth06;
    u16 mHeight08;
    char pad0A[0x16];
    u8 mPixels20[1];
};

// Gives the pixels of a texture file to a texture, with the wrap modes of its flags.
void UploadTexture19A370(UnkTexHeader19A370 *file, unsigned int texture)
{
    glBindTexture(0xDE1, texture);
    glTexParameteri(0xDE1, 0x2800, 0x2601);
    glTexParameteri(0xDE1, 0x2802, !(file->mFlags04 & 8) ? 0x2900 : 0x2901);
    glTexParameteri(0xDE1, 0x2803, !(file->mFlags04 & 0x10) ? 0x2900 : 0x2901);
    glTexParameteri(0xDE1, 0x2801, 0x2601);
    int format;
    switch (file->mFormat00 & 0xF0000000)
    {
    case 0x10000000:
        format = 0x1909;
        break;
    case 0x20000000:
        format = 0x190A;
        break;
    case 0x30000000:
        format = 0x1900;
        break;
    case 0x50000000:
        format = 0x1908;
        break;
    case 0x40000000:
    default:
        format = 0x1907;
        break;
    }
    int type = 0x1401;
    switch (file->mFormat00 & 0x0FFFFFFF)
    {
    case 0x1044444:
        type = 0x8033;
        break;
    case 0x1045551:
        type = 0x8034;
        break;
    case 0x1035650:
        type = 0xDEADBEEF;
        break;
    }
    glTexImage2D(0xDE1, 0, (file->mFormat00 >> 16) & 0xF, file->mWidth06, file->mHeight08, 0, format, type, file->mPixels20);
}

static inline void DrawFace19AE90(int idx, unsigned int texture)
{
    int i = 3;
    glBindTexture(0xDE1, texture);
    glBegin(5);
    int off = idx * 0x30;
    f32 *uv = (f32 *)(off + (char *)data_002A7158);
    f32 *xyz = (f32 *)(off + (char *)data_002A7038);
    f32 *st = uv;
    do
    {
        i--;
        glTexCoord2fv(st);
        st += 3;
        glVertex3fv(xyz);
        xyz += 3;
    } while (i >= 0);
    glEnd();
}

struct UnkSky19AE90
{
    unsigned int mFaces00[6];
    f32 mColor18[4];
    u32 mModelCount28;
    void *mModels2C[1];
};

// Draws the sky around the camera: its models, or the six faces of a box.
#ifdef NON_MATCHING
// 0x0019AE90: only the order of the operands of two addu (table + face * 0x30).
void func_0019AE90(UnkSky19AE90 *sky)
{
    f32 view[16];
    int fog;
    glGetIntegerv(0xB60, &fog);
    if (fog)
        glDisable(0xB60);
    glPushMatrix();
    Mat4x4Copy1B3900(view, data_00265840);
    do
    {
        view[12] = 0.0f;
        view[13] = 0.0f;
        view[14] = 0.0f;
        view[15] = 1.0f;
    } while (0);
    glLoadMatrixf(view);
    glScalef(4.0f, 4.0f, 4.0f);
    if (sky->mModelCount28 != 0)
    {
        for (u32 i = 0; i < sky->mModelCount28; i++)
        {
            glDisable(0xB71);
            glDepthMask(0);
            DrawModel196110(sky->mModels2C[i]);
            glEnable(0xB71);
            glDepthMask(1);
        }
    }
    else
    {
        glDisable(0xB71);
        glDepthMask(0);
        glEnable(0xDE1);
        glDisable(0xBC0);
        glDisable(0xB44);
        glColor4fv(sky->mColor18);
        for (int i = 0; i < 6; i++)
        {
            if (sky->mFaces00[i] != 0)
                DrawFace19AE90(i, sky->mFaces00[i]);
        }
        glEnable(0xB71);
        glDepthMask(1);
        glDisable(0xDE1);
        glEnable(0xB44);
    }
    glPopMatrix();
    if (fog)
        glEnable(0xB60);
}
#endif

struct UnkNode19AB00
{
    UnkNode19AB00 *mNext00;
    int m04;
    int m08;
    void (*mDraw0C)(void *, int);
    int mArg10;
};

struct UnkScene19AB00
{
    UnkNode19AB00 *mNodes00;
    int m04;
    int m08;
    UnkNode19AB00 *mNodes0C;
    int m10;
    int m14;
    UnkNode19AB00 *mCalls18;
    int m1C[3];
    int mFlags28;
    int m2C[15];
    int mWidth68;
    int mHeight6C;
    char pad70[0x44];
    f32 mClearB4[3];
    char padC0[0x230];
    f32 mFogColor2F0[4];
    f32 mFogStart300;
    f32 mFogEnd304;
    f32 mFade308[4];
};

extern f32 data_00265770;
extern f32 data_00265774;
extern f32 data_00265800[];

// Draws a scene: clears the screen, sets the fog, draws its two lists of nodes, runs its calls and draws the fade.
extern "C" void DrawScene19AB00(UnkScene19AB00 *scene)
{
    int mask = 0;
    ApplySceneCamera197D98((int)scene);
    data_00265770 = (f32)scene->mWidth68;
    data_00265774 = (f32)scene->mHeight6C;
    if (scene->mFlags28 & 0x100)
        mask |= 0x4000;
    if (scene->mFlags28 & 0x200)
        mask |= 0x100;
    if (scene->mFlags28 & 0x400)
        mask |= 0x400;
    if (mask != 0)
    {
        glClearColor(scene->mClearB4[0], scene->mClearB4[1], scene->mClearB4[2], 1.0f);
        glClear(mask);
    }
    glEnable(0xB44);
    glEnable(0xB71);
    glDepthMask(1);
    glDisable(0xBA1);
    glAlphaFunc(0x204, 0.5f);
    glDisable(0xBC0);
    EmptyStub1A4EA0(0x203);
    if (scene->mFlags28 & 2)
    {
        SetFogColor1A4B68(0xB66, scene->mFogColor2F0);
        SetFogFloat1A4C28(0xB63, scene->mFogStart300);
        SetFogFloat1A4C28(0xB64, scene->mFogEnd304);
        SetFogInt1A4CC8(0xB65, 0x2601);
        glEnable(0xB60);
    }
    else
    {
        glDisable(0xB60);
    }
    glMatrixMode(0x1701);
    glLoadMatrixf(data_00265800);
    glMatrixMode(0x1700);
    glLoadMatrixf(data_00265840);
    func_0019A7A8((int)scene);
    UnkNode19AB00 *next;
    for (UnkNode19AB00 *first = scene->mNodes00; (next = first->mNext00) != 0; first = next)
        SceneNodeDraw19A6F0(first);
    for (UnkNode19AB00 *second = scene->mNodes0C; (next = second->mNext00) != 0; second = next)
        SceneNodeDraw19A6F0(second);
    glDisable(0xB50);
    for (UnkNode19AB00 *node = scene->mCalls18; (next = node->mNext00) != 0; node = next)
        node->mDraw0C(scene, node->mArg10);
    glMatrixMode(0x1701);
    glPushMatrix();
    glLoadIdentity();
    glOrtho(0.0f, 1000.0f, 0.0f, 1000.0f, -1000.0f, 1000.0f);
    glMatrixMode(0x1700);
    if (scene->mFlags28 & 4)
    {
        glPushMatrix();
        glLoadIdentity();
        glDisable(0xB71);
        glDisable(0xBC0);
        glDisable(0xDE1);
        glDisable(0xB44);
        glDisable(0xB60);
        glDepthMask(0);
        glEnable(0xBE2);
        glBlendFunc(0x302, 0x303);
        glColor4fv(scene->mFade308);
        glBegin(5);
        glVertex3f(0.0f, 0.0f, 0.0f);
        glVertex3f(1000.0f, 0.0f, 0.0f);
        glVertex3f(0.0f, 1000.0f, 0.0f);
        glVertex3f(1000.0f, 1000.0f, 0.0f);
        glEnd();
        glDisable(0xBE2);
        glEnable(0xB44);
        glEnable(0xB71);
        glDepthMask(1);
        glPopMatrix();
    }
    glMatrixMode(0x1701);
    glPopMatrix();
    glMatrixMode(0x1700);
}

extern "C" void SetFlagBit0__10Heap1BD870(void *);
void *HeapInit1BD7D8(void *memory, int size);
void *HeapAllocAligned1BD418(void *heap, int size, int align);
void FlushCache(int);
void func_002468B0(s16, s16, s16, s16);
extern "C" void func_0019BD28(int width, int height, int arg2, int arg3, int arg4); // 0x0019BD28
extern "C" void func_0019BB30(); // 0x0019BB30
void StartTimers1A57D8();
extern "C" void func_001A52D8(void *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32); // 0x001A52D8
extern "C" void func_001A5590(int); // 0x001A5590
void InitVramBlocks1A0568();
extern "C" void func_001A0298();
void func_0023A1D8(int);
extern char data_00265FC0[];

// Starts the graphics: the heap of GL with the chains of the two frames, the video mode and size, the program of VU1 and the
// first chain.
#ifdef NON_MATCHING
// 0x0019B798: 230 of 230 instructions, 2 differ: two stores of the last group (+0x08 and +0x14 of data_002670A0) are exchanged. Tried about 60 orders
// of that group by hand and 3,500 with cpp_permute.py --orders. The do/while(0) keeps 0x3400 in $a0.
void InitGraphics19B798(int mode, int width, int height, int heapSize)
{
    if (mode == 1)
        data_002B2530.mWidth110C = 0x200;
    else
        data_002B2530.mWidth110C = 0x200;
    data_002B2530.mHeight1110 = height;
    data_002B2530.mLeft1114 = (0x1000 - data_002B2530.mWidth110C) / 2 * 16;
    data_002B2530.mOffsetX111C = 0;
    data_002B2530.mOffsetY1120 = 0;
    data_002B2530.mMode1108 = mode;
    data_00267140.mHeapSize12010 = heapSize;
    data_002B2530.mTop1118 = (0x1000 - height) / 2 * 16;
    data_00267140.mHeapMemory12014 = (void *)MemAlloc1BD958(heapSize);
    data_00267140.mHeap12018 = HeapInit1BD7D8(data_00267140.mHeapMemory12014, data_00267140.mHeapSize12010);
    SetFlagBit0__10Heap1BD870(data_00267140.mHeap12018);
    FlushCache(0);
    data_002B2530.mChains1028[0] = (unsigned int)HeapAllocAligned1BD418(data_00267140.mHeap12018, 0x1BDE00, 7);
    data_002B2530.mChains1028[1] = (unsigned int)HeapAllocAligned1BD418(data_00267140.mHeap12018, 0x1BDE00, 7);
    FlushCache(0);
    *(volatile int *)0x1000E020 = 2;
    asm("sync");
    while (func_00246AB8(0) == 0)
        ;
    if (mode == 0)
        func_002468B0(0, 1, 2, 0);
    else
        func_002468B0(0, 1, 3, 0);
    func_0019BD28(data_002B2530.mWidth110C, data_002B2530.mHeight1110, 0, 1, 1);
    FillContextWithColor19EC08(0, 0, 0, 0);
    *(volatile int *)0x10003010 = 4;
    func_0019C8B8();
    func_0019BB30();
    do
    {
    } while (*(volatile int *)0x10009000 & 0x100);
    u64 *start = data_002B2530.mPacket;
    data_002670A0.mPtr08 = (u64 *)((unsigned int)start & 0x0FFFFFFF);
    data_002670A0.mBegin00 = (unsigned int)start & 0x0FFFFFFF;
    data_002670A0.mLimit04 = (unsigned int)(start + 0x200) & 0x0FFFFFFF;
    UploadVu1Program19F458(data_002B2530.mProgram10EC);
    *data_002670A0.mPtr08++ = 0x70000000;
    *data_002670A0.mPtr08++ = 0;
    StartVif1Dma1A0B78(data_002670A0.mBegin00);
    *(volatile int *)0x10003C20 = 2;
    *(volatile int *)0x1000E010 = 2;
    asm("sync");
    StartTimers1A57D8();
    *(volatile int *)0x1000E020 = 2;
    asm("sync");
    while (func_00246AB8(0) == 0)
        ;
    Mat4x4f matrix;
    func_001A52D8(data_00265FC0, &matrix, 512.0f, 1.0f, 0.47f, 2048.0f, 2048.0f, 1.0f, 16777216.0f, 1.0f, 16777216.0f);
    data_002B2530.mField1018 = -1;
    data_002B2530.mField10D8 = 1;
    data_002B2530.mField10DC = 1;
    data_002B2530.mField101C = -1;
    data_002B2530.mField10E0 = 1;
    data_002B2530.mTexStart10CC = 0x3400;
    data_002B2530.mTexNext10D0 = 0x3400;
    data_002B2530.mField1004 = 0;
    data_002B2530.mField1008 = 0;
    data_002B2530.mField100C = 0;
    data_002B2530.mField1010 = 0;
    data_002B2530.mField1014 = 0;
    data_002B2530.mField10E4 = 0;
    data_002B2530.mField10E8 = 0;
    data_002B2530.mField1020 = 0;
    data_002B2530.mField10D4 = 0;
    data_002B2530.mBack10A0 = 0;
    data_002B2530.mField10A4 = 0;
    data_002B2530.mProgram10EC = 0;
    do
    {
        data_002B2530.mField1024 = 0;
    } while (0);
    func_001A5590(0x3400);
    unsigned int chain = data_002B2530.mChains1028[0];
    data_002670A0.mBegin00 = chain & 0x0FFFFFFF;
    data_002B2530.mField1104 = 0;
    data_002670A0.mStart0C = (u64 *)(chain + 0x140000);
    data_002B2530.mChain1030 = chain;
    data_002670A0.mCur14 = (u64 *)(chain + 0x140000);
    data_002670A0.mLimit04 = (chain + 0x140000) & 0x0FFFFFFF;
    data_002670A0.mPtr08 = (u64 *)(chain & 0x0FFFFFFF);
    data_002670A0.mEnd10 = (void *)(chain + 0x140800);
    InitVramBlocks1A0568();
    func_001A0298();
    func_0023A1D8(2);
}
#endif

extern f32 data_002659E0;
extern f32 data_002659E4;
extern f32 data_002659E8;
extern int data_002B2528;

struct UnkGlyph1990E8
{
    int mCount00;
    Vec3f *mPoints04;
};
extern UnkGlyph1990E8 data_002658F0[];

// Draws a text with lines, a list of points for each character.
void DrawLineText1990E8(const char *text, f32 x, f32 y, f32 z)
{
    int length = strlen(text);
    int size = length * 0x90;
    Vec3f scale;
    Vec3f pos;
    scale.Set(data_002659E0, data_002659E4, data_002659E8);
    pos.Set(x, y, z);
    Vec3f *points = (Vec3f *)AllocFromPool199740(size + length * 0x30, 7);
    int *colors = (int *)((char *)points + size);
    glDisable(0xB44);
    while (*text != 0)
    {
        u8 c = *text++;
        if (c >= 0x20 && c < 0x80)
        {
            UnkGlyph1990E8 *glyph = &data_002658F0[c];
            int count = glyph->mCount00;
            if (count != 0)
            {
                Vec3f *firstPoint = points;
                int *firstColor = colors;
                for (int i = 0; i < count; i++)
                {
                    *colors++ = data_002B2528;
                    Vec3f *from = (Vec3f *)(i * sizeof(Vec3f) + (int)glyph->mPoints04);
                    Vec3f *point = points++;
                    point->Set(pos.x + scale.x * from->x, pos.y + scale.y * from->y, pos.z + scale.z * from->z);
                }
                while ((int)points & 0xF)
                {
                    Vec3f *point = points++;
                    point->Set(0.0f, 0.0f, 0.0f);
                    *colors++ = 0;
                }
                glVertexPointer(3, 0x1406, 0, firstPoint);
                glColorPointer(4, 0x1401, 0, firstColor);
                glEnableClientState(0x8074);
                glEnableClientState(0x8076);
                glDrawArrays(3, 0, count);
                glDisableClientState(0x8074);
                glDisableClientState(0x8076);
            }
            pos.x += scale.x * 1.3f;
        }
        else if (c == '\n')
        {
            pos.x = x;
            pos.y -= scale.y * 1.3f;
        }
    }
    glEnable(0xB44);
}

void EmptyStub1A4E90(int, int, const f32 *); // 0x001A4E90
extern Vec4f data_00265660;
extern Vec4f data_00265670[];
extern Vec4f data_002656F0[];
extern Vec4f data_002A7028;

struct UnkLight19A7A8
{
    s32 mFlags00;
    Vec4f mPos04;
    Vec4f mAmbient14;
    Vec4f mDiffuse24;
    Vec4f mSpecular34;
};

struct UnkSceneLights19A7A8
{
    u8 mPad00[0xC0];
    Vec4f mAmbientC0;
    UnkLight19A7A8 mLightsD0[8];
};

#ifdef NON_MATCHING
void func_0019A7A8(int arg0)
{
    UnkSceneLights19A7A8 *scene = (UnkSceneLights19A7A8 *)arg0;
    for (int i = 0; i < 8; i++)
    {
        UnkLight19A7A8 *l = &scene->mLightsD0[i];
        int light = 0x4000 + i;
        if (l->mFlags00 & 1)
        {
            glEnable(light);
            glLightfv(light, 0x1203, &l->mPos04.x);
            data_00265670[i] = l->mPos04;

            Vec4f v;
            v.x = l->mAmbient14.x * l->mAmbient14.w;
            v.y = l->mAmbient14.y * l->mAmbient14.w;
            v.z = l->mAmbient14.z * l->mAmbient14.w;
            v.w = l->mAmbient14.w;
            glLightfv(light, 0x1200, &v.x);

            v.x = l->mDiffuse24.x * l->mDiffuse24.w;
            v.y = l->mDiffuse24.y * l->mDiffuse24.w;
            v.z = l->mDiffuse24.z * l->mDiffuse24.w;
            v.w = l->mDiffuse24.w;
            glLightfv(light, 0x1201, &v.x);
            data_002656F0[i] = v;

            v.x = l->mSpecular34.x * l->mSpecular34.w;
            v.y = l->mSpecular34.y * l->mSpecular34.w;
            v.z = l->mSpecular34.z * l->mSpecular34.w;
            v.w = l->mSpecular34.w;
            glLightfv(light, 0x1202, &v.x);
        }
        else
        {
            glDisable(light);
        }
    }
    Vec4f c0 = data_002A7028;
    Vec4f c1 = data_002A7028;
    Vec4f c2 = data_002A7028;
    Vec4f zero;
    memset(&zero, 0, sizeof(zero));
    f32 shininess = 10.0f;
    EmptyStub1A4E90(0x408, 0x1200, &c0.x);
    EmptyStub1A4E90(0x408, 0x1201, &c1.x);
    EmptyStub1A4E90(0x408, 0x1202, &c2.x);
    EmptyStub1A4E90(0x408, 0x1600, &zero.x);
    EmptyStub1A4E90(0x408, 0x1601, &shininess);

    Vec4f amb;
    amb.x = scene->mAmbientC0.x * scene->mAmbientC0.w;
    amb.y = scene->mAmbientC0.y * scene->mAmbientC0.w;
    amb.z = scene->mAmbientC0.z * scene->mAmbientC0.w;
    amb.w = scene->mAmbientC0.w;
    data_00265660.x = amb.x;
    data_00265660.y = amb.y;
    data_00265660.z = amb.z;
    glLightModelfv(0xB53, &amb.x);
    glDisable(0xB50);
}
#endif

extern "C" {
void InitDefaultCamera191E60__Fifff(void *, f32, f32, f32);
void PlaceCameraAndBuildMatrices191F80__FPvP7Mat4x4fT1(void *, void *, void *);
void func_00191FD0__FPvP7Mat4x4f(void *, void *);
void Mat4x4Mul1B3EC8__FP7Mat4x4fPC7Mat4x4fT1(void *, void *, void *);
f32 func_00247260__Ff(f32);
void func_001B51C8(void *, void *, f32, f32, f32);
}
f32 Asin1B18B8(f32);

struct UnkCam1988E0
{
    int mKind00;
    Vec3f mPos04;
    Vec3f mTarget10;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 mNear2C;
    f32 mFar30;
    f32 mFov34;
    f32 mAspect38;
};

struct UnkLight1988E0
{
    char mView00[0x40];
    char mProjection40[0x40];
    char mTexture80[0x40];
    char mPlanesC0[0x8C];
    void *m14C;
    f32 mRadius150;
};

static inline void CopyVec1988E0(Vec3f *out, const Vec3f *v)
{
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    out->Set(x, y, z);
}

// Places the camera of a shadow: at `from`, looking at `at`, as wide as a ball of that radius; and works out its matrices.
void PlaceShadowCamera1988E0(UnkObj1987B0 *arg0Obj, Vec3f *at, Vec3f *from, f32 radius)
{
    UnkLight1988E0 *arg0 = (UnkLight1988E0 *)arg0Obj;
    UnkCam1988E0 cam;
    char look[0x40];
    char both[0x40];
    f32 bias[16];
    f32 r;
    f32 dist;
    f32 depth;
    f32 angle;
    f32 near;
    f32 far;
    Vec3f d;
    arg0->mRadius150 = radius;
    r = radius < 10.0f ? radius : 10.0f;
    d.Set(from->x - at->x, from->y - at->y, from->z - at->z);
    dist = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
    angle = 2.0f * Asin1B18B8(r / dist);
    depth = radius * 10.0f;
    near = dist - depth;
    far = dist + depth;
    InitDefaultCamera191E60__Fifff(&cam, 0.0f, 0.0f, 0.0f);
    do { cam.mNear2C = near; cam.mFar30 = far; } while (0);
    do { cam.mKind00 = 2; } while (0);
    CopyVec1988E0(&cam.mPos04, from);
    CopyVec1988E0(&cam.mTarget10, at);
    do { cam.mAspect38 = 1.0f; } while (0);
    do { cam.mFov34 = angle * 57.295776f; } while (0);
    PlaceCameraAndBuildMatrices191F80__FPvP7Mat4x4fT1(&cam, arg0->mView00, look);
    func_00191FD0__FPvP7Mat4x4f(&cam, arg0->mProjection40);
    Mat4x4Mul1B3EC8__FP7Mat4x4fPC7Mat4x4fT1(both, arg0->mView00, arg0->mProjection40);
    f32 *m = bias;
    do { m[0] = 0.5f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f; } while (0);
    do { m[4] = 0.0f; m[5] = -0.5f; m[6] = 0.0f; m[7] = 0.0f; } while (0);
    do { m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = 0.0f; } while (0);
    do { m[12] = 0.5f; m[13] = 0.5f; m[14] = 0.0f; m[15] = 1.0f; } while (0);
    Mat4x4Mul1B3EC8__FP7Mat4x4fPC7Mat4x4fT1(arg0->mTexture80, both, bias);
    far = near + 300.0f;
    f32 w = far * func_00247260__Ff(cam.mFov34 * cam.mAspect38 * 0.008726647f);
    f32 h = far * func_00247260__Ff(cam.mFov34 * 0.008726647f);
    func_001B51C8(arg0->mPlanesC0, look, far, w, h);
}

#ifdef NON_MATCHING
extern "C" void func_0019BB30()
{
    u64 *p1100 = (u64 *)((char *)&data_002B2530 + 0x1100);
    *p1100 &= ~0xFFFULL & ((~0ULL << 32) | 0xFFFULL);
    u64 *p10F0 = (u64 *)((char *)&data_002B2530 + 0x10F0);
    *p10F0 &= ~3ULL & ~0xCULL & ~0x3FF0ULL & ~0xFFC000ULL & ~0x3FF000000ULL & ~0xFFC00000000ULL;
    u64 *p10F8 = (u64 *)((char *)&data_002B2530 + 0x10F8);
    *p10F8 = ((*p10F8 & 0xFFFFFFFFFFF00000ULL) | 0x100000000ULL) & ~0x1E0000ULL;
    do
    {
    } while (GIF_CTRL & 0x100);
    u64 *start = data_002B2530.mPacket;
    u64 *p = start;
    data_002670A0.mStart0C = start;
    data_002670A0.mEnd10 = start + 0x200;
    *p++ = 0x1000000000008002ULL;
    *p++ = 0xE;
    *p++ = (u32)*p10F0;
    *p++ = 8;
    *p++ = *(u32 *)((char *)&data_002B2530 + 0x10FC);
    *p++ = 0x14;
    data_002670A0.mCur14 = p;
    SendGifDma1A0AA8((unsigned int)start, (unsigned int)((char *)p - (char *)start) >> 4);
}
#endif

#ifdef NON_MATCHING
// 0x0019BD28: drafted (229 vs 225 insns, 167/229 diffs): GS display/frame/zbuf setup; tail after func_0019C0B0 matches, needs FB0/FB1 field order to free $s2.
void SetDepthBuffer1A0340(int);

struct GsZBuf19BD28
{
    u64 mBase : 9;
    u64 mPad9 : 15;
    u64 mFormat : 4;
    u64 mPad28 : 4;
    u64 mMask : 1;
    u64 mPad33 : 31;
};

struct GsDispFb19BD28
{
    u64 mBase : 9;
    u64 mWidth : 6;
    u64 mFormat : 5;
    u64 mPad20 : 12;
    u64 mX : 11;
    u64 mY : 11;
    u64 mPad54 : 10;
};

struct GsPMode19BD28
{
    u64 mEn1 : 1;
    u64 mEn2 : 1;
    u64 mCrtMd : 3;
    u64 mMMod : 1;
    u64 mAMod : 1;
    u64 mSlBg : 1;
    u64 mAlp : 8;
    u64 mPad16 : 48;
};

struct GsSMode2_19BD28
{
    u64 mInt : 1;
    u64 mFfMd : 1;
    u64 mDpms : 2;
    u64 mPad4 : 60;
};

extern "C" void func_0019BD28(int width, int height, int arg2, int arg3, int arg4)
{
    data_002B2530.mFrame1038[0].mBase = 0;
    data_002B2530.mFrame1038[0].mWidth = width / 64;
    data_002B2530.mFrame1038[0].mFormat = arg2;
    data_002B2530.mFrame1038[0].mMask = 0;
    if (data_002B2530.mMode1108 == 0)
        data_002B2530.mFrame1038[1].mBase = 0x78;
    else
        data_002B2530.mFrame1038[1].mBase = 0x80;
    data_002B2530.mFrame1038[1].mWidth = width / 64;
    data_002B2530.mFrame1038[1].mFormat = arg2;
    data_002B2530.mFrame1038[1].mMask = 0;
    if (data_002B2530.mMode1108 == 0)
        ((GsZBuf19BD28 *)&data_002B2530.mZBuf1048)->mBase = 0xF0;
    else
        ((GsZBuf19BD28 *)&data_002B2530.mZBuf1048)->mBase = 0x100;
    ((GsZBuf19BD28 *)&data_002B2530.mZBuf1048)->mFormat = arg3;
    ((GsZBuf19BD28 *)&data_002B2530.mZBuf1048)->mMask = 0;

#define FB0_19BD28(i) (((GsDispFb19BD28 *)data_002B2530.mDispFb1058)[i])
#define FB1_19BD28(i) (((GsDispFb19BD28 *)data_002B2530.mDispFb1068)[i])
    if (data_002B2530.mMode1108 == 0)
    {
        FB1_19BD28(0).mBase = 0x78;
        FB0_19BD28(0).mBase = 0x78;
    }
    else
    {
        FB1_19BD28(0).mBase = 0x80;
        FB0_19BD28(0).mBase = 0x80;
    }
    FB1_19BD28(1).mBase = 0;
    FB0_19BD28(1).mBase = 0;
    FB0_19BD28(0).mWidth = width / 64;
    FB1_19BD28(0).mWidth = width / 64;
    FB0_19BD28(1).mWidth = width / 64;
    FB1_19BD28(1).mWidth = width / 64;
    FB0_19BD28(0).mFormat = arg2;
    FB1_19BD28(0).mFormat = arg2;
    FB0_19BD28(1).mFormat = arg2;
    FB1_19BD28(1).mFormat = arg2;
    FB0_19BD28(0).mX = 0;
    FB1_19BD28(0).mX = 0;
    FB0_19BD28(1).mX = 0;
    FB1_19BD28(1).mX = 0;
    FB0_19BD28(0).mY = 1;
    FB1_19BD28(0).mY = 2;
    FB0_19BD28(1).mY = 1;
    FB1_19BD28(1).mY = 2;
#undef FB0_19BD28
#undef FB1_19BD28

    func_0019C0B0(data_002B2530.mMode1108, width);

    GsPMode19BD28 *pmode = (GsPMode19BD28 *)(data_002B2530.pad1088);
    pmode->mEn1 = 1;
    pmode->mEn2 = 1;
    pmode->mCrtMd = 1;
    pmode->mMMod = 1;
    pmode->mAMod = 1;
    pmode->mSlBg = 0;
    pmode->mAlp = 0x80;
    data_002B2530.mField1098 = arg4;
    GsSMode2_19BD28 *smode2 = (GsSMode2_19BD28 *)(data_002B2530.pad1088 + 8);
    smode2->mInt = 1;
    smode2->mFfMd = 0;
    smode2->mDpms = 0;
    *(volatile u64 *)0x12000000 = *(u64 *)pmode;
    *(volatile u64 *)0x12000020 = *(u64 *)smode2;
    SetDepthBuffer1A0340(data_002B2530.mZBuf1048.mBase);
}
#endif
