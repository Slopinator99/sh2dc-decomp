/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[6]; u16 n; } Mot;
typedef struct { s8 pad[0x2C]; u16 cur; u16 end; s8 pad30; s8 st; s8 pad32[2]; Mot *a; Mot *b; } Anm;
s16 shCharacterAnimeFrameGet_(s8 *dp, s32 mode) {
    Anm *a;

    switch (mode) {
    case 0:
    case 2:
        a = (Anm *)(dp + 0x280);
        break;
    case 1:
        a = (Anm *)(dp + 0x1F0);
        break;
    }
    switch (a->st) {
    case 10:
        if (a->end - a->cur == 1) {
            return a->cur - a->a->n;
        } else {
            return a->end - a->a->n;
        }
    }
    if (a->end - a->cur == 1) {
        return a->cur - a->b->n;
    }
    return a->end - a->b->n;
}
