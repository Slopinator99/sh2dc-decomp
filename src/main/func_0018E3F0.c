/* CFLAGS: -O2,p */
/* shLensFlareInit: the original name, found by its place between known functions and by its code */
#pragma opt_common_subs on
#include "types.h"

s32 sh2gfw_set_TexToTrasMan(s8 *, void *, void *, s8 *, s32);
extern s8 D_00E56400[];
extern s8 D_0104C9D0[];
extern s8 D_0104C9D2[];
extern s8 D_0104C9D8[];
extern s8 D_0104CA50[];
extern u16 D_0104CA54;
extern s32 screen_info;
typedef struct { s32 pad[5]; s32 off; } Hdr;
extern Hdr D_002D7660;

void shLensFlareInit(void) {
    s32 i;
    Hdr *h;

    for (i = 0; i < 2; i++) {
        D_0104C9D0[i << 6] = 0;
        D_0104C9D2[i << 6] = 0;
        *(s32 *)&D_0104C9D8[i << 6] = 0;
    }
    h = (Hdr *)(u32)&D_002D7660;
    screen_info = sh2gfw_set_TexToTrasMan(D_00E56400, (void *)h, (s8 *)h + h->off, (s8 *)(void *)D_0104CA50, 0xEE00);
    D_0104CA54 = 0xEF04;
}
