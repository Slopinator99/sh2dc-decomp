/* CC: ee-gcc -O2 -G0 */
/* sceMpegAddStrCallback (libmpeg): named after the public Sony SDK function that does the same */
#include "types.h"

struct Ent { u64 key; u64 mask; int func; int arg; };
struct Tab { char pad[0x44]; struct Ent *e; int n; };
struct Obj { char pad[0x40]; struct Tab *t; };
struct Def { u64 id; u64 mask; };
extern struct Def D_003B2140[];
u64 mpegStreamKey(int, int);
int sceMpegAddStrCallback(struct Obj *o, int idx, int arg, int val, int y)
{
    struct Tab *t = o->t;
    struct Ent *e = t->e;
    int old = 0;
    int i;
    u64 key = mpegStreamKey(idx, arg);

    for (i = 0; i < t->n; i++) {
        if (key == e[i].key) {
            old = e[i].func;
            break;
        }
    }
    if (i < 0x40) {
        t->n++;
        e[i].key = key;
        e[i].arg = y;
        e[i].func = val;
        e[i].mask = D_003B2140[idx].mask;
    }
    return old;
}
