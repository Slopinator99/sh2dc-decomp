/* CFLAGS: -O2,p */
/* targetFindAttacker: a name of ours, the original name is not known */
#include "types.h"

typedef struct { s8 pad[0x10]; s16 id; s8 pad12[0x170 - 0x12]; s32 flag; } Chr;
typedef struct { Chr *chara; s32 a; s32 b; } Tgt;
extern s32 D_00406690;
extern Tgt D_00406790[];
void targetCheckWall(s32 *, s32, s32, s32);
Chr *targetFindAttacker(s32 me) {
    s32 i;
    s32 buf[16];
    Chr *found = 0;
    Tgt *t;

    if (D_00406690 == 20) {
        return 0;
    }
    for (i = 0; i < 20 - D_00406690; i++) {
        t = &D_00406790[i];
        if ((t->chara->id >> 8) == 2 && !(t->chara->flag & 2)) {
            targetCheckWall(buf, me, i, 1);
            if (buf[0] == 3 && (Chr *)buf[4] == t->chara) {
                if (t->chara->flag & 4) {
                    if (found == 0) {
                        found = t->chara;
                    }
                } else {
                    return t->chara;
                }
            }
        }
    }
    return found;
}
