/* CFLAGS: -O2,p */
#include "types.h"
#include "stage_data.h"

extern Stage_Data *stage;
extern u32 D_011377CC;
s32 enGetStage(void) {
    s32 r = 0;

    switch (stage->glb_crd) {
    case 1:
        r = 0;
        break;
    case 2:
        if ((D_011377CC >> 27) & 1) {
            r = 2;
        } else {
            r = 1;
        }
        break;
    case 3:
        if ((D_011377CC >> 27) & 1) {
            r = 4;
        } else {
            r = 3;
        }
        break;
    case 4:
        r = 5;
        break;
    }
    return r;
}
