/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[0x20]; s8 clip[0x30]; s16 vis; s8 pad52[0xE]; } Part;
typedef struct { Part p[4]; } Glass;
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
