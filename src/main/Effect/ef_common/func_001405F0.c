/* CFLAGS: -O2,p */
#include "types.h"
#include "Effect/ef_types.h"

typedef struct { s8 pad[0x10]; u16 n; s8 pad12[0x42]; EffectPart *p; } Obj;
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
