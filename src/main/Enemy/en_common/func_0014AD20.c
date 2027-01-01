/* enCommunicateTribe (src/Enemy/en_common.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

#define NULL ((void *)0)

typedef struct {
    f32 pos[4];
    s32 a0;
    s32 a1;
    s32 id;
    f32 f;
} Comm;
extern Comm D_0058B110[8];
extern s32 D_0058B2D0;

Comm *enCommunicateTribe(s32 arg0, register f32 *pos) {
    s32 i;
    register Comm *c;
    f32 bd;
    register f32 d;
    Comm *best;

    best = NULL;
    c = D_0058B110;
    if (D_0058B2D0 == 0) {
        return NULL;
    }
    bd = 3.4028235e38f;
    for (i = 0; i < 8; i++, c++) {
        if (c->a0 == arg0) {
            asm {
                lwc1 d, 0(pos)
                lwc1 f8, 0(c)
                lwc1 f9, 4(pos)
                sub.s d, d, f8
                lwc1 f10, 4(c)
                mula.s d, d
                lwc1 d, 8(pos)
                lwc1 f8, 8(c)
                sub.s f9, f9, f10
                sub.s d, d, f8
                madda.s f9, f9
                madd.s d, d, d
                .word 0x46020084
#ifdef VERSION_2001
nop
#endif
            }
            if ((d < c->f) && (d < bd)) {
                bd = d;
                best = c;
            }
        }
    }
    return best;
}
