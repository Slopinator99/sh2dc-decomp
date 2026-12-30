/* CFLAGS: -O2,p */
/* enDrawBox (src/Enemy/en_draw.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef unsigned long long u64; typedef long long s64;
extern u64 *D_0064D810;
extern f32 D_0058B340;
f32 shSinF(f32);
f32 shCosF(f32);
void spkOpenDGiftag(u64, s32, s32, s32);
void spkCloseGiftag(void);
#define ASPECT PAL(1.3333334f, 1.5238096f)
#define GS_XYZ(x, y, z) ((s64)(vuFtoi4(x) + 0xA00) | ((s64)(vuFtoi4(y) - 0x8C0) << 16) | ((s64)(z) << 32))

static inline void gsPush(u64 v) {
    register u64 a = v;
    u64 *p = D_0064D810;

    D_0064D810 = p + 1;
    *p = a;
}

void enDrawBox(f32 *pos, f32 ang, u32 color, f32 w, f32 h) {
    f32 x;
    f32 y;
    f32 c;
    f32 s;

    x = pos[2];
    y = pos[0];
    c = shCosF(ang);
    s = shSinF(ang);
    spkOpenDGiftag(0x6400000000008000, 0x55DD10, -4, 4);
    gsPush(0x44);
    gsPush(color);
    gsPush(GS_XYZ(2048.0f + (x + c * h + s * w) / D_0058B340, 2048.0f + ASPECT * ((y + s * h - c * w) / D_0058B340), 0xFFFFFF));
    gsPush(GS_XYZ(2048.0f + (x + c * h - s * w) / D_0058B340, 2048.0f + ASPECT * ((y + s * h + c * w) / D_0058B340), 0xFFFFFF));
    gsPush(GS_XYZ(2048.0f + (x - c * h + s * w) / D_0058B340, 2048.0f + ASPECT * ((y - s * h - c * w) / D_0058B340), 0xFFFFFF));
    gsPush(GS_XYZ(2048.0f + (x - c * h - s * w) / D_0058B340, 2048.0f + ASPECT * ((y - s * h + c * w) / D_0058B340), 0xFFFFFF));
    spkCloseGiftag();
}
