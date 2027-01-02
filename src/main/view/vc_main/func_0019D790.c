/* CFLAGS: -O2,p */
#include "types.h"
static inline f32 fab(register f32 x) { register f32 r; asm { abs.s r, x } return r; }
static inline f32 fmx(register f32 a, register f32 b) { asm { max.s a, a, b } return a; }
typedef struct { u8 p0[0x20]; f32 through_door_rail_sta_pos_0, through_door_rail_sta_pos_1, through_door_rail_sta_pos_2, through_door_rail_sta_pos_3, through_door_rail_sta_to_chara_dist; u8 p1[0x16C]; f32 chara_pos_0, chara_pos_1, chara_pos_2; u8 p2[0x30]; f32 chara_eye_ang_y; u8 p3[0xA850]; struct { u8 p[0x44]; s32 x44; } *xAA30; } Vw;
extern u16 D_010F6DD8; s32 BgIsOut(s32); void vcWarpForFixAngCam(Vw *); f32 shAtan2(f32, f32); f32 shAngleRegulate(f32);
f32 vcRetFarWatchRate(s32 btn, u8 type, Vw *w) {
    f32 rate; f32 a; f32 dist;
    if ((D_010F6DD8 & 0x102) | (w->xAA30->x44 & 0x800)) { rate = 0.0f; } else {
        switch (type) {
        case 2: rate = 0.0f; if (btn && !BgIsOut(0)) vcWarpForFixAngCam(w); break;
        case 3: rate = 0.0f; break;
        case 0: case 1: case 4: if (btn) rate = 1.0f; else rate = 0.0f; break;
        case 5: if (btn) { rate = 1.0f; } else {
            dist = w->through_door_rail_sta_to_chara_dist; rate = 0.9f - 0.9f * dist / 800.0f; rate = fmx(rate, 0.0f);
            if (dist > 250.0f) {
                a = shAtan2(w->chara_pos_2 - w->through_door_rail_sta_pos_2, w->chara_pos_0 - w->through_door_rail_sta_pos_0);
                a = fab(shAngleRegulate(w->chara_eye_ang_y - a));
                rate = rate * (1.2217305f - a) / 1.2217305f; rate = fmx(rate, 0.0f);
            } } break;
        default: rate = 0.0f; break;
        }
    }
    return rate;
}
