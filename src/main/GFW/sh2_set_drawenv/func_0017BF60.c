/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[0x120]; u16 idx[4][16][8]; s8 pad520[0x540 - 0x520]; u8 n1[4]; u8 n2[4][16]; s8 pad584[0x9A0 - 0x584]; s8 *base[4]; } Vw;
s32 sh2gfw_Change_VUmode(s32, s32, s32 *, s32 *);
void kari_sh2gfw_vu_change(Vw *w, s32 a) {
    s32 *p;
    u32 i, j, k;
    u32 n1, n2;
    s32 r;
    s32 x, y;

    for (i = 0; i < 4; i++) {
        n1 = w->n1[i];
        for (j = 0; j < n1; j++) {
            n2 = w->n2[i][j];
            for (k = 0; k < n2; k++) {
                p = (s32 *)(w->base[i] + w->idx[i][j][k] * 16);
                r = sh2gfw_Change_VUmode(a, ((u8 *)p)[2], &x, &y);
                p[0] = (r << 16) | 0x10000000;
                p[4] = 0x10000000;
                p[5] = 0;
                p[6] = y | 0x02000000;
                p[7] = r | 0x14000000;
            }
        }
    }
}
