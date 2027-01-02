/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
/* vcMakeIdealCamPosForLocusCircleCam (src/view/vc_main.c, beta debug symbols, align) */
#include "sh_vu_inline.h"
#include "sh2_types.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
/* camera area, see vcSetNearRoadAryByCharaPos */
typedef struct {
    f32 lim_sw_x0;
    f32 lim_sw_z0;
    s8 p8[8];
    f32 lim_sw_x2;
    f32 lim_sw_z2;
    s8 p18[0x58];
    f32 tmp_cir_origin_x;
    f32 tmp_cir_origin_z;
    f32 tmp_cir_ang_y;
    f32 tmp_cir_radius;
} Road;

f32 shAngleRegulate(f32);
f32 shAtan2(f32, f32);
f32 shSinF(f32);
f32 shCosF(f32);
extern u16 D_010F6DD8;

void vcMakeIdealCamPosForLocusCircleCam(Vec3Xyz *out, _VC_WORK *w) {
    VuVec center;
    VuVec radius;
    f32 diff;
    f32 ang;
    f32 k;

    ang = shAngleRegulate(((Road *)w->cur_near_road.road_p)->tmp_cir_ang_y);
    k = ((Road *)w->cur_near_road.road_p)->tmp_cir_radius;
    if (D_010F6DD8 & 0x20) {
        *(u128 *)w->cir_man.sw_l = 0;
        vuUnitW(w->cir_man.origin);
        w->cir_man.sw_l[0] = fpAbs(w->cur_near_road.sw.max_hx - w->cur_near_road.sw.min_hx);
        w->cir_man.sw_l[2] = fpAbs(w->cur_near_road.sw.max_hz - w->cur_near_road.sw.min_hz);
        if ((-3.1415927f <= ang) && (ang < -1.5707964f)) {
            w->cir_man.origin[0] = fpMax(((Road *)w->cur_near_road.road_p)->lim_sw_x0, ((Road *)w->cur_near_road.road_p)->lim_sw_x2);
            w->cir_man.origin[2] = fpMax(((Road *)w->cur_near_road.road_p)->lim_sw_z0, ((Road *)w->cur_near_road.road_p)->lim_sw_z2);
        } else if ((-1.5707964f <= ang) && (ang < 0.0f)) {
            w->cir_man.origin[0] = fpMax(((Road *)w->cur_near_road.road_p)->lim_sw_x0, ((Road *)w->cur_near_road.road_p)->lim_sw_x2);
            w->cir_man.origin[2] = fpMin(((Road *)w->cur_near_road.road_p)->lim_sw_z0, ((Road *)w->cur_near_road.road_p)->lim_sw_z2);
        } else if ((0.0f <= ang) && (ang < 1.5707964f)) {
            w->cir_man.origin[0] = fpMin(((Road *)w->cur_near_road.road_p)->lim_sw_x0, ((Road *)w->cur_near_road.road_p)->lim_sw_x2);
            w->cir_man.origin[2] = fpMin(((Road *)w->cur_near_road.road_p)->lim_sw_z0, ((Road *)w->cur_near_road.road_p)->lim_sw_z2);
        } else {
            w->cir_man.origin[0] = fpMin(((Road *)w->cur_near_road.road_p)->lim_sw_x0, ((Road *)w->cur_near_road.road_p)->lim_sw_x2);
            w->cir_man.origin[2] = fpMax(((Road *)w->cur_near_road.road_p)->lim_sw_z0, ((Road *)w->cur_near_road.road_p)->lim_sw_z2);
        }
    }
    if ((((Road *)w->cur_near_road.road_p)->tmp_cir_origin_x != 0.0f) && (((Road *)w->cur_near_road.road_p)->tmp_cir_origin_z != 0.0f)) {
        center[0] = ((Road *)w->cur_near_road.road_p)->tmp_cir_origin_x;
        center[2] = ((Road *)w->cur_near_road.road_p)->tmp_cir_origin_z;
    } else {
        vuCopy(center, w->cir_man.origin);
    }
    vuCopy(radius, w->cir_man.sw_l);
    diff = shAtan2(w->chara_pos[2] - center[2], w->chara_pos[0] - center[0]) - ang;
    diff *= 2.0f;
    if ((-3.1415927f <= ang) && (ang < -1.5707964f)) {
        if (diff > 0.0f) {
            out->x = (center[0] - radius[0]) - (k * shSinF(diff));
            out->z = center[2] - (radius[2] * shCosF(diff));
        } else if (diff < 0.0f) {
            out->x = center[0] - (radius[0] * shCosF(diff));
            out->z = (center[2] - radius[2]) - (k * -shSinF(diff));
        } else {
            out->x = center[0] - radius[0];
            out->z = center[2] - radius[2];
        }
    } else if ((-1.5707964f <= ang) && (ang < 0.0f)) {
        if (diff > 0.0f) {
            out->x = center[0] - (radius[0] * shCosF(diff));
            out->z = center[2] + radius[2] + (k * shSinF(diff));
        } else if (diff < 0.0f) {
            out->x = (center[0] - radius[0]) - (k * -shSinF(diff));
            out->z = center[2] + (radius[2] * shCosF(diff));
        } else {
            out->x = center[0] - radius[0];
            out->z = center[2] + radius[2];
        }
    } else if ((0.0f < ang) && (ang < 1.5707964f)) {
        if (diff > 0.0f) {
            out->x = center[0] + radius[0] + (k * shSinF(diff));
            out->z = center[2] + (radius[2] * shCosF(diff));
        } else if (diff < 0.0f) {
            out->x = center[0] + (radius[0] * shCosF(diff));
            out->z = center[2] + radius[2] + (k * -shSinF(diff));
        } else {
            out->x = center[0] + radius[0];
            out->z = center[2] + radius[2];
        }
    } else if (diff > 0.0f) {
        out->x = center[0] + (radius[0] * shCosF(diff));
        out->z = (center[2] - radius[2]) - (k * shSinF(diff));
    } else if (diff < 0.0f) {
        out->x = center[0] + radius[0] + (k * -shSinF(diff));
        out->z = center[2] - (radius[2] * shCosF(diff));
    } else {
        out->x = center[0] + radius[0];
        out->z = center[2] - radius[2];
    }
    out->y = w->ideal_cam_pos_h;
}
