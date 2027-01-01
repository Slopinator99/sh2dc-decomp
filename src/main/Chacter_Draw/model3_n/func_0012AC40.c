/* Exec_ModelDraw_OVFunc (src/Chacter_Draw/model3_n.c, beta debug symbols, exact) */
#include "types.h"
#include "stage_data.h"

#define NULL ((void *)0)
extern s32 D_00451710;
extern Stage_Data *stage;

void Exec_ModelDraw_OVFunc(s32 a0) {
    s32 (*temp_v1_2)();
    Stage_Draw *temp_v1;

    if (stage != NULL) {
        temp_v1 = stage->gfw_func;
        if (temp_v1 != NULL) {
            temp_v1_2 = temp_v1->CharaDraw_Hook;
            if (temp_v1_2 != NULL) {
                temp_v1_2(a0, &D_00451710);
            }
        }
    }
}
