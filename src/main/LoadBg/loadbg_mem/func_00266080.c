/* loadBgMem_CheckRequest (src/LoadBg/loadbg_mem.c, beta debug symbols, fill) */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
s32 _loadBgMem_CmpUnitLR();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0xC];
    /* 0x0C */ s32 x0C;
} Unk266080;
s32 loadBgMem_CheckRequest(_loadBgMem_LoadCtrl *arg0, s32 *arg1) {
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;

    if (arg0 == NULL) {
        if (arg1 != NULL) {
            *arg1 = 1;
        }
        return 1;
    }
    var_s2 = arg0->Units;
    var_s0 = *(s32 *)&arg0->UnitLArray;
    var_s1 = *(s32 *)&arg0->UnitRArray;
    var_s3 = 0;
    var_s4 = 0;
    while (var_s2 > 0) {
        temp_v0 = _loadBgMem_CmpUnitLR(var_s0, var_s1);
        switch (temp_v0) {
        case 3:
            var_s3 += 1;
            var_s4 += 1;
            break;
        case 1:
            var_s4 += 1;
            break;
        case 0:
            var_s3 += 1;
            var_s4 += 1;
            break;
        case -1:
            var_s3 += 1;
            var_s4 += 1;
            break;
        case -2:
            var_s3 += 1;
            var_s4 += 1;
            break;
        case -5:
        case -4:
        case -3:
        case 2:
        case 4:
            break;
        }
        var_s2 -= 1;
        var_s0 += 0x10;
        var_s1 += 0x10;
    }
    var_s2 = 0;
    for (var_s1 = *(s32 *)&arg0->headR; var_s1 != 0; var_s1 = ((Unk266080 *)var_s1)->x0C) {
        var_s2++;
    }
    if (arg1 != NULL) {
        *arg1 = var_s4;
    }
    return var_s3;
}
