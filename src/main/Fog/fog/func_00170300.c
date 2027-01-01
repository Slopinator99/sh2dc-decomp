/* CFLAGS: -O2,p */
/* fogMoveObj (src/Fog/fog.c, beta debug symbols, gap) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh2_types.h"

s32 fogGetObj(s32);
void fogMoveObj(s32 arg0, s8 *arg1) {
    FOG_OBJ_DATA *temp_v0;
    f32 w;

    temp_v0 = (FOG_OBJ_DATA *)fogGetObj(arg0);
    if (temp_v0 != 0) {
        w = temp_v0->mv[3];
        vuSubXYZ((void *)((s32)temp_v0 + 0x10), (void *)arg1, (void *)temp_v0);
        temp_v0->mv[3] = w;
        vuCopyXYZ((void *)temp_v0, (void *)arg1);
    }
}
