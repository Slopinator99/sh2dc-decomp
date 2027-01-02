/* CFLAGS: -O2,p --tu-context */
/* itemDrawSmallChar: a name of ours, the original name is not known */
/* KR CFLAGS: -O2,p */
/* E01 CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_picture.h"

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
void itemDrawSmallChar(s32 id, s32 x, s32 y, s32 col, s32 arg4, f32 scale) {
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
    D_01181290.status |= 2;
    D_01181290.us0 = D_0036E850[i].u0 * 0x10;
    D_01181290.vt0 = D_0036E850[i].v0 * 0x10;
    D_01181290.us1 = (D_0036E850[i].u0 + D_011811F0[i]) * 0x10;
    D_01181290.vt1 = (D_0036E850[i].v0 + 0x7F) * 0x10;
    D_01181290.status |= 4;
    D_01181290.r = col;
    D_01181290.g = col;
    D_01181290.b = col;
    D_01181290.status |= 0x10;
    D_01181290.otp = arg4;
    PictureDraw(&D_01181290);
}
