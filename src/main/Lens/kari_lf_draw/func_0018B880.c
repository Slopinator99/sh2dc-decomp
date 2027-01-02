/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u8 a, b, c, d; f32 unk4; f32 unk8; } L;
extern L D_0104C9D0; extern u32 D_01137C60; extern s32 D_0104C960[];
void kari_Thr_LFD2TextureSend(void); s32 drawEnvGetFlashlightState(void); s32 shLensFlareLightCenterIsVisible(L *); s32 shLensFlareCameraIsSmooth(void); void *kari_shLensFlareEffect_Draw();
void *kari_shLensFlareDraw(void) {
    f32 rate;
    s32 vis;
    *(volatile u32 *)0x10000000;
    kari_Thr_LFD2TextureSend();
    if (D_0104C9D0.c == 0) {
        return 0;
    }
    D_0104C9D0.c = 0;
    if (D_0104C9D0.a != 0) {
        return 0;
    }
    if (((D_01137C60 >> V2001(18, 15)) & 1) == 0 && drawEnvGetFlashlightState()) {
        return 0;
    }
    vis = shLensFlareLightCenterIsVisible(&D_0104C9D0);
    rate = 0.3 * (vis ? D_0104C9D0.unk4 - D_0104C9D0.unk8 : -D_0104C9D0.unk8);
    D_0104C9D0.unk8 = D_0104C9D0.unk8 + rate;
    if (shLensFlareCameraIsSmooth() == 0) {
        D_0104C9D0.unk8 = 0.0f;
        vis = 0;
    }
    return kari_shLensFlareEffect_Draw(vis, &D_0104C9D0, D_0104C960, 0);
}
