/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)
f32 shAngleRegulate(f32);
f32 shAtan2(f32, f32);
void targetCheckWall(s32 *, s8 *, s32, s32);
extern s32 D_00406690;
typedef struct { s8 *chr; f32 dist; u8 fl; } Ent;
extern Ent D_00406790[];
extern s8 *D_003FFC64;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x10];
    /* 0x10 */ s16 x10;
    s8 p12[0xE];
    /* 0x20 */ f32 x20;
    s8 p24[0x4];
    /* 0x28 */ f32 x28;
    s8 p2C[0x144];
    /* 0x170 */ s32 x170;
} Unk1266C0;
s8 *shBattleChangeTargetEnemy(SubCharacter *self, s32 dir) {
    s32 res[16];
    s32 i;
    f32 a;

    if (D_00406690 == 0x14) {
        return NULL;
    }
    for (i = 0; i < 0x14 - D_00406690; i++) {
        if (D_003FFC64 == D_00406790[i].chr) {
            continue;
        }
        if ((((Unk1266C0 *)(D_00406790[i].chr))->x10 >> 8) != 2) {
            continue;
        }
        if (((Unk1266C0 *)(D_00406790[i].chr))->x170 & 2) {
            continue;
        }
        a = shAngleRegulate(shAtan2(((Unk1266C0 *)(D_00406790[i].chr))->x28 - self->pos.z, ((Unk1266C0 *)(D_00406790[i].chr))->x20 - self->pos.x) - self->rot.y);
        if (((dir == 1) && !(a <= 0.0f)) || ((dir == -1) && (a < 0.0f))) {
            targetCheckWall(res, (s8 *)self, i, 1);
            if (res[0] == 3) {
                return D_00406790[i].chr;
            }
        }
    }
    return NULL;
}
