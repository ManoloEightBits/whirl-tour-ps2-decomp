#include "common/types.h"
#include "game/IVPUtil.h"

// Small containers shared by the physics library code: FloatArray (0x00223140..0x0022353F).

FloatArray *CreateFloatArray223140(int n)
{
    FloatArray *p = (FloatArray *)func_0020A060(n * 4 + 0x10);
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

struct UnkObj223198
{
    int mCount00;  // 0x00
    int mRef04;    // 0x04
    char pad08[0x08];
    f32 mArr10[1]; // 0x10
};

FloatArray *CreateFloatArrayFrom223198(int n, f32 *src)
{
    UnkObj223198 *obj = (UnkObj223198 *)func_0020A060(n * 4 + 0x10);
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
