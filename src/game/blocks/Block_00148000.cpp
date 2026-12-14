#include "common/types.h"

// Functions of 0x00148000..0x0014BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_001974D8(); // 0x001974D8

void Action1974D8At149258()
{
    func_001974D8();
}

struct ActBody
{
    int GetPtr50(); // 0x0014CB40
};

extern "C" void func_00150FD0(int, void *, void *, int); // 0x00150FD0
extern "C" void UpdateLunAct146CA8();                         // 0x00146CA8
struct UnkNode;
void func_00193100(UnkNode *);                           // 0x00193100

struct UnkObj148F58
{
    char pad00[0x08];
    ActBody *mField08; // 0x08
    char pad0C[0x1C];
    void *mField28;    // 0x28
    void *mField2C;    // 0x2C
    void *mField30;    // 0x30
};

void func_00148F58(UnkObj148F58 *arg0)
{
    func_00150FD0(0x8000, (void *)UpdateLunAct146CA8, arg0, arg0->mField08->GetPtr50());
    func_00150FD0(1, (void *)func_00193100, arg0->mField28, arg0->mField08->GetPtr50());
    func_00150FD0(1, (void *)func_00193100, arg0->mField2C, arg0->mField08->GetPtr50());
    func_00150FD0(1, (void *)func_00193100, arg0->mField30, arg0->mField08->GetPtr50());
}

struct UnkSub1491D8
{
    char pad00[0x1C];
    int mField1C; // 0x1C
};

struct UnkObj1491D8
{
    char pad00[0x98];
    UnkSub1491D8 *mField98; // 0x98
    void *mField9C;         // 0x9C
    char padA0[0x04];
    void *mFieldA4;         // 0xA4
    char padA8[0x08];
    int mFieldB0;           // 0xB0
    char padB4[0x10];
    int mFieldC4;           // 0xC4
    int mFieldC8;           // 0xC8
    int mFieldCC;           // 0xCC
    char padD0[0x08];
    void *mFieldD8;         // 0xD8
    int *mFieldDC;          // 0xDC
};

void func_001982D0(int, int); // 0x001982D0
void Release198F38(void *);  // 0x00198F38
void ActionMemFree191E40(void *);  // 0x00191E40
void ArrayDestroy1BB168(int); // 0x001BB168
void CleanupDialog1309E0(void *); // 0x001309E0
void MemFree1BD978(void *);  // 0x001BD978
void func_00126138(int);     // 0x00126138

void func_001491D8(UnkObj1491D8 *arg0)
{
    func_001982D0(arg0->mField98->mField1C, 0);
    Release198F38(arg0->mFieldA4);
    ActionMemFree191E40(arg0->mField9C);
    ArrayDestroy1BB168(arg0->mFieldCC);
    ArrayDestroy1BB168(arg0->mFieldC4);
    ArrayDestroy1BB168(arg0->mFieldC8);
    CleanupDialog1309E0(arg0->mFieldD8);
    *arg0->mFieldDC = arg0->mFieldB0;
    MemFree1BD978(arg0);
    func_00126138(0);
}

extern "C" void func_00149478(); // 0x00149478

void func_0014BCC0(UnkObj148F58 *arg0)
{
    func_00150FD0(0x8000, (void *)func_00149478, arg0, arg0->mField08->GetPtr50());
}

struct UnkObj194EC0
{
    void Method194EC0(); // 0x00194EC0
};

struct UnkDtor148ED0
{
    int mField0;
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual ~UnkDtor148ED0();
};

struct UnkObj148ED0
{
    char pad00[0xC];
    void *mFieldC;
    char pad10[0x18];
    UnkObj194EC0 *mField28;
    UnkObj194EC0 *mField2C;
    UnkObj194EC0 *mField30;
    UnkDtor148ED0 *mField34;
};

void func_00148ED0(UnkObj148ED0 *arg0)
{
    if (arg0->mField34 != 0)
        delete arg0->mField34;
    Release198F38(arg0->mFieldC);
    arg0->mField28->Method194EC0();
    arg0->mField2C->Method194EC0();
    arg0->mField30->Method194EC0();
    MemFree1BD978(arg0);
}

int func_0014C928(int a, int b)
{
    int c = b * 0xC + 0x14;
    return a + c;
}

struct DynArray1BB0D0
{
    int GetCount(); // 0x001BB0D0
};

void *ArrayGetElement1BB098(void *list, int i); // 0x001BB098

struct UnkElem149000
{
    char pad00[0x40];
    int mField40; // 0x40
};

struct UnkObj149000
{
    char pad00[0xC4];
    DynArray1BB0D0 *mArrC4; // 0xC4
    DynArray1BB0D0 *mArrC8; // 0xC8
};

int func_00149000(UnkObj149000 *arg0)
{
    int r = 0;
    int i = 0;
    while (i < arg0->mArrC4->GetCount())
    {
        int idx = i;
        i++;
        UnkElem149000 *e = *(UnkElem149000 **)ArrayGetElement1BB098(arg0->mArrC4, idx);
        int v = e->mField40;
        if (!(v < arg0->mArrC8->GetCount()))
            r = r + 1;
    }
    return r;
}

extern int gFEPads2659A0[];
extern "C" void *CreateTextObj198E48__FPvPCcfff(void *, const char *, f32, f32, f32);
extern "C" void *FindFont1264A8__FPCc(const char *);
extern "C" int GetCount__14UnkArray1BB0D0(int);
extern "C" int HashStringCRC32__FPCc(const char *);
extern "C" void *__8MarActCLP6MarAct(void *, void *);
extern "C" void *__builtin_new(u32);
extern "C" int func_001262E0__Fi(int);
extern "C" int GetPhysObj14CB80__7ActBody(void *);
extern "C" void *func_0014CB88__FPcP9UnkObjDef(void *, int);
extern "C" void func_001BB250__FiPi(int, void **);
extern "C" void *func_001BD558__Fii(int, int);
extern "C" void func_001F3620__FP22IVP_Real_Object_Fieldsi(int, void *);

extern "C" int GetCount__14UnkArray1BB0D0(int);
void *ArrayGetElement1BB098(void *, int);
void func_0014CD28(void *, f32);
extern "C" int func_0014C900__FPi(int);
int func_0014C928(int, int);
void func_00149278(void *, f32);

int func_0014BD10(char *arg0)
{
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xC0)); i++)
    {
        func_0014CD28(*(void **)ArrayGetElement1BB098(*(void **)(arg0 + 0xC0), i), *(f32 *)(arg0 + 0x10));
    }
    int s3 = 0;
    for (int i = 0; i < GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC)); i++)
    {
        char *s0 = *(char **)ArrayGetElement1BB098(*(void **)(arg0 + 0xBC), i);
        *(int *)(s0 + 0x18) = func_0014C900__FPi(func_0014C928(*(int *)(arg0 + 0xD4), 0));
        func_00149278(s0, *(f32 *)(arg0 + 0x10));
        if (*(int *)(s0 + 4) & 0x200)
        {
            s3++;
        }
    }
    if (*(f32 *)(arg0 + 0xB4) == 0.0f)
    {
        s3 = GetCount__14UnkArray1BB0D0(*(int *)(arg0 + 0xBC));
    }
    return s3;
}

extern "C" void func_001973A0__Fifff(void *, f32, f32, f32);
extern "C" int func_00191DD8__Ffff(f32, f32, f32);
extern "C" int ArrayCreate1BB0E0__Fi(int);
extern "C" int CreateDialog130960__FiiiPvi(int, int, int, void *, int);
extern "C" int func_0014C9C0__Fv();
extern char data_00149800[];
extern char data_0014A6A8[];
extern char data_0025E6F0[];
extern "C" char func_0014C128__FP12UnkObj14C128[];

void *func_0014B820(int arg0)
{
    char *v0 = (char *)func_001BD558__Fii(0xE0, 4);
    if (v0 != 0)
    {
        func_001973A0__Fifff(v0, 0.0f, 0.0f, 0.0f);
        do { *(void **)(v0 + 0x18) = data_00149800; } while (0);
        do { *(void **)(v0 + 0x20) = data_0014A6A8; } while (0);
        do { *(void **)(v0 + 0x1C) = func_0014C128__FP12UnkObj14C128; } while (0);
        *(int *)(v0 + 0x94) = 0x100;
        *(int *)(v0 + 0x98) = arg0;
        *(int *)(v0 + 0x9C) = func_00191DD8__Ffff(0.0f, 0.0f, 0.0f);
        void *t = CreateTextObj198E48__FPvPCcfff(FindFont1264A8__FPCc("font_body"), 0, 0.0f, 0.0f, 0.0f);
        *(int *)(v0 + 0xA4) = 0;
        *(int *)(v0 + 0xAC) = 0;
        *(f32 *)(v0 + 0xB0) = 0.0f;
        *(int *)(v0 + 0xA8) = 1;
        *(f32 *)(v0 + 0xB8) = 30.0f;
        *(f32 *)(v0 + 0xB4) = 30.0f;
        *(void **)(v0 + 0xA0) = t;
        *(int *)(v0 + 0xC0) = ArrayCreate1BB0E0__Fi(4);
        *(int *)(v0 + 0xBC) = ArrayCreate1BB0E0__Fi(4);
        int d = CreateDialog130960__FiiiPvi(0, 0, 3, data_0025E6F0, 0);
        *(f32 *)(v0 + 0xC8) = 0.0f;
        *(int *)(v0 + 0xC4) = 0;
        *(int *)(v0 + 0xD0) = 0;
        *(int *)(v0 + 0xCC) = d;
        *(int *)(v0 + 0xD4) = func_0014C9C0__Fv();
    }
    return v0;
}
