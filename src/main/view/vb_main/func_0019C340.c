/* vbSetWorldScreenMatrix (src/view/vb_main.c, beta debug symbols, exact) */
#include "types.h"

void func_00175D00(void *, void *, void *);
extern s32 D_010F6CD0[16];
extern s32 D_010F6D50[16];
extern s32 D_010F6D10[16];

void vbSetWorldScreenMatrix(void) {
    s32 m[16] __attribute__((aligned(16)));
    register s32 *d;
    register s32 *s;

    d = m;
    s = D_010F6CD0;
    asm {
        lq t6, 0(s)
        lq t7, 0x10(s)
        sq t6, 0(d)
        sq t7, 0x10(d)
        lq t6, 0x20(s)
        lq t7, 0x30(s)
        sq t6, 0x20(d)
        sq t7, 0x30(d)
    }
    func_00175D00(D_010F6D50, D_010F6D10, m);
}
