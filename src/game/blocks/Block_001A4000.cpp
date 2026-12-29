#include "common/types.h"
#include "common/ftoi.h"
#include "game/GL.h"
#include "game/Gs.h"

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

void EndFrameChain19C2E8();     // 0x0019C2E8
void ApplyViewport1A1070();     // 0x001A1070
extern int data_00265D3C;
extern int data_0026770C;

void func_001A4DA8()
{
    if (data_0026770C != 0)
    {
        EndFrameChain19C2E8();
        ApplyViewport1A1070();
    }
}

void func_001A4E78(int arg0)
{
    data_00265D3C = (arg0 == 0) ? 0 : 3;
}

void InitGraphics19B798(int, int, int, int); // 0x0019B798
void GLInitState1A0C10();    // 0x001A0C10

void InitGraphicsAndGL1A4D78(int arg0, int arg1, int arg2)
{
    InitGraphics19B798(arg0, arg1, arg2, 0x420000);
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

void FreeVramBlock1A0618(int, int); // 0x001A0618
void ClearDepth19EEB8(int);      // 0x0019EEB8
void ClearViewport19F088(int);      // 0x0019F088

extern u64 data_002B3578;

void glClear(unsigned int mask)
{
    if (mask != GL_DEPTH_BUFFER_BIT)
    {
        if (mask == GL_COLOR_BUFFER_BIT)
        {
            int idx = data_002B2530.mBack10A0;
            ClearViewport19F088(data_002B2530.mFrame1038[idx].mBase);
        }
    }
    else
    {
        ClearDepth19EEB8((int)(data_002B3578 & 0x1FF));
    }
}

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
    FreeVramBlock1A0618(data_00267140.mCurrentTexture->mField44, data_00267140.mBoundTexture);
}

void glTexSubImage2D(unsigned int target, int level, int xoffset, int yoffset, int width,
                     int height, int format, int type, const void *pixels)
{
    FreeVramBlock1A0618(data_00267140.mCurrentTexture->mField44, data_00267140.mBoundTexture);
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
            data_00267140.mTextureCount = i + 1;
            data_00267140.mTextures[i].mName = texture;
            data_00267140.mCurrentTexture->mField38 = 0;
            data_00267140.mCurrentTexture->mField44 = 0;
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
            glTexImage2D(GL_TEXTURE_2D, 0, 4, 64, 64, 0, 0x1908, 0x1401, data_00267140.mDefaultTexturePixels);
        }
    }
    func_0019E558();
}

void glColor4iDup1A4F60(int arg0, int arg1, int arg2, int arg3)
{
    data_00267140.mColorR.i = arg0;
    data_00267140.mColorG.i = arg1;
    data_00267140.mColorB.i = arg2;
    data_00267140.mColorA.i = arg3;
}

extern unsigned data_00265D30;
void SetGlobalFlag265D30_1A4DD8(int arg0)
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

int SOUND_SetChannelPitch1A6458(unsigned int arg0)
{
    if (arg0 >= 0x30)
        return -1;
    if (data_00279360[arg0] != 0)
    {
        data_00279360[arg0] = 0;
        StartCmdInl(3);
        SOUND_PUSH(arg0);
        s16 pitch = (s16)data_002792A0[arg0];
        SOUND_PUSH(pitch);
        SOUND_EndCommand();
    }
    return 0;
}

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

void MakeRotation3x41A5478(Mat3x4_1A5478 *arg0, f32 rx, f32 ry, f32 rz)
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

void SetFogInt1A4CC8(u32 arg0, int arg1)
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

void SetFogFloat1A4C28(u32 arg0, f32 fparg0)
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

void BuildNegatedView1A51C0(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3)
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

extern "C" void SendGsReg1A0210__FiUl(int, u64);

void StartTimers1A57D8()
{
    *(volatile int *)0x10000010 = 0x83;
    *(volatile int *)0x10000810 = 0x83;
}

// 0x001A4B68: the glFogfv of the layer: takes only GL_FOG_COLOR, keeps the color and sends it (register FOGCOL)
void SetFogColor1A4B68(int pname, const f32 *params)
{
    if (pname == GL_FOG_COLOR)
    {
        data_00267140.mFogR = (u8)(int)(*params++ * 255.99f);
        data_00267140.mFogG = (u8)(int)(*params++ * 255.99f);
        data_00267140.mFogB = (u8)(int)(*params++ * 255.99f);
        data_00267140.mFogA = (u8)(int)(*params * 255.99f);
        SendGsReg1A0210__FiUl(0x3D, (u64)data_00267140.mFogR | ((u64)data_00267140.mFogG << 8) | ((u64)data_00267140.mFogB << 16));
    }
}

extern "C" {
void sceSifInitRpc__Fi(int);
int sceSifBindRpc__FPvii(void *, int, int);
}
extern s16 data_00279420[];
extern s16 data_00279480[];
extern int data_002794E0[];
extern s16 data_002795A0[];
extern s16 data_002795A8[];
extern s8 data_002795C8[];
extern s8 data_002795F8[];
extern s8 data_00279658[];
extern s8 data_00279270[];
extern u8 data_00279240[];
extern int data_0027B400;
extern int data_0027B410[];

// Starts the sound: clears the 48 voices and the four volumes, and binds to the sound program of the IOP.
int InitSoundRpc1A5818()
{
    int i;
    data_0027B400 = 0;
    for (i = 0; i < 0x30; i++)
    {
        data_002795C8[i] = 0;
        data_00279420[i] = 0;
        data_00279480[i] = 0;
        data_002792A0[i] = 0;
        data_00279658[i] = 0;
        data_002795F8[i] = 0;
        data_00279270[i] = 0;
        data_00279360[i] = 0;
        data_002794E0[i] = 0;
        data_00279240[i] = 0xFF;
    }
    for (i = 0; i < 4; i++)
    {
        data_002795A0[i] = 0x1000;
        data_002795A8[i] = 0x1000;
    }
    sceSifInitRpc__Fi(0);
    do
    {
        if (sceSifBindRpc__FPvii(data_0027B410, 0x12345, 0) < 0)
        {
            printf("error: sceSifBindRpc \n");
            while (1)
                ;
        }
        do {
            i = 10000;
        } while (0);
        while (i--)
            ;
    } while (data_0027B410[9] == 0);
    return 1;
}

extern int data_0027920C;
extern u8 data_002791E0;
extern u8 data_002791DC;
extern u8 data_002791CC;
extern u8 data_002791F8;
extern u8 data_002791FA;
extern u8 data_002791F9;
extern int data_0027921C;
extern int data_00279220;
extern u32 data_00279214;
extern int data_0027B240[];
extern int data_00279950[];
extern u8 data_00279628[];
extern int data_00279688[];
extern int data_00279748[];
extern u8 data_00279808[];
extern u16 data_00279838[];
extern int data_0027B300[];

struct UnkStreamInfo1A7BD0
{
    int mField00;
    u8 mField04;
    u8 mField05;
    u8 mField06;
    u8 mField07;
    u8 mField08;
    u8 mField09;
    int mField0C;
    u8 mField10;
    u8 mPlaying11;
    u8 mField12;
    u8 mField13;
    u8 mField14;
    u16 mField16;
    int mField18;
    int mField1C;
    int mField20;
    int mField24;
    int mField28;
    int mField2C;
    int mField30;
};

// SOUND_GetStreamInfo (name from its error text): copies the state of the CD and of one stream; -1 if there is no such stream.
int SOUND_GetStreamInfo1A7BD0(u32 stream, UnkStreamInfo1A7BD0 *info)
{
    info->mField00 = data_0027920C;
    info->mField09 = data_002791E0;
    info->mField07 = data_002791DC;
    info->mField08 = data_002791CC;
    info->mField04 = data_002791F8;
    info->mField05 = data_002791FA;
    info->mField06 = data_002791F9;
    info->mField24 = data_0027921C;
    info->mField28 = data_00279220;
    if (stream >= data_00279214)
    {
        printf(">>>>>ERROR: SOUND_GetStreamInfo\n");
        printf("Stream (%d) out of range\n", stream);
        printf("Call SOUND_SetMaxStreamLimit to allow more\n");
        printf("Only NON-STREAM related info is valid\n");
        printf("(such as CD status etc..)\n");
        return -1;
    }
    if (data_002795C8[stream] == 0 || data_002795C8[stream] == 3)
        info->mPlaying11 = 0;
    else
        info->mPlaying11 = 1;
    info->mField30 = data_0027B240[stream];
    info->mField0C = data_00279950[stream];
    info->mField10 = data_002795F8[stream];
    info->mField12 = data_00279658[stream];
    info->mField13 = data_00279628[stream];
    info->mField18 = data_00279688[stream];
    info->mField1C = data_00279748[stream];
    info->mField20 = data_00279748[stream];
    info->mField14 = data_00279808[stream];
    info->mField16 = data_00279838[stream];
    info->mField2C = data_0027B300[stream];
    return 0;
}

void GsSetScissor1A4AF0(int x, int y, int w, int h)
{
    int y2 = y + h;
    SendGsReg1A0210__FiUl(0x40,
        (u64)x |
        ((u64)(x + w - 1) << 16) |
        ((u64)(data_00267140.mScreenHeight - y2) << 32) |
        ((u64)(data_00267140.mScreenHeight - y - 1) << 48));
}

extern "C" int AddIntcHandler(int, void (*)(), int);
extern "C" int AddDmacHandler__FiPvi(int, void (*)(), int);
extern "C" void func_0023A170(int);
extern "C" void func_0023A240__Fi(int);
extern "C" int func_00246EA8__Fv();
extern "C" void SwapGsIMR246E68__Fi(int);
extern "C" void func_00229EC0__Fi(int) __attribute__((noreturn));
extern "C" int printf(const char *, ...);
extern "C" void func_001A5680();
extern "C" void func_001A56D0();
extern "C" void func_001A5728();
extern char data_002A7390[];
extern char data_002A73C0[];
extern char data_002A73F0[];

// Installs the interrupt handlers of the graphics (VIF1, vertical blank and GS) and lets the GS raise its FINISH and SIGNAL ones.
extern "C" void func_001A5590()
{
    if (AddIntcHandler(5, func_001A5680, 0) == -1)
    {
        printf(data_002A7390);
        func_00229EC0__Fi(1);
    }
    func_0023A170(5);
    if (AddDmacHandler__FiPvi(2, func_001A56D0, 0) == -1)
    {
        printf(data_002A73C0);
        func_00229EC0__Fi(1);
    }
    func_0023A240__Fi(2);
    if (AddIntcHandler(0, func_001A5728, 0) == -1)
    {
        printf(data_002A73F0);
        func_00229EC0__Fi(1);
    }
    *(volatile u64 *)0x12001000 = 0xB;
    SwapGsIMR246E68__Fi(func_00246EA8__Fv() & ~0x100);
    SwapGsIMR246E68__Fi(func_00246EA8__Fv() & ~0x800);
}

extern "C" void Mat4x4Identity1B38D0__FPv(void *);
extern "C" void Vec3NormalizeScaled1B5158__FP5Vec3fT0f(void *, const void *, f32);
extern "C" void func_001B3218__FP7Mat4x4fPC7Mat4x4f(void *, const void *);

static inline void Cross1A5088(Vec3f *out, const Vec3f *a, const Vec3f *b)
{
    out->Set(a->y * b->z - a->z * b->y, a->z * b->x - a->x * b->z, a->x * b->y - a->y * b->x);
}

// View matrix from a position, a direction and an up vector.
void BuildViewMatrix1A5088(void *out, Vec3f *pos, Vec3f *direction, Vec3f *up)
{
    Mat4x4f m;
    Vec3f side;
    Mat4x4Identity1B38D0__FPv(&m);
    Cross1A5088(&side, up, direction);
    Vec3NormalizeScaled1B5158__FP5Vec3fT0f(&m.row[0], &side, 1.0f);
    Vec3NormalizeScaled1B5158__FP5Vec3fT0f(&m.row[2], direction, 1.0f);
    Cross1A5088((Vec3f *)&m.row[1], (Vec3f *)&m.row[2], (Vec3f *)&m.row[0]);
    do
    {
        ((Vec3f *)&m.row[3])->Set(pos->x, pos->y, pos->z);
        m.row[3].w = 1.0f;
    } while (0);
    func_001B3218__FP7Mat4x4fPC7Mat4x4f(out, &m);
}

extern "C" void Mat4x4Mul1B3EC8__FP7Mat4x4fPC7Mat4x4fT1(void *, void *, void *);

#ifdef NON_MATCHING
extern "C" void func_001A52D8(void *arg0Void, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 k)
{
    f32 m1[16];
    f32 m2[16];
    f32 df = g - f;
    f32 fk = f * k;
    f32 kh = k - h;
    m1[0] = a; m1[1] = 0.0f; m1[2] = 0.0f; m1[3] = 0.0f;
    m1[4] = 0.0f; m1[5] = a; m1[6] = 0.0f; m1[7] = 0.0f;
    m1[8] = 0.0f; m1[9] = 0.0f; m1[10] = 0.0f; m1[11] = 1.0f;
    m1[12] = 0.0f; m1[13] = 0.0f; m1[14] = 1.0f; m1[15] = 0.0f;
    m2[0] = b; m2[1] = 0.0f; m2[2] = 0.0f; m2[3] = 0.0f;
    m2[4] = 0.0f; m2[5] = c; m2[6] = 0.0f; m2[7] = 0.0f;
    m2[8] = 0.0f; m2[9] = 0.0f; m2[10] = (k * h * df) / kh; m2[11] = 0.0f;
    m2[12] = d; m2[13] = e; m2[14] = (-g * h + fk) / kh; m2[15] = 1.0f;
    Mat4x4Mul1B3EC8__FP7Mat4x4fPC7Mat4x4fT1(m1, m2, m1);
    if (arg0Void != 0)
    {
        f32 kh2 = k - h;
        Mat4x4Identity1B38D0__FPv(arg0Void);
        f32 scale = h / ((h * 2047.0f) / a);
        f32 *out = (f32 *)arg0Void;
        out[0] = scale; out[1] = 0.0f; out[2] = 0.0f; out[3] = 0.0f;
        out[4] = 0.0f; out[5] = scale; out[6] = 0.0f; out[7] = 0.0f;
        out[8] = 0.0f; out[9] = 0.0f; out[10] = (k + h) / kh2; out[11] = 1.0f;
        out[12] = 0.0f; out[13] = 0.0f; out[14] = (k * (h * -2.0f)) / kh2; out[15] = 0.0f;
    }
}
#endif

void SetFrameWriteMask1A4EA8(u8 r, u8 g, u8 b, u8 a)
{
    u64 *p = (u64 *)&data_002B2530.mFrame1038[data_002B2530.mBack10A0];
    *p = (u32)*p;
    if (!r)
        *p |= 0xFF00000000ULL;
    if (!g)
        *p |= 0xFF0000000000ULL;
    if (!b)
        *p |= 0xFF000000000000ULL;
    if (!a)
        *p |= 0xFF00000000000000ULL;
    SendGsReg1A0210__FiUl(0x4C, *p);
}
