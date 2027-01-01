/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"

extern _shLakeWaveInfo D_0120D750[]; extern s32 D_0120D740, D_0120D8E0; extern f32 D_003C9260[4];
f32 shGetDT(void); f32 sinf(f32); f32 sqrtf(f32); f32 fabsf(f32); f32 func_002A4190(f32); f32 atan2f(f32, f32);
static inline void chk(s32 i) {
    i >= 0 && i < 20;
}
_shLakeWaveInfo *mizTestLakeWaveMain(SubCharacter *scp) {
    s32 i;
    s32 n;
    s32 st;
    f32 px;
    f32 pz;
    f32 ang;
    f32 dist;
    f32 a;

    chk(D_0120D740);
    for (i = 0; i < 20; i++) {
        D_0120D750[i].timer += shGetDT();
        D_0120D750[i].distance[0] = 3.0f * D_0120D750[i].timer;
        D_0120D750[i].distance[1] = 3.0f + 0.03f * D_0120D750[i].timer;
        D_0120D750[i].energy -= 0.015f * shGetDT();
        if (D_0120D750[i].distance[0] >= 240.0f) {
            D_0120D740 = i;
            D_0120D750[i].distance[0] = 0.0f;
            D_0120D750[i].distance[1] = 3.0f;
            D_0120D750[i].timer = 0.0f;
            D_0120D750[i].energy = 0.5f + 0.25f * sinf(3.1415927f * D_0120D8E0 / 180.0);
        }
    }
    chk(D_0120D740);
    px = scp->pos.x / 500.0f - D_003C9260[0];
    pz = scp->pos.z / 500.0f - D_003C9260[2];
    dist = sqrtf(px * px + pz * pz);
    i = st = D_0120D740;
    chk(st);
    while (st != (n = D_0120D750[i].prev)) {
        if (D_0120D750[i].distance[0] - D_0120D750[i].distance[1] < dist && dist <= D_0120D750[i].distance[0] + D_0120D750[i].distance[1]) {
            ang = 3.1415927f * (fabsf(D_0120D750[i].distance[0] - dist) / D_0120D750[i].distance[1]);
            a = D_0120D750[i].energy;
            D_0120D750[i].distance[0] = a + a * func_002A4190(ang);
            D_0120D750[i].distance[1] = atan2f(px, pz);
            D_0120D8E0++;
            chk(D_0120D740);
            return &D_0120D750[i];
        }
        i = n;
        chk(i);
    }
    chk(st);
    return 0;
}
