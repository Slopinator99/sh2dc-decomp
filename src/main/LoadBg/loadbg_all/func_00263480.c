/* loadBgAll_SetCheckRequestOutdoor2x2 (src/LoadBg/loadbg_all.c, beta debug symbols, align) */
#include "types.h"

#define NULL ((void *)0)
s32 loadBg2x2_SetRequestOutdoor();
extern s8 *D_0120E010;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    /* 0x04 */ s32 x04;
    /* 0x08 */ s32 x08;
    s8 p0C[0x4];
    /* 0x10 */ f32 x10;
} Unk263480;
s32 loadBgAll_SetCheckRequestOutdoor2x2(void) {
    s8 **var_s0;
    s32 var_s1;
    Unk263480 *temp_v1;

    var_s1 = 0;
    var_s0 = &D_0120E010;
    while ((temp_v1 = (Unk263480 *)*var_s0) != NULL) {
        if (temp_v1->x10 < 2.5e7f) {
            var_s1 += 1;
            loadBg2x2_SetRequestOutdoor(var_s1, 0, temp_v1->x04, temp_v1->x08, temp_v1->x00);
        }
        var_s0 += 1;
    }
    return var_s1;
}
