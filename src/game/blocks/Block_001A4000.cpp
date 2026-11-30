#include "common/types.h"
#include "game/GL.h"

// Functions of 0x001A4000..0x001A7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_001A4E90()
{
}

void func_001A4E98()
{
}

void func_001A4EA0()
{
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void func_0019C2E8();     // 0x0019C2E8
void func_001A1070();     // 0x001A1070
extern int data_00265D3C;
extern int data_0026770C;

void func_001A4DA8()
{
    if (data_0026770C != 0)
    {
        func_0019C2E8();
        func_001A1070();
    }
}

void func_001A4E78(int arg0)
{
    data_00265D3C = (arg0 == 0) ? 0 : 3;
}

void func_0019B798(int, int, int, int); // 0x0019B798
void func_001A0C10();    // 0x001A0C10

void func_001A4D78(int arg0, int arg1, int arg2)
{
    func_0019B798(arg0, arg1, arg2, 0x420000);
    func_001A0C10();
    func_001A4DA8();
}

union GLVal5F4
{
    int i;
    f32 f;
};

struct UnkTex624
{
    int mField00;
    int mWidth04;       // 0x04
    int mHeight08;      // 0x08
    int mLogW0C;        // 0x0C
    int mLogH10;        // 0x10
    int mFormat14;      // 0x14
    const void *mData18; // 0x18
    int mField1C;       // 0x1C
    int mField20;       // 0x20
    int mField24;       // 0x24
    int mField28;       // 0x28
    char field_0x2C[0xC];
    int mField38;       // 0x38
    int mField3C;       // 0x3C
    int mField40;       // 0x40
    int mField44;       // 0x44
};

struct UnkGLState
{
    char field_0x0[0x70];
    f32 mField70;     // 0x70: GL_LIGHT_MODEL_AMBIENT r
    f32 mField74;     // 0x74: GL_LIGHT_MODEL_AMBIENT g
    f32 mField78;     // 0x78: GL_LIGHT_MODEL_AMBIENT b
    f32 mField7C;     // 0x7C: GL_LIGHT_MODEL_AMBIENT a
    char field_0x80[0x540];
    int mField5C0;      // 0x5C0
    Mat4x4f *mField5C4; // 0x5C4: projection stack top
    Mat4x4f *mField5C8; // 0x5C8: modelview stack top
    char field_0x5CC[0x1C];
    f32 mField5E8;    // 0x5E8
    f32 mField5EC;    // 0x5EC
    f32 mField5F0;    // 0x5F0
    GLVal5F4 mField5F4; // 0x5F4
    GLVal5F4 mField5F8; // 0x5F8
    GLVal5F4 mField5FC; // 0x5FC
    GLVal5F4 mField600; // 0x600
    s8 mField604;     // 0x604: clear color r
    s8 mField605;     // 0x605: clear color g
    s8 mField606;     // 0x606: clear color b
    s8 mField607;     // 0x607: clear color a
    char field_0x608[0x4];
    const void *mField60C; // 0x60C: vertex pointer
    const void *mField610; // 0x610: texcoord pointer
    const void *mField614; // 0x614: color pointer
    int mField618;         // 0x618: vertex size
    int mField61C;         // 0x61C: texcoord size
    int mField620;         // 0x620: color size
    struct UnkTex624 *mField624; // 0x624
    int mField628;         // 0x628
    int mField62C;         // 0x62C
    UnkTex624 mTextures630[1000]; // 0x630
    char field_0x11F70[0x2C];
    int mField11F9C;  // 0x11F9C
    unsigned int mField11FA0; // 0x11FA0
    int mField11FA4;  // 0x11FA4
    int mField11FA8;  // 0x11FA8
    int mField11FAC;  // 0x11FAC: alpha func
    int mField11FB0;  // 0x11FB0: alpha ref
    int mField11FB4;  // 0x11FB4: GL_TEXTURE_COORD_ARRAY
    int mField11FB8;  // 0x11FB8: GL_COLOR_ARRAY
    int mField11FBC;  // 0x11FBC: GL_VERTEX_ARRAY
    int mField11FC0;  // 0x11FC0: viewport x
    int mField11FC4;  // 0x11FC4: viewport y
    int mField11FC8;  // 0x11FC8: viewport w
    int mField11FCC;  // 0x11FCC: viewport h
    char field_0x11FD0[0x10];
    f32 mField11FE0;  // 0x11FE0: polygon offset factor
    f32 mField11FE4;  // 0x11FE4: polygon offset units
    char field_0x11FE8[0x10];
    const void *mField11FF8; // 0x11FF8
    char field_0x11FFC[0x4];
    int mField12000;  // 0x12000
    int mField12004;  // 0x12004
    int mField12008;  // 0x12008
    int mField1200C;  // 0x1200C
};

extern UnkGLState data_00267140;

void glDepthMask(int flag)
{
    data_00267140.mField11F9C = flag & 0xFF;
}

void glTexCoord3f(f32 s, f32 t, f32 r)
{
    data_00267140.mField5E8 = s;
    data_00267140.mField5F0 = r;
    data_00267140.mField5EC = t;
    *(u32 *)&data_00267140.mField5E8 &= 0xFFFFFFFEU;
}

void glTexCoord2fv(const f32 *v)
{
    f32 s = v[0];
    f32 t = v[1];
    data_00267140.mField5E8 = s;
    data_00267140.mField5F0 = 1.0f;
    data_00267140.mField5EC = t;
    *(u32 *)&data_00267140.mField5E8 &= 0xFFFFFFFEU;
}

void glTexCoord3fv(const f32 *v)
{
    f32 s = v[0];
    f32 t = v[1];
    f32 r = v[2];
    data_00267140.mField5E8 = s;
    data_00267140.mField5F0 = r;
    data_00267140.mField5EC = t;
    *(u32 *)&data_00267140.mField5E8 &= 0xFFFFFFFEU;
}

void glPolygonOffset(f32 factor, f32 units)
{
{
    data_00267140.mField11FE0 = factor;
    data_00267140.mField11FE4 = units;
}
}

void glTexCoord2f(f32 s, f32 t)
{
    data_00267140.mField5E8 = s;
    *(u32 *)&data_00267140.mField5E8 &= 0xFFFFFFFEU;
    data_00267140.mField5EC = t;
    data_00267140.mField5F0 = 1.0f;
}

void glColor3f(f32 r, f32 g, f32 b)
{
    data_00267140.mField5F4.i = (int)(r * 128.0f);
    data_00267140.mField5F8.i = (int)(g * 128.0f);
    data_00267140.mField5FC.i = (int)(b * 128.0f);
    data_00267140.mField600.i = 0x80;
}

void glColor4f(f32 r, f32 g, f32 b, f32 a)
{
    data_00267140.mField5F4.i = (int)(r * 128.0f);
    data_00267140.mField5F8.i = (int)(g * 128.0f);
    data_00267140.mField5FC.i = (int)(b * 128.0f);
    data_00267140.mField600.i = (int)(a * 128.0f);
}

void glTexCoordPointer(int size, unsigned int type, int stride, const void *ptr)
{
    data_00267140.mField61C = size;
    data_00267140.mField610 = ptr;
}

void glVertexPointer(int size, unsigned int type, int stride, const void *ptr)
{
    data_00267140.mField618 = size;
    data_00267140.mField60C = ptr;
}

void glColorPointer(int size, unsigned int type, int stride, const void *ptr)
{
    data_00267140.mField620 = size;
    data_00267140.mField614 = ptr;
}

void glEnableClientState(unsigned int array)
{
    switch (array)
    {
    case GL_TEXTURE_COORD_ARRAY:
        data_00267140.mField11FB4 = 1;
        return;
    case GL_COLOR_ARRAY:
        data_00267140.mField11FB8 = 1;
        return;
    case GL_VERTEX_ARRAY:
        data_00267140.mField11FBC = 1;
        return;
    }
}

void glDisableClientState(unsigned int array)
{
    switch (array)
    {
    case GL_TEXTURE_COORD_ARRAY:
        data_00267140.mField11FB4 = 0;
        return;
    case GL_COLOR_ARRAY:
        data_00267140.mField11FB8 = 0;
        return;
    case GL_VERTEX_ARRAY:
        data_00267140.mField11FBC = 0;
        return;
    }
}

void glBlendFunc(unsigned int sfactor, unsigned int dfactor)
{
    data_00267140.mField11FA0 = dfactor;
    if (sfactor == GL_SRC_ALPHA && dfactor == GL_ONE_MINUS_SRC_ALPHA)
    {
        data_00267140.mField11FA8 = 0;
    }
    else if (sfactor == 1 && dfactor == 1)
    {
        data_00267140.mField11FA8 = dfactor;
    }
    else if (sfactor <= 1 && dfactor == 0x301)
    {
        data_00267140.mField11FA8 = 2;
    }
    else
    {
        data_00267140.mField11FA8 = 0;
    }
}

void glColor3fv(const f32 *v)
{
    f32 r = v[0], g = v[1], b = v[2];
    data_00267140.mField5F4.i = (int)(r * 128.0f);
    data_00267140.mField5F8.i = (int)(g * 128.0f);
    data_00267140.mField5FC.i = (int)(b * 128.0f);
    data_00267140.mField600.i = 0x80;
}

void glColor4fv(const f32 *v)
{
    f32 r = v[0], g = v[1], b = v[2], a = v[3];
    data_00267140.mField5F4.i = (int)(r * 128.0f);
    data_00267140.mField5F8.i = (int)(g * 128.0f);
    data_00267140.mField5FC.i = (int)(b * 128.0f);
    data_00267140.mField600.i = (int)(a * 128.0f);
}

void glColor3i(int r, int g, int b)
{
    data_00267140.mField5F4.i = r;
    data_00267140.mField5F8.i = g;
    data_00267140.mField5FC.i = b;
    data_00267140.mField600.i = 0x80;
}

void glColor4i(int r, int g, int b, int a)
{
    data_00267140.mField5F4.i = r;
    data_00267140.mField5F8.i = g;
    data_00267140.mField5FC.i = b;
    data_00267140.mField600.i = a;
}

void glColor4ub(u8 r, u8 g, u8 b, u8 a)
{
    data_00267140.mField5F4.i = r;
    data_00267140.mField5F8.i = g;
    data_00267140.mField5FC.i = b;
    data_00267140.mField600.i = a;
}

void glColor4ubv(const u8 *v)
{
    u8 r = v[0], g = v[1], b = v[2], a = v[3];
    data_00267140.mField5F4.i = r;
    data_00267140.mField5F8.i = g;
    data_00267140.mField5FC.i = b;
    data_00267140.mField600.i = a;
}

void glColor4iv(const int *v)
{
    int r = v[0], g = v[1], b = v[2], a = v[3];
    data_00267140.mField5F4.i = r;
    data_00267140.mField5F8.i = g;
    data_00267140.mField5FC.i = b;
    data_00267140.mField600.i = a;
}

void glLightModelfv(unsigned int pname, const f32 *params)
{
    if (pname == GL_LIGHT_MODEL_AMBIENT)
    {
        data_00267140.mField70 = params[0] * 128.0f;
        data_00267140.mField74 = params[1] * 128.0f;
        data_00267140.mField78 = params[2] * 128.0f;
        data_00267140.mField7C = params[3] * 128.0f;
    }
}

void glClearColor(f32 r, f32 g, f32 b, f32 a)
{
    data_00267140.mField604 = (s8)(int)(r * 128.0f);
    data_00267140.mField605 = (s8)(int)(g * 128.0f);
    data_00267140.mField606 = (s8)(int)(b * 128.0f);
    data_00267140.mField607 = (s8)(int)(a * 128.0f);
}

void func_001A4690(f32 x, f32 y, f32 z)
{
    data_00267140.mField5F4.f = x;
    data_00267140.mField5F8.f = y;
    data_00267140.mField5FC.f = z;
    data_00267140.mField600.f = 1.0f;
}

void func_001A46B8(const f32 *v)
{
    f32 x = v[0], y = v[1], z = v[2];
    data_00267140.mField5F4.f = x;
    data_00267140.mField5F8.f = y;
    data_00267140.mField5FC.f = z;
    data_00267140.mField600.f = 1.0f;
}

void glGetIntegerv(unsigned int pname, int *params)
{
    if (pname == GL_VIEWPORT)
    {
        *params++ = data_00267140.mField11FC0;
        *params++ = data_00267140.mField11FC4;
        *params++ = data_00267140.mField11FC8;
        *params = data_00267140.mField11FCC;
    }
}

void func_001A0618(int, int); // 0x001A0618
void func_0019EEB8(int);      // 0x0019EEB8
void func_0019F088(int);      // 0x0019F088

struct Unk2B2530
{
    char field_0x0[0x1038];
    u64 mArr1038[13]; // 0x1038
    int mField10A0;   // 0x10A0
};
extern Unk2B2530 data_002B2530;
extern u64 data_002B3578;

#ifdef NON_MATCHING
// 2 of 30 instructions differ: addu/ld uses $v0 instead of $v1 for mArr1038[idx].
void glClear(unsigned int mask)
{
    if (mask != GL_DEPTH_BUFFER_BIT)
    {
        if (mask == GL_COLOR_BUFFER_BIT)
        {
            int idx = data_002B2530.mField10A0;
            func_0019F088((int)(data_002B2530.mArr1038[idx] & 0x1FF));
        }
    }
    else
    {
        func_0019EEB8((int)(data_002B3578 & 0x1FF));
    }
}
#endif

void glTexImage2D(int target, int level, int internalformat, int width, int height,
                  int border, int format, int type, const void *pixels)
{
    data_00267140.mField624->mWidth04 = width;
    data_00267140.mField624->mHeight08 = height;
    data_00267140.mField624->mData18 = pixels;
    data_00267140.mField624->mField3C = 0;
    data_00267140.mField624->mField40 = 0;
    data_00267140.mField624->mLogW0C = 0;
    int w = data_00267140.mField624->mWidth04;
    while (w != 1)
    {
        w >>= 1;
        data_00267140.mField624->mLogW0C++;
    }
    data_00267140.mField624->mLogH10 = 0;
    int h = data_00267140.mField624->mHeight08;
    while (h != 1)
    {
        h >>= 1;
        data_00267140.mField624->mLogH10++;
    }
    if (format == 0x1900)
        data_00267140.mField624->mFormat14 = 0x13;
    else if (type == 0x8034)
        data_00267140.mField624->mFormat14 = 2;
    else if (format == 0x1908)
        data_00267140.mField624->mFormat14 = 0;
    else
        data_00267140.mField624->mFormat14 = 1;
    func_001A0618(data_00267140.mField624->mField44, data_00267140.mField628);
}

void glTexSubImage2D(unsigned int target, int level, int xoffset, int yoffset, int width,
                     int height, int format, int type, const void *pixels)
{
    func_001A0618(data_00267140.mField624->mField44, data_00267140.mField628);
    data_00267140.mField624->mData18 = pixels;
    glBindTexture(target, data_00267140.mField628);
}

void glTexGeni(unsigned int coord, unsigned int pname, int param)
{
    switch (coord)
    {
    case GL_S:
        data_00267140.mField12000 = param;
        return;
    case GL_T:
        data_00267140.mField12004 = param;
        return;
    case GL_R:
        data_00267140.mField12008 = param;
        return;
    case GL_Q:
        data_00267140.mField1200C = param;
        return;
    }
}

void glGetFloatv(unsigned int pname, f32 *params)
{
    switch (pname)
    {
    case GL_MODELVIEW_MATRIX:
        *(Mat4x4f *)params = *data_00267140.mField5C8;
        break;
    case GL_PROJECTION_MATRIX:
        *(Mat4x4f *)params = *data_00267140.mField5C4;
        break;
    case GL_LIGHT_MODEL_AMBIENT:
        params[0] = data_00267140.mField70 * 0.0078125f;
        params[1] = data_00267140.mField74 * 0.0078125f;
        params[2] = data_00267140.mField78 * 0.0078125f;
        params[3] = data_00267140.mField7C * 0.0078125f;
        break;
    }
}

#ifdef NON_MATCHING
// 7 of 65 instructions differ at the end: cvt.w.s + mfc1 + dsll32/dsra32 vs andi 0xFF.
void glAlphaFunc(unsigned int func, f32 ref)
{
    switch (func)
    {
    case 0x200: data_00267140.mField11FAC = 0; break;
    case 0x207: data_00267140.mField11FAC = 1; break;
    case 0x201: data_00267140.mField11FAC = 2; break;
    case 0x203: data_00267140.mField11FAC = 3; break;
    case 0x202: data_00267140.mField11FAC = 4; break;
    case 0x206: data_00267140.mField11FAC = 5; break;
    case 0x204: data_00267140.mField11FAC = 6; break;
    case 0x205: data_00267140.mField11FAC = 7; break;
    }
    data_00267140.mField11FB0 = (u8)(int)(ref * 128.0f);
}
#endif

void func_001A4F80(Mat4x4f *m, Vec4f *v, Mat4x4f *out)
{
    out->row[0].x = v->x * m->row[0].x + v->y * m->row[0].y + v->z * m->row[0].z + v->w * m->row[0].w;
    out->row[1].x = v->x * m->row[1].x + v->y * m->row[1].y + v->z * m->row[1].z + v->w * m->row[1].w;
    out->row[2].x = v->x * m->row[2].x + v->y * m->row[2].y + v->z * m->row[2].z + v->w * m->row[2].w;
    out->row[3].x = v->x * m->row[3].x + v->y * m->row[3].y + v->z * m->row[3].z + v->w * m->row[3].w;
}

void func_0019E558();              // 0x0019E558

#ifdef NON_MATCHING
// 59 of 99 instructions differ: register allocation of data_00267140 ($a1 vs $a2) and 1 nop at +0x044 in the texture lookup loop.
void glBindTexture(unsigned int target, unsigned int texture)
{
    int found = 0;
    if (data_00267140.mField628 != (int)texture)
    {
        int i = 0;
        for (; i < data_00267140.mField62C; i++)
        {
            if (data_00267140.mTextures630[i].mField00 == (int)texture)
            {
                found = 1;
                break;
            }
        }
        data_00267140.mField628 = texture;
        data_00267140.mField624 = &data_00267140.mTextures630[i];
        if (found)
        {
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, data_00267140.mField624->mField1C);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, data_00267140.mField624->mField20);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, data_00267140.mField624->mField24);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, data_00267140.mField624->mField28);
        }
        else
        {
            data_00267140.mField62C = i + 1;
            data_00267140.mTextures630[i].mField00 = texture;
            data_00267140.mField624->mField38 = 0;
            data_00267140.mField624->mField44 = 0;
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
            glTexImage2D(GL_TEXTURE_2D, 0, 4, 64, 64, 0, 0x1908, 0x1401, data_00267140.mField11FF8);
        }
    }
    func_0019E558();
}
#endif

void func_001A4F60(int arg0, int arg1, int arg2, int arg3)
{
    data_00267140.mField5F4.i = arg0;
    data_00267140.mField5F8.i = arg1;
    data_00267140.mField5FC.i = arg2;
    data_00267140.mField600.i = arg3;
}

extern unsigned data_00265D30;
void func_001A4DD8(int arg0)
{
    unsigned *p = &data_00265D30;
    if (arg0 != 0x9001)
        *p |= 1;
    else
        *p &= 0xFFFFFFFE;
}
