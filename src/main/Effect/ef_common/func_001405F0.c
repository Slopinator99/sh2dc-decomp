/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[0x20]; s8 clip[0x30]; s16 vis; s8 pad52[0xE]; } Part;
typedef struct { s8 pad[0x10]; u16 n; s8 pad12[0x42]; Part *p; } Obj;
s32 EFCTClipVertex(void *);
void ClipEffectObject2(Obj *o) {
    s32 i;
    s32 r = 1;

    for (i = 0; i < o->n; i++) {
        if (EFCTClipVertex(o->p[i].clip) == 1) {
            r = 0;
            break;
        }
    }
    for (i = 0; i < o->n; i++) {
        o->p[i].vis = r;
    }
}
