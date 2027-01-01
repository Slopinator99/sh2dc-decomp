/* CFLAGS: -O2,s */
/* CmdServInit (src/Multi_thr/util/cmd_serv.c, beta debug symbols, exact) */
#include "types.h"

s32 func_001E9E10();
s32 func_001E9E20();
s32 StartThread();
s32 DeleteSema();
extern s32 func_00190120;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    /* 0x04 */ s32 x04;
    /* 0x08 */ s32 x08;
    /* 0x0C */ s32 x0C;
    /* 0x10 */ s32 x10;
    /* 0x14 */ s8 *x14;
    /* 0x18 */ s32 x18;
    /* 0x1C */ s32 x1C;
    /* 0x20 */ s32 x20;
    /* 0x24 */ s32 x24;
    /* 0x28 */ s32 x28;
    /* 0x2C */ s32 x2C;
    /* 0x30 */ s32 x30;
    /* 0x34 */ s32 x34;
    /* 0x38 */ s32 x38;
} Unk190590;
s32 CmdServInit(Unk190590 *s, s32 size, s32 prio, s32 stack, s32 stacksize) {
    s32 n;
    s32 sem0;
    s32 sem1;
    s32 sem2;
    s32 th;

    n = size / 16 - 8;
    if (n <= 0) {
        return 0;
    }
    s->x10 = n;
    s->x14 = (s8 *)s + 0x80;
    sem1 = -1;
    sem2 = sem1;
    sem0 = func_001E9E20(0, 1, 0);
    if (sem0 == -1) {
        goto fail;
    }
    sem1 = func_001E9E20(0, 1, 0);
    if (sem1 == -1) {
        goto fail;
    }
    sem2 = func_001E9E20(0, 0x100, 0);
    if (sem2 == -1) {
        goto fail;
    }
    s->x00 = sem0;
    s->x04 = sem1;
    s->x08 = sem2;
    th = func_001E9E10(&func_00190120, prio, stack, stacksize, 0);
    if (th == -1) {
        goto fail;
    }
    s->x0C = th;
    s->x38 = 0;
    s->x28 = 0;
    s->x2C = -1;
    s->x18 = 0;
    s->x1C = 0;
    s->x20 = 0;
    s->x24 = 0;
    s->x30 = 0;
    s->x34 = 0;
    if (StartThread(th, s) != -1) {
        return 1;
    }
fail:
    if (sem0 != -1) {
        DeleteSema(sem0);
    }
    if (sem1 != -1) {
        DeleteSema(sem1);
    }
    if (sem2 != -1) {
        DeleteSema(sem2);
    }
    return 0;
}
