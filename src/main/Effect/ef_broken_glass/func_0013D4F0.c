/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "Effect/ef_broken_glass.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern EfctBrokenGlassParticle chara_pos[]; f32 shRandF(void); void EfctFree(EFCTVertexData *); EFCTVertexData *EfctMalloc(s32); void SetGlassVertex(EFCTVertexData *, f32, f32); void InitParticleParam(EfctBrokenGlassParticle *); void ConvertLocalToWorld(EFCTVertexData *, s32, f32 *, f32 *, EfctBrokenGlassParticle *, f32 *, f32 *, f32 *); void SetBrokenGlassParticalPos(f32 *, EFCTVertexData *);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
u32 InitEffectVertexBrokenGlass(f32 *ppos, f32 *prot, f32 bw, f32 bh, EFCTVertexData **pv, u8 *rgba) {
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
            cpv(chara_pos[i].vertex_start_pos[j], (*pv)[j + i * 4].LocalPos);
        }
        InitParticleParam(&chara_pos[i]);
        ConvertLocalToWorld(&(*pv)[i * 4], 4, ppos, prot, &chara_pos[i], chara_pos[i].rot, chara_pos[i].trans, chara_pos[i].vertex_start_pos[0]);
        SetBrokenGlassParticalPos(chara_pos[i].dst_pos, &(*pv)[i * 4]);
        {
            f32 * h20 = chara_pos[i].src_pos;
            cpv(h20, chara_pos[i].dst_pos);
        }
        for (j = 0; j < 4; j++) {
            (*pv)[j + i * 4].rgba[0] = rgba[0];
            (*pv)[j + i * 4].rgba[1] = rgba[1];
            (*pv)[j + i * 4].rgba[2] = rgba[2];
            (*pv)[j + i * 4].rgba[3] = rgba[3];
            (*pv)[j + i * 4].is_valid = 1;
        }
    }
    return 1200;
}
