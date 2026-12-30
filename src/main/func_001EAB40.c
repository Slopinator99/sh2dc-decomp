/* CFLAGS: -O2,p --tu-context */
/* KR CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef int s32; typedef float f32;
typedef struct { s16 u0; s16 v0; s16 u1; } GlyphRect;
void PictureDraw(void *);
extern f32 D_0036E820[];
extern s32 D_0036EBC0[];
extern GlyphRect D_0036EB70[];
extern s16 D_011811D0[];
extern Picture D_01181290;
#if !(defined(VERSION_KR))
#endif
static inline int vuFtoi4L(float x_) {
    register float x = x_;
    register int r;
    asm {
#ifndef VERSION_SAIGO
        .set noreorder
#endif
        mfc1 r, x
        qmtc2.ni r, vf4
        vftoi4.x vf4, vf4
        qmfc2.ni r, vf4
#ifndef VERSION_SAIGO
        .set reorder
#endif
    }
    return r;
}
#if !(defined(VERSION_KR))
/* an earlier double user of the original file; dropped after compiling (mwcc_post.py) */
static double tu_context(double a, double b) { return a + b; }
#endif
void func_001EAB40(s32 id, s32 x, s32 y, s32 col, s32 arg4, f32 scale) {
    s32 i;
    s32 h;

    for (i = 0; i < 0xC; i++) {
        D_011811D0[i] = D_0036EB70[i].u1 - D_0036EB70[i].u0;
    }
    for (i = 0; i < 0xC; i++) {
        if (id == D_0036EBC0[i]) {
            break;
        }
    }
    h = vuFtoi4L(64.0f * scale);
    D_01181290.pos[0][0] = x - ((s32)(scale * (f32)(D_011811D0[i] / 2) * D_0036E820[i]) << 4);
    D_01181290.pos[0][1] = y - (s32)((f32)h * D_0036E820[i]);
    D_01181290.pos[1][0] = x + ((s32)(scale * (f32)(D_011811D0[i] / 2) * D_0036E820[i]) << 4);
    D_01181290.pos[1][1] = y + (s32)((f32)h * D_0036E820[i]);
    D_01181290.flags |= 2;
    D_01181290.u0 = D_0036EB70[i].u0 * 0x10;
    D_01181290.v0 = D_0036EB70[i].v0 * 0x10;
    D_01181290.u1 = (D_0036EB70[i].u0 + D_011811D0[i]) * 0x10;
    D_01181290.v1 = (D_0036EB70[i].v0 + 0x7F) * 0x10;
    D_01181290.flags |= 4;
    D_01181290.r = col;
    D_01181290.g = col;
    D_01181290.b = col;
    D_01181290.flags |= 0x10;
    D_01181290.x40 = arg4;
    PictureDraw(&D_01181290);
}
