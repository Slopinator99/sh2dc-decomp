/* DrawSpecialPolyforDemo (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
#include "types.h"
#include "stage_data.h"

#define NULL ((void *)0)
extern Stage_Data *stage;

s32 DrawSpecialPolyforDemo(void) {
    Stage_Draw *temp_v0;
    s32 (*temp_v0_2)();

    if (stage != NULL) {
        temp_v0 = stage->gfw_func;
        if (temp_v0 != NULL) {
            temp_v0_2 = temp_v0->SpecDraw;
            if (temp_v0_2 != NULL) {
                temp_v0_2();
                return 1;
            }
        }
    }
    return 0;
}
