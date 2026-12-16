#include "common/types.h"
#include "common/libc.h"

// C++ support library, 0x0022CF58..0x0022E3A7: the type_info classes, bad_cast and bad_typeid.
// Built with exceptions on, unlike the rest of the runtime (RUNTIME_EH_RANGES in tools/verify.py):
// the destructors, which end in a call, keep `jal`.

void type_info_dtor();                              // 0x0022CF58
int type_info_equal();                              // 0x0022CF88
int type_info_equal(int, int);                      // 0x0022CF88
void func_0022B308();                               // 0x0022B308
int *func_0022D5E8();                               // 0x0022D5E8
extern "C" int *__tf16__user_type_info();            // 0x0022D408
extern "C" int *__tf19__pointer_type_info();         // 0x0022E338
int strcmp(const char *, const char *);             // 0x002317B4
extern "C" void __builtin_delete(void *);

extern char _vt$17__class_type_info[];
extern char _vt$19__builtin_type_info[];
extern int __ti17__class_type_info;
extern int __ti14__si_type_info;
extern int __ti16__user_type_info;
extern int __ti17__array_type_info;
extern int __ti16__ptmd_type_info;
extern int __ti16__ptmf_type_info;
extern int __ti16__func_type_info;
extern int __ti19__builtin_type_info;
extern int __ti16__attr_type_info;
extern int __ti19__pointer_type_info;
extern char data_002AE370[];
extern char data_002AE490[];
extern char data_002AE4A8[];
extern char data_002AE4C0[];
extern char data_002AE4D8[];
extern char data_002AE4F0[];
extern char data_002AE508[];
extern char data_002AE560[];
extern char data_002AE570[];
extern char data_002AE580[];
extern char data_002AE628[];
extern char data_002AE638[];
extern char data_002AE648[];
extern char data_002AE658[];
extern char data_002AE678[];
extern char data_002AE688[];
extern int data_002B1008;
extern int data_002B1010;
extern int data_002BCFA0;
extern int data_002BCFB0;

struct UnkObj22DB88
{
    int mName00;
    char *mVtbl04;
    int mExtra08;
    int mExtra0C;
};

struct UnkVirt22DC30
{
    int pad00;
    virtual void Slot0();
    virtual void Slot1(int, int, int, int, int);
};

void func_0022DC30(UnkVirt22DC30 *(*)(), int (*)(), int, int, int (*)(), int); // 0x0022DC30

void type_info_dtor(int *a, int f) { a[1] = (int)data_002AE508; if (f & 1) __builtin_delete(a); }

int func_0022CF88(const char **arg0, const char **arg1)
{
    return arg1 == arg0 || strcmp(*arg0, *arg1) == 0;
}

void func_0022CFC8(int *a, int b, int c, int d)
{
    if (a != 0)
    {
        a[3] = d;
        a[0] = b;
        a[2] = c;
        a[1] = (int)data_002AE490;
    }
}

void func_0022CFF0(int *a, int b, int c) { if (a != 0) { a[2] = c; a[0] = b; a[1] = (int)data_002AE4A8; } }

void func_0022D010(int *a, int b) { if (a != 0) { a[0] = b; a[1] = (int)data_002AE4C0; } }

int func_0022D030(int a, int b, int c, int d) { return type_info_equal(a, b) == 0 ? 0 : d; }

void *func_0022D2D0(void *arg0, int arg1, int arg2, int arg3)
{
    *(int *)arg0 = arg1;
    *(void **)((char *)arg0 + 4) = _vt$17__class_type_info;
    *(int *)((char *)arg0 + 8) = arg2;
    *(int *)((char *)arg0 + 0xC) = arg3;
    return arg0;
}

extern "C" int *__tf17__class_type_info()
{
    if (__ti17__class_type_info == 0)
    {
        __tf16__user_type_info();
        func_0022CFF0(&__ti17__class_type_info, (int)"17__class_type_info", (int)&__ti16__user_type_info);
    }
    return &__ti17__class_type_info;
}

void class_type_info_dtor() { type_info_dtor(); }

extern "C" int *__tf14__si_type_info()
{
    if (__ti14__si_type_info == 0)
    {
        __tf16__user_type_info();
        func_0022CFF0(&__ti14__si_type_info, (int)"14__si_type_info", (int)&__ti16__user_type_info);
    }
    return &__ti14__si_type_info;
}

void si_type_info_dtor() { type_info_dtor(); }

void *user_type_info_ctor(int *a, int b) { a[0] = b; a[1] = (int)data_002AE4C0; return a; }

extern "C" int *__tf16__user_type_info()
{
    if (__ti16__user_type_info == 0)
    {
        func_0022D5E8();
        func_0022CFF0(&__ti16__user_type_info, (int)"16__user_type_info", (int)&data_002B1010);
    }
    return &__ti16__user_type_info;
}

void user_type_info_dtor() { type_info_dtor(); }

void bad_typeid_dtor(int *a, int f) { *a = (int)data_002AE370; if (f & 1) __builtin_delete(a); }

void **bad_typeid_ctor(void **arg0)
{
    *arg0 = data_002AE4D8;
    return arg0;
}

int *func_0022D4C0()
{
    if (data_002BCFA0 == 0)
    {
        func_0022B308();
        func_0022CFF0(&data_002BCFA0, (int)data_002AE560, (int)&data_002B1008);
    }
    return &data_002BCFA0;
}

void bad_cast_dtor(int *a, int f) { *a = (int)data_002AE370; if (f & 1) __builtin_delete(a); }

void **bad_cast_ctor(void **arg0)
{
    *arg0 = data_002AE4F0;
    return arg0;
}

int *func_0022D558()
{
    if (data_002BCFB0 == 0)
    {
        func_0022B308();
        func_0022CFF0(&data_002BCFB0, (int)data_002AE570, (int)&data_002B1008);
    }
    return &data_002BCFB0;
}

int type_info_not_equal()
{
    return type_info_equal() ^ 1;
}

int type_info_name(int *arg0)
{
    return *arg0;
}

void *type_info_ctor(int *a, int b) { a[0] = b; a[1] = (int)data_002AE508; return a; }

int *func_0022D5E8()
{
    if (data_002B1010 == 0)
        func_0022D010(&data_002B1010, (int)data_002AE580);
    return &data_002B1010;
}

int type_info_before(char **a, char **b) { return strcmp(*a, *b) < 0; }

int func_0022DB18(u8 *arg0)
{
    int v0 = 0;
    if (arg0 != 0)
    {
        u8 *vt = *(u8 **)(arg0 + 4);
        typedef int (*DynFn)(int, int *(*)(), int, void *, int *(*)(), void *);
        v0 = ((DynFn)func_0022DC30)(*(int *)(vt + 4), __tf19__pointer_type_info, 1, arg0 + *(s16 *)vt, func_0022D5E8, arg0);
    }
    return v0 != 0;
}

void pointer_type_info_ctor(UnkObj22DB88 *arg0, int arg1, int arg2)
{
    if (arg0 != 0)
    {
        arg0->mExtra08 = arg2;
        arg0->mName00 = arg1;
        arg0->mVtbl04 = data_002AE688;
    }
}

void attr_type_info_ctor(UnkObj22DB88 *arg0, int arg1, int arg2, int arg3)
{
    if (arg0 != 0)
    {
        arg0->mExtra0C = arg2;
        arg0->mName00 = arg1;
        arg0->mExtra08 = arg3;
        arg0->mVtbl04 = data_002AE678;
    }
}

void func_type_info_ctor(UnkObj22DB88 *arg0, int arg1)
{
    if (arg0 != 0)
    {
        arg0->mName00 = arg1;
        arg0->mVtbl04 = data_002AE658;
    }
}

void ptmf_type_info_ctor(UnkObj22DB88 *arg0, int arg1)
{
    if (arg0 != 0)
    {
        arg0->mName00 = arg1;
        arg0->mVtbl04 = data_002AE648;
    }
}

void ptmd_type_info_ctor(UnkObj22DB88 *arg0, int arg1)
{
    if (arg0 != 0)
    {
        arg0->mName00 = arg1;
        arg0->mVtbl04 = data_002AE638;
    }
}

void array_type_info_ctor(UnkObj22DB88 *arg0, int arg1)
{
    if (arg0 != 0)
    {
        arg0->mName00 = arg1;
        arg0->mVtbl04 = data_002AE628;
    }
}

void func_0022DC30(UnkVirt22DC30 *(*arg0)(), int (*arg1)(), int arg2, int arg3, int (*arg4)(), int arg5)
{
    arg0()->Slot1(arg1(), arg2, arg3, arg4(), arg5);
}

// Type descriptors of the built-in types, made the first time they are asked for. `throw()` on the
// placement new is what makes the compiler test the address before it runs the constructor.
inline void *operator new(unsigned int, void *p) throw() { return p; }

struct UnkBuiltinTypeInfo22DCE0
{
    const char *mName00;
    void *mVtbl04;

    UnkBuiltinTypeInfo22DCE0(const char *name) : mName00(name) { mVtbl04 = _vt$19__builtin_type_info; }
};

#define BUILTIN_TYPE_INFO(code)                                 \
    extern UnkBuiltinTypeInfo22DCE0 __ti##code;                 \
    extern "C" void *__tf##code()                               \
    {                                                           \
        if (__ti##code.mName00 == 0)                            \
            new (&__ti##code) UnkBuiltinTypeInfo22DCE0(#code);  \
        return &__ti##code;                                     \
    }

BUILTIN_TYPE_INFO(v)   // 0x0022DCE0 void
BUILTIN_TYPE_INFO(x)   // 0x0022DD18 long long
BUILTIN_TYPE_INFO(l)   // 0x0022DD50 long
BUILTIN_TYPE_INFO(i)   // 0x0022DD88 int
BUILTIN_TYPE_INFO(s)   // 0x0022DDC0 short
BUILTIN_TYPE_INFO(b)   // 0x0022DDF8 bool
BUILTIN_TYPE_INFO(c)   // 0x0022DE30 char
BUILTIN_TYPE_INFO(w)   // 0x0022DE68 wchar_t
BUILTIN_TYPE_INFO(r)   // 0x0022DEA0 long double
BUILTIN_TYPE_INFO(d)   // 0x0022DED8 double
BUILTIN_TYPE_INFO(f)   // 0x0022DF10 float
BUILTIN_TYPE_INFO(Ui)  // 0x0022DF48 unsigned int
BUILTIN_TYPE_INFO(Ul)  // 0x0022DF80 unsigned long
BUILTIN_TYPE_INFO(Ux)  // 0x0022DFB8 unsigned long long
BUILTIN_TYPE_INFO(Us)  // 0x0022DFF0 unsigned short
BUILTIN_TYPE_INFO(Uc)  // 0x0022E028 unsigned char
BUILTIN_TYPE_INFO(Sc)  // 0x0022E060 signed char

extern "C" int *__tf17__array_type_info()
{
    if (__ti17__array_type_info == 0)
    {
        func_0022D5E8();
        func_0022CFF0(&__ti17__array_type_info, (int)"17__array_type_info", (int)&data_002B1010);
    }
    return &__ti17__array_type_info;
}

void array_type_info_dtor() { type_info_dtor(); }

extern "C" int *__tf16__ptmd_type_info()
{
    if (__ti16__ptmd_type_info == 0)
    {
        func_0022D5E8();
        func_0022CFF0(&__ti16__ptmd_type_info, (int)"16__ptmd_type_info", (int)&data_002B1010);
    }
    return &__ti16__ptmd_type_info;
}

void ptmd_type_info_dtor() { type_info_dtor(); }

extern "C" int *__tf16__ptmf_type_info()
{
    if (__ti16__ptmf_type_info == 0)
    {
        func_0022D5E8();
        func_0022CFF0(&__ti16__ptmf_type_info, (int)"16__ptmf_type_info", (int)&data_002B1010);
    }
    return &__ti16__ptmf_type_info;
}

void ptmf_type_info_dtor() { type_info_dtor(); }

extern "C" int *__tf16__func_type_info()
{
    if (__ti16__func_type_info == 0)
    {
        func_0022D5E8();
        func_0022CFF0(&__ti16__func_type_info, (int)"16__func_type_info", (int)&data_002B1010);
    }
    return &__ti16__func_type_info;
}

void func_type_info_dtor() { type_info_dtor(); }

extern "C" int *__tf19__builtin_type_info()
{
    if (__ti19__builtin_type_info == 0)
    {
        func_0022D5E8();
        func_0022CFF0(&__ti19__builtin_type_info, (int)"19__builtin_type_info", (int)&data_002B1010);
    }
    return &__ti19__builtin_type_info;
}

void builtin_type_info_dtor() { type_info_dtor(); }

extern "C" int *__tf16__attr_type_info()
{
    if (__ti16__attr_type_info == 0)
    {
        func_0022D5E8();
        func_0022CFF0(&__ti16__attr_type_info, (int)"16__attr_type_info", (int)&data_002B1010);
    }
    return &__ti16__attr_type_info;
}

void attr_type_info_dtor() { type_info_dtor(); }

extern "C" int *__tf19__pointer_type_info()
{
    if (__ti19__pointer_type_info == 0)
    {
        func_0022D5E8();
        func_0022CFF0(&__ti19__pointer_type_info, (int)"19__pointer_type_info", (int)&data_002B1010);
    }
    return &__ti19__pointer_type_info;
}

void pointer_type_info_dtor() { type_info_dtor(); }
