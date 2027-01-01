/* DrawSpecialPolyforDemo (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
extern void *stage;

s32 DrawSpecialPolyforDemo(void) {
    s32 (**temp_v0)();
    s32 (*temp_v0_2)();

    if (stage != NULL) {
        temp_v0 = M2C_FIELD(stage, s32 (***)(), 0x34);
        if (temp_v0 != NULL) {
            temp_v0_2 = *temp_v0;
            if (temp_v0_2 != NULL) {
                temp_v0_2();
                return 1;
            }
        }
    }
    return 0;
}
