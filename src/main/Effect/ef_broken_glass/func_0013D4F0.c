/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 pos[4]; s8 p10[0x20]; u8 rgba[4]; s8 p34[0x1C]; s16 h50; s8 p52[0xE]; } Vx; typedef struct { f32 v0[4]; f32 v[4][4]; f32 v50[4], v60[4], v70[4], v80[4]; s8 p90[0x30]; } Bg; extern Bg chara_pos[]; f32 shRandF(void); void EfctFree(Vx *); Vx *EfctMalloc(s32); void SetGlassVertex(Vx *, f32, f32); void InitParticleParam(Bg *); void ConvertLocalToWorld(Vx *, s32, f32 *, f32 *, Bg *, f32 *, f32 *, f32 *); void SetBrokenGlassParticalPos(f32 *, Vx *);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
u32 InitEffectVertexBrokenGlass(f32 *ppos, f32 *prot, f32 bw, f32 bh, Vx **pv, u8 *rgba) {
    f32 height;
    f32 width;
    s32 j;
    s32 i;
    if (*pv != 0) {
        EfctFree(*pv);
        *pv = 0;
    }
    *pv = EfctMalloc(0x1C200);
    if (*pv == 0) {
        return 0;
    }
    for (i = 0; i < 300; i++) {
        width = bw * (0.5f + 2.5f * shRandF());
        height = bh * (0.5f + 2.5f * shRandF());
        SetGlassVertex(&(*pv)[i * 4], width, height);
        for (j = 0; j < 4; j++) {
            cpv(chara_pos[i].v[j], (*pv)[j + i * 4].pos);
        }
        InitParticleParam(&chara_pos[i]);
        ConvertLocalToWorld(&(*pv)[i * 4], 4, ppos, prot, &chara_pos[i], chara_pos[i].v70, chara_pos[i].v80, chara_pos[i].v[0]);
        SetBrokenGlassParticalPos(chara_pos[i].v60, &(*pv)[i * 4]);
        {
            f32 * h20 = chara_pos[i].v50;
            cpv(h20, chara_pos[i].v60);
        }
        for (j = 0; j < 4; j++) {
            (*pv)[j + i * 4].rgba[0] = rgba[0];
            (*pv)[j + i * 4].rgba[1] = rgba[1];
            (*pv)[j + i * 4].rgba[2] = rgba[2];
            (*pv)[j + i * 4].rgba[3] = rgba[3];
            (*pv)[j + i * 4].h50 = 1;
        }
    }
    return 1200;
}
