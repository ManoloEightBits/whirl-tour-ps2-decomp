#include "common/types.h"
#include "game/GL.h"

// Functions of 0x001A0000..0x001A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_0019F370();         // 0x0019F370
void func_001A0210(int, int); // 0x001A0210

void EmptyStub1A0400()
{
}

void EmptyStub1A0408()
{
}

void func_001A0410()
{
    func_001A0210(0x1A, 0);
    func_001A0210(0x1B, 0);
}

void func_001A0440()
{
    func_001A0210(0x1A, 1);
}

void EmptyStub1A3610()
{
}

void func_001A3618()
{
    func_0019F370();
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

struct UnkGLVertBuf
{
    char field_0x0[0x4];
    unsigned int mField04; // 0x04

    GLVertex *mPtr08; // 0x08
};
extern UnkGLVertBuf data_002670A0;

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
    GLVertex *dst = data_002670A0.mPtr08;
    data_002670A0.mPtr08 = dst + 1;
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
    data_002670A0.mPtr08 = p;
    data_00267140.mBeginVerts = p;
    data_00267140.mVertexCount = 0;
}

void glVertex3f(f32 x, f32 y, f32 z)
{
    GLVertex *dst = data_002670A0.mPtr08;
    data_002670A0.mPtr08 = dst + 1;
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

#ifdef NON_MATCHING
// 57 of 59 instructions differ: scheduling/register order of angle, x, y, z and quaternion stores.
void glRotatef(f32 angle, f32 x, f32 y, f32 z)
{
    do
    {
        f32 q[4];
        Mat4x4f m;
        f32 half = -angle * 0.008726647f;
        f32 s = Sin1B1910(half);
        q[0] = x * s;
        q[1] = y * s;
        q[2] = z * s;
        do { q[3] = Cos1B19E8(half); } while (0);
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
    } while (0);
}
#endif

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

#ifdef NON_MATCHING
// 52 of 64 instructions differ: subexpression scheduling for invDz/invDx/invDy.
void glFrustum(f32 left, f32 right, f32 bottom, f32 top, f32 zNear, f32 zFar)
{
    Mat4x4f m;
    f32 invDz = 1.0f / (zFar - zNear);
    f32 invDx = 1.0f / (right - left);
    f32 invDy = 1.0f / (top - bottom);
    f32 twoNear = 2.0f * zNear;
    m.row[0].x = twoNear * invDx;
    m.row[0].y = 0.0f;
    m.row[0].z = (right + left) * invDx;
    m.row[0].w = 0.0f;
    m.row[1].x = 0.0f;
    m.row[1].y = twoNear * invDy;
    m.row[1].z = (top + bottom) * invDy;
    m.row[1].w = 0.0f;
    m.row[2].x = 0.0f;
    m.row[2].y = 0.0f;
    do { m.row[2].z = -(zFar + zNear) * invDz; } while (0);
    m.row[2].w = twoNear * -(zFar + zNear) * invDz;
    m.row[3].x = 0.0f;
    m.row[3].y = 0.0f;
    m.row[3].z = -1.0f;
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
#endif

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
void func_0019CBC8(int, int); // 0x0019CBC8

void func_001A02E8(int arg0, const f32 *arg1, int arg2)
{
    glLoadMatrixf(data_00266000);
    glMultMatrixf(arg1);
    func_0019CBC8(arg0, arg2);
}

struct Obj1A08C0
{
    char pad00[8];
    int mField08;
};
Obj1A08C0 *func_001A08C0(Obj1A08C0 *arg0, int arg1)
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
void func_001A05C0(Obj1A05C0 *arg0, unsigned int arg1)
{
    if (arg0 != 0 && arg0->mField08 == arg1)
        arg0->mField08 = 0xFFFFFFFF;
}

struct Obj1A0898
{
    char pad00[8];
    unsigned int mField08;
};
void func_001A0898(Obj1A0898 *arg0, unsigned int arg1)
{
    if (arg0 != 0 && arg0->mField08 == arg1)
        arg0->mField08 = 0xFFFFFFFF;
}

void func_001A08E0(Obj1A0898 *arg0, unsigned int arg1)
{
    if (arg0 != 0 && arg0->mField08 == arg1)
        arg0->mField08 = 0xFFFFFFFF;
}

struct Ent266090
{
    u64 mField00;
    unsigned int mField08;
    unsigned short mField0C;
    unsigned short mField0E;
};
extern int data_00266080;
extern int data_00266084;
extern int data_00266088;
extern Ent266090 data_00266090[];
#ifdef NON_MATCHING
// 0x001A0568: 0x001A0568: 12/22 differ, only registers (game: pointer in $a0, counter in $a1, lui of 0x266080 in $a1); loop forms, while/do, index vs pointer, hoisted pointer tried
void func_001A0568()
{
    data_00266088 = 0x100;
    data_00266080 = 0;
    data_00266084 = 0;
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
#endif

struct S1A05E8
{
    char pad00[8];
    int mField08;
};
int func_001A05E8(S1A05E8 *a, int b, s64 *out)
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

struct Unk2B2530Pool
{
    char pad0[0x10CC];
    unsigned int mField10CC;
    unsigned int mField10D0;
};
extern Unk2B2530Pool data_002B2530;
#ifdef NON_MATCHING
// 0x001A0520: 0x001A0520: game copies n to $a2 at entry (our n stays in $a0); int/unsigned n, locals, pointer to the pool, operand order tried
void func_001A0520(int n)
{
    if (data_002B2530.mField10D0 + n >= 0x4000)
        data_002B2530.mField10D0 = data_002B2530.mField10CC;
    data_002B2530.mField10D0 = (data_002B2530.mField10D0 + n + 0x1F) & 0xFFFFFFE0;
}
#endif

void FlushCache(int); // 0x00239BE0
void func_001A0B18(unsigned int arg0)
{
    FlushCache(0);
    *(volatile unsigned int *)0x1000A030 = arg0 & 0x0FFFFFFF;
    *(volatile unsigned int *)0x1000A020 = 0;
    *(volatile unsigned int *)0x1000A000 = 0x105;
    asm("sync");
}
void func_001A0AA8(unsigned int arg0, int arg1)
{
    FlushCache(0);
    *(volatile unsigned int *)0x1000A010 = arg0 & 0x0FFFFFFF;
    *(volatile int *)0x1000A020 = arg1;
    *(volatile unsigned int *)0x1000A000 = 0x101;
    asm("sync");
}

int func_001A0BE8()
{
    return (unsigned int)(data_002670A0.mField04 - 0xA000) < (unsigned int)data_002670A0.mPtr08;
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

#ifdef NON_MATCHING
void func_001A0720()
{
    data_00266088 = 0x100;
    data_00266080 = 0;
    data_00266084 = 0;
    for (u32 i = 0; i < 0x100U; i++)
    {
        data_00266090[i].mField00 = 0;
        data_00266090[i].mField08 = -1;
        data_00266090[i].mField0C = 0;
        data_00266090[i].mField0E = 0;
    }
}
#endif

void func_001A0618(int arg0Int, int arg1)
{
    Obj1A05C0 *arg0 = (Obj1A05C0 *)arg0Int;
    if (arg0 != 0 && arg0->mField08 == (unsigned int)arg1)
        arg0->mField08 = 0xFFFFFFFF;
}

void func_001A0B78(int arg0)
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

void func_001A0700(u8 *arg0)
{
    *(s16 *)(arg0 + 0xE) = 0;
    *(s64 *)arg0 = 0;
    *(u32 *)(arg0 + 8) = 0xFFFFFFFFU;
    do { *(s16 *)(arg0 + 0xC) = 0; } while (0);
}

#ifdef NON_MATCHING
// 0x001A24D0: 94 of 97 diffs
struct UnkTex1A24D0
{
    int mId00;
    char mPad04[0x34];
    int mField38;
    char mPad3C[0x08];
    int mField44;
};
void func_001A0618(int, int); // 0x001A0618
extern "C" void glDeleteTextures(int n, const int *textures)
{
    int id = *textures;
    char *gl = (char *)&data_00267140;
    int found = 0;
    int i = 0;
    int count = *(int *)(gl + 0x62C);
    for (; i < count; i++)
    {
        if (*(int *)(gl + 0x630 + i * 0x48) == id)
        {
            found = 1;
            break;
        }
    }
    if (found)
    {
        UnkTex1A24D0 *arr = (UnkTex1A24D0 *)(gl + 0x630);
        func_001A0618(arr[i].mField44, arr[i].mId00);
        if (arr[i].mField38 != 0)
        {
            arr[i].mField38 = 0;
            *(int *)((char *)&data_002B2530 + 0x10CC) = 0x3400;
            *(int *)((char *)&data_002B2530 + 0x10D4) = 0;
        }
        int last = --*(int *)(gl + 0x62C);
        arr[i] = arr[last];
    }
}
#endif

extern "C" void printf(const char *, ...);
extern char data_002A72A0[];
extern char data_002A72B0[];
extern char data_002A72D0[];
extern char data_002A72D8[];
extern char data_002A72E0[];
extern char data_002A72E8[];

#ifdef NON_MATCHING
// 2/71 diffs: data_00266080 / data_00266084 load order in printf
void func_001A0778()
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
#endif

void func_0019F978(int, u64);
void func_0019FDE0();

void func_001A06A0()
{
    char *p = (char *)&data_002B2530;
    ((void (*)(int, s64))func_0019F978)((*(u64 *)(p + 0x1048) & 0x1FF) << 5, (s64)(int)(*(u64 *)(p + (*(int *)(p + 0x10A0) ^ 1) * 8 + 0x1038) & 0x1FF));
    func_0019FDE0();
}

#ifdef NON_MATCHING
void func_001A0460(int *arg0, int arg1)
{
    while (1)
    {
        if ((*arg0 & 0x73FF0000) == 0x30000000)
            arg0[1] += arg1;
        arg0 += 4;
        int op = *arg0 & 0x73FF0000;
        if (op == 0x70000000 || op == 0x60000000)
            break;
    }
}
#endif
