#include "common/types.h"

// Functions of 0x0016C000..0x0016FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

struct EnvObj;

extern "C" void __builtin_delete(void *);

extern "C" void func_0016F630__Fi(void *, int, int *);

struct UnkObj16FC78
{
    char mField00;      // 0x00
    char mField01;      // 0x01
    char mField02;      // 0x02
    char pad03;
    int mField04;       // 0x04
    int mField08;       // 0x08
    int mField0C;       // 0x0C
    int mField10;       // 0x10
    int mArr14[10];     // 0x14
};

// NON_MATCHING: 2 of 19 differ: the stores through the +4 pointer come out as +4,+8 in ours and +8,+4 in the game. Tried a pointer local, do-while and asm barriers.

extern char *data_00262C38[];

extern char data_00262838[][0x20];

void func_0016EF60()
{
    for (int i = 0; i < 0x20; i++)
        strcpy(data_00262838[i], data_00262C38[i]);
}

void func_0016F8D0(void *arg0)
{
    int sp0 = 0;
    func_0016F630__Fi(arg0, 9, &sp0);
}

UnkObj16FC78 *func_0016FC78(UnkObj16FC78 *arg0)
{
    arg0->mField00 = 0;
    int *p = &arg0->mField04;
    arg0->mField01 = 0;
    arg0->mField02 = 0;
    arg0->mField04 = 0;
    p[1] = 0;
    p[2] = 0;
    arg0->mField10 = 0;
    for (u16 i = 0; i < 10; i++)
        arg0->mArr14[i] = 0;
    return arg0;
}

void func_0016FCC8(void *arg0, int arg1)
{
    if (arg1 & 1)
        __builtin_delete(arg0);
}

void EnvObjCleanup14FB70(EnvObj *); // 0x0014FB70

void MemFree1BD978(void *);         // 0x001BD978

void func_0016FDB8(EnvObj *obj)
{
    EnvObjCleanup14FB70(obj);
    MemFree1BD978(obj);
}

extern char data_00262838[32][32];

int func_0016EFC8(const char *arg0)
{
    int i = 0;
    while (i < 0x20)
    {
        char *s = data_00262838[i];
        if (strlen(s) != 0)
        {
            if (strcmp(arg0, s) == 0)
            {
                break;
            }
        }
        else
        {
            strcpy(s, arg0);
            break;
        }
        i++;
    }
    return 1 << i;
}

void StrCat151D70(char *, const char *);

void func_0016F088(int arg0, char *arg1)
{
    const char *empty = "";
    *arg1 = *empty;
    for (int i = 0; i < 0x20; i++)
    {
        if ((arg0 >> i) & 1)
        {
            StrCat151D70(arg1, data_00262838[i]);
            StrCat151D70(arg1, " ");
        }
    }
}
