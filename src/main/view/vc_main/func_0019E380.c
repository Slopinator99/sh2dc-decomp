/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline2.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xC;
    f32 x10;
    f32 x14;
    f32 x18;
    f32 x1C;
    f32 x20;
    f32 x24;
    f32 x28;
    f32 x2C;
    f32 x30;
    f32 x34;
    f32 x38;
    f32 x3C;
    s8 p40[4];
    s32 x44;
    s8 p48[4];
    u8 x4C;
    s8 p4D[0xF];
    s32 x5C;
    s8 p60[0x20];
} Road;
typedef struct {
    f32 minX;
    f32 maxX;
    f32 minZ;
    f32 maxZ;
} LimArea;
typedef struct {
    Road *x0;
    s32 x4;
    s32 x8;
    f32 xC;
    f32 x10;
    f32 x14;
    LimArea x18;
    f32 x28;
    f32 x2C;
    LimArea x30;
    f32 x40;
    f32 x44;
    s8 p48[8];
    f32 x50[4][4];
    f32 x90[4][4];
    f32 xD0[4][4];
    f32 x110[4][4];
} NearRoad;
typedef struct {
    s8 p0[0x1A0];
    f32 x1A0;
    f32 x1A4;
    f32 x1A8;
    s8 p1AC[0x74];
    NearRoad x220[128];
    s32 xAA20;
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
    w->xAA20 = 0;
    while ((area = *list++) != 0) {
        for (road = area; !(road->x44 & 1); road++) {
            if (mode != 0) {
                if (road->x44 & 0x20) {
                    continue;
                }
            } else {
                if (road->x44 & 0x40) {
                    continue;
                }
            }
            dx = road->x20 - road->x28;
            dz = road->x24 - road->x2C;
            swAng = shAtan2(dz, dx);
            vuUnitMatrix(swMtx);
            shRotMatrixY(swMtx, swMtx, shAngleRegulate(-swAng));
            swMtx[3][0] = road->x28;
            swMtx[3][2] = road->x2C;
            pos[0] = road->x20;
            pos[2] = road->x24;
            vcTransRotRoadArea(from, swMtx, pos);
            pos[0] = road->x30;
            pos[2] = road->x34;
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
            dx = road->x0 - road->x8;
            dz = road->x4 - road->xC;
            rdAng = shAtan2(dz, dx);
            vuUnitMatrix(rdMtx);
            shRotMatrixY(rdMtx, rdMtx, shAngleRegulate(-rdAng));
            rdMtx[3][0] = road->x8;
            rdMtx[3][2] = road->xC;
            pos[0] = road->x0;
            pos[2] = road->x4;
            vcTransRotRoadArea(from, rdMtx, pos);
            pos[0] = road->x10;
            pos[2] = road->x14;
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
            pos[0] = w->x1A0;
            pos[2] = w->x1A8;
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
                near = &w->x220[w->xAA20];
                near->x0 = road;
                near->xC = vcGetXZSumDistFromLimArea(&near->x10, &near->x14, local[0], local[2], rdMinX, rdMaxX, rdMinZ, rdMaxZ, near->x0->x44 & 0x80);
                if (near->x40 < w->x1A4) {
                    dy = fpAbs(w->x1A4 - near->x40);
                } else if (near->x44 > w->x1A4) {
                    dy = fpAbs(near->x40 - w->x1A4);
                } else {
                    dy = 0.0f;
                }
                near->xC += dy;
                near->x4 = road->x5C;
                near->x8 = vcRetRoadUsePriority(road->x4C);
                near->x18.minX = swMinX;
                near->x18.maxX = swMaxX;
                near->x18.minZ = swMinZ;
                near->x18.maxZ = swMaxZ;
                near->x30.minX = rdMinX;
                near->x30.maxX = rdMaxX;
                near->x30.minZ = rdMinZ;
                near->x30.maxZ = rdMaxZ;
                near->x40 = road->x18;
                near->x44 = road->x1C;
                near->x28 = road->x38;
                near->x2C = road->x3C;
                vuCopyMatrixN(near->x50, swMtx);
                vuUnitMatrix(swMtx);
                shRotMatrixY(swMtx, swMtx, swAng);
                swMtx[3][0] = -road->x28;
                swMtx[3][2] = -road->x2C;
                vuCopyMatrixN(near->x90, swMtx);
                vuCopyMatrixN(near->xD0, rdMtx);
                vuUnitMatrix(rdMtx);
                shRotMatrixY(rdMtx, rdMtx, rdAng);
                rdMtx[3][0] = -road->x8;
                rdMtx[3][2] = -road->xC;
                vuCopyMatrixN(near->x110, rdMtx);
                w->xAA20++;
            }
        }
    }
}
