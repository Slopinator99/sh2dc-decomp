/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

extern volatile s32 D_3FF780;
extern volatile u32 D_1137800;
void Se2dManageDataVolumeChange(f32, s32);
void func_01F26C20(void);
u8 shSdStat(void);
void shSdCall();

void func_01F26B10(void) {
    f32 *p;
    s32 t;
    f32 f;
    f32 g, h;

    p = (f32 *)D_3FF780;
    g = p[9];
    h = 10000.0f;
    t = g > h;
    if (t) {
        f = 1.0f;
    } else {
        h = p[10];
        f = 1.0f - (10000.0f + h) / 40000.0f;
    }
    Se2dManageDataVolumeChange(f, 0x3CF0);
    func_01F26C20();
    if (shSdStat() == 0 && !((D_1137800 >> 14) & 1)) {
        shSdCall(0x3F4, 0, 0, 0);
        shSdCall(V2001(0xEA6A, 0xEA67), 0, 0, 0);
        asm { nop }
    }
}
