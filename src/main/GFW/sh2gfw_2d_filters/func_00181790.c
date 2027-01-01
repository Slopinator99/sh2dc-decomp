/* Exec_PostDraw_OVfunc (src/GFW/sh2gfw_2d_filters.c, beta debug symbols, exact) */
#include "types.h"
#include "stage_data.h"

#define NULL ((void *)0)
extern Stage_Data *stage;

void Exec_PostDraw_OVfunc(void) {
    s32 (*temp_v1_2)();
    Stage_Draw *temp_v1;

    if (stage != NULL) {
        temp_v1 = stage->gfw_func;
        if (temp_v1 != NULL) {
            temp_v1_2 = temp_v1->PostDraw;
            if (temp_v1_2 != NULL) {
                temp_v1_2();
            }
        }
    }
}
