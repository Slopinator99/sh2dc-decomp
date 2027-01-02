/* CFLAGS: -O2,p */
/* effectPoolIsInBox: a name of ours, the original name is not known */
/* effectPoolIsInBox (static) and effectPoolFindBox: the caller keeps $t0/$a1-$a3 live across the call, which mwcc only
 * does when the callee is a static function defined earlier in the same file. */
#include "types.h"

typedef struct Box {
    f32 x;
    f32 pad4;
    f32 z;
    f32 padC;
    f32 w;
    f32 pad14;
    f32 d;
    f32 pad1C;
    struct Box **child;
} Box;

static int effectPoolIsInBox(Box *b, f32 *p) {
    int r = 0;

    if (b->x < p[0] && p[0] < b->x + b->w) {
        if (b->z < p[2] && p[2] < b->z + b->d) {
            r = 1;
        }
    }
    return r;
}

int effectPoolFindBox(Box *b, f32 *p) {
    int r = 0;
    int i;

    while (b->child != 0) {
        for (i = 0; b->child[i] != 0; i++) {
            r = effectPoolIsInBox(b->child[i], p);
            if (r) {
                b = b->child[i];
                break;
            }
        }
        if (!r) {
            break;
        }
    }
    return r;
}
