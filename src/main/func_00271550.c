/* CFLAGS: -O2,p */
/* shadowGetParamByStage: a name of ours, the original name is not known */
/* Per-stage/room shadow parameters (placed by address before get_demo_frame, src/sh2shd/sh2shd_shadow_env.c) */
#include "version.h"
#include "vector_types.h"
typedef struct {
    short a;
    short level;        /* 0x02 */
    float range;        /* 0x04 */
} ShadowParam;
typedef struct {
    char pad00[0x20];
    float pos[4];       /* 0x20 */
} ShModel;
typedef struct {
    ShModel *model;     /* 0x00 */
    unsigned short id;  /* 0x04 */
    char pad06[0xA];
    float pos[4];       /* 0x10 */
    float dir[4];       /* 0x20 */
    float light_param_0;          /* 0x30 */
    float light_param_1;          /* 0x34 */
    float light_param_2;          /* 0x38 */
} ShadowLight;
int sh2gfw_Check_JmsSpotOnOff(void);            /* sh2gfw_Check_JmsSpotOnOff */
void vwGetViewPosition(FloatVec4 *v);       /* vwGetViewPosition */
int isNear(float a, float b, float tol);

void shadowGetParamByStage(ShadowParam *out, ShadowLight *l, int stage, int room) {
    float x;
    float z;
    FloatVec4 v;

    if (stage > 0 && stage < 6) {
        out->range = 5000.0f;
    } else {
        out->range = 4000.0f;
    }
    switch (stage) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        break;
    case 8:
        out->level = 999;
        break;
    case 9:
        switch (room) {
        case 0x16:
            out->level = 999;
            out->range = 4000.0f;
            break;
        case 0x1E:
            out->range = 2000.0f;
            break;
        case 0x2A:
            break;
        case 0x32:
            if (sh2gfw_Check_JmsSpotOnOff() == 0) {
                vwGetViewPosition(&v);
                if (!(v.v[2] <= 11000.0f) || !(l->model->pos[2] <= 10800.0f)) {
                    x = l->model->pos[0];
                    if (!(x <= -105000.0f) && x < -101700.0f) {
                        out->level = 666;
                    }
                }
            }
            break;
        case 0x58:
            out->range = 3000.0f;
            out->level = 999;
            break;
        }
        break;
    case 10:
        if (l->id == 0x105 || l->id == 0x106) {
            if (sh2gfw_Check_JmsSpotOnOff() != 0) {
                out->level = 999;
            } else if (room == 0x79) {
                out->level = 666;
            }
        }
        switch (room) {
        case 1:
            x = l->model->pos[0];
            if (x < -19400.0f && !(x <= -20400.0f) && !(l->model->pos[2] <= -17000.0f)) {
                out->level = 999;
            }
            break;
        case 0x25:
            if (l->id == 0x203) {
                out->level = 999;
            }
            break;
        case 0xBE:
            if (l->id == 0x40B) {
                out->level = 999;
            }
            break;
        case 0xE6:
            out->level = 999;
            x = l->model->pos[0];
            if ((!(x < 15800.0f) && x <= 20200.0f && !((z = l->model->pos[2]) < -256000.0f) && z <= -252150.0f) ||
                (!((z = l->model->pos[2]) < -252150.0f) && z <= -251000.0f && x <= 18800.0f && !(x < 18000.0f))) {
                out->range = 6000.0f;
                l->pos[0] = 18000.0f;
                l->pos[1] = -2227.0f;
                l->pos[2] = -254400.0f;
                l->dir[0] = 0.0f;
                l->dir[1] = 1.0f;
                l->dir[2] = 0.0f;
            }
            break;
        }
        break;
    case 11:
        switch (room) {
        case 0xF:
            out->level = 999;
            break;
        case 0x61:
            out->level = 999;
            l->pos[1] = -1000.0f;
            break;
        case 0x6D:
            out->range = 6000.0f;
            break;
        case 0x91:
            if (!(l->id < 0x100) && l->id < 0x104) {
                out->level = 999;
            }
            break;
        }
        break;
    case 13:
        if (room == 0x19) {
            l->light_param_2 = 8000.0f;
            out->level = 999;
        }
        break;
#ifndef VERSION_2001
    case 16:
        switch (room) {
        case 0x21:
            if (l->model->pos[1] < -1900.0f && !(l->pos[1] <= -1900.0f)) {
                out->level = 666;
            } else if (l->model->pos[2] < 60000.0f) {
                if (isNear(l->pos[0], 18839.0f, 10.0f) && isNear(l->pos[2], 61001.0f, 10.0f)) {
                    out->level = 666;
                }
            } else {
                if (isNear(l->pos[0], 18200.0f, 10.0f) && isNear(l->pos[2], 58040.0f, 10.0f)) {
                    out->level = 666;
                }
            }
            break;
        }
        break;
#endif
    }
}
