/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p[5]; f32 unk14; } C;
extern C D_01101980;
f32 shAngleRegulate(f32); void vcAddOfsToPos(f32 *, C *, f32, f32, f32);
void vcSetRefPosAndSysRef2CamParam(f32 *pos, _SYS_W *s, s32 f, s32 b, s32 r, s32 l, s32 u, s32 d) {
    if (f) s->cam_r_xz -= 50.0f;
    if (b) s->cam_r_xz += 50.0f;
    if (r) s->cam_ang_y -= 0.017453292f;
    if (l) s->cam_ang_y += 0.017453292f;
    if (u) s->cam_y -= 50.0f;
    if (d) s->cam_y += 50.0f;
    s->cam_ang_y = shAngleRegulate(s->cam_ang_y);
    if (s->cam_r_xz < 500.0f) s->cam_r_xz = 500.0f;
    vcAddOfsToPos(pos, &D_01101980, 250.0f, D_01101980.unk14, -500.0f);
}
