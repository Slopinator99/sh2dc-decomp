/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 pos[4]; s8 p10[0x20]; u8 rgba[4]; s8 p34[0x1C]; s16 h50; s8 p52[0xE]; } Vx; typedef struct { f32 v0[4]; f32 v[4][4]; f32 v50[4], v60[4], v70[4], v80[4]; s8 p90[0x30]; } Bg; extern Bg D_004CA190[]; f32 func_001757A0(void); void func_00140980(Vx *); Vx *func_001408F0(s32); void func_0013E710(Vx *, f32, f32); void func_0013D810(Bg *); void func_0013DBE0(Vx *, s32, f32 *, f32 *, Bg *, f32 *, f32 *, f32 *); void func_0013DEA0(f32 *, Vx *);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
u32 func_0013D4F0(f32 *ppos, f32 *prot, f32 bw, f32 bh, Vx **pv, u8 *rgba) {
    f32 height;
    f32 width;
    s32 j;
    s32 i;
    if (*pv != 0) {
        func_00140980(*pv);
        *pv = 0;
    }
    *pv = func_001408F0(0x1C200);
    if (*pv == 0) {
        return 0;
    }
    for (i = 0; i < 300; i++) {
        width = bw * (0.5f + 2.5f * func_001757A0());
        height = bh * (0.5f + 2.5f * func_001757A0());
        func_0013E710(&(*pv)[i * 4], width, height);
        for (j = 0; j < 4; j++) {
            cpv(D_004CA190[i].v[j], (*pv)[j + i * 4].pos);
        }
        func_0013D810(&D_004CA190[i]);
        func_0013DBE0(&(*pv)[i * 4], 4, ppos, prot, &D_004CA190[i], D_004CA190[i].v70, D_004CA190[i].v80, D_004CA190[i].v[0]);
        func_0013DEA0(D_004CA190[i].v60, &(*pv)[i * 4]);
        {
            f32 * h20 = D_004CA190[i].v50;
            cpv(h20, D_004CA190[i].v60);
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
