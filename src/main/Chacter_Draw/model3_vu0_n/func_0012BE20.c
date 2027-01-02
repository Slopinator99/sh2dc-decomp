/* CFLAGS: -O2,p */
/* modelSetVu0Lights: a name of ours, the original name is not known */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 x[9]; } Pk; typedef struct { s32 type; } Li;
extern s32 D_00452548, D_003B4CC0, D_003B5160, D_003B59C0, D_003B4BC0; extern union { u16 h; s32 w; } D_00452540; extern s8 D_003B4C00[], D_003B4FC0[], D_003B5840[], D_003B4AC0[]; extern s8 *D_00451900;
s32 LightNValidParallelMatrices(void); s32 LightNValidExtras(void); Li *lightGetActive(s32); f32 LightReflectionBrightness(void); void sceVu0CopyVector(f32 *, f32 *);
void sceVif0PkCnt(Pk *, s32); void sceVif0PkAddCode(Pk *, u32); void sceVif0PkRefMpg(Pk *, u32, s8 *, u32, u32); void sceVif0PkRef(Pk *, void *, s32, s32, s32, s32); f32 *sceVif0PkReserve(Pk *, s32);
static inline void flip80(void) {
    D_00452540.w ^= 0x80;
}
static inline void flip8(void) {
    D_00452548 ^= 8;
}
void modelSetVu0Lights(Part *part, Pk *pk) {
    s32 n_parallels;
    s32 n_extras;
    s32 i;
    s32 cyc;
    f32 brightness;
    f32 *v;

    n_parallels = LightNValidParallelMatrices();
    n_extras = LightNValidExtras();
    if (n_parallels > 1) {
        flip80();
        { u32 ad = D_00452540.h; sceVif0PkRefMpg(pk, ad, D_003B4C00, D_003B4CC0, 0); }
    }
    for (i = 1; i < n_parallels; i++) {
        sceVif0PkRef(pk, D_00451900 + i * 0x80, 8, 0x1000101, D_00452548 | 0x6C080000, 0);
        sceVif0PkCnt(pk, 0);
        sceVif0PkAddCode(pk, D_00452548 | 0x4000000);
        sceVif0PkAddCode(pk, D_00452540.w | 0x14000000);
        flip8();
    }
    for (i = 0; i < n_extras; i++) {
        Li *light = lightGetActive(i);

        flip80();
        switch (light->type) {
        case 2:
            { u32 ad = D_00452540.h; sceVif0PkRefMpg(pk, ad, D_003B4FC0, D_003B5160, 0); }
            break;
        case 3:
            { u32 ad = D_00452540.h; sceVif0PkRefMpg(pk, ad, D_003B5840, D_003B59C0, 0); }
            break;
        }
        sceVif0PkRef(pk, D_00451900 + i * 0x40 + 0x200, 4, 0x1000101, D_00452548 | 0x6C040000, 0);
        sceVif0PkCnt(pk, 0);
        sceVif0PkAddCode(pk, D_00452548 | 0x4000000);
        sceVif0PkAddCode(pk, D_00452540.w | 0x14000000);
        flip8();
    }
    flip80();
    { u32 ad = D_00452540.h; sceVif0PkRefMpg(pk, ad, D_003B4AC0, D_003B4BC0, 0); }
    sceVif0PkRef(pk, D_00451900 + 0x400, 8, cyc = 0x1000101, D_00452548 | 0x6C080000, 0);
    sceVif0PkCnt(pk, 0);
    sceVif0PkAddCode(pk, D_00452548 | 0x4000000);
    sceVif0PkAddCode(pk, D_00452540.w | 0x14000000);
    flip8();
    brightness = LightReflectionBrightness();
    sceVif0PkRef(pk, D_00451900 + 0x480, 1, 0x1000101, D_00452548 | 0x6C010000, 0);
    sceVif0PkCnt(pk, 0);
    sceVif0PkAddCode(pk, 0x1000101);
    sceVif0PkAddCode(pk, (D_00452548 + 1) | 0x6C030000);
    v = sceVif0PkReserve(pk, 12);
    sceVu0CopyVector(v, part->diffuse);
    v[3] = 1.0f;
    sceVu0CopyVector(v + 4, part->ambient);
    v[7] = 1.0f;
    v[10] = part->phong_param_a * brightness;
    v[11] = part->phong_param_b * brightness;
    sceVif0PkAddCode(pk, D_00452548 | 0x4000000);
    sceVif0PkAddCode(pk, (D_00452540.w + 2) | 0x14000000);
    flip8();
}
