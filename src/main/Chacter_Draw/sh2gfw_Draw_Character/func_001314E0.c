/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
void *func_001821B0();
void func_00185790(s32, void *);
extern char D_00E794C0[];

void func_001314E0(void) {
    u32 i;
    s8 *q;
    s32 *p;

    p = func_001821B0();
    if (p != NULL) {
        q = (s8 *)p[3];
        for (i = 0; i < M2C_FIELD(q, u32 *, 8); i++) {
            func_00185790(p[i + 0x1F], D_00E794C0);
        }
    }
}
