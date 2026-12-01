#include "common/types.h"

// Functions of 0x00144000..0x00147FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_001974D8(); // 0x001974D8
void SceneNodeUpdate197510(); // 0x00197510
void SceneNodeDraw19A6F0(void *); // 0x0019A6F0

void Nop144F18()
{
}

void Nop145010()
{
}

void Nop145018()
{
}

void Action1974D8At1456E8()
{
    func_001974D8();
}

void Action1974D8At145B20()
{
    func_001974D8();
}

void Action197510()
{
    SceneNodeUpdate197510();
}

void Action19A6F0(void *arg0)
{
    SceneNodeDraw19A6F0(arg0);
}

void Action1974D8At1461C0()
{
    func_001974D8();
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void SceneNodeListRequestDestroy197AB8(int); // 0x00197AB8
void Action1974D8At145B20();    // 0x00145B20

struct UnkPad145930
{
    char pad00[0x1C];
    int mField1C; // 0x1C
    int mField20; // 0x20
};
extern UnkPad145930 *gFEPad2659B0;

struct UnkObj145930
{
    char pad00[0x94];
    int mSelection94; // 0x94
    char pad98[0x10];
    int mStateA8; // 0xA8
};

void Action197AB8At144F20(int arg0, int arg1)
{
    SceneNodeListRequestDestroy197AB8(arg1 + 4);
}

void UpdateSelectionState145930(UnkObj145930 *arg0)
{
    switch (arg0->mStateA8)
    {
    case 0x100:
        arg0->mStateA8 = 0x200;
        return;
    case 0x200:
        if (gFEPad2659B0->mField20 & 0x10000000)
            arg0->mSelection94++;
        if (gFEPad2659B0->mField20 & 0x40000000)
            arg0->mSelection94--;
        if (gFEPad2659B0->mField1C & 0x80000)
            arg0->mStateA8 = 0xF000;
        break;
    case 0xF000:
        ((void (*)(void *, void *))Action1974D8At145B20)(arg0, arg0);
        break;
    }
}

struct UnkObj145618
{
    char pad00[0x9C];
    void *mField9C; // 0x9C
};

void CleanupDialog1309E0(void *); // 0x001309E0
void MemFree1BD978(void *);       // 0x001BD978

void DestroyWithDialog145618(UnkObj145618 *arg0)
{
    CleanupDialog1309E0(arg0->mField9C);
    MemFree1BD978(arg0);
}

void Release198F38(void *); // 0x00198F38

struct UnkObj145A00
{
    char pad00[0xA4];
    void *mFieldA4; // 0xA4
};

void DestroyWithRelease145A00(UnkObj145A00 *arg0)
{
    Release198F38(arg0->mFieldA4);
    MemFree1BD978(arg0);
}

void func_00191E40(void *);  // 0x00191E40
void func_0011A820(void *);  // 0x0011A820
void func_00126138(int);     // 0x00126138

struct UnkObj146148
{
    char pad00[0x94];
    void *mField94;     // 0x94
    char pad98[0x4];
    int mPickupDefs9C[7];      // 0x9C
    void *mArrB8[7];    // 0xB8
    void *mFieldD4;     // 0xD4
    int mStateD8;       // 0xD8
};

void func_00146148(UnkObj146148 *arg0)
{
    func_00191E40(arg0->mField94);
    for (u32 i = 0; i < 7; i++)
    {
        if (arg0->mArrB8[i] != 0)
            func_0011A820(arg0->mArrB8[i]);
    }
    CleanupDialog1309E0(arg0->mFieldD4);
    MemFree1BD978(arg0);
    func_00126138(0);
}

void QueueAssetLoad125FA8(int, const char *, int, int); // 0x00125FA8
int func_00126068();                            // 0x00126068
int FindPickupDef(const char *);                // 0x00126518
void *CreateAnimModel119AF8(int);                       // 0x00119AF8
int UpdateDialog130760(void *, struct FEPad *, int); // 0x00130760
void Action1974D8At1461C0();                           // 0x001461C0
extern const char *data_0025E670[];

void QueueAssetsForState145DC8(UnkObj146148 *arg0)
{
    int state = arg0->mStateD8;
    switch (state)
    {
    case 0x100:
        QueueAssetLoad125FA8(0x1388, "DATA:anim_mal", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:skel_m", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:char_0", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:char_1", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:char_2", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:char_3", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:char_4", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:char_5", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:char_6", 0, 0);
        QueueAssetLoad125FA8(0x1388, "SCRIPTS:char_ply.ddf", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:en_cop", 0, 0);
        QueueAssetLoad125FA8(0x1388, "SCRIPTS:en_cop.ddf", 0, 0);
        QueueAssetLoad125FA8(0x1388, "DATA:en_crazy", 0, 0);
        QueueAssetLoad125FA8(0x1388, "SCRIPTS:en_crazy.ddf", 0, 0);
        arg0->mStateD8 = 0x200;
        return;
    case 0x200:
        if (func_00126068() == 0)
            arg0->mStateD8 = 0x300;
        break;
    case 0x300:
        for (u32 i = 0; i < 7; i++)
        {
            int def = FindPickupDef(data_0025E670[i]);
            arg0->mPickupDefs9C[i] = def;
            if (def != 0)
                arg0->mArrB8[i] = CreateAnimModel119AF8(def);
        }
        arg0->mStateD8 = 0x400;
        break;
    case 0x400:
        arg0->mStateD8 = UpdateDialog130760(arg0->mFieldD4, (struct FEPad *)gFEPad2659B0, 0x80000);
        if (arg0->mStateD8 == -1)
            arg0->mStateD8 = state;
        break;
    case 0xF000:
        ((void (*)(UnkObj146148 *))Action1974D8At1461C0)(arg0);
        break;
    }
}

void func_001BCAC0(int); // 0x001BCAC0

struct UnkObj144FC0
{
    char field_0x0[0x4];
    int mField4;
    char field_0x8[0x68];
    int mField70;
};

void func_00144FC0(int, UnkObj144FC0 *arg1)
{
    if (arg1->mField70 != 0)
    {
        func_001BCAC0(arg1->mField70);
        arg1->mField70 = 0;
    }
    do
    {
        arg1->mField4 |= 0x20000000;
    } while (0);
}

void DrawBegin19A640();                  // 0x0019A640
void DrawEnd19A6B0();                    // 0x0019A6B0
void func_00144768(f32);                 // 0x00144768
void func_001444C8(f32, f32, f32, f32);  // 0x001444C8
extern f32 data_0025E618;
extern f32 data_0025E61C;

void func_00144E70(f32 fparg0)
{
    DrawBegin19A640();
    data_0025E618 = data_0025E618 + fparg0;
    func_00144768(data_0025E618);
    data_0025E61C = data_0025E61C + fparg0 * 0.1f;
    func_001444C8(800.0f, 800.0f, 100.0f, data_0025E61C);
    if (data_0025E61C >= 1.0f)
        data_0025E61C = 0.0f;
    DrawEnd19A6B0();
}
