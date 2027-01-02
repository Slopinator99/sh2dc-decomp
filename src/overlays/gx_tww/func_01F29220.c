/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

s32 shCharacterGetSubCharacter();
s32 CharaWorkCreate();
void shCharacterHumanDMARAnimeSet();
extern s32 D_01F2E760;

void func_01F29220(void) {
    QuadWordVec v;
    QuadWordVec *pv;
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
