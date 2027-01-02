/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s32 chara; s32 a; s32 b; } Tgt;
extern s32 D_00406690;
extern Tgt D_00406790[];
void targetCheckWall(s32 *, s32, s32, s32);
s32 shBattleGetTargetChara(s32 chara, s32 mode) {
    s32 buf[16];
    s32 i;

    switch (mode) {
    case 0:
        if (D_00406690 == 20) {
            return 0;
        }
        for (i = 0; i < 20 - D_00406690; i++) {
            targetCheckWall(buf, chara, i, 1);
            if (buf[0] != 1 && buf[0] != 2) {
                return D_00406790[i].chara;
            }
        }
        break;
    case 1:
        return 0;
    }
    return 0;
}
