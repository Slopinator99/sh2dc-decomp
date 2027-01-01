/* CFLAGS: -O2,p */
#include "types.h"

typedef struct { s8 pad[0xC]; s8 y; s8 x; s8 pad2[2]; u8 l, r, u, d; } Pad;
extern Pad D_003FFAAC;
extern u8 D_003FFC0A;
f32 shAtan2(f32, f32);
f32 PlayerCheckKeyInputStickDir(void) {
    Pad *p = &D_003FFAAC;
    f32 x;
    f32 y;

    if (D_003FFC0A == 1) {
        x = p->x;
        y = p->y;
    } else {
        x = 0.0f;
        y = x;
        if (p->l) {
            x = -127.0f;
        }
        if (p->r) {
            x = 127.0f;
        }
        if (p->u) {
            y = -127.0f;
        }
        if (p->d) {
            y = 127.0f;
        }
    }
    return shAtan2(-x, y);
}
