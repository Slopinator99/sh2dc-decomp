/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
extern s32 D_002D34B0[];
extern s8 *D_010F6C04;
s8 *shTSKSearchTaskWithAtr(s32, s32, s32);
void shTSKCutTask(s8 *);
void enEfctClear(void) {
    s32 i = 0;
    s32 id;
    s8 *p;
    s8 *n;
    s32 x;

    while ((id = D_002D34B0[i++]) != -1) {
        x = M2C_FIELD(D_010F6C04, s32 *, 4);
        p = shTSKSearchTaskWithAtr(id, x, 5);
        while (p != NULL) {
            x = M2C_FIELD(p, s32 *, 4);
            n = shTSKSearchTaskWithAtr(id, x, 5);
            shTSKCutTask(p);
            p = n;
        }
    }
}
