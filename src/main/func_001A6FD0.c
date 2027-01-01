#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
extern void *stage;

void func_001A6FD0(void) {
    s32 (*temp_v1_2)();
    void *temp_v1;

    if (stage != NULL) {
        temp_v1 = M2C_FIELD(stage, void **, 0x34);
        if (temp_v1 != NULL) {
            temp_v1_2 = M2C_FIELD(temp_v1, s32 (**)(), 4);
            if (temp_v1_2 != NULL) {
                temp_v1_2();
            }
        }
    }
}
