/* vcSetWatchTgtYParam (src/view/vc_main.c, beta debug symbols, exact) */
#include "sh2_types.h"
typedef struct A {
    char pad[4];
    float f4;
} A;


void vcSetWatchTgtYParam(A *a0, _VC_WORK *a1, int a2, float a3) {
    switch (a2 & 0xFF) {
    case 3:
        a0->f4 = a1->chara_center_y;
        break;
    default:
        a0->f4 = a3;
        break;
    }
}
