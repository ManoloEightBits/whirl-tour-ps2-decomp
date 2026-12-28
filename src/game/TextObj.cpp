#include "common/libc.h"

#include "game/FEScreen.h"

#include "game/GL.h"

// Font1BAB90 is the object AnimModel.cpp builds (FontCreate1BAAB0) and Glyph1BAD18 is what
// FontGetGlyph1BAD18 fills in; this file only sees their first fields (they were UnkFont19B2C0 and
// UnkGlyph19B2C0, the same two objects).
// TextObj: the lines of text the front end draws (0x00198E48..0x00198F58). They come from the
// game's allocator (MemAlloc1BD958), not from __builtin_new.

void *MemAlloc1BD958(int size); // 0x001BD958
void MemFree1BD978(void *p);    // 0x001BD978
void RingAllocVectors199858(int count, int alignBits, void **outPtr); // 0x00199858
extern "C" f32 FontGetCharWidth1BACA8(void *, int); // 0x001BACA8
extern "C" void FontGetGlyph1BAD18(void *, int, void *); // 0x001BAD18

extern f32 data_00265D00;

extern f32 data_00265D04;

struct FontPage1BA
{
    int GetCellHeight18(); // 0x001BAA90
};

struct Font1BAB90
{
    int mNameCrc00;    // 0x00
    f32 mLineScale04;  // 0x04
    FontPage1BA *mBasePage08;  // 0x08
};

struct Glyph1BAD18
{
    u32 mTexId00;     // 0x00
    f32 mCellWidth04; // 0x04
    f32 mAdvance08;   // 0x08
    void *mUV0C;      // 0x0C
};

TextObj *CreateTextObj198E48(void *font, const char *str, f32 x, f32 y, f32 z)
{
    TextObj *text = (TextObj *)MemAlloc1BD958(sizeof(TextObj));
    if (text != 0)
        text->Init(font, str, x, y, z);
    return text;
}

void TextObj::Init(void *font, const char *str, f32 x, f32 y, f32 z)
{
    mPos04.Set(x, y, z);
    mFont2C = font;
    mString30 = str;
    mAlign00 = 0;
    mPos04.Set(x, y, z);
    TEXT_SET_RGBA(this, 0x80808080);
    mOffset10.Set(0.0f, 0.0f, 0.0f);
    mScale1C.Set(1.0f, 1.0f, 1.0f);
    mWidth34 = 0.0f;
}

void Release198F38(void *text)
{
    MemFree1BD978(text);
}

// Width of the longest line of a text and height of all of them.
void MeasureText19B138(TextObj *text)
{
    const u8 *str = (const u8 *)text->mString30;
    Font1BAB90 *font = (Font1BAB90 *)text->mFont2C;
    if (str != 0 && font != 0)
    {
        f32 lineHeight = font->mLineScale04 * (f32)font->mBasePage08->GetCellHeight18() * data_00265D04 * text->mScale1C.y;
        f32 widest = 0.0f;
        f32 width = 0.0f;
        f32 height = lineHeight;
        while (*str != 0)
        {
            int c = *str++;
            if (c == 0x80)
                c = *str++ | 0x8000;
            width += FontGetCharWidth1BACA8(text->mFont2C, c) * data_00265D00 * text->mScale1C.x;
            if (c == '\\')
            {
                c = *str++;
                if (c == 'n')
                {
                    c = '\n';
                }
                else if (c == 'c')
                {
                    int skipped;
                    do
                    {
                        skipped = *str++;
                    } while (skipped != '}');
                }
            }
            if (c == '\n')
            {
                widest = widest > width ? widest : width;
                height += lineHeight;
                width = 0.0f;
            }
        }
        widest = widest > width ? widest : width;
        do
        {
            text->mWidth34 = widest;
        } while (0);
        text->mHeight38 = height;
    }
}

#ifdef NON_MATCHING
// 209/296 diffs: prologue/strlen/MeasureText19B138/GetField18/switch-binary-tree/loop structure match;
// remaining differences are Vec3f pos/offset pointer CSE, constant hoisting (0xA in $s4, "%x" in $s5),
// and vertex-store / glDrawArrays scheduling.
void DrawTextEx19B2C0(TextObj *text, f32 maxWidth)
{
    f32 z;
    const u8 *str = (const u8 *)text->mString30;
    Font1BAB90 *font = (Font1BAB90 *)text->mFont2C;
    if (0 != ((const u8 *)text->mString30) && 0 != font && strlen((const char *)str) != 0)
    {
        MeasureText19B138(text);
        f32 lineH;
        lineH = font->mLineScale04 * (f32)((Font1BAB90 *)text->mFont2C)->mBasePage08->GetCellHeight18() * data_00265D04 * text->mScale1C.y;
        f32 startX = text->mPos04.x - text->mOffset10.x;
        do
        {
            z = text->mPos04.z - text->mOffset10.z;
            __typeof__(text->mPos04.y) tmp1 = text->mPos04.y;
            f32 y = tmp1 - text->mOffset10.y;
            switch (0xF & text->mAlign00)
            {
            case 0:
                break;
            case 1:
                startX -= text->mWidth34;
                break;
            case 2:
                startX += text->mWidth34 * -0.5f;
                break;
            case 3:
                break;
            }
            switch (0xF0 & text->mAlign00)
            {
            case 0:
                break;
            case 0x10:
                y += text->mHeight38;
                break;
            case 0x20:
                y += 0.5f * text->mHeight38;
                break;
            case 0x30:
                break;
            }
            f32 x = startX;
            do {
                glEnable(0xDE1);
                glDisable(0xB44);
            } while (0);
            glEnable(0xBE2);
            glBlendFunc(0x302, 0x303);
            glDepthMask(0);
            glColor4ubv((const u8 *)&text->mColor28);
            glEnableClientState(0x8074);
            glEnableClientState(0x8078);
            const u8 *p;
            p = str;
            while (*p != 0)
            {
                u32 ch = *p++;
                if (ch == 0x80)
                    ch = 0x8000 | (*p++);
                if (ch == '\\')
                {
                    ch = *p++;
                    if (ch == 'n')
                        ch = '\n';
                    if (ch == 'c')
                    {
                        u32 rgba;
                        p++;
                        if (sscanf((const char *)p, "%x", &rgba) == 1)
                        {
                            u32 color = ((1 + ((rgba >> 24) & 0xFF)) >> 1)
                                      | (((((rgba >> 16) & 0xFF) + 1) >> 1) << 8)
                                      | (((1 + ((rgba >> 8) & 0xFF)) >> 1) << 16)
                                      | (((((rgba & 0xFF) + 1) >> 1)) << 24);
                            do {
                                glColor4ubv((const u8 *)&color);
                            } while (0);
                            { int gone = 0; while (gone) gone = 0; }
                            while (*p++ != '}')
                                ;
                            continue;
                        }
                    }
                }
                if (ch == '\n')
                {
                    x = startX;
                    y -= lineH;
                }
                else if (ch == ' ')
                {
                    x += FontGetCharWidth1BACA8(text->mFont2C, ' ') * data_00265D00 * text->mScale1C.x;
                }
                else
                {
                    Glyph1BAD18 glyph;
                    FontGetGlyph1BAD18(text->mFont2C, ch, &glyph);
                    f32 gw = glyph.mCellWidth04 * data_00265D00 * text->mScale1C.x;
                    f32 gh = glyph.mAdvance08 * data_00265D00 * text->mScale1C.x;
                    glBindTexture(0xDE1, glyph.mTexId00);
                    Vec3f *verts;
                    RingAllocVectors199858(6, 6, (void **)&verts);
                    glVertexPointer(3, 0x1406, 0, verts);
                    glTexCoordPointer(2, 0x1406, 0, glyph.mUV0C);
                    f32 y0 = y - lineH;
                    f32 x1 = x + gw;
                    verts[0].x = x;
                    verts[0].z = z;
                    verts[0].y = y;
                    do { Vec3f *v = &verts[1]; v->x = x; v->z = z; v->y = y0; } while (0);
                    do { Vec3f *v = &verts[2]; v->x = (x + gw); v->z = z; v->y = y; } while (0);
                    do { Vec3f *v = &verts[3]; v->x = x; v->z = z; v->y = y0; } while (0);
                    do {
                        do { Vec3f *v = &verts[4]; v->x = (x + gw); v->z = z; v->y = y0; } while (0);
                        do { Vec3f *v = &verts[5]; v->x = x1; v->z = z; v->y = y; } while (0);
                    } while (0);
                    glDrawArrays(4, 0, 6);
                    x = x + (gh);
                }
                if (maxWidth > 0.0f && maxWidth < x - startX)
                    break;
            }
            glDisableClientState(0x8074);
            glDisableClientState(0x8078);
            glBlendFunc(0x302, 0x303);
            glDisable(0xBE2);
        } while (0);
        glDisable(0xDE1);
        glEnable(0xB44);
        glDepthMask(1);
    }
}
#endif

void DrawText19B758(TextObj *text)
{
    DrawTextEx19B2C0(text, 0.0f);
}

void DrawText19B778(TextObj *text, f32 arg)
{
    DrawTextEx19B2C0(text, arg);
}
