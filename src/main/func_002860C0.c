/* CFLAGS: -O2,p */
/* bgCharaCheckMapEdge: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x14]; s32 unk14, unk18; } R;
s32 LoadBgCharaIsMapEdge(void);
void nowpos(s32 *);
R *bgBlocksAround(f32);
s32 bgCharaCheckMapEdge(void) {
    s32 ids[2];
    s32 v;
    R *r;
    s32 i;

    if (LoadBgCharaIsMapEdge() == 0) {
        return 0;
    }
    nowpos(ids);
    r = bgBlocksAround(2750.0f);
    v = r->unk14;
    for (i = 0; i < 2; i++) {
        if (v != 0 && v == ids[i]) {
            return 0;
        }
    }
    v = r->unk18;
    for (i = 0; i < 2; i++) {
        if (v != 0 && v == ids[i]) {
            return 0;
        }
    }
    return 1;
}
