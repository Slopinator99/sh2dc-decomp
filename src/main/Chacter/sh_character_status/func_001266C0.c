/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
f32 func_001751B0(f32);
f32 func_00175220(f32, f32);
void func_00125A90(s32 *, s8 *, s32, s32);
extern s32 D_00406690;
typedef struct { s8 *chr; f32 dist; u8 fl; } Ent;
extern Ent D_00406790[];
extern s8 *D_003FFC64;

#define FL(p, o) M2C_FIELD(p, f32 *, o)
s8 *func_001266C0(s8 *self, s32 dir) {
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
        if ((M2C_FIELD(D_00406790[i].chr, s16 *, 0x10) >> 8) != 2) {
            continue;
        }
        if (M2C_FIELD(D_00406790[i].chr, s32 *, 0x170) & 2) {
            continue;
        }
        a = func_001751B0(func_00175220(FL(D_00406790[i].chr, 0x28) - FL(self, 0x28), FL(D_00406790[i].chr, 0x20) - FL(self, 0x20)) - FL(self, 0x34));
        if (((dir == 1) && !(a <= 0.0f)) || ((dir == -1) && (a < 0.0f))) {
            func_00125A90(res, self, i, 1);
            if (res[0] == 3) {
                return D_00406790[i].chr;
            }
        }
    }
    return NULL;
}
