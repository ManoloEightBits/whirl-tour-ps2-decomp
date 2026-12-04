#include "common/types.h"

#include "common/libc.h"

#include "game/IVPUtil.h"

struct UnkObj223198
{
    int mCount00;  // 0x00
    int mRef04;    // 0x04
    char pad08[0x08];
    f32 mArr10[1]; // 0x10
};

int atoi(int);

int atof(int);

float __truncdfsf2(int);

// CRC-32 (table at 0x0027B890) of n bytes, with the top bit set: the key of the library's name hashes.
extern unsigned data_0027B890[];

// String and hash helpers.

void UpperCaseInPlace20CB68(s8 *arg0)
{
    signed char c;
    while ((c = *arg0) != 0)
    {
        if (c >= 'a' && c <= 'z')
            *arg0 = c - 0x20;
        arg0++;
    }
}

char *CopyString20CD70(const char *s)
{
    if (s != 0)
    {
        int n = strlen(s) + 1;
        char *copy = (char *)ActionMalloc20A060(n);
        memcpy(copy, s, n);
        return copy;
    }
    return 0;
}

int StrLenOrZero20CF80(const char *arg0)
{
    if (arg0 == 0 || *arg0 == 0)
        return 0;
    return strlen(arg0);
}

float AtofOrZero20D048(int s)
{
    if (s == 0)
        return 0.0f;
    return __truncdfsf2(atof(s));
}

int AtoiOrZero20D080(int s)
{
    if (s == 0)
        return 0;
    return atoi(s);
}

unsigned HashBytes20D710(unsigned char *p, int n)
{
    unsigned crc = 0xFFFFFFFF;
    int i = n - 1;
    for (; i >= 0; i--)
        crc = data_0027B890[(crc ^ *p++) & 0xFF] ^ (crc >> 8);
    return crc | 0x80000000;
}

int HashInt20D768(int arg0)
{
    return (((int) (arg0 * 0x3E9) >> 0x10) + (arg0 * 0x4B)) | 0x80000000;
}

// Small containers and helpers shared by the physics library code: strings and hashes (0x0020CB68..0x0020D768)
// and FloatArray (0x00223140..0x0022353F).

FloatArray *CreateFloatArray223140(int n)
{
    FloatArray *p = (FloatArray *)ActionMalloc20A060(n * 4 + 0x10);
    p->mCount00 = n;
    if (n > 0)
    {
        int c = n;
        int *q = (int *)p->mData10;
        do
        {
            *q = 0;
            c--;
            q++;
        } while (c != 0);
    }
    p->pad04[0] = 0;
    return p;
}

FloatArray *CreateFloatArrayFrom223198(int n, f32 *src)
{
    UnkObj223198 *obj = (UnkObj223198 *)ActionMalloc20A060(n * 4 + 0x10);
    obj->mCount00 = n;
    for (int i = 0; i < n; i++)
        obj->mArr10[i] = src[i];
    obj->mRef04 = 0;
    return (FloatArray *)obj;
}

void FloatArray::Set2232A0(int idx, f32 v)
{
    mData10[idx] = v;
}

void FloatArray::Copy2233D8(FloatArray *o)
{
    int n = o->mCount00;
    int i = 0;
    mCount00 = n;
    *(f32 *)&pad04[0] = *(f32 *)&o->pad04[0];
    if (n > 0)
    {
        do
        {
            mData10[i] = o->mData10[i];
            i++;
        } while (i < mCount00);
    }
}

void FloatArray::Sub223420(FloatArray *o)
{
    for (int i = 0; i < mCount00; i++)
        mData10[i] -= o->mData10[i];
}

void FloatArray::Add223468(FloatArray *o)
{
    for (int i = 0; i < mCount00; i++)
        mData10[i] += o->mData10[i];
}

void FloatArray::AddScaled2234B0(FloatArray *o, f32 s)
{
    for (int i = 0; i < mCount00; i++)
        mData10[i] += o->mData10[i] * s;
}

void FloatArray::Scale223500(f32 s)
{
    for (int i = 0; i < mCount00; i++)
        mData10[i] *= s;
}
