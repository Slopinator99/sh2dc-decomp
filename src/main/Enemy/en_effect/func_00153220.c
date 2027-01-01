/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
extern s32 D_002D34B0[];
extern s8 *D_010F6C04;
s8 *func_0019C180(s32, s32, s32);
void func_0019C090(s8 *);
void func_00153220(void) {
    s32 i = 0;
    s32 id;
    s8 *p;
    s8 *n;
    s32 x;

    while ((id = D_002D34B0[i++]) != -1) {
        x = M2C_FIELD(D_010F6C04, s32 *, 4);
        p = func_0019C180(id, x, 5);
        while (p != NULL) {
            x = M2C_FIELD(p, s32 *, 4);
            n = func_0019C180(id, x, 5);
            func_0019C090(p);
            p = n;
        }
    }
}
