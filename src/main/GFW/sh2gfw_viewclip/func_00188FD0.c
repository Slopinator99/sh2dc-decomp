/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s32 x0, x4; s8 p8[0x984]; s8 *x98C; s8 p990[0xD0]; s8 xA60[0x230]; } B;
extern B D_00E82D80[]; extern s32 D_00FC7900; extern s8 D_00E56400[];
void emptyStub13D5(u32, s32); void kari_set_vu0cal(void); void sh2gfw_get_viewTriangle(f32 (*)[4]); void sh2gfw_Clear_MicroChange(void); void sh2gfw_Change_MicroFLGS(void); void sceVu0CopyMatrix(f32 (*)[4], void *); void sh2gfw_init_vctagbuf(void *); void sh2gfw_ClipDraw_BG(B *, s32, s8 *, f32 (*)[4], f32 (*)[4], void **);
s32 sh2gfw_viewclip_block(void **tag) {
    void *q __attribute__((aligned(16)));
    f32 tri[3][4];
    f32 m[4][4];
    s32 i;

    emptyStub13D5(*(volatile u32 *)0x10000000, 0xE);
    q = *tag;
    kari_set_vu0cal();
    sh2gfw_get_viewTriangle(tri);
    D_00FC7900 = 0;
    sh2gfw_Clear_MicroChange();
    for (i = 0; i < 5; i++) {
        if (D_00E82D80[i].x4) {
            sceVu0CopyMatrix(m, D_00E82D80[i].x98C + 0x40);
            sh2gfw_init_vctagbuf(D_00E82D80[i].xA60);
            sh2gfw_ClipDraw_BG(&D_00E82D80[i], i, D_00E56400, m, tri, &q);
        }
    }
    sh2gfw_Change_MicroFLGS();
    *tag = q;
    return 0;
}
