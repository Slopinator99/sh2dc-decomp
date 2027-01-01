/* CFLAGS: -O2,p */
#include "types.h"

s32 sh2gfw_Set_DispOnOffObj();
s32 sh2gfw_Init_DispOnOffObj();
s32 sh2gfw_FastSet_DispOnOffObj();
s32 BgIsOut();

typedef struct { s32 a; s32 b; } E;

void EvDispControlModelExec(E *p) {
    if (BgIsOut(0) != 0) {
        sh2gfw_Init_DispOnOffObj();
        for (; p->a != 0; p++) {
            sh2gfw_FastSet_DispOnOffObj(p->a, p->b);
        }
    } else {
        for (; p->a != 0; p++) {
            sh2gfw_Set_DispOnOffObj(p->a, p->b);
        }
    }
}
