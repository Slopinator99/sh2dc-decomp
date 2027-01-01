/* Exec_ModelDraw_OVFunc (src/Chacter_Draw/model3_n.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
extern s32 D_00451710;
extern void *stage;

void Exec_ModelDraw_OVFunc(s32 a0) {
    s32 (*temp_v1_2)();
    void *temp_v1;

    if (stage != NULL) {
        temp_v1 = M2C_FIELD(stage, void **, 0x34);
        if (temp_v1 != NULL) {
            temp_v1_2 = M2C_FIELD(temp_v1, s32 (**)(), 0xC);
            if (temp_v1_2 != NULL) {
                temp_v1_2(a0, &D_00451710);
            }
        }
    }
}
