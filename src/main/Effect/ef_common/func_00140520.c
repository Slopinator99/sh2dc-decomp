/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[0x20]; s8 clip[0x30]; s16 vis; s8 pad52[0xE]; } Part;
typedef struct { s8 pad[0x10]; u16 n; s8 pad12[0x42]; Part *p; } Obj;
s32 func_001406C0(void *);
void func_00140520(Obj *o) {
    s32 i;
    s32 r = 0;

    for (i = 0; i < o->n; i++) {
        if (func_001406C0(o->p[i].clip) == 0) {
            r = 1;
            break;
        }
    }
    for (i = 0; i < o->n; i++) {
        o->p[i].vis = r;
    }
}
