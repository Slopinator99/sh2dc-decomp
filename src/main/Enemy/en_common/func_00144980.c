/* CFLAGS: -O2,p */
#include "types.h"
#include "stage_data.h"

extern Stage_Data *stage;
s32 enGetPlace(void) {
    s32 r = 0;

    switch (stage->glb_crd) {
    case 9:
        r = 1;
        break;
    case 10:
        r = 2;
        break;
    case 11:
        r = 3;
        break;
    case 12:
        r = 4;
        break;
    case 13:
        r = 5;
        break;
    }
    return r;
}
