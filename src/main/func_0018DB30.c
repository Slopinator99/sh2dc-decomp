/* CFLAGS: -O2,p */
/* shLensFlareSetLightSeed: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x20]; f32 pos[4]; } P;
typedef struct { u8 a, b, c, vis; f32 p4[3]; f32 x, y; s8 p18[0xC]; f32 unk24; s8 p28[8]; union { Vec4Xyzw v; s32 i[4]; } scr; } L;
extern P D_0104C970[]; void lensFlareGetScreenMatrix(f32 (*)[4]); void lensFlare_shLensFlareGetScreenInfo(void); void lensFlareApplyMatrix(Vec4Xyzw *, f32 (*)[4], f32 *, s32);
void shLensFlareSetLightSeed(L *l, Vec4Xyzw *r, s32 n) {
    f32 v[4];
    f32 *p;
    f32 m[4][4];

    lensFlareGetScreenMatrix(m);
    lensFlare_shLensFlareGetScreenInfo();
    lensFlareApplyMatrix((Vec4Xyzw *)v, m, (f32 *)((s8 *)&D_0104C970[n] + 0x20), 1);
    l->scr.v = *(Vec4Xyzw *)v;
    l->vis = l->x >= r->x - r->z / 2.0f && l->x <= r->x + r->z / 2.0f && l->y >= r->y - r->w / 2.0f && l->y <= r->y + r->w / 2.0f && l->scr.i[2] >= 0 && l->unk24 >= 1.3613569f;
}
