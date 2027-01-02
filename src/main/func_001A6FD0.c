/* stageCallPreDraw: a name of ours, the original name is not known */
#include "types.h"
#include "stage_data.h"

#define NULL ((void *)0)
extern Stage_Data *stage;

void stageCallPreDraw(void) {
    s32 (*temp_v1_2)();
    Stage_Draw *temp_v1;

    if (stage != NULL) {
        temp_v1 = stage->gfw_func;
        if (temp_v1 != NULL) {
            temp_v1_2 = temp_v1->PreDraw;
            if (temp_v1_2 != NULL) {
                temp_v1_2();
            }
        }
    }
}
