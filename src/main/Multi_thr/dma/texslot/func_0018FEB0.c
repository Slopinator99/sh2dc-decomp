/* texSlotInit (src/Multi_thr/dma/texslot.c, beta debug symbols, exact) */
#include "types.h"

s32 func_001E9E20(s32, s32, s8 *);

typedef struct {
    s32 used;
    s32 id;
    s32 c;
    s32 d;
} Slot;
extern Slot D_002DF7A0[5];

s32 func_0018FEB0(void) {
    s32 i;
    s32 v;

    for (i = 0; i < 5; i++) {
        if (D_002DF7A0[i].used == 0) {
            v = func_001E9E20(1, 1, (s8 *)"for exclusively using one of tex slots");
            if (v != -1) {
                D_002DF7A0[i].id = v;
                D_002DF7A0[i].used = 1;
                D_002DF7A0[i].c = -1;
            }
        }
    }
    return 1;
}
