/* CFLAGS: -O2,p */
/* vcWarpForFixAngCam (src/view/vc_newest.c, beta debug symbols, exact) */
#include "sh2_types.h"
typedef struct {
    char pad00[0x40];
    int type;           /* 0x40 */
    char pad44[0x30];
    float ang;          /* 0x74 */
} VcRoad;
float shAngleRegulate(float a);           /* shAngleRegulate */
extern unsigned short D_010F6DD8;

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

void vcWarpForFixAngCam(_VC_WORK *vc) {
    float a;

    a = shAngleRegulate(((VcRoad *)vc->cur_near_road.road_p)->ang + vc->fix_man.add_ang_y);
    if (fabsf(shAngleRegulate(vc->chara_eye_ang_y - a)) < 2.3561945f) {
        return;
    }
    if (((VcRoad *)vc->cur_near_road.road_p)->type != 1) {
        return;
    }
    D_010F6DD8 |= 0x1C;
    vc->fix_man.exception_f = vc->fix_man.exception_f ? 0 : 1;
    if (vc->fix_man.exception_f) {
        vc->fix_man.add_ang_y += 3.1415927f;
    } else {
        vc->fix_man.add_ang_y -= 3.1415927f;
    }
    switch (vc->cur_near_road.rd_dir_type) {
    case 0:
        if (-1.5707964f <= a && a < 1.5707964f) {
            vc->fix_man.add_rd_z += 800.0f;
        } else {
            vc->fix_man.add_rd_z -= 800.0f;
        }
        break;
    case 1:
        if (!(a <= 0.0f)) {
            vc->fix_man.add_rd_x += 800.0f;
        } else {
            vc->fix_man.add_rd_x -= 800.0f;
        }
        break;
    }
}
