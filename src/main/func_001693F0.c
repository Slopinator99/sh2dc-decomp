/* CFLAGS: -O2,p */
/* enSCUCheckAmbush: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"

#define NULL ((void *)0)
typedef struct { f32 pl_x_min, pl_z_min, pl_x_max, pl_z_max, pos_x, pos_z; s32 pad; } Box;
extern Box *D_002D4320[];
extern s32 D_002D4340[];
s32 enGetPlace(void);
s32 enGetMode(void);
f32 *enGetPlayerPos(EnLOCAL_DATA *);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0xE0];
    /* 0xE0 */ Box *ambush;
} EnScuLocal;
s32 enSCUCheckAmbush(EnLOCAL_DATA *dp) {
    Box *b = D_002D4320[enGetPlace()];
    s32 n = D_002D4340[enGetPlace()];
    f32 *p;
    f32 x, z;
    s32 i;
    f32 t[4];
    V2001(register f32 *ta;, register s8 *wa;)
    V2001(register s8 *wa;, register f32 *ta;)
    register f32 d;

    if (!(((s8 *)dp)[4] & 4) || enGetMode() < 3 || n == 0 || b == NULL) {
        return 0;
    }
    p = enGetPlayerPos(dp);
    x = p[0];
    z = p[2];
    for (i = 0; i < n; i++, b++) {
        if (x < b->pl_x_min) {
            continue;
        }
        if (z < b->pl_z_min) {
            continue;
        }
        if (!(x <= b->pl_x_max)) {
            continue;
        }
        if (!(z <= b->pl_z_max)) {
            continue;
        }
        t[0] = b->pos_x;
        t[2] = b->pos_z;
        wa = (s8 *)dp->scp;
        asm {
#ifndef VERSION_2001
            addiu a0, wa, 0x20
#endif
        }
        ta = t;
        asm {
            lwc1 d, 0(ta)
#ifdef VERSION_2001
            lwc1 f8, 0x20(wa)
#else
            .word 0xC4880000 /* lwc1 f8, 0(a0) */
#endif
            lwc1 f9, 8(ta)
#ifdef VERSION_2001
            lwc1 f10, 0x28(wa)
#else
            .word 0xC48A0008 /* lwc1 f10, 8(a0) */
#endif
            sub.s d, d, f8
            sub.s f9, f9, f10
            mula.s d, d
            madd.s d, f9, f9
            .word 0x460300C4 /* sqrt.s f3, f3 */
        }
        if (d <= 1250.0f) {
            ((EnScuLocal *)dp)->ambush = b;
            return 1;
        }
    }
    return 0;
}
