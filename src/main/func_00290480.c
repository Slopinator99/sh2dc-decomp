/* CFLAGS: -O2,p */
/* nowLoadingLoadTexture: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p[5]; s32 off; } H;
typedef struct { s32 p0; u16 unk4; s8 p6[0x2A]; s32 unk30; H *unk34; s8 p38[8]; } M;
extern s8 D_003AA600[]; extern M D_01F1D160; extern s32 D_00E56400[];
void memset(void *, s32, s32); s32 sh2gfw_set_TexToTrasMan(void *, void *, void *, void *, s32);
void nowLoadingLoadTexture(void) {
    H *h = (H *)D_003AA600;
    void *d = (s8 *)h + h->off;
    memset(&D_01F1D160, 0, 0x40);
    D_01F1D160.unk34 = h;
    {
        M *q = (M *)((s32)&D_01F1D160);
        D_01F1D160.unk30 = sh2gfw_set_TexToTrasMan(D_00E56400, h, d, q, 0xE000);
    }
    D_01F1D160.unk4 = 0xEF04;
}
