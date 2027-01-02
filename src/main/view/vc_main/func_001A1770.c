/* CFLAGS: -O2,p */
#include "types.h"
static inline f32 fab(register f32 x) { register f32 r; asm { abs.s r, x } return r; }
static inline f32 fmx(register f32 a, register f32 b) { asm { max.s a, a, b } return a; }
typedef struct { s32 active_f; f32 timer, rail_ang_y, xC, rail_sta_pos_0, rail_sta_pos_1, rail_sta_pos_2; } Dr; typedef struct { u8 p0[0xC]; s32 through_door_activate_init_f; Dr d; u8 p1[0x1DC - 0x2C]; f32 chara_eye_ang_y; } Vw;
static inline f32 g1(register f32 x, register f32 c) { register f32 m; m = 0.0f; x = x - c; asm { max.s m, m, x } return m; }
static inline f32 g2(register f32 x, register f32 c) { register f32 m = 0.0f; asm { sub.s x, x, c
 max.s m, m, x } return m; }
static inline f32 g3(register f32 x, register f32 c) { register f32 m = 0.0f; asm { abs.s x, x
 sub.s x, x, c
 max.s m, m, x } return m; }
static inline f32 g4(register f32 x, register f32 c) { register f32 m = 0.0f; register f32 r; asm { abs.s r, x
 sub.s r, r, c
 max.s m, m, r } return m; }
s32 ScreenEffectFadeCheck(void); f32 shAngleRegulate(f32); f32 shCosF(f32); f32 shSinF(f32);
void vcMakeIdealCamPosForThroughDoorCam(f32 *ip, Vw *w) {
    Dr *d; f32 fw; f32 rt;
    d = &w->d;
    if (w->d.active_f == 0) return;
    if (w->through_door_activate_init_f != 0 || (d->timer == 0.0f && ScreenEffectFadeCheck() == 0)) { fw = -300.0f; rt = 0.0f; } else {
        f32 cut; f32 base; f32 mf; f32 mr; f32 ab;
        cut = 0.7853982f; base = 375.0f; mf = 475.0f; mr = 425.0f;
        ab = g1(fab(shAngleRegulate(w->chara_eye_ang_y - d->rail_ang_y)), cut);
        ab = 3.1415927f * ab / (3.1415927f - cut);
        fw = base + -mf * shCosF(ab);
        rt = -mr * shSinF(w->chara_eye_ang_y - d->rail_ang_y);
    }
    ip[0] = d->rail_sta_pos_0 + fw * shSinF(d->rail_ang_y) + rt * shCosF(d->rail_ang_y);
    ip[2] = d->rail_sta_pos_2 + fw * shCosF(d->rail_ang_y) + rt * -shSinF(d->rail_ang_y);
    ip[1] = d->rail_sta_pos_1;
}
