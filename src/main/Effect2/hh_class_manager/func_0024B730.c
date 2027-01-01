/* CFLAGS: -O1,p */
/* ClassAssociation_DataPool_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
s32 memset();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 x00;
    /* 0x04 */ s32 x04;
    /* 0x08 */ s8 *x08;
    /* 0x0C */ s8 *x0C;
} Unk24B730;
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ s8 *x04;
} Unk24B730_2;
s32 ClassAssociation_DataPool_Initialize(Object_Group_Infomeation *arg0, s32 arg1) {
    s32 var_v0;
    u32 var_v1;
    s8 *temp_a0;
    Unk24B730 *temp_s0;
    Unk24B730_2 *var_a0;

    var_v0 = 0;
    if (arg0 != NULL) {
        temp_s0 = (Unk24B730 *)((signed char *)(*(s32 *)&arg0->Association_Info.pDataPool_Info + (arg1 * 0x10)));
        temp_a0 = temp_s0->x08;
        if (temp_a0 != NULL) {
            memset(temp_a0, 0, temp_s0->x00 * temp_s0->x04);
            var_a0 = (Unk24B730_2 *)temp_s0->x08;
            var_v1 = 0;
            while (var_v1 < (temp_s0->x04 - 1)) {
                var_a0->x04 = (s8 *)var_a0 + temp_s0->x00;
                var_v1 += 1;
                var_a0 = (Unk24B730_2 *)var_a0->x04;
            }
            var_a0->x04 = NULL;
            temp_s0->x0C = temp_s0->x08;
            var_v0 = 1;
        }
    }
    return var_v0;
}
