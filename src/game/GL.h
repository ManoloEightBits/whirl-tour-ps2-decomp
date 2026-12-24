#ifndef WHIRL_TOUR_GAME_GL_H
#define WHIRL_TOUR_GAME_GL_H

#include "common/types.h"

/* The game's OpenGL-style render layer (0x0019F000..0x001A5000). Its functions take OpenGL enum values,
   and glEnable/glDisable are a switch over capabilities that set or clear one flag each in the render
   state at 0x00277140 (glEnable(GL_SCISSOR_TEST) also reloads the scissor box). The enum values are
   OpenGL's. */

#define GL_LINE_STRIP          0x0003
#define GL_TRIANGLES           0x0004
#define GL_TRIANGLE_STRIP      0x0005
#define GL_DEPTH_BUFFER_BIT    0x0100
#define GL_COLOR_BUFFER_BIT    0x4000
#define GL_SRC_ALPHA           0x0302
#define GL_ONE_MINUS_SRC_ALPHA 0x0303
#define GL_FOG                 0x0B60
#define GL_FOG_COLOR           0x0B66
#define GL_LIGHTING            0x0B50
#define GL_LIGHT_MODEL_AMBIENT 0x0B53
#define GL_CULL_FACE           0x0B44
#define GL_DEPTH_TEST          0x0B71
#define GL_ALPHA_TEST          0x0BC0
#define GL_BLEND               0x0BE2
#define GL_SCISSOR_TEST        0x0C11
#define GL_VIEWPORT            0x0BA2
#define GL_MODELVIEW_MATRIX    0x0BA6
#define GL_PROJECTION_MATRIX   0x0BA7
#define GL_TEXTURE_2D          0x0DE1
#define GL_AMBIENT             0x1200
#define GL_DIFFUSE             0x1201
#define GL_SPECULAR            0x1202
#define GL_UNSIGNED_BYTE       0x1401
#define GL_UNSIGNED_SHORT_5_5_5_1 0x8034
#define GL_COLOR_INDEX         0x1900
#define GL_RGBA                0x1908
#define GL_FLOAT               0x1406
#define GL_MODELVIEW           0x1700
#define GL_PROJECTION          0x1701
#define GL_S                   0x2000
#define GL_T                   0x2001
#define GL_R                   0x2002
#define GL_Q                   0x2003
#define GL_OBJECT_PLANE        0x2501
#define GL_EYE_PLANE           0x2502
#define GL_NEAREST             0x2600
#define GL_LINEAR              0x2601
#define GL_TEXTURE_MAG_FILTER  0x2800
#define GL_TEXTURE_MIN_FILTER  0x2801
#define GL_TEXTURE_WRAP_S      0x2802
#define GL_TEXTURE_WRAP_T      0x2803
#define GL_CLAMP               0x2900
#define GL_REPEAT              0x2901
#define GL_POLYGON_OFFSET_FILL 0x8037
#define GL_VERTEX_ARRAY        0x8074
#define GL_COLOR_ARRAY         0x8076
#define GL_TEXTURE_COORD_ARRAY 0x8078
#define GL_LIGHT0              0x4000
#define GL_LIGHT1              0x4001
#define GL_LIGHT2              0x4002

/* The render state at 0x00267140 (both glXxx files use it). Field names come from what the glXxx
   functions store in them. */
union GLColorWord
{
    int i;
    f32 f;
};

struct GLTexture
{
    int mName;
    int mWidth04;       // 0x04
    int mHeight08;      // 0x08
    int mLogW0C;        // 0x0C
    int mLogH10;        // 0x10
    int mFormat14;      // 0x14
    const void *mData18; // 0x18
    int mMinFilter;       // 0x1C
    int mMagFilter;       // 0x20
    int mWrapS;       // 0x24
    int mWrapT;       // 0x28
    char field_0x2C[4];
    u64 mTex0_30;       // 0x30: TEX0 register of the GS
    int mField38;       // 0x38
    int mField3C;       // 0x3C
    int mField40;       // 0x40
    int mField44;       // 0x44
};

struct GLState
{
    f32 mLightDirs[4][4];   // 0x00: GL_POSITION of each light
    f32 mLightColors40[3][4]; // 0x40: GL_DIFFUSE of each light
    f32 mAmbientR;     // 0x70: GL_LIGHT_MODEL_AMBIENT r
    f32 mAmbientG;     // 0x74: GL_LIGHT_MODEL_AMBIENT g
    f32 mAmbientB;     // 0x78: GL_LIGHT_MODEL_AMBIENT b
    f32 mAmbientA;     // 0x7C: GL_LIGHT_MODEL_AMBIENT a
    Mat4x4f mProjectionStack80[4];
    Mat4x4f mModelviewStack180[16];
    Mat4x4f mViewportMatrix580;
    int mMatrixMode;      // 0x5C0: matrix mode (GL_MODELVIEW / GL_PROJECTION)
    Mat4x4f *mProjectionTop; // 0x5C4: projection stack top
    Mat4x4f *mModelviewTop; // 0x5C8: modelview stack top
    int mInitialized;      // 0x5CC
    int mBeginActive;      // 0x5D0
    int mScreenWidth;      // 0x5D4
    int mScreenHeight;      // 0x5D8
    void *mBeginVerts;    // 0x5DC
    int mField5E0;      // 0x5E0
    int mVertexCount;      // 0x5E4: vertex count
    f32 mTexS;      // 0x5E8: texcoord s
    f32 mTexT;      // 0x5EC: texcoord t
    f32 mTexR;      // 0x5F0: texcoord r
    GLColorWord mColorR; // 0x5F4
    GLColorWord mColorG; // 0x5F8
    GLColorWord mColorB; // 0x5FC
    GLColorWord mColorA; // 0x600
    s8 mClearR;     // 0x604: clear color r
    s8 mClearG;     // 0x605: clear color g
    s8 mClearB;     // 0x606: clear color b
    s8 mClearA;     // 0x607: clear color a
    unsigned int mPrimitiveMode; // 0x608: primitive mode
    const void *mVertexPointer; // 0x60C: vertex pointer
    const void *mTexCoordPointer; // 0x610: texcoord pointer
    const void *mColorPointer; // 0x614: color pointer
    int mVertexSize;         // 0x618: vertex size
    int mTexCoordSize;         // 0x61C: texcoord size
    int mColorSize;         // 0x620: color size
    GLTexture *mCurrentTexture;  // 0x624
    int mBoundTexture;         // 0x628
    int mTextureCount;         // 0x62C
    GLTexture mTextures[1000]; // 0x630
    int mFogEnabled;    // 0x11F70: GL_FOG
    int mTexture2DEnabled;    // 0x11F74: GL_TEXTURE_2D
    int mAlphaTestEnabled;    // 0x11F78: GL_ALPHA_TEST
    int mDepthTestEnabled;    // 0x11F7C: GL_DEPTH_TEST
    int mBlendEnabled;    // 0x11F80: GL_BLEND
    int mScissorTestEnabled;    // 0x11F84: GL_SCISSOR_TEST
    int mPolygonOffsetEnabled;    // 0x11F88: GL_POLYGON_OFFSET_FILL
    int mLightingEnabled;    // 0x11F8C: GL_LIGHTING
    int mLight0Enabled;    // 0x11F90: GL_LIGHT0
    int mLight1Enabled;    // 0x11F94: GL_LIGHT1
    int mLight2Enabled;    // 0x11F98: GL_LIGHT2
    int mDepthMask;  // 0x11F9C
    unsigned int mBlendDst; // 0x11FA0
    int mField11FA4;  // 0x11FA4
    int mBlendMode;  // 0x11FA8
    int mAlphaFunc;  // 0x11FAC: alpha func
    int mAlphaRef;  // 0x11FB0: alpha ref
    int mTexCoordArrayEnabled;  // 0x11FB4: GL_TEXTURE_COORD_ARRAY
    int mColorArrayEnabled;  // 0x11FB8: GL_COLOR_ARRAY
    int mVertexArrayEnabled;  // 0x11FBC: GL_VERTEX_ARRAY
    int mViewportX;  // 0x11FC0: viewport x
    int mViewportY;  // 0x11FC4: viewport y
    int mViewportWidth;  // 0x11FC8: viewport w
    int mViewportHeight;  // 0x11FCC: viewport h
    int mScissorX;  // 0x11FD0: scissor x
    int mScissorY;  // 0x11FD4: scissor y
    int mScissorWidth;  // 0x11FD8: scissor w
    int mScissorHeight;  // 0x11FDC: scissor h
    f32 mPolygonOffsetFactor;  // 0x11FE0: polygon offset factor
    f32 mPolygonOffsetUnits;  // 0x11FE4: polygon offset units
    u8 mFogR;       // 0x11FE8: GL_FOG_COLOR
    u8 mFogG;     // 0x11FE9
    u8 mFogB;     // 0x11FEA
    u8 mFogA;     // 0x11FEB
    int mField11FEC; // 0x11FEC
    f32 mField11FF0; // 0x11FF0
    f32 mField11FF4; // 0x11FF4
    const void *mDefaultTexturePixels; // 0x11FF8
    void *mDefaultTexture; // 0x11FFC: the block with the header of the pixels
    int mTexGenS;  // 0x12000
    int mTexGenT;  // 0x12004
    int mTexGenR;  // 0x12008
    int mTexGenQ;  // 0x1200C
    int mHeapSize12010;     // 0x12010
    void *mHeapMemory12014; // 0x12014
    void *mHeap12018; // 0x12018
};

extern GLState data_00267140;

/* Immediate mode: glBegin starts a primitive in the vertex buffer (0x002670A0), glVertex3f appends a
   0x30-byte vertex with the current texture coordinate and colour (glTexCoord2f, glColor3f/4f; colours
   are kept scaled to the GS range 0..128) and glEnd sends it. glPushMatrix/glPopMatrix move the stack
   of the mode glMatrixMode chose (GL_MODELVIEW or GL_PROJECTION) by one 0x40-byte matrix, and
   glRotatef (a quaternion from the half angle in radians), glTranslatef and glMultMatrixf multiply into
   its top.
   The *Pointer functions keep the size and the pointer (not the type or stride) in the array state at
   0x00267140; glDrawArrays reads them back. glBindTexture looks the name up in the texture table. */
extern "C" {
void glEnd(void);                                                                   /* 0x001A1418 */
void glDrawArrays(unsigned int mode, int first, int count);                         /* 0x001A1938 */
void glBindTexture(unsigned int target, unsigned int texture);                      /* 0x001A2340 */
void glDeleteTextures(int n, const int *textures);                                  /* 0x001A24D0 */
void glTexParameteri(unsigned int target, unsigned int pname, int param);           /* 0x001A25F0 */
void glEnable(unsigned int cap);                                                    /* 0x001A2DB8 */
void glDisable(unsigned int cap);                                                   /* 0x001A2FB8 */
void glLightfv(unsigned int light, unsigned int pname, const f32 *params);          /* 0x001A27E8 */
void glTexGenfv(unsigned int coord, unsigned int pname, const f32 *params);         /* 0x001A29D8 */
void glCopyTexSubImage2D(unsigned int target, int level, int xoffset, int yoffset,
                         int x, int y, int width, int height);                      /* 0x001A3188 */
void glMatrixMode(unsigned int mode);                                               /* 0x001A3638 */
void glLoadMatrixf(const f32 *m);                                                   /* 0x001A3648 */
void glLoadIdentity(void);                                                          /* 0x001A3708 */
void glPushMatrix(void);                                                            /* 0x001A3738 */
void glPopMatrix(void);                                                             /* 0x001A3808 */
void glRotatef(f32 angle, f32 x, f32 y, f32 z);                                     /* 0x001A3858 */
void glScalef(f32 x, f32 y, f32 z);                                                 /* 0x001A3950 */
void glTranslatef(f32 x, f32 y, f32 z);                                             /* 0x001A3A00 */
void glMultMatrixf(const f32 *m);                                                   /* 0x001A3AB0 */
void glScissor(int x, int y, int width, int height);                                /* 0x001A3B18 */
void glViewport(int x, int y, int width, int height);                               /* 0x001A3B60 */
void glOrtho(f32 left, f32 right, f32 bottom, f32 top, f32 zNear, f32 zFar);        /* 0x001A3BA8 */
void glFrustum(f32 left, f32 right, f32 bottom, f32 top, f32 zNear, f32 zFar);      /* 0x001A3CA0 */
void gluPerspective(f32 fovy, f32 aspect, f32 zNear, f32 zFar);                     /* 0x001A3DA0 */
void glBegin(unsigned int mode);                                                    /* 0x001A3ED8 */
void glVertex3f(f32 x, f32 y, f32 z);                                               /* 0x001A3F10 */
void glVertex3fv(const f32 *v);                                                     /* 0x001A3F88 */
void glTexCoord2f(f32 s, f32 t);                                                    /* 0x001A4010 */
void glTexCoord3f(f32 s, f32 t, f32 r);                                             /* 0x001A4048 */
void glTexCoord2fv(const f32 *v);                                                   /* 0x001A4078 */
void glTexCoord3fv(const f32 *v);                                                   /* 0x001A40B8 */
void glColor3f(f32 r, f32 g, f32 b);                                                /* 0x001A40F0 */
void glColor4f(f32 r, f32 g, f32 b, f32 a);                                         /* 0x001A4138 */
void glColor3fv(const f32 *v);                                                      /* 0x001A4180 */
void glColor4fv(const f32 *v);                                                      /* 0x001A41D0 */
void glColor3i(int r, int g, int b);                                                /* 0x001A4228 */
void glColor4i(int r, int g, int b, int a);                                         /* 0x001A4248 */
void glColor4ub(u8 r, u8 g, u8 b, u8 a);                                            /* 0x001A4268 */
void glColor4ubv(const u8 *v);                                                      /* 0x001A4298 */
void glColor4iv(const int *v);                                                      /* 0x001A42C8 */
void glClear(unsigned int mask);                                                    /* 0x001A42F8 */
void glClearColor(f32 r, f32 g, f32 b, f32 a);                                      /* 0x001A4370 */
void glTexCoordPointer(int size, unsigned int type, int stride, const void *ptr);   /* 0x001A43C8 */
void glVertexPointer(int size, unsigned int type, int stride, const void *ptr);     /* 0x001A43E0 */
void glColorPointer(int size, unsigned int type, int stride, const void *ptr);      /* 0x001A43F8 */
void glEnableClientState(unsigned int array);                                       /* 0x001A4410 */
void glDisableClientState(unsigned int array);                                      /* 0x001A4490 */
void glTexImage2D(int target, int level, int internalformat, int width, int height,
                  int border, int format, int type, const void *pixels);            /* 0x001A4508 */
void glTexSubImage2D(unsigned int target, int level, int xoffset, int yoffset,
                     int width, int height, int format, int type,
                     const void *pixels);                                           /* 0x001A4630 */
void glLightModelfv(unsigned int pname, const f32 *params);                         /* 0x001A46F0 */
void glTexGeni(unsigned int coord, unsigned int pname, int param);                  /* 0x001A4740 */
void glGetIntegerv(unsigned int pname, int *params);                                /* 0x001A47D8 */
void glGetFloatv(unsigned int pname, f32 *params);                                  /* 0x001A4820 */
void glDepthMask(int flag);                                                         /* 0x001A4930 */
void glAlphaFunc(unsigned int func, f32 ref);                                       /* 0x001A4950 */
void glBlendFunc(unsigned int sfactor, unsigned int dfactor);                       /* 0x001A4A60 */
void glPolygonOffset(f32 factor, f32 units);                                        /* 0x001A4B48 */
}

#endif /* WHIRL_TOUR_GAME_GL_H */
