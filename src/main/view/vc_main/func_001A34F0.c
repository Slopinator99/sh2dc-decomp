/* CFLAGS: -O2,p */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[8]; u16 f8; s8 pA[0x42]; f32 x4C[4]; s8 p5C[0x14]; f32 cam_pos[4]; s8 p80[0x28]; f32 user_watch_mv_prm[4]; s8 pB8[8]; f32 watch_tgt_pos[4]; s8 pD0[0x84]; f32 base_cam_ang_1; s8 p158[0x78]; f32 chara_mv_spd; s8 p1D4[0xA85C]; f32 *cur_near_road_road_p; } W;
extern s32 *stage, *D_003FF780; extern f32 D_003C3570[], D_003C3580[], D_003C3590[], D_003C35A0[], D_010F6DB0[4], D_003C35C0[], D_003C35D0[], D_003C35E0[], D_010F6DA0[4]; s32 BgIsOut(s32);
static inline f32 clampf(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}
void vcGetUseWatchAndCamMvParam(f32 **wpp, f32 **cpp, f32 self, f32 far, W *w) {
    f32 *stg;
    f32 *cam;
    f32 add;
    f32 diam;

    if (w->f8 & 2) {
        *wpp = w->user_watch_mv_prm;
    } else {
        if (BgIsOut(0) || stage[9] == 5) {
            if (!(D_003FF780[1] & 0x20000)) {
                stg = D_003C3580;
            } else {
                stg = D_003C3590;
            }
        } else {
            stg = D_003C3570;
        }
        D_010F6DB0[0] = stg[0] + self * (D_003C35A0[0] - stg[0]);
        D_010F6DB0[1] = stg[1] + self * (D_003C35A0[1] - stg[1]);
        D_010F6DB0[2] = stg[2] + self * (D_003C35A0[2] - stg[2]);
        D_010F6DB0[3] = stg[3] + self * (D_003C35A0[3] - stg[3]);
        *wpp = D_010F6DB0;
        if (!BgIsOut(0) && stage[9] != 5) {
            D_010F6DB0[0] += stg[0] * far / 2.0f;
            D_010F6DB0[1] += stg[1] * far / 2.0f;
            D_010F6DB0[2] += stg[2] * far / 2.0f;
            D_010F6DB0[3] += stg[3] * far / 2.0f;
        }
        add = clampf(w->chara_mv_spd, 0.0f, 2.0f);
        D_010F6DB0[1] += add;
    }
    if (w->f8 & 1) {
        *cpp = w->x4C;
    } else {
        if (BgIsOut(0) || stage[9] == 5) {
            if (!(D_003FF780[1] & 0x20000)) {
                cam = D_003C35D0;
                diam = 1.0f;
            } else {
                cam = D_003C35E0;
                diam = 1.0f;
            }
        } else {
            cam = D_003C35C0;
            diam = 1.0f + far;
        }
        D_010F6DA0[0] = cam[0] * diam;
        D_010F6DA0[1] = cam[1] * diam;
        D_010F6DA0[2] = cam[2] * diam;
        D_010F6DA0[3] = cam[3] * diam;
        *cpp = D_010F6DA0;
    }
}
