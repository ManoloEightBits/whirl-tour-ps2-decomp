#include "common/types.h"
#include "common/libc.h"
#include "game/GL.h"
#include "game/FEScreen.h"

// Functions of 0x00198000..0x0019BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_00197BC8(int);                               // 0x00197BC8
void func_001982D0(int, int);                          // 0x001982D0
void SceneEntryInit198628(int, int, int, int);                // 0x00198628
void func_00198E08(int, int, int, int, int, int, int); // 0x00198E08
void func_00199738();                                  // 0x00199738
void ListAddTail1BD240(int);                               // 0x001BD240
void ListRemove1BD360(void *);                            // 0x001BD360
int MemAlloc1BD958(int);                                // 0x001BD958
void MemFree1BD978(void *);                            // 0x001BD978

extern int data_002B2500[];

int func_00198090(int arg0)
{
    int result;

    result = MemAlloc1BD958(0x318);
    if (result != 0)
    {
        func_00197BC8(result);
        func_001982D0(result, arg0);
    }
    return result;
}

void func_00198330(int arg0, int arg1)
{
    if (arg1 != 0)
    {
        ListAddTail1BD240(arg0 + 0xC);
    }
}

void func_001983A0(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
{
    func_00198E08(arg0 + 0x2C, arg1, arg2, arg3, arg4, arg5, arg6);
}

int func_00198578(int arg0, int arg1, int arg2)
{
    int result;

    result = MemAlloc1BD958(0x14);
    if (result != 0)
    {
        SceneEntryInit198628(result, arg0, arg1, arg2);
    }
    return result;
}

void func_001A3410(int); // 0x001A3410
int func_00198D00(int);  // 0x00198D00
int func_00198D08(int);  // 0x00198D08

void PushViewMatrices198BE8(void *arg0)
{
    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadMatrixf((const f32 *)func_00198D08((int)arg0));
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glLoadMatrixf((const f32 *)func_00198D00((int)arg0));
    glClear(GL_COLOR_BUFFER_BIT);
    func_001A3410(1);
    glEnable(GL_POLYGON_OFFSET_FILL);
    glPolygonOffset(1.0f, 4.0f);
}

int func_00198D00(int arg0)
{
    return arg0;
}

int func_00198D08(int arg0)
{
    return arg0 + 0x40;
}

int func_00198D10(int arg0)
{
    return arg0 + 0x80;
}

int func_00198D18(int arg0)
{
    return arg0 + 0xC0;
}

int func_00198D50(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
{
    int result;

    result = MemAlloc1BD958(0x34);
    if (result != 0)
    {
        func_00198E08(result, arg0, arg1, arg2, arg3, arg4, arg5);
    }
    return result;
}

void ActionMemFree198DE8(void *arg0)
{
    MemFree1BD978(arg0);
}

void func_001990C8()
{
    func_00199738();
}

void func_00199738()
{
}

void func_0019A610()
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

void func_00197D98();                                       // 0x00197D98
void func_001A3410(int);                                    // 0x001A3410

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
    func_00197D98();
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
    glCopyTexImage2D(GL_TEXTURE_2D, 0, 0, 0, 0, 0, 0x80, 0x80);
    glClear(GL_DEPTH_BUFFER_BIT);
    func_001A3410(0);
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

    void Method199C58(u32 a, u32 b); // 0x00199C58
    void Method199C78(void *a, int b); // 0x00199C78
    void Method199C88(); // 0x00199C88
    void Method199CA8(int alignBits); // 0x00199CA8
    u32 Method199CD8(int size, int alignBits); // 0x00199CD8
    void Method199D60(); // 0x00199D60
};

extern UnkObj199C88 data_00265CE8;

void UnkObj199C88::Method199C58(u32 a, u32 b)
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

void UnkObj199C88::Method199CA8(int alignBits)
{
    u32 align = 1 << alignBits;
    u32 rem = mField8 & (align - 1);
    if (rem != 0)
        mField8 += align - rem;
}

u32 UnkObj199C88::Method199CD8(int size, int alignBits)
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

u32 func_00199740(int size, int alignBits)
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

#ifdef NON_MATCHING
// func_001997D0: register differences; func_00199858: 52/55 match (slt count < padded hoisted
// before ptr + bytes).
u32 func_001997D0(int size)
{
    UnkObj199C88 *p = &data_00265CE8;
    u32 rem = p->mField8 & 0xF;
    if (rem != 0)
        do { p->mField8 += 0x10 - rem; } while (0);
    if (p->mField8 + size >= p->mField0 + p->mField4)
    {
        if (p->mFieldC < p->mField8)
            p->mFieldC = p->mField8;
        do { p->mField8 = p->mField0; } while (0);
        u32 rem0 = p->mField0 & 0xF;
        if (rem0 != 0)
            p->mField8 = p->mField0 + (0x10 - rem0);
    }
    u32 cur = p->mField8;
    p->mField8 = cur + size;
    return cur;
}

void func_00199858(int count, int alignBits, void **outPtr)
{
    UnkObj199C88 *p = &data_00265CE8;
    u32 align = 1 << alignBits;
    u32 mask = align - 1;
    int padded = (count + 3) & ~3;
    u32 rem = p->mField8 & mask;
    int bytes = padded * 0xC;
    if (rem != 0)
        p->mField8 += align - rem;
    u32 ptr = p->mField8;
    if (ptr + bytes >= p->mField0 + p->mField4)
    {
        if (p->mFieldC < ptr)
            p->mFieldC = ptr;
        p->mField8 = p->mField0;
        u32 rem0 = p->mField0 & mask;
        if (rem0 != 0)
            p->mField8 = p->mField0 + (align - rem0);
        ptr = p->mField8;
    }
    p->mField8 = ptr + bytes;
    *outPtr = (void *)ptr;
    if (count < padded)
        memset((void *)(ptr + count * 0xC), 0, (padded - count) * 0xC);
}
#endif

void func_00199BA0(int count, int alignBits, u32 *out0, u32 *out1, u32 *out2)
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

void func_00199D80(int alignBits)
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

void UnkObj199C88::Method199C88()
{
    u32 tmp;

    tmp = mField8;
    if ((u32) mFieldC < tmp)
    {
        mFieldC = tmp;
    }
    mField8 = (u32) mField0;
}

void UnkObj199C88::Method199D60()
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

int func_00198D28()
{
    return data_002659D0;
}

void func_00199458(f32 fparg0, f32 fparg1)
{
    data_002659E0 = fparg0;
    data_002659E4 = fparg1;
}

void func_00199490(f32 fparg0)
{
    data_002659E0 = fparg0;
}

void func_001994A0(f32 fparg0)
{
    data_002659E4 = fparg0;
}

f32 func_001994B0()
{
    return data_002659E0;
}

f32 func_001994C0()
{
    return data_002659E4;
}

void func_001994D0(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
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

// The front end's start-up and shut-down: a memory pool of the given size (func_001996F8 prepares it),
// the four pads (func_001BC2B8(1, n)), their copies at 0x002659B0, a pad of type 2 over all four and
// a 0x101-byte buffer (func_001BC448).
FEPad *func_001BC2B8(int type, int index); // 0x001BC2B8
void ActionMemFree1BC318(void *pad);             // 0x001BC318
s8 *func_001BC448();                       // 0x001BC448
void ActionMemFree1BC490(void *buffer);          // 0x001BC490
void func_001996F8(int pool, int size);    // 0x001996F8
extern FEPad *gFEPads2659A0[4];
extern FEPad *data_002659B8;
extern FEPad *data_002659BC;
extern FEPad *data_002659C0;
extern s8 *data_002659C4;
extern int data_002659D8;
extern int data_002659DC;

void func_00198F58(int size)
{
    data_002659DC = size;
    data_002659D8 = MemAlloc1BD958(size);
    func_001996F8(data_002659D8, data_002659DC);
    for (int i = 0; i < 4; i++)
        gFEPads2659A0[i] = func_001BC2B8(1, i);
    gFEPad2659B0 = gFEPads2659A0[0];
    gFEPad2659B4 = gFEPads2659A0[1];
    data_002659B8 = gFEPads2659A0[2];
    data_002659BC = gFEPads2659A0[3];
    data_002659C0 = func_001BC2B8(2, 4);
    data_002659C4 = func_001BC448();
}

void func_00199030()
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

void func_001982F0(int arg0, int enable)
{
    if (enable != 0)
    {
        ListAddTail1BD240(arg0);
    }
}

void func_00198310(int arg0, int enable)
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
void func_001983C0(UnkObj1983C0 *obj)
{
    for (int i = 0; i < 8; i++)
        obj->mEntries[i].mFlags00 &= ~1;
}

void func_00199470(f32 fparg0, f32 fparg1, f32 fparg2)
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

int func_00198D38(int arg0)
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

void func_00198E08(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6)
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
    func_00197BC8((int)arg0);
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
    func_00197BC8(arg0);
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

void func_00197D98();            // 0x00197D98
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
    func_00197D98();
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
void func_0019A2E8(int count, UnkVec19A2E8 *v, f32 *scale, f32 *out, f32 add)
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
// NON_MATCHING 6/36: the two table addresses get $v0/$v1 the other way round (the game puts data_002A7158 in $v1);
// tried (2026-12-20): pointer arithmetic, 0x30-byte element types, both declaration orders, a shared index local,
// a for loop. The table order and the pointer increments are right.
#ifdef NON_MATCHING
void DrawQuad19B0A8(int idx, unsigned int texture)
{
    int i = 3;
    glBindTexture(0xDE1, texture);
    glBegin(5);
    int off = idx * 0x30;
    f32 *xyz = (f32 *)((char *)data_002A7038 + off);
    f32 *uv = (f32 *)((char *)data_002A7158 + off);
    do
    {
        i--;
        glTexCoord2fv(uv);
        uv += 3;
        glVertex3fv(xyz);
        xyz += 3;
    } while (i >= 0);
    glEnd();
}
#endif

SceneNode1974D8 *func_00197710(SceneNode1974D8 *, const char *);
SceneNode1974D8 *func_00198350(SceneRoot198158 *arg0, const char *arg1)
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
void func_001988E0(UnkObj1987B0 *, Vec3f *, Vec3f *, f32);
}
void MemFree1BD978(void *);

UnkObj1987B0 *func_001987B0()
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
        func_001988E0(obj, p1, &v2, 1.0f);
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

#ifdef NON_MATCHING
// 0x001986D8: still differs from the game.
SceneEntry1986D8 *func_001986D8(UnkList1986D8 *arg0, int arg1, int arg2, int arg3)
{
    SceneEntry1986D8 *entry = (SceneEntry1986D8 *)MemAlloc1BD958(0x14);
    if (entry != 0)
    {
        do { SceneEntryInit198628((int)entry, arg1, arg2, arg3); } while (0);
    }
    if (entry != 0)
    {
        SceneEntry1986D8 *cur = arg0->mHead18;
        while (cur->mNext00 != 0 && entry->mKey08 >= cur->mKey08)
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
#endif

struct UnkNode1BD3F0;
SceneEntry1986D8 **func_001BD3F0(UnkNode1BD3F0 *);

void SceneEntryReinsert198640(SceneEntry1986D8 *arg0)
{
    SceneEntry1986D8 **head = func_001BD3F0((UnkNode1BD3F0 *)arg0);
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

int func_0019A518(int arg0)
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
void func_001990E8(const char *, f32, f32, f32);
}

void func_00199358(f32 x, f32 y, const char *fmt, ...)
{
    char buf[0x400];
    va_list ap;
    va_start(ap, fmt);
    func_00235950(buf, fmt, ap);
    func_001990E8(buf, x, y, 0.0f);
}

int func_0019A598(int arg0)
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

#ifdef NON_MATCHING
// 0x001983F0: 27/44 diffs — duplicate entry null check and while loop unrolling.
void func_001983F0(UnkList1986D8 *arg0, int arg1, int arg2)
{
    SceneEntry1986D8 *entry = (SceneEntry1986D8 *)MemAlloc1BD958(0x14);
    if (entry != 0)
    {
        do { SceneEntryInit198628((int)entry, 0x7F, arg1, arg2); } while (0);
    }
    if (entry != 0)
    {
        SceneEntry1986D8 *cur = arg0->mHead18;
        while (cur->mNext00 != 0 && entry->mKey08 >= cur->mKey08)
        {
            cur = cur->mNext00;
        }
        *cur->mPrev04 = entry;
        entry->mPrev04 = cur->mPrev04;
        cur->mPrev04 = &entry->mNext00;
        entry->mNext00 = cur;
    }
}
#endif

struct UnkBuf2670A0 { int a; int b; u64 *mPtr08; };
extern UnkBuf2670A0 data_002670A0;

#ifdef NON_MATCHING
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
#endif
