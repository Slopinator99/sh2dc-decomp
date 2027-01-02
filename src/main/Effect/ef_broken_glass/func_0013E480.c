/* CFLAGS: -O2,p */
#include "types.h"
#include "Effect/ef_types.h"

typedef struct { EffectPart p[4]; } Glass;
s32 EFCTClipVertex(void *);
s32 ClipParticle(Glass *g) {
    s32 i;
    s32 r = 0;

    for (i = 0; i < 4; i++) {
        if (EFCTClipVertex(g->p[i].clip) == 0) {
            r = 1;
            break;
        }
    }
    for (i = 0; i < 4; i++) {
        g->p[i].vis = r;
    }
    return r;
}
