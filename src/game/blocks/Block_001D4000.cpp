#include "common/types.h"

// Functions of 0x001D4000..0x001D7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Converted from m2c sweep drafts (tools/analysis/draft_to_cpp.py): strings and float constants
// are literals, variables are data_<addr> in config/symbols.txt.

int func_001D64F8(int *arg0)
{
    return *arg0;
}

struct UnkObj1D5238
{
    void SetFieldEC(f32 v);             // 0x001D5238
    void SetField4(int v);              // 0x001D5240
    void SetField94(int v);             // 0x001D5248
    f32 GetField98();                   // 0x001D5568
    int GetField4();                    // 0x001D5698
    int IVP_SurfaceManager_Ball_Slot11_001D5830();                // 0x001D5830

    char field_0x0[0x4];
    int mField4;              // 0x4
    char field_0x8[0x8C];
    int mField94;             // 0x94
    f32 mField98;             // 0x98
    char field_0x9C[0x50];
    f32 mFieldEC;             // 0xEC
};

void UnkObj1D5238::SetFieldEC(f32 v) { mFieldEC = v; }
void UnkObj1D5238::SetField4(int v) { mField4 = v; }
void UnkObj1D5238::SetField94(int v) { mField94 = v; }
f32 UnkObj1D5238::GetField98() { return mField98; }
int UnkObj1D5238::GetField4() { return mField4; }
int UnkObj1D5238::IVP_SurfaceManager_Ball_Slot11_001D5830() { return 1; }

struct UnkObj1D64E0
{
    char field_0x0[0x10];
    int mField10;             // 0x10
    char field_0x14[0x14];
    int mField28;             // 0x28
    char field_0x2C[0x8];
    int mField34;             // 0x34

    int GetField28();         // 0x001D64E0
    int GetField34();         // 0x001D64E8
    int *GetPtr10();          // 0x001D64F0
};

int UnkObj1D64E0::GetField28() { return mField28; }
int UnkObj1D64E0::GetField34() { return mField34; }
int *UnkObj1D64E0::GetPtr10() { return &mField10; }

void func_001D5480(int, int); // 0x001D5480

void func_001D5838()
{
    func_001D5480(1, 0xFFFF);
}

void func_001D5858()
{
    func_001D5480(0, 0xFFFF);
}

void func_001D3590(void *, int, void *); // 0x001D3590
void func_001D32C8(void *, int, void *); // 0x001D32C8

struct UnkTarget1D43B0
{
    char pad00[0x178];
    int mField178;
};

struct UnkObj1D43B0
{
    char pad00[0x14];
    UnkTarget1D43B0 *mTarget14;
};

struct UnkOwner1D4388
{
    void Run1D4388(UnkObj1D43B0 *o); // 0x001D4388
    void Run1D43B0(UnkObj1D43B0 *o); // 0x001D43B0
};

void func_001D2DD8(void *, void *); // 0x001D2DD8

void func_001D4188(void *self, char *o)
{
    func_001D2DD8(self, o + *(int *)(o + 0x20));
}

struct UnkFlags1D5298
{
    char pad00[0xF0];
    int mFlagsF0[1];

    void Set1D5298(int idx); // 0x001D5298
    void Clear1D52B0(int idx); // 0x001D52B0
};

void UnkFlags1D5298::Set1D5298(int idx)
{
    mFlagsF0[idx] = 1;
}

void UnkFlags1D5298::Clear1D52B0(int idx)
{
    mFlagsF0[idx] = 0;
}

int IVP_U_Set_IVP_Core_Slot1_001D69A8(void *self, int a, int b)
{
    return a == b;
}

int IVP_U_Set_IVP_Real_Object_Slot1_001D69B8(void *self, int a, int b)
{
    return a == b;
}

int IVP_U_Set_IVP_Mindist_Base_Slot1_001D69C8(void *self, int a, int b)
{
    return a == b;
}

void UnkOwner1D4388::Run1D43B0(UnkObj1D43B0 *o)
{
    UnkTarget1D43B0 *t = o->mTarget14;
    if (t != 0)
        func_001D3590(this, t->mField178, t);
}

void UnkOwner1D4388::Run1D4388(UnkObj1D43B0 *o)
{
    UnkTarget1D43B0 *t = o->mTarget14;
    if (t != 0)
        func_001D32C8(this, t->mField178, t);
}
