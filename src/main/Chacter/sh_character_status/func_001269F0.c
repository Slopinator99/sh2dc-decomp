/* CFLAGS: -O2,p */
#include "types.h"

#define NULL ((void *)0)

void targetCheckWall(s32 *, s8 *, s32, s32);
extern s32 D_00406690;
typedef struct { s8 *chr; f32 dist; u8 fl; } Ent;
extern Ent D_00406790[];
extern s8 D_00406794[];

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x10];
    /* 0x10 */ s16 x10;
    s8 p12[0x15E];
    /* 0x170 */ s32 x170;
} Unk1269F0;
s8 *shBattleGetNearDeadlyTargetEnemy(s8 *self) {
    s32 res[16];
    s32 i;
    Ent *e;
    s32 o;

    if (D_00406690 == 0x14) {
        return NULL;
    }
    for (i = 0; i < 0x14 - D_00406690; i++) {
        o = i * 12;
        e = (Ent *)((s8 *)D_00406790 + o);
        if ((((Unk1269F0 *)e->chr)->x10 >> 8) != 2) {
            continue;
        }
        if (!(e->fl & 3)) {
            continue;
        }
        if (((Unk1269F0 *)e->chr)->x170 & 2) {
            continue;
        }
        if (!(((Unk1269F0 *)e->chr)->x170 & 4)) {
            continue;
        }
        targetCheckWall(res, self, i, 0);
        if (res[0] == 3 && (s8 *)res[4] == e->chr && *(f32 *)(D_00406794 + o) <= 600.0f) {
            return e->chr;
        }
    }
    return NULL;
}
