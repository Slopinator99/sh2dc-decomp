#include "types.h"

s32 func_001BAAB0();
s8 *func_001E9930(s32, s32);
typedef struct {
    s32 id;
    u8 pad[0x28];
    s32 tbl[4];   /* 0x2C */
} Bg1x1Work;
extern Bg1x1Work D_003996E0;

s32 func_0027C140(void) {
    Bg1x1Work *b;
    s32 id;
    s32 i;
    s32 v;

    b = &D_003996E0;
    id = D_003996E0.id;
    if (func_001BAAB0(id) != 0) {
        return *(s32 *)(func_001E9930(id & 0xFF, 1) + 0x10);
    }
    v = 0;
    for (i = 0; i < 4; i++) {
        if (b->tbl[i] == 0) {
            break;
        }
        v = *(s32 *)(func_001E9930(id & 0xFF, b->tbl[i]) + 0x10);
        if (v != 0) {
            break;
        }
    }
    return v;
}
