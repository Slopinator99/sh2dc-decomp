/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"
#include "sh2_types.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x990];
    /* 0x990 */ __int128 x990;
    /* 0x9A0 */ __int128 x9A0;
} Unk188650;
void sh2gfw_init_zeroQ_BMAN(sh2gfw_BLOCK_MAN *arg0) {
    s32 var_a1;
    s8 *temp_v1;

    temp_v1 = (s8 *)arg0 + 0x544;
    for (var_a1 = 0; var_a1 < 0x24; var_a1 += 4) {
        ((__int128 *)temp_v1)[var_a1] = 0;
        ((__int128 *)temp_v1)[var_a1 + 1] = 0;
        ((__int128 *)temp_v1)[var_a1 + 2] = 0;
        ((__int128 *)temp_v1)[var_a1 + 3] = 0;
    }
    *(s32 *)&arg0->pKT_GTR = 0;
    *(s32 *)&arg0->pKT_LTR = 0;
    arg0->tr_gbl_gifnum = 0;
    arg0->tr_gifnum = 0;
    arg0->tr_gbl_vunum = 0;
    arg0->tr_vunum = 0;
    arg0->view_clip_flg = 0;
    arg0->view_tile = 0;
    ((Unk188650 *)arg0)->x990 = 0;
    ((Unk188650 *)arg0)->x9A0 = 0;
}
