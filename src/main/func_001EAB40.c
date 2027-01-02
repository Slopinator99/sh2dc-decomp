/* CFLAGS: -O2,p --tu-context */
/* itemDrawLargeChar: a name of ours, the original name is not known */
/* KR CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"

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
void itemDrawLargeChar(s32 id, s32 x, s32 y, s32 col, s32 arg4, f32 scale) {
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
    D_01181290.status |= 2;
    D_01181290.us0 = D_0036EB70[i].u0 * 0x10;
    D_01181290.vt0 = D_0036EB70[i].v0 * 0x10;
    D_01181290.us1 = (D_0036EB70[i].u0 + D_011811D0[i]) * 0x10;
    D_01181290.vt1 = (D_0036EB70[i].v0 + 0x7F) * 0x10;
    D_01181290.status |= 4;
    D_01181290.r = col;
    D_01181290.g = col;
    D_01181290.b = col;
    D_01181290.status |= 0x10;
    D_01181290.otp = arg4;
    PictureDraw(&D_01181290);
}
