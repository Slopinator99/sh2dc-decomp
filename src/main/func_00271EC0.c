/* CFLAGS: -O2,p */
/* shadowGetParamRoomB: a name of ours, the original name is not known */
#include "version.h"
#include "vector_types.h"
/* Per-room shadow parameters, second table (placed by address before get_demo_frame, src/sh2shd/sh2shd_shadow_env.c) */
typedef struct {
    short a;
    short level;        /* 0x02 */
    float range;        /* 0x04 */
} ShadowParam;
typedef struct {
    char pad00[4];
    unsigned short id;  /* 0x04 */
    char pad06[0xA];
    float pos[4];       /* 0x10 */
    float dir[4];       /* 0x20 */
    float light_param_0;          /* 0x30 */
    float light_param_1;          /* 0x34 */
    float light_param_2;          /* 0x38 */
} ShadowLight;
extern ShadowParam D_003A2658;
extern float D_01144FB0;
extern int D_01137720;
float get_demo_frame(void);          /* get_demo_frame */
void vwGetViewPosition(FloatVec4 *v);       /* vwGetViewPosition */

void shadowGetParamRoomB(ShadowParam *out, ShadowLight *l, int room) {
    float f;
    FloatVec4 v;

    *out = D_003A2658;
    switch (room) {
    case 0:
        break;
    case 9:
        out->level = 999;
        break;
    case 0xC:
        if (l->id == 0x422) {
            out->level = 999;
        }
        break;
    case 0xD:
        out->level = 999;
        break;
    case 0xE:
        f = get_demo_frame();
        if (!(f <= 394.0f) && l->id == 0x208) {
            out->level = 666;
        }
        out->level = 999;
        out->range = 6000.0f;
        break;
    case 0x13:
        out->range = 4000.0f;
        break;
    case 0x19:
        out->range = 2000.0f;
        break;
    case 0x1A:
        out->level = 999;
        if (l->id == 0x108) {
            out->range = 2000.0f;
        }
        if (l->id == 0x108 || l->id == 0x42F) {
            l->pos[0] = 15850.0f;
            l->pos[1] = -1500.0f;
            l->pos[2] = 18650.0f;
            l->pos[3] = 1.0f;
            l->dir[3] = 0.0f;
            l->dir[2] = 0.0f;
            l->dir[0] = 0.0f;
            l->dir[1] = 1.0f;
            l->light_param_0 = 0.707f;
            l->light_param_1 = 0.707f;
            l->light_param_2 = 5000.0f;
        }
        break;
    case 0x1D:
        break;
    case 0x21:
        out->level = 999;
        break;
    case 0x22:
        out->level = 999;
        break;
    case 0x23:
        break;
    case 0x27:
        vwGetViewPosition(&v);
        f = get_demo_frame();
        if (!(v.v[0] <= -141000.0f) && v.v[2] < -101000.0f) {
            out->level = 666;
        } else {
            out->level = 999;
        }
        out->range = 2000.0f;
        if (!(f <= 2860.0f)) {
            out->level = 666;
        }
        break;
    case 0x28:
        break;
    case 0x29:
        f = get_demo_frame();
        if (!(f <= 784.0f) && f < 875.0f) {
            out->level = 666;
        } else {
            out->level = 999;
        }
        break;
    case 0x2C:
        break;
    case 0x2D:
        out->level = 999;
        break;
    case 0x2F:
        out->level = 999;
        if (D_01144FB0 < 758.0f) {
            out->range = 2000.0f;
        } else {
            out->range = 800.0f;
        }
        break;
    case 0x3F:
        out->level = 999;
        break;
    case 0x43:
        break;
    case 0x44:
        f = get_demo_frame();
        if (l->id == 0x107) {
            if (!(f < 136.0f) && f <= 191.0f) {
                out->level = 666;
            } else if (!(f < 191.0f) && f < 951.0f) {
                out->level = 999;
            } else if (!(f < 951.0f)) {
                out->level = 999;
            }
        }
        if (l->id == 0x204) {
            if (!(f < 130.0f) && f <= 200.0f) {
                out->level = 666;
            }
            if (!(f < 470.0f) && f <= 490.0f) {
                out->level = 666;
            }
        }
        break;
    case 0x48:
    case 0x49:
        out->level = 999;
        break;
    case 0x4A:
        break;
    case 0x4E:
        if (D_01137720 == 0x18) {
            if (get_demo_frame() < 781.0f) {
                l->pos[0] = -60000.0f;
                l->pos[1] = -2500.0f;
                l->pos[2] = 57150.0f;
                l->pos[3] = 1.0f;
                l->dir[0] = 0.0f;
                l->dir[1] = 1.0f;
                l->dir[2] = 0.0f;
                l->dir[3] = 0.0f;
            } else if (get_demo_frame() < 1421.0f) {
                l->pos[0] -= 50.0f;
                l->pos[1] -= 100.0f;
            }
        }
        break;
    case 0x53:
        out->level = 999;
        break;
    case 0x54:
        out->level = 999;
        break;
#ifndef VERSION_2001
    case 0x63:
        out->level = 999;
#endif
        break;
    }
}
