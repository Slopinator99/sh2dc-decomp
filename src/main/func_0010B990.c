/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
typedef struct { u16 id; s8 pad[10]; } Ent;
extern s8 *D_003FF780;
extern Ent D_002D19D0[];
extern Ent *D_003FFCD0;
Ent *func_0010B990(s32 id) {
    s32 i = 0;
    s32 k;

#ifndef VERSION_2001
    if (M2C_FIELD(D_003FF780, s16 *, 0x10) == 0x10E) {
        if (id == 0x4E21) {
            return D_002D19D0;
        }
        for (; (k = D_002D19D0[i].id) != 0LL; i++) {
            if (id == k) {
                return &D_002D19D0[i];
            }
        }
    } else
#endif
{
        for (; (k = D_003FFCD0[i].id) != 0LL; i++) {
            if (id == k) {
                return &D_003FFCD0[i];
            }
        }
    }
    return NULL;
}
