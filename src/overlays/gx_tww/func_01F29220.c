/* CFLAGS: -O1,p */
#include "types.h"

typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
s32 shCharacterGetSubCharacter();
s32 CharaWorkCreate();
void shCharacterHumanDMARAnimeSet();
extern s32 D_01F2E760;

void func_01F29220(void) {
    V4 v;
    V4 *pv;
    s32 r;

    if (!((*(volatile u32 *)0x011377C0 >> 24) & 1)) {
        r = shCharacterGetSubCharacter(0x106, 0);
        if (r == 0) {
            pv = &v;
            pv->q.v = 0;
            v.f[1] = 3.1415927f;
            r = CharaWorkCreate(0x106, 0, &D_01F2E760, pv, 0);
            if (r != 0) {
                shCharacterHumanDMARAnimeSet(r, 0xD4D);
            }
        }
    }
}
