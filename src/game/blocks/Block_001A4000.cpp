#include "common/types.h"
#include "common/ftoi.h"
#include "game/GL.h"

// Functions of 0x001A4000..0x001A7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void EmptyStub1A4E90()
{
}

void EmptyStub1A4E98()
{
}

void EmptyStub1A4EA0()
{
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void func_0019C2E8();     // 0x0019C2E8
void ApplyViewport1A1070();     // 0x001A1070
extern int data_00265D3C;
extern int data_0026770C;

void func_001A4DA8()
{
    if (data_0026770C != 0)
    {
        func_0019C2E8();
        ApplyViewport1A1070();
    }
}

void func_001A4E78(int arg0)
{
    data_00265D3C = (arg0 == 0) ? 0 : 3;
}

void func_0019B798(int, int, int, int); // 0x0019B798
void GLInitState1A0C10();    // 0x001A0C10

void func_001A4D78(int arg0, int arg1, int arg2)
{
    func_0019B798(arg0, arg1, arg2, 0x420000);
    GLInitState1A0C10();
    func_001A4DA8();
}

void glDepthMask(int flag)
{
    data_00267140.mDepthMask = flag & 0xFF;
}

void glTexCoord3f(f32 s, f32 t, f32 r)
{
    data_00267140.mTexS = s;
    data_00267140.mTexR = r;
    data_00267140.mTexT = t;
    *(u32 *)&data_00267140.mTexS &= 0xFFFFFFFEU;
}

void glTexCoord2fv(const f32 *v)
{
    f32 s = v[0];
    f32 t = v[1];
    data_00267140.mTexS = s;
    data_00267140.mTexR = 1.0f;
    data_00267140.mTexT = t;
    *(u32 *)&data_00267140.mTexS &= 0xFFFFFFFEU;
}

void glTexCoord3fv(const f32 *v)
{
    f32 s = v[0];
    f32 t = v[1];
    f32 r = v[2];
    data_00267140.mTexS = s;
    data_00267140.mTexR = r;
    data_00267140.mTexT = t;
    *(u32 *)&data_00267140.mTexS &= 0xFFFFFFFEU;
}

void glPolygonOffset(f32 factor, f32 units)
{
    data_00267140.mPolygonOffsetFactor = factor;
    data_00267140.mPolygonOffsetUnits = units;
}

void glTexCoord2f(f32 s, f32 t)
{
    data_00267140.mTexS = s;
    *(u32 *)&data_00267140.mTexS &= 0xFFFFFFFEU;
    data_00267140.mTexT = t;
    data_00267140.mTexR = 1.0f;
}

void glColor3f(f32 r, f32 g, f32 b)
{
    data_00267140.mColorR.i = (int)(r * 128.0f);
    data_00267140.mColorG.i = (int)(g * 128.0f);
    data_00267140.mColorB.i = (int)(b * 128.0f);
    data_00267140.mColorA.i = 0x80;
}

void glColor4f(f32 r, f32 g, f32 b, f32 a)
{
    data_00267140.mColorR.i = (int)(r * 128.0f);
    data_00267140.mColorG.i = (int)(g * 128.0f);
    data_00267140.mColorB.i = (int)(b * 128.0f);
    data_00267140.mColorA.i = (int)(a * 128.0f);
}

void glTexCoordPointer(int size, unsigned int type, int stride, const void *ptr)
{
    data_00267140.mTexCoordSize = size;
    data_00267140.mTexCoordPointer = ptr;
}

void glVertexPointer(int size, unsigned int type, int stride, const void *ptr)
{
    data_00267140.mVertexSize = size;
    data_00267140.mVertexPointer = ptr;
}

void glColorPointer(int size, unsigned int type, int stride, const void *ptr)
{
    data_00267140.mColorSize = size;
    data_00267140.mColorPointer = ptr;
}

void glEnableClientState(unsigned int array)
{
    switch (array)
    {
    case GL_TEXTURE_COORD_ARRAY:
        data_00267140.mTexCoordArrayEnabled = 1;
        return;
    case GL_COLOR_ARRAY:
        data_00267140.mColorArrayEnabled = 1;
        return;
    case GL_VERTEX_ARRAY:
        data_00267140.mVertexArrayEnabled = 1;
        return;
    }
}

void glDisableClientState(unsigned int array)
{
    switch (array)
    {
    case GL_TEXTURE_COORD_ARRAY:
        data_00267140.mTexCoordArrayEnabled = 0;
        return;
    case GL_COLOR_ARRAY:
        data_00267140.mColorArrayEnabled = 0;
        return;
    case GL_VERTEX_ARRAY:
        data_00267140.mVertexArrayEnabled = 0;
        return;
    }
}

void glBlendFunc(unsigned int sfactor, unsigned int dfactor)
{
    data_00267140.mBlendDst = dfactor;
    if (sfactor == GL_SRC_ALPHA && dfactor == GL_ONE_MINUS_SRC_ALPHA)
    {
        data_00267140.mBlendMode = 0;
    }
    else if (sfactor == 1 && dfactor == 1)
    {
        data_00267140.mBlendMode = dfactor;
    }
    else if (sfactor <= 1 && dfactor == 0x301)
    {
        data_00267140.mBlendMode = 2;
    }
    else
    {
        data_00267140.mBlendMode = 0;
    }
}

void glColor3fv(const f32 *v)
{
    f32 r = v[0], g = v[1], b = v[2];
    data_00267140.mColorR.i = (int)(r * 128.0f);
    data_00267140.mColorG.i = (int)(g * 128.0f);
    data_00267140.mColorB.i = (int)(b * 128.0f);
    data_00267140.mColorA.i = 0x80;
}

void glColor4fv(const f32 *v)
{
    f32 r = v[0], g = v[1], b = v[2], a = v[3];
    data_00267140.mColorR.i = (int)(r * 128.0f);
    data_00267140.mColorG.i = (int)(g * 128.0f);
    data_00267140.mColorB.i = (int)(b * 128.0f);
    data_00267140.mColorA.i = (int)(a * 128.0f);
}

void glColor3i(int r, int g, int b)
{
    data_00267140.mColorR.i = r;
    data_00267140.mColorG.i = g;
    data_00267140.mColorB.i = b;
    data_00267140.mColorA.i = 0x80;
}

void glColor4i(int r, int g, int b, int a)
{
    data_00267140.mColorR.i = r;
    data_00267140.mColorG.i = g;
    data_00267140.mColorB.i = b;
    data_00267140.mColorA.i = a;
}

void glColor4ub(u8 r, u8 g, u8 b, u8 a)
{
    data_00267140.mColorR.i = r;
    data_00267140.mColorG.i = g;
    data_00267140.mColorB.i = b;
    data_00267140.mColorA.i = a;
}

void glColor4ubv(const u8 *v)
{
    u8 r = v[0], g = v[1], b = v[2], a = v[3];
    data_00267140.mColorR.i = r;
    data_00267140.mColorG.i = g;
    data_00267140.mColorB.i = b;
    data_00267140.mColorA.i = a;
}

void glColor4iv(const int *v)
{
    int r = v[0], g = v[1], b = v[2], a = v[3];
    data_00267140.mColorR.i = r;
    data_00267140.mColorG.i = g;
    data_00267140.mColorB.i = b;
    data_00267140.mColorA.i = a;
}

void glLightModelfv(unsigned int pname, const f32 *params)
{
    if (pname == GL_LIGHT_MODEL_AMBIENT)
    {
        data_00267140.mAmbientR = params[0] * 128.0f;
        data_00267140.mAmbientG = params[1] * 128.0f;
        data_00267140.mAmbientB = params[2] * 128.0f;
        data_00267140.mAmbientA = params[3] * 128.0f;
    }
}

void glClearColor(f32 r, f32 g, f32 b, f32 a)
{
    data_00267140.mClearR = (s8)(int)(r * 128.0f);
    data_00267140.mClearG = (s8)(int)(g * 128.0f);
    data_00267140.mClearB = (s8)(int)(b * 128.0f);
    data_00267140.mClearA = (s8)(int)(a * 128.0f);
}

void glColor3fRaw1A4690(f32 x, f32 y, f32 z)
{
    data_00267140.mColorR.f = x;
    data_00267140.mColorG.f = y;
    data_00267140.mColorB.f = z;
    data_00267140.mColorA.f = 1.0f;
}

void glColor3fvRaw1A46B8(const f32 *v)
{
    f32 x = v[0], y = v[1], z = v[2];
    data_00267140.mColorR.f = x;
    data_00267140.mColorG.f = y;
    data_00267140.mColorB.f = z;
    data_00267140.mColorA.f = 1.0f;
}

void glGetIntegerv(unsigned int pname, int *params)
{
    if (pname == GL_VIEWPORT)
    {
        *params++ = data_00267140.mViewportX;
        *params++ = data_00267140.mViewportY;
        *params++ = data_00267140.mViewportWidth;
        *params = data_00267140.mViewportHeight;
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
// 2 of 30 instructions differ: addu/ld uses $v0 instead of $v1 for mArr1038[idx] (the game adds idx*8 + base).
// Tried byte offsets both ways, pointer arithmetic, a local array pointer, an unsigned index, a u64 local and a switch.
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
    data_00267140.mCurrentTexture->mWidth04 = width;
    data_00267140.mCurrentTexture->mHeight08 = height;
    data_00267140.mCurrentTexture->mData18 = pixels;
    data_00267140.mCurrentTexture->mField3C = 0;
    data_00267140.mCurrentTexture->mField40 = 0;
    data_00267140.mCurrentTexture->mLogW0C = 0;
    int w = data_00267140.mCurrentTexture->mWidth04;
    while (w != 1)
    {
        w >>= 1;
        data_00267140.mCurrentTexture->mLogW0C++;
    }
    data_00267140.mCurrentTexture->mLogH10 = 0;
    int h = data_00267140.mCurrentTexture->mHeight08;
    while (h != 1)
    {
        h >>= 1;
        data_00267140.mCurrentTexture->mLogH10++;
    }
    if (format == 0x1900)
        data_00267140.mCurrentTexture->mFormat14 = 0x13;
    else if (type == 0x8034)
        data_00267140.mCurrentTexture->mFormat14 = 2;
    else if (format == 0x1908)
        data_00267140.mCurrentTexture->mFormat14 = 0;
    else
        data_00267140.mCurrentTexture->mFormat14 = 1;
    func_001A0618(data_00267140.mCurrentTexture->mField44, data_00267140.mBoundTexture);
}

void glTexSubImage2D(unsigned int target, int level, int xoffset, int yoffset, int width,
                     int height, int format, int type, const void *pixels)
{
    func_001A0618(data_00267140.mCurrentTexture->mField44, data_00267140.mBoundTexture);
    data_00267140.mCurrentTexture->mData18 = pixels;
    glBindTexture(target, data_00267140.mBoundTexture);
}

void glTexGeni(unsigned int coord, unsigned int pname, int param)
{
    switch (coord)
    {
    case GL_S:
        data_00267140.mTexGenS = param;
        return;
    case GL_T:
        data_00267140.mTexGenT = param;
        return;
    case GL_R:
        data_00267140.mTexGenR = param;
        return;
    case GL_Q:
        data_00267140.mTexGenQ = param;
        return;
    }
}

void glGetFloatv(unsigned int pname, f32 *params)
{
    switch (pname)
    {
    case GL_MODELVIEW_MATRIX:
        *(Mat4x4f *)params = *data_00267140.mModelviewTop;
        break;
    case GL_PROJECTION_MATRIX:
        *(Mat4x4f *)params = *data_00267140.mProjectionTop;
        break;
    case GL_LIGHT_MODEL_AMBIENT:
        params[0] = data_00267140.mAmbientR * 0.0078125f;
        params[1] = data_00267140.mAmbientG * 0.0078125f;
        params[2] = data_00267140.mAmbientB * 0.0078125f;
        params[3] = data_00267140.mAmbientA * 0.0078125f;
        break;
    }
}

void glAlphaFunc(unsigned int func, f32 ref)
{
    switch (func)
    {
    case 0x200: data_00267140.mAlphaFunc = 0; break;
    case 0x207: data_00267140.mAlphaFunc = 1; break;
    case 0x201: data_00267140.mAlphaFunc = 2; break;
    case 0x203: data_00267140.mAlphaFunc = 3; break;
    case 0x202: data_00267140.mAlphaFunc = 4; break;
    case 0x206: data_00267140.mAlphaFunc = 5; break;
    case 0x204: data_00267140.mAlphaFunc = 6; break;
    case 0x205: data_00267140.mAlphaFunc = 7; break;
    }
    data_00267140.mAlphaRef = FloatToInt(ref * 128.0f);
}

void MulMat4x4Vec4_1A4F80(Mat4x4f *m, Vec4f *v, Mat4x4f *out)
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
    if (data_00267140.mBoundTexture != (int)texture)
    {
        int i = 0;
        for (; i < data_00267140.mTextureCount; i++)
        {
            if (data_00267140.mTextures[i].mName == (int)texture)
            {
                found = 1;
                break;
            }
        }
        data_00267140.mBoundTexture = texture;
        data_00267140.mCurrentTexture = &data_00267140.mTextures[i];
        if (found)
        {
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, data_00267140.mCurrentTexture->mMinFilter);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, data_00267140.mCurrentTexture->mMagFilter);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, data_00267140.mCurrentTexture->mWrapS);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, data_00267140.mCurrentTexture->mWrapT);
        }
        else
        {
            do { data_00267140.mTextureCount = i + 1; } while (0);
            data_00267140.mTextures[i].mName = texture;
            data_00267140.mCurrentTexture->mField38 = 0;
            data_00267140.mCurrentTexture->mField44 = 0;
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
            do { glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT); } while (0);
            glTexImage2D(GL_TEXTURE_2D, 0, 4, 64, 64, 0, 0x1908, 0x1401, data_00267140.mDefaultTexturePixels);
        }
    }
    func_0019E558();
}
#endif

void glColor4iDup1A4F60(int arg0, int arg1, int arg2, int arg3)
{
    data_00267140.mColorR.i = arg0;
    data_00267140.mColorG.i = arg1;
    data_00267140.mColorB.i = arg2;
    data_00267140.mColorA.i = arg3;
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

#include "game/SoundCmd.h"
extern int data_00279360[];
extern int data_002792A0[];

int SOUND_SetChannelPitch1A6368(unsigned int arg0)
{
    if (arg0 >= 0x30)
        return -1;
    int *p = &data_00279360[arg0];
    if (*p == 0)
    {
        *p = 1;
        StartCmdInl(3);
        SOUND_PUSH(arg0);
        SOUND_PUSH(0);
        SOUND_EndCommand();
    }
    return 0;
}

#ifdef NON_MATCHING
// NON_MATCHING 18/64: the game keeps the counter's address in $a3 and loads data_002792A0[arg0] between the two queue stores (the same body as SOUND_SetChannelPitch1A6368 matched with SOUND_PUSH); index form, explicit counter and offset locals tried.
int SOUND_SetChannelPitch1A6458(unsigned int arg0)
{
    if (arg0 >= 0x30)
        return -1;
    if (data_00279360[arg0] != 0)
    {
        data_00279360[arg0] = 0;
        StartCmdInl(3);
        SOUND_PUSH(arg0);
        SOUND_PUSH(((short *)data_002792A0)[arg0 * 2]);
        SOUND_EndCommand();
    }
    return 0;
}
#endif

extern int data_00279190[];
void ClearCounters1A5800(void)
{
    data_00279190[0] = 0;
    data_00279190[1] = 0;
}

f32 Sin1B1910(f32); // 0x001B1910
f32 Cos1B19E8(f32); // 0x001B19E8

struct Mat3x4_1A5478
{
    f32 m[3][4];
};

void func_001A5478(Mat3x4_1A5478 *arg0, f32 rx, f32 ry, f32 rz)
{
    f32 sx = Sin1B1910(rx);
    f32 cx = Cos1B19E8(rx);
    f32 sy = Sin1B1910(ry);
    f32 cy = Cos1B19E8(ry);
    f32 sz = Sin1B1910(rz);
    f32 cz = Cos1B19E8(rz);

    arg0->m[0][0] = cy * cz;
    arg0->m[0][1] = cy * sz;
    arg0->m[0][2] = -sy;
    arg0->m[0][3] = 0.0f;

    arg0->m[1][0] = (sx * sy) * cz - cx * sz;
    arg0->m[1][1] = (sx * sy) * sz + cx * cz;
    arg0->m[1][2] = sx * cy;
    arg0->m[1][3] = 0.0f;

    arg0->m[2][0] = (cx * sy) * cz + sx * sz;
    arg0->m[2][1] = (cx * sy) * sz - sx * cz;
    arg0->m[2][2] = cx * cy;
    arg0->m[2][3] = 0.0f;
}

struct Vec3_1A5258 { f32 x, y, z; };
struct Mat4_1A5258 { f32 m[16]; };
// 0x001A5258: a 4x4 matrix from four rows (w = 1, 1, 1, 0); the whole body in do { } while (0) gives the game's
// registers for the first row.
void MatrixFromRows1A5258(Mat4_1A5258 *arg0, Vec3_1A5258 *arg1, Vec3_1A5258 *arg2, Vec3_1A5258 *arg3, Vec3_1A5258 *arg4)
{
    do {
    arg0->m[0] = arg1->x;
    arg0->m[1] = arg1->y;
    arg0->m[2] = arg1->z;
    arg0->m[3] = 1.0f;
    arg0->m[4] = arg2->x;
    arg0->m[5] = arg2->y;
    arg0->m[6] = arg2->z;
    arg0->m[7] = 1.0f;
    arg0->m[8] = arg3->x;
    arg0->m[9] = arg3->y;
    arg0->m[10] = arg3->z;
    arg0->m[11] = 1.0f;
    arg0->m[12] = arg4->x;
    arg0->m[13] = arg4->y;
    arg0->m[14] = arg4->z;
    arg0->m[15] = 0.0f;
    } while (0);
}

extern "C" void func_001A0298();

void func_001A4CC8(u32 arg0, int arg1)
{
    switch (arg0)
    {
    case 0xB65:
        data_00267140.mField11FEC = arg1;
        break;
    case 0xB63:
        data_00267140.mField11FF0 = (f32)arg1;
        func_001A0298();
        break;
    case 0xB64:
        data_00267140.mField11FF4 = (f32)arg1;
        func_001A0298();
        break;
    }
}

void func_001A4C28(u32 arg0, f32 fparg0)
{
    switch (arg0)
    {
    case 0xB65:
        data_00267140.mField11FEC = (s32)fparg0;
        break;
    case 0xB63:
        data_00267140.mField11FF0 = fparg0;
        func_001A0298();
        break;
    case 0xB64:
        data_00267140.mField11FF4 = fparg0;
        func_001A0298();
        break;
    }
}

void func_001A51C0(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3)
{
    do {
        arg0[0] = -arg1[0];
        arg0[1] = -arg2[0];
        arg0[2] = -arg3[0];
        arg0[3] = 0.0f;
        arg0[4] = -arg1[1];
        arg0[5] = -arg2[1];
        arg0[6] = -arg3[1];
        arg0[7] = 0.0f;
        arg0[8] = -arg1[2];
        arg0[9] = -arg2[2];
        arg0[10] = -arg3[2];
        arg0[11] = 0.0f;
    } while (0);
    arg0[12] = 0.0f;
    arg0[13] = 0.0f;
    arg0[14] = 0.0f;
    arg0[15] = 1.0f;
}

extern "C" void func_001A0210__Fii(int, int);

void func_001A57D8()
{
    *(volatile int *)0x10000010 = 0x83;
    *(volatile int *)0x10000810 = 0x83;
}

#ifdef NON_MATCHING
// 39/42 diffs: GLContext mClearR offset (0x11FE8 in game vs 0x604 in GL.h)
void func_001A4B68(int pname, f32 *params)
{
    if (pname == 0xB66)
    {
        s32 r = (s32)(params[0] * 255.99f);
        do { data_00267140.mClearR = (s8)r; } while (0);
        s32 g = (s32)(params[1] * 255.99f);
        data_00267140.mClearG = (s8)g;
        s32 b = (s32)(params[2] * 255.99f);
        do { data_00267140.mClearB = (s8)b; } while (0);
        data_00267140.mClearA = (s8)(s32)(params[3] * 255.99f);
        func_001A0210__Fii(0x3D, (r & 0xFF) | ((g & 0xFF) << 8) | ((b & 0xFF) << 16));
    }
}
#endif
