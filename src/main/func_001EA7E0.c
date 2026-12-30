/* CFLAGS: -O2,p --tu-context */
/* KR CFLAGS: -O2,p */
/* E01 CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef int s32; typedef float f32;
typedef struct { s16 u0; s16 v0; s16 u1; } GlyphRect;
void PictureDraw(void *);
extern f32 D_0036E6E0[];
extern s32 D_0036EA30[];
extern GlyphRect D_0036E850[];
extern s16 D_011811F0[];
extern Picture D_01181290;
#if !(defined(VERSION_KR) || (defined(VERSION_2001) && defined(VERSION_PAL)))
/* an earlier double user of the original file; dropped after compiling (mwcc_post.py) */
static double tu_context(double a, double b) { return a + b; }
#endif
void func_001EA7E0(s32 id, s32 x, s32 y, s32 col, s32 arg4, f32 scale) {
    s32 i;
    s32 h;

    for (i = 0; i < 0x50; i++) {
        D_011811F0[i] = D_0036E850[i].u1 - D_0036E850[i].u0;
    }
    for (i = 0; i < 0x4F; i++) {
        if (id == D_0036EA30[i]) {
            break;
        }
    }
    h = vuFtoi4(64.0f * scale);
    D_01181290.pos[0][0] = x - ((s32)(scale * (f32)(D_011811F0[i] / 2) * D_0036E6E0[i]) << 4);
    D_01181290.pos[0][1] = y - (s32)((f32)h * D_0036E6E0[i]);
    D_01181290.pos[1][0] = x + ((s32)(scale * (f32)(D_011811F0[i] / 2) * D_0036E6E0[i]) << 4);
    D_01181290.pos[1][1] = y + (s32)((f32)h * D_0036E6E0[i]);
    D_01181290.flags |= 2;
    D_01181290.u0 = D_0036E850[i].u0 * 0x10;
    D_01181290.v0 = D_0036E850[i].v0 * 0x10;
    D_01181290.u1 = (D_0036E850[i].u0 + D_011811F0[i]) * 0x10;
    D_01181290.v1 = (D_0036E850[i].v0 + 0x7F) * 0x10;
    D_01181290.flags |= 4;
    D_01181290.r = col;
    D_01181290.g = col;
    D_01181290.b = col;
    D_01181290.flags |= 0x10;
    D_01181290.x40 = arg4;
    PictureDraw(&D_01181290);
}
