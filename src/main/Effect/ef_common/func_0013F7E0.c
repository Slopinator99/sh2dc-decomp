/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { u16 n; s16 cur; f32 spd; f32 t; s16 start; s16 end; u8 loop; u8 st; s8 pad12[2]; void (*cb)(s8 *); } An;
f32 EFCTGetPassingTimePerFrame(void);
s32 EFCTAutoNextFrame(s8 *ef) {
    s32 r = 0;
    An *a = M2C_FIELD(ef, An **, 0x58);

    if (a->st == 0) {
        a->cur = a->start;
        a->t = 0;
        a->st = 1;
        if (a->cb != 0) {
            a->cb(ef);
        }
        return 1;
    }
    if (a->st == 1) {
        a->t += EFCTGetPassingTimePerFrame();
        if (a->t < a->spd) {
            return 0;
        }
        *(s32 *)&a->t = 0;
        if (a->cur == a->end) {
            if (a->loop == 0) {
                a->st = 2;
            } else {
                a->cur = a->start;
            }
        } else if (a->start > 0) {
            if (a->cur < a->n - 1) {
                a->cur++;
            } else {
                a->cur = 0;
            }
        } else if (a->start == 0) {
            a->cur++;
        }
        r = 1;
    }
    return r;
}
