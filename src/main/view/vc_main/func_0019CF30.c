/* vcSetSubjChara (src/view/vc_main.c, beta debug symbols, exact) */
#include "types.h"

extern s32 D_010F6F70[4];
extern f32 D_010F6F80;
extern f32 D_010F6F84;
extern f32 D_010F6F88;
extern f32 D_010F6F8C;
extern s32 D_010F6F90[4];
extern f32 D_010F6FA0;
extern f32 D_010F6FA4;
extern f32 D_010F6FA8;
extern f32 D_010F6FAC;
extern f32 D_010F6FB0;
extern f32 D_010F6FB4;

void vcSetSubjChara(register s32 *pos, f32 a, f32 b, f32 c, register s32 *dir, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i) {
    register s32 *s;

    s = D_010F6F70;
    asm {
        lq t7, 0(pos)
        sq t7, 0(s)
    }
    D_010F6F80 = a;
    D_010F6F84 = b;
    D_010F6F88 = (a + b) / 2.0f;
    D_010F6F8C = c;
    s = D_010F6F90;
    asm {
        lq t7, 0(dir)
        sq t7, 0(s)
    }
    D_010F6FA0 = d;
    D_010F6FA4 = e;
    D_010F6FA8 = f;
    D_010F6FAC = g;
    D_010F6FB0 = h;
    D_010F6FB4 = i;
}
