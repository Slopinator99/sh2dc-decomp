/* CFLAGS: -O2,p */
#include "types.h"
#include "Effect/ef_types.h"

typedef struct { s8 pad[0x10]; u16 n; s8 pad12[0x42]; EffectPart *p; } Obj;
s32 EFCTClipVertex(void *);
void ClipEffectObject(Obj *o) {
    s32 i;
    s32 r = 0;

    for (i = 0; i < o->n; i++) {
        if (EFCTClipVertex(o->p[i].clip) == 0) {
            r = 1;
            break;
        }
    }
    for (i = 0; i < o->n; i++) {
        o->p[i].vis = r;
    }
}
