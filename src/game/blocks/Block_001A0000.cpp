#include "common/types.h"
#include "game/GL.h"
#include "game/Gs.h"

// Functions of 0x001A0000..0x001A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void FlushChain19F370();         // 0x0019F370
void SendGsReg1A0210(int, u64); // 0x001A0210

void EmptyStub1A0400()
{
}

void EmptyStub1A0408()
{
}

void ClearPrimMode1A0410()
{
    SendGsReg1A0210(0x1A, 0);
    SendGsReg1A0210(0x1B, 0);
}

void EnablePrimModeCont1A0440()
{
    SendGsReg1A0210(0x1A, 1);
}

void EmptyStub1A3610()
{
}

void FlushChain1A3618()
{
    FlushChain19F370();
}

// Matched from the second m2c sweep (globals, switch tables): strings and float constants are
// literals, variables are data_<addr> in config/symbols.txt.

void func_0019DD98(int, int, int, int, int); // 0x0019DD98

void func_001A0640(int arg0, int arg1, int arg2, int arg3, int arg4)
{
    func_0019DD98(arg0, arg1, arg4, arg2, arg3);
}

void func_001A0670(int arg0, int arg1, int arg2, int arg3, int arg4)
{
    func_0019DD98(arg0, arg1, arg4, arg2, arg3);
}

extern unsigned int gMatrixMode267700; // the stack glPushMatrix/glPopMatrix work on

void glMatrixMode(unsigned int mode)
{
    gMatrixMode267700 = mode;
}

extern const f32 data_002670C0[16];
extern int data_002B3608;

void glLoadIdentity(void)
{
    glLoadMatrixf(data_002670C0);
    data_002B3608 = 1;
}

void Mat4x4Mul1B3EC8(Mat4x4f *dst, const Mat4x4f *a, const Mat4x4f *b); // 0x001B3EC8

struct GLVertex
{
    f32 x, y, z;   // 0x00
    int mField0C;  // 0x0C
    f32 s, t, r;   // 0x10
    int mField1C;  // 0x1C
    int mField20;  // 0x20
    int mField24;  // 0x24
    int mField28;  // 0x28
    int mField2C;  // 0x2C
};


void glScalef(f32 x, f32 y, f32 z)
{
    Mat4x4f m;
    do { m.row[0].x = x; m.row[0].y = 0.0f; m.row[0].z = 0.0f; m.row[0].w = 0.0f; } while (0);
    do { m.row[1].x = 0.0f; m.row[1].y = y; m.row[1].z = 0.0f; m.row[1].w = 0.0f; } while (0);
    do { m.row[2].x = 0.0f; m.row[2].y = 0.0f; m.row[2].z = z; m.row[2].w = 0.0f; } while (0);
    do { m.row[3].x = 0.0f; m.row[3].y = 0.0f; m.row[3].z = 0.0f; m.row[3].w = 1.0f; } while (0);
    if (data_00267140.mMatrixMode != GL_MODELVIEW)
    {
        if (data_00267140.mMatrixMode == GL_PROJECTION)
            Mat4x4Mul1B3EC8(data_00267140.mProjectionTop, &m, data_00267140.mProjectionTop);
    }
    else
    {
        Mat4x4Mul1B3EC8(data_00267140.mModelviewTop, &m, data_00267140.mModelviewTop);
    }
    data_002B3608 = 1;
}

void glVertex3fv(const f32 *v)
{
    GLVertex *dst = (GLVertex *)data_002670A0.mPtr08;
    data_002670A0.mPtr08 = (u64 *)(dst + 1);
    dst->x = v[0];
    dst->y = v[1];
    dst->z = v[2];
    dst->s = data_00267140.mTexS;
    dst->t = data_00267140.mTexT;
    dst->r = 1.0f;
    dst->mField20 = data_00267140.mColorR.i;
    dst->mField24 = data_00267140.mColorG.i;
    dst->mField28 = data_00267140.mColorB.i;
    dst->mField2C = data_00267140.mColorA.i;
    dst->mField0C = 0;
    data_00267140.mVertexCount++;
}

void glPopMatrix(void)
{
    if (data_00267140.mMatrixMode != GL_MODELVIEW)
    {
        if (data_00267140.mMatrixMode == GL_PROJECTION)
            data_00267140.mProjectionTop--;
    }
    else
    {
        data_00267140.mModelviewTop--;
    }
    data_002B3608 = 1;
}

void glBegin(unsigned int mode)
{
    data_00267140.mBeginActive = 1;
    GLVertex *p = (GLVertex *)((char *)data_002670A0.mPtr08 + 0x10);
    data_00267140.mPrimitiveMode = mode;
    data_002670A0.mPtr08 = (u64 *)p;
    data_00267140.mBeginVerts = p;
    data_00267140.mVertexCount = 0;
}

void glVertex3f(f32 x, f32 y, f32 z)
{
    GLVertex *dst = (GLVertex *)data_002670A0.mPtr08;
    data_002670A0.mPtr08 = (u64 *)(dst + 1);
    dst->x = x;
    dst->y = y;
    dst->z = z;
    dst->s = data_00267140.mTexS;
    dst->t = data_00267140.mTexT;
    dst->r = 1.0f;
    dst->mField20 = data_00267140.mColorR.i;
    dst->mField24 = data_00267140.mColorG.i;
    dst->mField28 = data_00267140.mColorB.i;
    dst->mField2C = data_00267140.mColorA.i;
    dst->mField0C = 0;
    data_00267140.mVertexCount++;
}

void glMultMatrixf(const f32 *m)
{
    if (data_00267140.mMatrixMode != GL_MODELVIEW)
    {
        if (data_00267140.mMatrixMode == GL_PROJECTION)
            Mat4x4Mul1B3EC8(data_00267140.mProjectionTop, (const Mat4x4f *)m, data_00267140.mProjectionTop);
    }
    else
    {
        Mat4x4Mul1B3EC8(data_00267140.mModelviewTop, (const Mat4x4f *)m, data_00267140.mModelviewTop);
    }
    data_002B3608 = 1;
}

void ApplyViewport1A1070(); // 0x001A1070
void GsSetScissor1A4AF0(int, int, int, int); // 0x001A4AF0
f32 Sin1B1910(f32);  // 0x001B1910
f32 Cos1B19E8(f32);  // 0x001B19E8
void QuatToMat1B3B48(Mat4x4f *dst, const f32 *q); // 0x001B3B48

void glLoadMatrixf(const f32 *m)
{
    if (data_00267140.mMatrixMode != GL_MODELVIEW)
    {
        if (data_00267140.mMatrixMode == GL_PROJECTION)
            *data_00267140.mProjectionTop = *(const Mat4x4f *)m;
    }
    else
    {
        *data_00267140.mModelviewTop = *(const Mat4x4f *)m;
    }
    data_002B3608 = 1;
}

void glPushMatrix(void)
{
    if (data_00267140.mMatrixMode != GL_MODELVIEW)
    {
        if (data_00267140.mMatrixMode == GL_PROJECTION)
        {
            Mat4x4f *top = data_00267140.mProjectionTop;
            data_00267140.mProjectionTop = top + 1;
            top[1] = top[0];
        }
    }
    else
    {
        Mat4x4f *top = data_00267140.mModelviewTop;
        data_00267140.mModelviewTop = top + 1;
        top[1] = top[0];
    }
    data_002B3608 = 1;
}

void glTranslatef(f32 x, f32 y, f32 z)
{
    Mat4x4f m;
    do { m.row[0].x = 1.0f; m.row[0].y = 0.0f; m.row[0].z = 0.0f; m.row[0].w = 0.0f; } while (0);
    do { m.row[1].x = 0.0f; m.row[1].y = 1.0f; m.row[1].z = 0.0f; m.row[1].w = 0.0f; } while (0);
    do { m.row[2].x = 0.0f; m.row[2].y = 0.0f; m.row[2].z = 1.0f; m.row[2].w = 0.0f; } while (0);
    do { m.row[3].x = x; m.row[3].y = y; m.row[3].z = z; m.row[3].w = 1.0f; } while (0);
    if (data_00267140.mMatrixMode != GL_MODELVIEW)
    {
        if (data_00267140.mMatrixMode == GL_PROJECTION)
            Mat4x4Mul1B3EC8(data_00267140.mProjectionTop, &m, data_00267140.mProjectionTop);
    }
    else
    {
        Mat4x4Mul1B3EC8(data_00267140.mModelviewTop, &m, data_00267140.mModelviewTop);
    }
    data_002B3608 = 1;
}

void glScissor(int x, int y, int width, int height)
{
    data_00267140.mScissorX = x;
    data_00267140.mScissorY = y;
    data_00267140.mScissorWidth = width;
    data_00267140.mScissorHeight = height;
    if (data_00267140.mScissorTestEnabled != 0)
        GsSetScissor1A4AF0(x, y, width, height);
}

void glViewport(int x, int y, int width, int height)
{
    data_00267140.mViewportX = x;
    data_00267140.mViewportY = y;
    data_00267140.mViewportWidth = width;
    data_00267140.mViewportHeight = height;
    ApplyViewport1A1070();
    data_002B3608 = 1;
}

void glEnable(unsigned int cap)
{
    switch (cap)
    {
    case GL_TEXTURE_2D:
        data_00267140.mTexture2DEnabled = 1;
        return;
    case GL_DEPTH_TEST:
        data_00267140.mDepthTestEnabled = 1;
        break;
    case GL_BLEND:
        data_00267140.mBlendEnabled = 1;
        break;
    case GL_ALPHA_TEST:
        data_00267140.mAlphaTestEnabled = 1;
        break;
    case GL_SCISSOR_TEST:
        data_00267140.mScissorTestEnabled = 1;
        GsSetScissor1A4AF0(data_00267140.mScissorX, data_00267140.mScissorY,
                      data_00267140.mScissorWidth, data_00267140.mScissorHeight);
        break;
    case GL_POLYGON_OFFSET_FILL:
        data_00267140.mPolygonOffsetEnabled = 1;
        break;
    case GL_FOG:
        data_00267140.mFogEnabled = 1;
        break;
    case GL_LIGHTING:
        data_00267140.mLightingEnabled = 1;
        break;
    case GL_LIGHT0:
        data_00267140.mLight0Enabled = 1;
        break;
    case GL_LIGHT1:
        data_00267140.mLight1Enabled = 1;
        break;
    case GL_LIGHT2:
        data_00267140.mLight2Enabled = 1;
        break;
    }
}

void glDisable(unsigned int cap)
{
    switch (cap)
    {
    case GL_TEXTURE_2D:
        data_00267140.mTexture2DEnabled = 0;
        return;
    case GL_DEPTH_TEST:
        data_00267140.mDepthTestEnabled = 0;
        break;
    case GL_BLEND:
        data_00267140.mBlendEnabled = 0;
        break;
    case GL_ALPHA_TEST:
        data_00267140.mAlphaTestEnabled = 0;
        break;
    case GL_SCISSOR_TEST:
        data_00267140.mScissorTestEnabled = 0;
        GsSetScissor1A4AF0(data_00267140.mViewportX, data_00267140.mViewportY,
                      data_00267140.mViewportWidth, data_00267140.mViewportHeight);
        break;
    case GL_POLYGON_OFFSET_FILL:
        data_00267140.mPolygonOffsetEnabled = 0;
        break;
    case GL_FOG:
        data_00267140.mFogEnabled = 0;
        break;
    case GL_LIGHTING:
        data_00267140.mLightingEnabled = 0;
        break;
    case GL_LIGHT0:
        data_00267140.mLight0Enabled = 0;
        break;
    case GL_LIGHT1:
        data_00267140.mLight1Enabled = 0;
        break;
    case GL_LIGHT2:
        data_00267140.mLight2Enabled = 0;
        break;
    }
}

void glRotatef(f32 angle, f32 x, f32 y, f32 z)
{
    f32 q[4];
    Mat4x4f m;
    do
    {
        f32 half = -angle * 0.008726647f;
        f32 s = Sin1B1910(half);
        do
        {
            q[0] = x * s;
            q[1] = y * s;
            q[2] = z * s;
            q[3] = Cos1B19E8(half);
        } while (0);
    } while (0);
    QuatToMat1B3B48(&m, q);
    if (data_00267140.mMatrixMode != GL_MODELVIEW)
    {
        if (data_00267140.mMatrixMode == GL_PROJECTION)
            Mat4x4Mul1B3EC8(data_00267140.mProjectionTop, &m, data_00267140.mProjectionTop);
    }
    else
    {
        Mat4x4Mul1B3EC8(data_00267140.mModelviewTop, &m, data_00267140.mModelviewTop);
    }
    data_002B3608 = 1;
}

void glOrtho(f32 left, f32 right, f32 bottom, f32 top, f32 zNear, f32 zFar)
{
    Mat4x4f m;
    do { m.row[0].x = 2.0f / (right - left); m.row[0].y = 0.0f; m.row[0].z = 0.0f; m.row[0].w = 0.0f; } while (0);
    do { m.row[1].x = 0.0f; m.row[1].y = 2.0f / (top - bottom); m.row[1].z = 0.0f; m.row[1].w = 0.0f; } while (0);
    do { m.row[2].x = 0.0f; m.row[2].y = 0.0f; m.row[2].z = -2.0f / (zFar - zNear); m.row[2].w = 0.0f; } while (0);
    do {
        m.row[3].x = -(right + left) / (right - left);
        m.row[3].y = -(top + bottom) / (top - bottom);
        m.row[3].z = (zFar + zNear) / (zFar - zNear);
        m.row[3].w = 1.0f;
    } while (0);
    if (data_00267140.mMatrixMode != GL_MODELVIEW)
    {
        if (data_00267140.mMatrixMode == GL_PROJECTION)
            Mat4x4Mul1B3EC8(data_00267140.mProjectionTop, &m, data_00267140.mProjectionTop);
    }
    else
    {
        Mat4x4Mul1B3EC8(data_00267140.mModelviewTop, &m, data_00267140.mModelviewTop);
    }
    data_002B3608 = 1;
}

// The game puts twice the third element in the fourth (the projection would need 2 * zFar * zNear * invDz)
void glFrustum(f32 left, f32 right, f32 bottom, f32 top, f32 zNear, f32 zFar)
{
    Mat4x4f m;
    f32 invDx = 1.0f / (right - left);
    f32 invDy = 1.0f / (top - bottom);
    f32 invDz = 1.0f / (zFar - zNear);
    f32 a = -(zFar + zNear) * invDz;
    do
    {
        m.row[0].x = 2.0f * zNear * invDx;
        m.row[0].y = 0.0f;
        m.row[0].z = (right + left) * invDx;
        m.row[0].w = 0.0f;
    } while (0);
    do
    {
        m.row[1].x = 0.0f;
        m.row[1].y = 2.0f * zNear * invDy;
        m.row[1].z = (top + bottom) * invDy;
        m.row[1].w = 0.0f;
    } while (0);
    do
    {
        m.row[2].x = 0.0f;
        m.row[2].y = 0.0f;
        m.row[2].z = a;
        m.row[2].w = 2.0f * a;
    } while (0);
    do
    {
        m.row[3].x = 0.0f;
        m.row[3].y = 0.0f;
        m.row[3].z = -1.0f;
        m.row[3].w = 0.0f;
    } while (0);
    if (data_00267140.mMatrixMode != GL_MODELVIEW)
    {
        if (data_00267140.mMatrixMode == GL_PROJECTION)
            Mat4x4Mul1B3EC8(data_00267140.mProjectionTop, &m, data_00267140.mProjectionTop);
    }
    else
    {
        Mat4x4Mul1B3EC8(data_00267140.mModelviewTop, &m, data_00267140.mModelviewTop);
    }
    data_002B3608 = 1;
}

void gluPerspective(f32 fovy, f32 aspect, f32 zNear, f32 zFar)
{
    Mat4x4f m;
    f32 half = fovy * 0.008726647f;
    f32 cot = Cos1B19E8(half) / Sin1B1910(half);
    f32 invDz = 1.0f / (zNear - zFar);
    m.row[0].x = cot / aspect;
    m.row[0].y = 0.0f;
    m.row[0].z = 0.0f;
    m.row[0].w = 0.0f;
    m.row[1].x = 0.0f;
    m.row[1].y = -cot;
    m.row[1].z = 0.0f;
    m.row[1].w = 0.0f;
    m.row[2].x = 0.0f;
    m.row[2].y = 0.0f;
    m.row[2].z = -(zNear + zFar) * invDz;
    m.row[2].w = 1.0f;
    m.row[3].x = 0.0f;
    m.row[3].y = 0.0f;
    m.row[3].z = 2.0f * zNear * zFar * invDz;
    m.row[3].w = 0.0f;
    if (data_00267140.mMatrixMode != GL_MODELVIEW)
    {
        if (data_00267140.mMatrixMode == GL_PROJECTION)
            Mat4x4Mul1B3EC8(data_00267140.mProjectionTop, &m, data_00267140.mProjectionTop);
    }
    else
    {
        Mat4x4Mul1B3EC8(data_00267140.mModelviewTop, &m, data_00267140.mModelviewTop);
    }
    data_002B3608 = 1;
}

extern f32 data_00266000[];
void DrawMeshChain19CBC8(int, int); // 0x0019CBC8

void DrawMeshWithMatrix1A02E8(int arg0, const f32 *arg1, int arg2)
{
    glLoadMatrixf(data_00266000);
    glMultMatrixf(arg1);
    DrawMeshChain19CBC8(arg0, arg2);
}

struct Obj1A08C0
{
    char pad00[8];
    int mField08;
};
Obj1A08C0 *CheckVramBlock1A08C0(Obj1A08C0 *arg0, int arg1)
{
    Obj1A08C0 *r = arg0;
    if (r != 0 && r->mField08 == arg1)
        return r;
    return 0;
}
struct Obj1A05C0
{
    char pad00[8];
    unsigned int mField08;
};
void FreeVramBlock1A05C0(Obj1A05C0 *arg0, unsigned int arg1)
{
    if (arg0 != 0 && arg0->mField08 == arg1)
        arg0->mField08 = 0xFFFFFFFF;
}

struct Obj1A0898
{
    char pad00[8];
    unsigned int mField08;
};
void FreeVramBlock1A0898(Obj1A0898 *arg0, unsigned int arg1)
{
    if (arg0 != 0 && arg0->mField08 == arg1)
        arg0->mField08 = 0xFFFFFFFF;
}

void FreeVramBlock1A08E0(Obj1A0898 *arg0, unsigned int arg1)
{
    if (arg0 != 0 && arg0->mField08 == arg1)
        arg0->mField08 = 0xFFFFFFFF;
}

void InitVramBlocks1A0568()
{
    data_00266080 = 0;
    data_00266084 = 0;
    data_00266088 = 0x100;
    Ent266090 *p = data_00266090;
    for (unsigned int i = 0; i < 0x100; i++)
    {
        p->mField00 = 0;
        p->mField08 = 0xFFFFFFFF;
        p->mField0C = 0;
        p->mField0E = 0;
        p++;
    }
}

struct S1A05E8
{
    char pad00[8];
    int mField08;
};
int GetVramBlockValue1A05E8(S1A05E8 *a, int b, s64 *out)
{
    S1A05E8 *v = 0;
    if (a != 0)
        v = (((a->mField08 ^ b) == 0) ? a : 0);
    if (v != 0)
    {
        *out = *(s64 *)v;
        return 1;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x001A0520: 0x001A0520: game copies n to $a2 at entry (our n stays in $a0); int/unsigned n, locals, pointer to the pool, operand order tried
void func_001A0520(int n)
{
    if (data_002B2530.mTexNext10D0 + n >= 0x4000)
        data_002B2530.mTexNext10D0 = data_002B2530.mTexStart10CC;
    data_002B2530.mTexNext10D0 = (data_002B2530.mTexNext10D0 + n + 0x1F) & 0xFFFFFFE0;
}
#endif

void FlushCache(int); // 0x00239BE0
void SendGifChain1A0B18(unsigned int arg0)
{
    FlushCache(0);
    *(volatile unsigned int *)0x1000A030 = arg0 & 0x0FFFFFFF;
    *(volatile unsigned int *)0x1000A020 = 0;
    *(volatile unsigned int *)0x1000A000 = 0x105;
    asm("sync");
}
void SendGifDma1A0AA8(unsigned int arg0, int arg1)
{
    FlushCache(0);
    *(volatile unsigned int *)0x1000A010 = arg0 & 0x0FFFFFFF;
    *(volatile int *)0x1000A020 = arg1;
    *(volatile unsigned int *)0x1000A000 = 0x101;
    asm("sync");
}

int IsPacketNearlyFull1A0BE8()
{
    return (unsigned int)(data_002670A0.mLimit04 - 0xA000) < (unsigned int)data_002670A0.mPtr08;
}
#ifdef NON_MATCHING
// 0x001A04B8: 0x001A04B8: 11/26 differ; the game shares the multiply/shift tail between the fmt 1 and 2 cases (b back to 0x001A04E8) and computes w+0x7F before the compare; nested-if, switch, shared a*b tail and signed/unsigned forms tried
unsigned int func_001A04B8(int w, int h, unsigned int fmt)
{
    if (fmt != 2)
    {
        if (fmt < 3)
        {
            if (fmt != 1)
                return (((unsigned int)(h + 0xF) >> 4) * ((unsigned int)(w + 0x3F) >> 6)) << 5;
            return (((unsigned int)(h + 0x1F) >> 5) * ((unsigned int)(w + 0x7F) >> 7)) << 5;
        }
        return (((unsigned int)(h + 0xF) >> 4) * ((unsigned int)(w + 0x3F) >> 6)) << 5;
    }
    return (((unsigned int)(h + 0x1F) >> 5) * ((unsigned int)(w + 0x3F) >> 6)) << 5;
}
#endif

void ResetVramBlocks1A0720()
{
    data_00266080 = 0;
    data_00266084 = 0;
    data_00266088 = 0x100;
    for (u32 i = 0; i < 0x100U; i++)
    {
        data_00266090[i].mField00 = 0;
        data_00266090[i].mField08 = -1;
        data_00266090[i].mField0C = 0;
        data_00266090[i].mField0E = 0;
    }
}

void FreeVramBlock1A0618(int arg0Int, int arg1)
{
    Obj1A05C0 *arg0 = (Obj1A05C0 *)arg0Int;
    if (arg0 != 0 && arg0->mField08 == (unsigned int)arg1)
        arg0->mField08 = 0xFFFFFFFF;
}

void StartVif1Dma1A0B78(int arg0)
{
    arg0 &= 0x0FFFFFFF;
    FlushCache(0);
    *(volatile int *)0x1000E010 = 2;
    asm("sync");
    *(volatile int *)0x10009030 = arg0;
    *(volatile int *)0x10009020 = 0;
    *(volatile int *)0x10009000 = 0x145;
    asm("sync");
}

void ClearVramBlock1A0700(u8 *arg0)
{
    *(s16 *)(arg0 + 0xE) = 0;
    *(s64 *)arg0 = 0;
    *(u32 *)(arg0 + 8) = 0xFFFFFFFFU;
    do { *(s16 *)(arg0 + 0xC) = 0; } while (0);
}

#ifdef NON_MATCHING
// 0x001A24D0
// NON_MATCHING: 73 instructions of 72, 24 lines differ, all from one thing: for the copy at the end the game adds 0x630 to the address of the element
// it already has, and ours keeps `i * 0x48` in a fourth saved register. Tried the address written by hand, pointers, inline functions and `do { } while (0)` (about 600 forms).
void FreeVramBlock1A0618(int, int); // 0x001A0618
extern "C" void glDeleteTextures(int n, const int *textures)
{
    int id;
    id = *textures;
    int found;
    s32 i;
    i = found = 0;
    while (i < data_00267140.mTextureCount)
    {
        if (data_00267140.mTextures[i].mName == id)
        {
            found = 1;
            break;
        }
        i++;
    }
    do {
        do {
            if (found)
            {
                if (data_00267140.mTextures[i].mField38)
                {
                    data_002B2530.mTexStart10CC = 0x3400;
                    data_00267140.mTextures[i].mField38 = data_002B2530.mField10D4 = 0;
                }
                FreeVramBlock1A0618(data_00267140.mTextures[i].mField44, data_00267140.mTextures[i].mName);
                data_00267140.mTextureCount--;
                data_00267140.mTextures[i] = data_00267140.mTextures[data_00267140.mTextureCount];
            }
        } while (0);
    } while (0);
}
#endif

extern "C" int printf(const char *, ...);
extern char data_002A72A0[];
extern char data_002A72B0[];
extern char data_002A72D0[];
extern char data_002A72D8[];
extern char data_002A72E0[];
extern char data_002A72E8[];

void PrintVramBlocks1A0778()
{
    printf(data_002A72A0, data_00266080, data_00266084);
    for (u32 i = 0; i < (u32)data_00266088; i++)
    {
        Ent266090 *p = &data_00266090[i];
        if (p->mField08 != 0xFFFFFFFF)
        {
            printf(data_002A72B0, i, (int)p->mField0C, (p->mField0C + p->mField0E) - 1,
                (i == (u32)data_00266080) ? data_002A72E0 : ((i == (u32)data_00266084) ? data_002A72D0 : data_002A72D8),
                p->mField08);
        }
    }
    printf(data_002A72E8);
}

void func_0019F978(int, int);
void DrawFullScreenColor19FDE0();

void ClearBackBuffer1A06A0()
{
    func_0019F978((int)data_002B2530.mZBuf1048.mBase << 5, data_002B2530.mFrame1038[data_002B2530.mBack10A0 ^ 1].mBase);
    DrawFullScreenColor19FDE0();
}

#ifdef NON_MATCHING
void func_001A0460(int *arg0, int arg1)
{
    while (1)
    {
        if ((*arg0 & 0x73FF0000) == 0x30000000)
            arg0[1] += arg1;
        arg0 += 4;
        if ((*arg0 & 0x73FF0000) == 0x70000000 || (*arg0 & 0x73FF0000) == 0x60000000)
            break;
        for (s8 gone = 0; 1 > gone; gone++) ;
    }
}
#endif

struct UnkFog265D60
{
    f32 mField00;
    char pad04[8];
    f32 mField0C;
};
extern UnkFog265D60 data_00265D60;

// 0x001A0298: scale and offset of the fog, from its two distances
extern "C" void func_001A0298()
{
    f32 range = data_00267140.mField11FF4 - data_00267140.mField11FF0;
    data_00265D60.mField0C = -255.0f / range;
    data_00265D60.mField00 = data_00267140.mField11FF0 * (255.0f / range) + 255.0f;
}

#define GIF_CTRL (*(volatile int *)0x1000A000)

// 0x001A0340: sets where the depth buffer is, at once
void SetDepthBuffer1A0340(int zbp)
{
    do
    {
    } while (GIF_CTRL & 0x100);
    u64 *start = data_002B2530.mPacket;
    u64 *p = start;
    data_002670A0.mStart0C = start;
    data_002670A0.mEnd10 = start + 0x200;
    *p++ = 0x1000000000008001ULL;
    *p++ = 0xE;
    *p++ = (s64)(zbp | 0x1000000);
    *p++ = 0x4E;
    data_002670A0.mCur14 = p;
    SendGifDma1A0AA8((unsigned int)start, (unsigned int)((char *)p - (char *)start) >> 4);
    do
    {
    } while (GIF_CTRL & 0x100);
}

// Frees the pieces of the video memory that overlap some blocks
static inline void FreePieces(u32 start, u32 count)
{
    u32 i = data_00266080;
    while (i != data_00266084)
    {
        Ent266090 *e = &data_00266090[i];
        u32 first = e->mField0C;
        u32 blocks = e->mField0E;
        if (e->mField08 == 0xFFFFFFFF)
        {
            if (data_00266080 == i)
                data_00266080 = (i + 1) % data_00266088;
        }
        else
        {
            if (start >= first + blocks)
                break;
            if (first < start + count)
            {
                e->mField08 = 0xFFFFFFFF;
                if (data_00266080 == i)
                    data_00266080 = (i + 1) % data_00266088;
            }
        }
        i = (i + 1) % data_00266088;
    }
}

// 0x001A0908: the same as a function (calling the inline one gives other registers)
void FreeVramRange1A0908(u32 start, u32 count)
{
    u32 i = data_00266080;
    while (i != data_00266084)
    {
        Ent266090 *e = &data_00266090[i];
        u32 first = e->mField0C;
        u32 blocks = e->mField0E;
        if (e->mField08 == 0xFFFFFFFF)
        {
            if (data_00266080 == i)
                data_00266080 = (i + 1) % data_00266088;
        }
        else
        {
            if (start >= first + blocks)
                break;
            if (first < start + count)
            {
                e->mField08 = 0xFFFFFFFF;
                if (data_00266080 == i)
                    data_00266080 = (i + 1) % data_00266088;
            }
        }
        i = (i + 1) % data_00266088;
    }
}

extern Ent266090 data_00267090;

// 0x001A09D0: describes a piece that is not in the ring, and frees the ones that it overlaps
Ent266090 *AllocVramRange1A09D0(int arg0, u32 id, u64 value, u32 start, u32 count)
{
    Ent266090 *piece = &data_00267090;
    piece->mField00 = value;
    piece->mField08 = id;
    piece->mField0C = start;
    piece->mField0E = count;
    FreePieces(start, count);
    return piece;
}

extern int data_00265D3C;
extern int data_002B3554;

// 0x001A3410: chooses one of three modes of drawing
void SelectDrawMode1A3410(int mode)
{
    data_00265D3C = mode;
    data_002B3554 = mode;
    switch (mode)
    {
    case 0:
    default:
        *data_002670A0.mPtr08++ = 0x10000002ULL;
        *data_002670A0.mPtr08++ = 0x5000000213000000ULL;
        *data_002670A0.mPtr08++ = 0x1000000000008001ULL;
        *data_002670A0.mPtr08++ = 0xEULL;
        *data_002670A0.mPtr08++ = 1ULL;
        *data_002670A0.mPtr08++ = 0x1AULL;
        break;
    case 1:
        *data_002670A0.mPtr08++ = 0x10000003ULL;
        *data_002670A0.mPtr08++ = 0x5000000313000000ULL;
        *data_002670A0.mPtr08++ = 0x1000000000008002ULL;
        *data_002670A0.mPtr08++ = 0xEULL;
        *data_002670A0.mPtr08++ = 0ULL;
        *data_002670A0.mPtr08++ = 0x1AULL;
        *data_002670A0.mPtr08++ = 0ULL;
        *data_002670A0.mPtr08++ = 0x1BULL;
        break;
    case 2:
        *data_002670A0.mPtr08++ = 0x10000003ULL;
        *data_002670A0.mPtr08++ = 0x5000000313000000ULL;
        *data_002670A0.mPtr08++ = 0x1000000000008002ULL;
        *data_002670A0.mPtr08++ = 0xEULL;
        *data_002670A0.mPtr08++ = 0ULL;
        *data_002670A0.mPtr08++ = 0x1AULL;
        *data_002670A0.mPtr08++ = 0x58ULL;
        *data_002670A0.mPtr08++ = 0x1BULL;
        break;
    }
}

void *HeapAllocAligned1BD418(void *heap, int size, int align);

struct UnkImage1A0DD0
{
    u32 mFormat00;
    char pad04[2];
    u16 mField06;
    u16 mField08;
    u8 mLogW0A;
    u8 mLogH0B;
    u16 mWidth0C;
    u16 mHeight0E;
    char pad10[0x10];
    u8 mData20[4];
};

// 0x001A0DD0: makes the texture of 64x64 that is used when there is no other
void CreateDefaultTexture1A0DD0(u32 format)
{
    int size = ((format >> 20) & 0xFF) * (64 * 64 / 8);
    UnkImage1A0DD0 *image = (UnkImage1A0DD0 *)HeapAllocAligned1BD418(data_00267140.mHeap12018, 0x24 + size, 7);
    u8 *data = image->mData20;
    u32 n;
    int i;
    data_00267140.mDefaultTexture = image;
    data_00267140.mDefaultTexturePixels = data;
    image->mFormat00 = format;
    image->mField06 = 64;
    image->mField08 = 64;
    image->mWidth0C = 64;
    image->mHeight0E = 64;
    image->mLogW0A = 0;
    for (n = 64; n != 1; n >>= 1)
        image->mLogW0A++;
    image->mLogH0B = 0;
    for (n = 64; n != 1; n >>= 1)
        image->mLogH0B++;
    switch (format)
    {
    case 0x30818000:
    default:
    {
        s8 *p = (s8 *)data;
        for (i = 0; i < 64 * 64; i++)
            *p++ = 0;
        *p++ = -1;
        *p++ = -1;
        *p++ = -1;
        *p++ = -0x80;
        break;
    }
    case 0x52048888:
    {
        u32 *p = (u32 *)data;
        for (int y = 0; y < 64; y++)
        {
            for (int x = 0; x < 64; x++)
            {
                if (x < 4 || x >= 61 || y < 4 || y >= 61)
                    *p++ = 0x8000FF00;
                else if (x & 1)
                    *p++ = 0x800000FF;
                else
                    *p++ = 0x80FFFFFF;
            }
        }
        break;
    }
    case 0x51045551:
    {
        u16 *p = (u16 *)data;
        for (i = 0; i < 64 * 64; i++)
        {
            if (i & 1)
                *p = 0x801F;
            else
                *p = 0xFFFF;
            p++;
        }
        break;
    }
    }
    glBindTexture(GL_TEXTURE_2D, 0);
    switch (image->mFormat00)
    {
    case 0x30818000:
    default:
        glTexImage2D(GL_TEXTURE_2D, 0, 4, 64, 64, 0, GL_COLOR_INDEX, GL_UNSIGNED_BYTE, data);
        break;
    case 0x52048888:
        glTexImage2D(GL_TEXTURE_2D, 0, 4, 64, 64, 0, GL_RGBA, GL_UNSIGNED_BYTE, data);
        break;
    case 0x51045551:
        glTexImage2D(GL_TEXTURE_2D, 0, 4, 64, 64, 0, GL_RGBA, GL_UNSIGNED_SHORT_5_5_5_1, data);
        break;
    }
}

// 0x001A3188: copies the lower left corner of the picture to the texture chosen. A copy of 256x256 always goes to
// the same place; the others go one after another.
extern "C" void glCopyTexSubImage2D(unsigned int target, int level, int xoffset, int yoffset, int x, int y, int width, int height)
{
    int bw = data_00267140.mCurrentTexture->mWidth04 >> 6;
    if (bw <= 0)
        bw = 1;
    if (width == 256 && height == 256)
    {
        data_00267140.mCurrentTexture->mTex0_30 = 0x3000 | ((s64)bw << 14) | ((s64)data_00267140.mCurrentTexture->mLogW0C << 26) | ((s64)data_00267140.mCurrentTexture->mLogH10 << 30) | 0x400000000LL;
        data_00267140.mCurrentTexture->mField3C = 1;
    }
    else
    {
        data_00267140.mCurrentTexture->mTex0_30 = (s64)((data_002B2530.mField1124 << 8) + 0x3000) | ((s64)bw << 14) | ((s64)data_00267140.mCurrentTexture->mLogW0C << 26) | ((s64)data_00267140.mCurrentTexture->mLogH10 << 30) | 0x400000000LL;
        data_00267140.mCurrentTexture->mField3C = 1;
        data_00267140.mCurrentTexture->mField40 = 1;
        data_002B2530.mField1124++;
    }
    *data_002670A0.mPtr08++ = 0x10000006ULL;
    *data_002670A0.mPtr08++ = 0x5000000600000000ULL;
    *data_002670A0.mPtr08++ = 0x1000000000008005ULL;
    *data_002670A0.mPtr08++ = 0xEULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x3FULL;
    *data_002670A0.mPtr08++ = (s64)((int)data_002B2530.mFrame1038[data_002B2530.mBack10A0].mBase * 32 + (data_002B2530.mHeight1110 - 448) * 8 + 448 * 8 - height * 8) | (s64)((int)data_002B2530.mFrame1038[data_002B2530.mBack10A0].mWidth << 16) | ((data_00267140.mCurrentTexture->mTex0_30 & 0x3FFF) << 32) | (((data_00267140.mCurrentTexture->mTex0_30 >> 14) & 0x3F) << 48);
    *data_002670A0.mPtr08++ = 0x50ULL;
    *data_002670A0.mPtr08++ = (s64)width | ((s64)height << 32);
    *data_002670A0.mPtr08++ = 0x52ULL;
    *data_002670A0.mPtr08++ = 2ULL;
    *data_002670A0.mPtr08++ = 0x53ULL;
    *data_002670A0.mPtr08++ = 0ULL;
    *data_002670A0.mPtr08++ = 0x3FULL;
}

void Vec3Normalize1B50D8(Vec3f *v);
void Mat4x4RotateVec1B39A8(u8 *, Vec4f *, int);

// 0x001A25F0
extern "C" void glTexParameteri(unsigned int target, unsigned int pname, int param)
{
    switch (pname)
    {
    case GL_TEXTURE_MIN_FILTER:
        switch (param)
        {
        case GL_NEAREST:
            data_002B2530.mTex1_10F8.mMinFilter = 0;
            break;
        case GL_LINEAR:
            data_002B2530.mTex1_10F8.mMinFilter = 1;
            break;
        }
        data_00267140.mCurrentTexture->mMinFilter = param;
        break;
    case GL_TEXTURE_MAG_FILTER:
        switch (param)
        {
        case GL_NEAREST:
            data_002B2530.mTex1_10F8.mMagLinear = 0;
            break;
        case GL_LINEAR:
            data_002B2530.mTex1_10F8.mMagLinear = 1;
            break;
        }
        data_00267140.mCurrentTexture->mMagFilter = param;
        break;
    case GL_TEXTURE_WRAP_S:
        switch (param)
        {
        case GL_REPEAT:
            data_002B2530.mClamp10F0.mWrapS = 0;
            break;
        case GL_CLAMP:
            data_002B2530.mClamp10F0.mWrapS = 1;
            break;
        }
        data_00267140.mCurrentTexture->mWrapS = param;
        break;
    case GL_TEXTURE_WRAP_T:
        switch (param)
        {
        case GL_REPEAT:
            data_002B2530.mClamp10F0.mWrapT = 0;
            break;
        case GL_CLAMP:
            data_002B2530.mClamp10F0.mWrapT = 1;
            break;
        }
        data_00267140.mCurrentTexture->mWrapT = param;
        break;
    }
}

// 0x001A27E8
extern "C" void glLightfv(unsigned int light, unsigned int pname, const f32 *params)
{
    switch ((int)pname)
    {
    default:
    {
        Vec3f dir = *(const Vec3f *)params;
        Vec3Normalize1B50D8(&dir);
        switch ((int)light)
        {
        case GL_LIGHT0:
            Mat4x4RotateVec1B39A8((u8 *)data_00267140.mModelviewTop, (Vec4f *)&dir, (int)data_00267140.mLightDirs[0]);
            break;
        case GL_LIGHT1:
            Mat4x4RotateVec1B39A8((u8 *)data_00267140.mModelviewTop, (Vec4f *)&dir, (int)data_00267140.mLightDirs[1]);
            break;
        case GL_LIGHT2:
            Mat4x4RotateVec1B39A8((u8 *)data_00267140.mModelviewTop, (Vec4f *)&dir, (int)data_00267140.mLightDirs[2]);
            break;
        }
        break;
    }
    case GL_AMBIENT:
    case GL_SPECULAR:
        break;
    case GL_DIFFUSE:
        switch ((int)light)
        {
        case GL_LIGHT0:
            data_00267140.mLightColors40[0][0] = params[0] * 64.0f;
            data_00267140.mLightColors40[0][1] = params[1] * 64.0f;
            data_00267140.mLightColors40[0][2] = params[2] * 64.0f;
            data_00267140.mLightColors40[0][3] = params[3] * 64.0f;
            break;
        case GL_LIGHT1:
            data_00267140.mLightColors40[1][0] = params[0] * 64.0f;
            data_00267140.mLightColors40[1][1] = params[1] * 64.0f;
            data_00267140.mLightColors40[1][2] = params[2] * 64.0f;
            data_00267140.mLightColors40[1][3] = params[3] * 64.0f;
            break;
        case GL_LIGHT2:
            data_00267140.mLightColors40[2][0] = params[0] * 64.0f;
            data_00267140.mLightColors40[2][1] = params[1] * 64.0f;
            data_00267140.mLightColors40[2][2] = params[2] * 64.0f;
            data_00267140.mLightColors40[2][3] = params[3] * 64.0f;
            break;
        }
        break;
    }
}

#ifdef NON_MATCHING
static inline void ViewportMatrix(Mat4x4f *m, int width, int height)
{
    do { m->row[0].x = width * (1.0f / 2048.0f); m->row[0].y = 0.0f; m->row[0].z = 0.0f; m->row[0].w = 0.0f; } while (0);
    do { m->row[1].x = 0.0f; m->row[1].y = height * (1.0f / 2048.0f); m->row[1].z = 0.0f; m->row[1].w = 0.0f; } while (0);
    do { m->row[2].x = 0.0f; m->row[2].y = 0.0f; m->row[2].z = 1.0f; m->row[2].w = 0.0f; } while (0);
    do { m->row[3].x = 0.0f; m->row[3].y = 0.0f; m->row[3].z = 0.0f; m->row[3].w = 1.0f; } while (0);
}

// 0x001A1070: the matrix of the viewport, its scissor box, and its scale and offset in the chain
// NON_MATCHING: 104 instructions of 104 or close, 47 lines differ. The game loads x and y of the viewport in $t0 and $a3 and copies them to the arguments,
// and works out both offsets before the stores. Tried locals, inline functions for the matrix and the rows, and the order of the loads.
void ApplyViewport1A1070()
{
    Mat4x4f *v;
    int y;
    long x;
    int height;
    f32 oy;
    y = data_00267140.mViewportY;
    x = data_00267140.mViewportX;
    height = data_00267140.mViewportHeight;
    __typeof__(height) tmp1 = height;
    for (u8 gone = 0; gone; gone = 0) ;
    int width = data_00267140.mViewportWidth;
    ViewportMatrix(&data_00267140.mViewportMatrix580, (data_00267140.mViewportWidth), height);
    GsSetScissor1A4AF0(x, y, width, tmp1);
    data_002B2530.mField10E8 += (1);
    v = &CHAIN->mViewports19E400[data_002B2530.mField10E8];
    f32 ox = (f32)(data_00267140.mViewportX - ((data_00267140.mScreenWidth - width) / 2 + 0x800));
    oy = (f32)((data_00267140.mScreenHeight - height) / 2 - 0x800 - data_00267140.mViewportY);
    v->row[1].x = 1024.0f;
    v->row[1].y = -1024.0f;
    v->row[1].z = -524287.5f;
    v->row[0].x = ox;
    v->row[0].y = oy;
    v->row[0].z = 524287.5f;
}
#endif

// 0x001A0C10
void GLInitState1A0C10()
{
    data_00267140.mProjectionTop = data_00267140.mProjectionStack80;
    data_00267140.mModelviewTop = data_00267140.mModelviewStack180;
    data_00267140.mScreenWidth = data_002B2530.mWidth110C;
    data_00267140.mScreenHeight = data_002B2530.mHeight1110;
    data_00267140.mBoundTexture = 0xDEADBEEF;
    data_00267140.mClearR = 0;
    data_00267140.mClearG = 0;
    data_00267140.mClearB = 0;
    data_00267140.mTextureCount = 0;
    data_00267140.mCurrentTexture = 0;
    data_00267140.mDepthTestEnabled = 1;
    data_00267140.mTexture2DEnabled = 0;
    data_00267140.mBlendEnabled = 0;
    data_00267140.mFogEnabled = 0;
    data_00267140.mLightingEnabled = 0;
    data_00267140.mScissorTestEnabled = 0;
    data_00267140.mPolygonOffsetEnabled = 0;
    data_00267140.mDepthMask = 0;
    data_00267140.mTexCoordPointer = 0;
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluPerspective(45.0f, 8.0f / 7.0f, 1.0f, 16777216.0f);
    CreateDefaultTexture1A0DD0(0x30818000);
    SelectDrawMode1A3410(0);
    data_00267140.mInitialized = 1;
    data_00267140.mViewportX = 0;
    data_00267140.mViewportY = 0;
    data_00267140.mViewportWidth = data_002B2530.mWidth110C;
    data_00267140.mViewportHeight = data_002B2530.mHeight1110;
    data_002B2530.mField10E8 = 0;
    data_00267140.mLight0Enabled = 0;
    data_00267140.mLight1Enabled = 0;
    data_00267140.mLight2Enabled = 0;
    data_00267140.mLightDirs[0][0] = 0.0f;
    data_00267140.mLightDirs[0][1] = 0.0f;
    data_00267140.mLightDirs[0][2] = 0.0f;
    data_00267140.mLightDirs[0][3] = 0.0f;
    data_00267140.mLightDirs[1][0] = 0.0f;
    data_00267140.mLightDirs[1][1] = 0.0f;
    data_00267140.mLightDirs[1][2] = 0.0f;
    data_00267140.mLightDirs[1][3] = 0.0f;
    data_00267140.mLightDirs[2][0] = 0.0f;
    data_00267140.mLightDirs[2][1] = 0.0f;
    data_00267140.mLightDirs[2][2] = 0.0f;
    data_00267140.mLightDirs[2][3] = 0.0f;
    data_00267140.mLightDirs[3][0] = 0.0f;
    data_00267140.mLightDirs[3][1] = 0.0f;
    data_00267140.mLightDirs[3][2] = 0.0f;
    data_00267140.mLightDirs[3][3] = 0.0f;
    data_00267140.mLightColors40[0][0] = 0.0f;
    data_00267140.mLightColors40[0][1] = 0.0f;
    data_00267140.mLightColors40[0][2] = 0.0f;
    data_00267140.mLightColors40[0][3] = 0.0f;
    data_00267140.mLightColors40[1][0] = 0.0f;
    data_00267140.mLightColors40[1][1] = 0.0f;
    data_00267140.mLightColors40[1][2] = 0.0f;
    data_00267140.mLightColors40[1][3] = 0.0f;
    data_00267140.mLightColors40[2][0] = 0.0f;
    data_00267140.mLightColors40[2][1] = 0.0f;
    data_00267140.mLightColors40[2][2] = 0.0f;
    data_00267140.mLightColors40[2][3] = 0.0f;
    data_00267140.mAmbientR = 128.0f;
    data_00267140.mAmbientG = 128.0f;
    data_00267140.mAmbientB = 128.0f;
    data_00267140.mAmbientA = 128.0f;
}

extern u32 data_00265D30;
void SendMeshMatrices19D588();
void SendBlendAndTestState19DAC0(int);
void FlushChain19F370();
void func_0019E558();

#ifdef NON_MATCHING
// Two words in a doubleword
static inline u64 Pair(u64 low, u64 high)
{
    return ((u64)high << 32) | low;
}

static inline u32 FloatBits(f32 f)
{
    long bits;
    __asm__("mfc1 %0,%1" : "=r"(bits) : "f"(f));
    return (u32)bits;
}

static inline s64 GifTag(int loops, s64 flags)
{
    return flags | (s64)loops;
}

static inline s64 DmaTag(int qwords, int kind, char *data)
{
    return (s64)(qwords | kind) | ((s64)((int)data & 0x0FFFFFFF) << 32);
}

// 0x001A1418: sends the vertices written since glBegin, in packets of 72 at most
// NON_MATCHING: 67 lines differ, game 328 instructions. The packets and the loop are right. The two `do { } while (0)` keep the second word of the first packet in the
// loop, as in the game. Left: the 72 and the address of the state, which the game builds inside, and the offset word, where the game combines the bits of the float with a register that holds zero.
// The constants of the second packet and of the tail go through inline functions with parameters (Pair, DmaTag, GifTag): with literals GCC leaves them inside.
extern "C" void glEnd(void)
{
    int first = 1;
    data_00267140.mBeginActive = 0;
    u64 *tag = (u64 *)((char *)data_00267140.mBeginVerts - 0x10);
    tag[0] = ((s64)((int)data_002670A0.mPtr08 & 0x0FFFFFFF) << 32) | 0x20000000;
    tag[1] = 0;
    char *vert = (char *)data_00267140.mBeginVerts;
    *(int *)(vert + 0x10) |= 1;
    if (data_00267140.mPrimitiveMode >= GL_TRIANGLES)
    {
        vert += 0x30;
        *(int *)(vert + 0x10) |= 1;
    }
    data_002B2530.mField1000 = 0;
    SendBlendAndTestState19DAC0(data_00267140.mBlendMode);
    *(u64 *)&data_00265D30 &= 0xFFFFFFFF;
    SendMeshMatrices19D588();
    char *verts = (char *)data_00267140.mBeginVerts;
    int count = data_00267140.mVertexCount;
    s64 prim;
    switch (data_00267140.mPrimitiveMode)
    {
    case 1:
        prim = 1LL << 47;
        break;
    case GL_LINE_STRIP:
        prim = 2LL << 47;
        break;
    case GL_TRIANGLES:
        prim = 3LL << 47;
        break;
    case GL_TRIANGLE_STRIP:
        prim = 4LL << 47;
        break;
    case 6:
        prim = 5LL << 47;
        break;
    case 0:
    default:
        prim = 0;
        break;
    }
    s64 texture = data_00267140.mTexture2DEnabled ? 1LL << 51 : 0;
    s64 blend = data_00267140.mBlendEnabled ? 1LL << 53 : 0;
    if (data_002B2530.mField1024 == 2)
    {
        *data_002670A0.mPtr08++ = 0x10000005ULL;
        *data_002670A0.mPtr08++ = 0x5000000500000000ULL;
        *data_002670A0.mPtr08++ = 0x1000000000008004ULL;
        *data_002670A0.mPtr08++ = 0xEULL;
        *data_002670A0.mPtr08++ = 0x1000000062ULL;
        *data_002670A0.mPtr08++ = 0x42ULL;
        *data_002670A0.mPtr08++ = 0x50FEDULL;
        *data_002670A0.mPtr08++ = 0x47ULL;
        *data_002670A0.mPtr08++ = 0ULL;
        *data_002670A0.mPtr08++ = 0x1AULL;
        *data_002670A0.mPtr08++ = 0x58ULL;
        *data_002670A0.mPtr08++ = 0x1BULL;
        func_0019E558();
    }
    if (count != 0) do
    {
        int n = count < 73 ? count : 72;
        int qwords = n * 3;
        if (first)
        {
            first = 0;
            *data_002670A0.mPtr08++ = 0x10000004ULL;
            *data_002670A0.mPtr08++ = Pair(0x01000404, 0x6C048000);
            *data_002670A0.mPtr08++ = GifTag(n, prim | 0x3000400000008000LL | texture | blend | (1LL << 50));
            *data_002670A0.mPtr08++ = 0x412ULL;
            *data_002670A0.mPtr08++ = GifTag(n, prim | 0x3000400000008000LL | texture | blend | (1LL << 50));
            *data_002670A0.mPtr08++ = 0x412ULL;
        }
        else
        {
            *data_002670A0.mPtr08++ = 0x10000004ULL;
            *data_002670A0.mPtr08++ = Pair(0x17000000, 0x6C048000);
            *data_002670A0.mPtr08++ = GifTag(n, 0x3000000000008000LL);
            *data_002670A0.mPtr08++ = 0x412ULL;
            *data_002670A0.mPtr08++ = GifTag(n, prim | 0x3000400000008000LL | texture | blend | (1LL << 50));
            *data_002670A0.mPtr08++ = 0x412ULL;
        }
        do
        {
            s64 flags4 = blend | 0x300EC00000008000LL;
            do
            {
                *data_002670A0.mPtr08++ = flags4 | 4;
                *data_002670A0.mPtr08++ = 0x412ULL;
            } while (0);
        } while (0);
        count -= n;
        do
        {
            f32 offset = data_00267140.mPolygonOffsetEnabled ? data_00267140.mPolygonOffsetFactor * (1.0f / 65.0f) : 0.0f;
            *data_002670A0.mPtr08++ = (s64)n;
            *data_002670A0.mPtr08++ = Pair(FloatBits(offset), 0);
        } while (0);
        *data_002670A0.mPtr08++ = DmaTag(qwords, 0x30000000, verts);
        *data_002670A0.mPtr08++ = Pair(0x01000404, (qwords << 16) | 0x6C008004);
        verts += qwords * 16;
    } while (count != 0);
    *data_002670A0.mPtr08++ = 0x10000000ULL;
    *data_002670A0.mPtr08++ = 0x1300000017000000ULL;
    if (IsPacketNearlyFull1A0BE8() != 0)
        FlushChain19F370();
}
#endif

void MatInverseAffine1B3218(Mat4x4f *, const Mat4x4f *);
void MulMat4x4Vec4_1A4F80(Mat4x4f *m, Vec4f *v, Mat4x4f *out);

// 0x001A29D8: the plane of one texture coordinate; a new matrix is started in the chain for each draw
extern "C" void glTexGenfv(unsigned int coord, unsigned int pname, const f32 *params)
{
    if (data_002B2530.mField10E4 == 0)
    {
        data_002B2530.mField10E4 = 1;
        data_002B2530.mField1018++;
    }
    switch (pname)
    {
    case GL_OBJECT_PLANE:
        switch (coord)
        {
        case GL_S:
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[0].x = params[0];
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[0].y = params[1];
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[0].z = params[2];
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[0].w = params[3];
            break;
        case GL_T:
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[1].x = params[0];
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[1].y = params[1];
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[1].z = params[2];
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[1].w = params[3];
            break;
        case GL_R:
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[2].x = params[0];
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[2].y = params[1];
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[2].z = params[2];
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[2].w = params[3];
            break;
        case GL_Q:
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[3].x = params[0];
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[3].y = params[1];
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[3].z = params[2];
            ((GsChain *)(data_002B2530.mChain1030 + (data_002B2530.mField1018 << 6)))->mTexGen19EA00[0].row[3].w = params[3];
            break;
        }
        break;
    case GL_EYE_PLANE:
    {
        Mat4x4f inverse;
        switch (coord)
        {
        case GL_S:
            MatInverseAffine1B3218(&inverse, data_00267140.mModelviewTop);
            MulMat4x4Vec4_1A4F80(&inverse, (Vec4f *)params, (Mat4x4f *)&CHAIN->mTexGen19EA00[data_002B2530.mField1018].row[0].x);
            break;
        case GL_T:
            MatInverseAffine1B3218(&inverse, data_00267140.mModelviewTop);
            MulMat4x4Vec4_1A4F80(&inverse, (Vec4f *)params, (Mat4x4f *)&CHAIN->mTexGen19EA00[data_002B2530.mField1018].row[0].y);
            break;
        case GL_R:
            MatInverseAffine1B3218(&inverse, data_00267140.mModelviewTop);
            MulMat4x4Vec4_1A4F80(&inverse, (Vec4f *)params, (Mat4x4f *)&CHAIN->mTexGen19EA00[data_002B2530.mField1018].row[0].z);
            break;
        case GL_Q:
            MatInverseAffine1B3218(&inverse, data_00267140.mModelviewTop);
            MulMat4x4Vec4_1A4F80(&inverse, (Vec4f *)params, (Mat4x4f *)&CHAIN->mTexGen19EA00[data_002B2530.mField1018].row[0].w);
            break;
        }
        break;
    }
    }
}

#ifdef NON_MATCHING
// 0x001A1210: multiplies the matrix by the one of a camera at a point that looks at another. The game never sets `up`.
// NON_MATCHING: 128 instructions of 128, 4 words differ: the two products of `side.y` and those of `up.y` come in the other order.
// Tried the order of the statements and of the operands, negations, locals, and the cross product as an inline function (about 850 forms).
void func_001A1210(f32 eyeX, f32 eyeY, f32 eyeZ, f32 atX, f32 atY, f32 atZ)
{
    Mat4x4f m;
    Vec3f up;
    Vec3f back;
    Vec3f side;
    back.x = eyeX - atX;
    back.y = eyeY - atY;
    back.z = eyeZ - atZ;
    Vec3Normalize1B50D8(&back);
    side.x = up.y * back.z - up.z * back.y;
    side.y = -(up.x * back.z - up.z * back.x);
    side.z = up.x * back.y - up.y * back.x;
    Vec3Normalize1B50D8(&side);
    up.x = back.y * side.z - back.z * side.y;
    up.y = -(back.x * side.z - back.z * side.x);
    up.z = back.x * side.y - back.y * side.x;
    Vec3Normalize1B50D8(&up);
    m.row[0].x = side.x;
    m.row[0].y = up.x;
    m.row[0].z = back.x;
    m.row[1].x = side.y;
    m.row[1].y = up.y;
    m.row[1].z = back.y;
    m.row[2].x = side.z;
    m.row[2].y = up.z;
    m.row[2].z = back.z;
    m.row[3].x = -(eyeX * side.x + eyeY * side.y + eyeZ * side.z);
    m.row[3].y = -(eyeX * up.x + eyeY * up.y + eyeZ * up.z);
    m.row[3].z = -(eyeX * back.x + eyeY * back.y + eyeZ * back.z);
    m.row[3].w = 1.0f;
    f32 zero = 0.0f;
    m.row[2].w = zero;
    m.row[1].w = zero;
    m.row[0].w = zero;
    if (data_00267140.mMatrixMode != GL_MODELVIEW)
    {
        if (data_00267140.mMatrixMode == GL_PROJECTION)
            Mat4x4Mul1B3EC8(data_00267140.mProjectionTop, &m, data_00267140.mProjectionTop);
    }
    else
    {
        Mat4x4Mul1B3EC8(data_00267140.mModelviewTop, &m, data_00267140.mModelviewTop);
    }
    data_002B3608 = 1;
}
#endif
