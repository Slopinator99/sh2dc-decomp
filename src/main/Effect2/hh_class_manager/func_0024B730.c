/* CFLAGS: -O1,p */
/* ClassAssociation_DataPool_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
s32 memset();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 Data_Size;
    /* 0x04 */ s32 Block_Index_Max;
    /* 0x08 */ s8 *pDataPool;
    /* 0x0C */ s8 *pFreeBlock_List;
} DataPool;
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ s8 *x04;
} DataBlock;
s32 ClassAssociation_DataPool_Initialize(Object_Group_Infomeation *arg0, s32 arg1) {
    s32 var_v0;
    u32 var_v1;
    s8 *temp_a0;
    DataPool *temp_s0;
    DataBlock *var_a0;

    var_v0 = 0;
    if (arg0 != NULL) {
        temp_s0 = (DataPool *)((signed char *)(*(s32 *)&arg0->Association_Info.pDataPool_Info + (arg1 * 0x10)));
        temp_a0 = temp_s0->pDataPool;
        if (temp_a0 != NULL) {
            memset(temp_a0, 0, temp_s0->Data_Size * temp_s0->Block_Index_Max);
            var_a0 = (DataBlock *)temp_s0->pDataPool;
            var_v1 = 0;
            while (var_v1 < (temp_s0->Block_Index_Max - 1)) {
                var_a0->x04 = (s8 *)var_a0 + temp_s0->Data_Size;
                var_v1 += 1;
                var_a0 = (DataBlock *)var_a0->x04;
            }
            var_a0->x04 = NULL;
            temp_s0->pFreeBlock_List = temp_s0->pDataPool;
            var_v0 = 1;
        }
    }
    return var_v0;
}
