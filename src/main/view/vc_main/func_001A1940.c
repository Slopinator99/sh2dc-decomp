/* CFLAGS: -O2,p */
#include "version.h"
/* vcMakeIdealCamPosForLocusCircleCam (src/view/vc_main.c, beta debug symbols, align) */
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned short u16; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
/* camera area, see vcSetNearRoadAryByCharaPos */
typedef struct {
    f32 x0;
    f32 x4;
    s8 p8[8];
    f32 x10;
    f32 x14;
    s8 p18[0x58];
    f32 x70;
    f32 x74;
    f32 x78;
    f32 x7C;
} Road;
typedef struct {
    s8 p0[0xA4];
    f32 xA4;
    s8 pA8[0xF8];
    f32 x1A0;
    f32 x1A4;
    f32 x1A8;
    s8 p1AC[0x54];
    f32 x200[4];
    f32 x210[4];
    s8 p220[0xA810];
    Road *xAA30;
    s8 pAA34[0x2C];
    f32 xAA60;
    f32 xAA64;
    f32 xAA68;
    f32 xAA6C;
} Work;
typedef struct { f32 x; f32 y; f32 z; } Pos;

f32 shAngleRegulate(f32);
f32 shAtan2(f32, f32);
f32 shSinF(f32);
f32 shCosF(f32);
extern u16 D_010F6DD8;

void vcMakeIdealCamPosForLocusCircleCam(Pos *out, Work *w) {
    VuVec center;
    VuVec radius;
    f32 diff;
    f32 ang;
    f32 k;

    ang = shAngleRegulate(w->xAA30->x78);
    k = w->xAA30->x7C;
    if (D_010F6DD8 & 0x20) {
        *(u128 *)w->x210 = 0;
        vuUnitW(w->x200);
        w->x210[0] = fpAbs(w->xAA64 - w->xAA60);
        w->x210[2] = fpAbs(w->xAA6C - w->xAA68);
        if ((-3.1415927f <= ang) && (ang < -1.5707964f)) {
            w->x200[0] = fpMax(w->xAA30->x0, w->xAA30->x10);
            w->x200[2] = fpMax(w->xAA30->x4, w->xAA30->x14);
        } else if ((-1.5707964f <= ang) && (ang < 0.0f)) {
            w->x200[0] = fpMax(w->xAA30->x0, w->xAA30->x10);
            w->x200[2] = fpMin(w->xAA30->x4, w->xAA30->x14);
        } else if ((0.0f <= ang) && (ang < 1.5707964f)) {
            w->x200[0] = fpMin(w->xAA30->x0, w->xAA30->x10);
            w->x200[2] = fpMin(w->xAA30->x4, w->xAA30->x14);
        } else {
            w->x200[0] = fpMin(w->xAA30->x0, w->xAA30->x10);
            w->x200[2] = fpMax(w->xAA30->x4, w->xAA30->x14);
        }
    }
    if ((w->xAA30->x70 != 0.0f) && (w->xAA30->x74 != 0.0f)) {
        center[0] = w->xAA30->x70;
        center[2] = w->xAA30->x74;
    } else {
        vuCopy(center, w->x200);
    }
    vuCopy(radius, w->x210);
    diff = shAtan2(w->x1A8 - center[2], w->x1A0 - center[0]) - ang;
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
    out->y = w->xA4;
}
