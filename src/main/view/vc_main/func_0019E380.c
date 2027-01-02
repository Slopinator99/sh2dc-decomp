/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sh_vu_inline2.h"

typedef struct {
    f32 lim_sw_x0;
    f32 lim_sw_z0;
    f32 lim_sw_x1;
    f32 lim_sw_z1;
    f32 lim_sw_x2;
    f32 lim_sw_z2;
    f32 lim_sw_min_hy;
    f32 lim_sw_max_hy;
    f32 lim_rd_x0;
    f32 lim_rd_z0;
    f32 lim_rd_x1;
    f32 lim_rd_z1;
    f32 lim_rd_x2;
    f32 lim_rd_z2;
    f32 lim_rd_min_hy;
    f32 lim_rd_max_hy;
    s8 p40[4];
    s32 flags;
    s8 p48[4];
    u8 x4C;
    s8 p4D[0xF];
    s32 rd_dir_type;
    s8 p60[0x20];
} Road;
typedef struct {
    f32 minX;
    f32 maxX;
    f32 minZ;
    f32 maxZ;
} LimArea;
typedef struct {
    Road *road_p;
    s32 rd_dir_type;
    s32 use_priority;
    f32 chara2road_sum_dist;
    f32 chara2road_vec_x;
    f32 chara2road_vec_z;
    LimArea x18;
    f32 rd_min_hy;
    f32 rd_max_hy;
    LimArea x30;
    f32 sw_min_hy;
    f32 sw_max_hy;
    s8 p48[8];
    f32 rd_rzm[4][4];
    f32 rd_rim[4][4];
    f32 sw_rzm[4][4];
    f32 sw_rim[4][4];
} NearRoad;
typedef struct {
    s8 p0[0x1A0];
    f32 chara_pos_0;
    f32 chara_pos_1;
    f32 chara_pos_2;
    s8 p1AC[0x74];
    NearRoad near_road_ary[128];
    s32 near_road_suu;
} VcWork;
typedef struct {
    LimArea x0;
    s32 x10[4];
} AreaWork __attribute__((aligned(16)));

f32 shAngleRegulate(f32);
f32 shAtan2(f32, f32);
void shRotMatrixY(void *, void *, f32);
f32 vcGetXZSumDistFromLimArea(f32 *, f32 *, f32, f32, f32, f32, f32, f32, s32);
s32 vcRetRoadUsePriority(s32);
void vcTransRotRoadArea(void *, void *, void *);

static inline f32 getAng(f32 dx, f32 dz) {
    return shAtan2(dz, dx);
}

void vcSetNearRoadAryByCharaPos(VcWork *w, Road **list, f32 range, s32 mode) {
    VuVec pos;
    VuVec local;
    AreaWork swArea __attribute__((aligned(16)));
    AreaWork rdArea __attribute__((aligned(16)));
    f32 swMtx[4][4] __attribute__((aligned(16)));
    f32 rdMtx[4][4] __attribute__((aligned(16)));
    VuVec from;
    VuVec to;
    Road *area;
    Road *road;
    NearRoad *near;
    f32 swAng;
    f32 rdAng;
    f32 x0;
    f32 x1;
    f32 z0;
    f32 z1;
    f32 dy;
    f32 dx;
    f32 dz;
    f32 rdMinX;
    f32 rdMaxX;
    f32 rdMinZ;
    f32 rdMaxZ;
    f32 swMinX;
    f32 swMaxX;
    f32 swMinZ;
    f32 swMaxZ;

    vuUnitW(pos);
    w->near_road_suu = 0;
    while ((area = *list++) != 0) {
        for (road = area; !(road->flags & 1); road++) {
            if (mode != 0) {
                if (road->flags & 0x20) {
                    continue;
                }
            } else {
                if (road->flags & 0x40) {
                    continue;
                }
            }
            dx = road->lim_rd_x0 - road->lim_rd_x1;
            dz = road->lim_rd_z0 - road->lim_rd_z1;
            swAng = shAtan2(dz, dx);
            vuUnitMatrix(swMtx);
            shRotMatrixY(swMtx, swMtx, shAngleRegulate(-swAng));
            swMtx[3][0] = road->lim_rd_x1;
            swMtx[3][2] = road->lim_rd_z1;
            pos[0] = road->lim_rd_x0;
            pos[2] = road->lim_rd_z0;
            vcTransRotRoadArea(from, swMtx, pos);
            pos[0] = road->lim_rd_x2;
            pos[2] = road->lim_rd_z2;
            vcTransRotRoadArea(to, swMtx, pos);
            if (from[0] > to[0]) {
                swArea.x0.minX = to[0];
                swArea.x0.maxX = from[0];
            } else {
                swArea.x0.minX = from[0];
                swArea.x0.maxX = to[0];
            }
            if (from[2] > to[2]) {
                swArea.x0.minZ = to[2];
                swArea.x0.maxZ = from[2];
            } else {
                swArea.x0.minZ = from[2];
                swArea.x0.maxZ = to[2];
            }
            dx = road->lim_sw_x0 - road->lim_sw_x1;
            dz = road->lim_sw_z0 - road->lim_sw_z1;
            rdAng = shAtan2(dz, dx);
            vuUnitMatrix(rdMtx);
            shRotMatrixY(rdMtx, rdMtx, shAngleRegulate(-rdAng));
            rdMtx[3][0] = road->lim_sw_x1;
            rdMtx[3][2] = road->lim_sw_z1;
            pos[0] = road->lim_sw_x0;
            pos[2] = road->lim_sw_z0;
            vcTransRotRoadArea(from, rdMtx, pos);
            pos[0] = road->lim_sw_x2;
            pos[2] = road->lim_sw_z2;
            vcTransRotRoadArea(to, rdMtx, pos);
            if (from[0] > to[0]) {
                rdArea.x0.minX = to[0];
                rdArea.x0.maxX = from[0];
            } else {
                rdArea.x0.minX = from[0];
                rdArea.x0.maxX = to[0];
            }
            if (from[2] > to[2]) {
                rdArea.x0.minZ = to[2];
                rdArea.x0.maxZ = from[2];
            } else {
                rdArea.x0.minZ = from[2];
                rdArea.x0.maxZ = to[2];
            }
            pos[0] = w->chara_pos_0;
            pos[2] = w->chara_pos_2;
            vcTransRotRoadArea(local, rdMtx, pos);
            x0 = local[0] - range;
            x1 = local[0] + range;
            z0 = local[2] - range;
            z1 = local[2] + range;
            swMinX = swArea.x0.minX;
            swMaxX = swArea.x0.maxX;
            swMinZ = swArea.x0.minZ;
            swMaxZ = swArea.x0.maxZ;
            rdMinX = rdArea.x0.minX;
            rdMaxX = rdArea.x0.maxX;
            rdMinZ = rdArea.x0.minZ;
            rdMaxZ = rdArea.x0.maxZ;
            if ((rdMinX <= x1 && rdMaxX >= x0 && rdMinZ <= z1 && rdMaxZ >= z0) || (swMinX <= x1 && swMaxX >= x0 && swMinZ <= z1 && swMaxZ >= z0)) {
                near = &w->near_road_ary[w->near_road_suu];
                near->road_p = road;
                near->chara2road_sum_dist = vcGetXZSumDistFromLimArea(&near->chara2road_vec_x, &near->chara2road_vec_z, local[0], local[2], rdMinX, rdMaxX, rdMinZ, rdMaxZ, near->road_p->flags & 0x80);
                if (near->sw_min_hy < w->chara_pos_1) {
                    dy = fpAbs(w->chara_pos_1 - near->sw_min_hy);
                } else if (near->sw_max_hy > w->chara_pos_1) {
                    dy = fpAbs(near->sw_min_hy - w->chara_pos_1);
                } else {
                    dy = 0.0f;
                }
                near->chara2road_sum_dist += dy;
                near->rd_dir_type = road->rd_dir_type;
                near->use_priority = vcRetRoadUsePriority(road->x4C);
                near->x18.minX = swMinX;
                near->x18.maxX = swMaxX;
                near->x18.minZ = swMinZ;
                near->x18.maxZ = swMaxZ;
                near->x30.minX = rdMinX;
                near->x30.maxX = rdMaxX;
                near->x30.minZ = rdMinZ;
                near->x30.maxZ = rdMaxZ;
                near->sw_min_hy = road->lim_sw_min_hy;
                near->sw_max_hy = road->lim_sw_max_hy;
                near->rd_min_hy = road->lim_rd_min_hy;
                near->rd_max_hy = road->lim_rd_max_hy;
                vuCopyMatrixN(near->rd_rzm, swMtx);
                vuUnitMatrix(swMtx);
                shRotMatrixY(swMtx, swMtx, swAng);
                swMtx[3][0] = -road->lim_rd_x1;
                swMtx[3][2] = -road->lim_rd_z1;
                vuCopyMatrixN(near->rd_rim, swMtx);
                vuCopyMatrixN(near->sw_rzm, rdMtx);
                vuUnitMatrix(rdMtx);
                shRotMatrixY(rdMtx, rdMtx, rdAng);
                rdMtx[3][0] = -road->lim_sw_x1;
                rdMtx[3][2] = -road->lim_sw_z1;
                vuCopyMatrixN(near->sw_rim, rdMtx);
                w->near_road_suu++;
            }
        }
    }
}
