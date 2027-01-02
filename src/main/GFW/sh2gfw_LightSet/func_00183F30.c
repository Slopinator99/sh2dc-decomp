/* CFLAGS: -O2,p */
/* DATA: 0x002D4A70 */
#include "types.h"
typedef int u128 __attribute__((mode(TI))); typedef struct { s8 p[0x40]; f32 q40[4]; f32 q50[4]; f32 q60[4]; f32 q70[4]; f32 q80[4]; s8 p90[0x30]; f32 qC0[4]; f32 qD0[4]; f32 qE0[4]; f32 fF0; f32 fF4; s32 xF8; s32 xFC; } Slv; typedef struct { s8 p[0xAE0]; f32 mat[4][4]; s8 pB20[0x40]; Slv slv; } Bm; void sceVu0ApplyMatrix(f32 *, f32 (*)[4], f32 *); void sh2gde_getCameraDir(f32 *); void sh2gfw_Vu0NormalLightPhongMatrix(Slv *, f32 *, f32 *, f32 *, f32 *); void sceVu0ScaleVector(f32 *, f32 *, f32); void sceVu0CopyVector(f32 *, f32 *); f32 sh2gfw_Get_GunLight(void); f32 sh2gfw_Get_DarkTrimFactor(void); void sceVu0AddVector(f32 *, f32 *, f32 *); s32 sh2gfw_Get_NightOrDay(void); extern f32 D_00E82590[4]; extern f32 D_002D6C60[]; extern f32 D_002D6C40[]; extern f32 D_002D6C50[]; extern f32 D_002D4A60; inline static void cq(void *d, void *s) { *((u128 *) d) = *((u128 *) s); } typedef struct { f32 a[4]; } Q4; typedef struct { u128 q; } QQ; typedef union { u128 q; f32 f[4]; } UU;
inline static void lqsq(register void *d, register void *s) { asm {
.set noreorder
lq v0, 0(s)
sq v0, 0(d)
.set reorder
} }
inline static void lqsq2(register void *d, register void *s) { asm {
lq v0, 0(s)
sq v0, 0(d)
} }
inline static void lqsq3(void *d, void *s) { register u128 r; register f32 *a = d; register f32 *b = s; asm {
lq r, 0(b)
sq r, 0(a)
} }
void sh2gfw_setparal3LGT_blk(void *pb, f32 *l0, f32 *l1, f32 *l2, f32 *c0, f32 *c1, f32 *c2, f32 *amb) { f32 work[4][4]; Bm *pB = pb; f32 tmp[4]; Slv *slv; f32 gref; slv = &pB->slv; sceVu0ApplyMatrix(work[0], pB->mat, l0); sceVu0ApplyMatrix(work[1], pB->mat, l1); sceVu0ApplyMatrix(work[2], pB->mat, l2); sh2gde_getCameraDir(work[3]); sceVu0ApplyMatrix(slv->q70, pB->mat, work[3]); sh2gfw_Vu0NormalLightPhongMatrix(slv, work[0], work[1], work[2], work[3]); { f32 iv[4] = {160.0f, 160.0f, 160.0f, 250.0f}; f32 gcol[4]; *(QQ *)D_00E82590 = *(QQ *)iv; sceVu0ScaleVector(slv->q40, c0, 4.0f); sceVu0ScaleVector(slv->q50, c1, 4.0f); sceVu0ScaleVector(slv->q60, c2, 4.0f); sceVu0CopyVector(slv->qD0, D_002D6C60); sceVu0CopyVector(slv->qC0, D_002D6C40); gref = 2.0f * sh2gfw_Get_GunLight(); sceVu0ScaleVector(gcol, amb, 4.0f); gcol[0] += gref; gcol[1] += gref; gcol[2] += gref; sceVu0CopyVector(slv->q80, gcol); sceVu0CopyVector(slv->qE0, D_002D6C50); slv->qE0[0] += gref; slv->qE0[1] += gref; slv->qE0[2] += gref; sceVu0ScaleVector(tmp, amb, (4.0f * D_002D4A60) * sh2gfw_Get_DarkTrimFactor()); tmp[3] = 0.0f; sceVu0AddVector(slv->q80, slv->q80, tmp); sceVu0ScaleVector(tmp, D_002D6C50, (4.0f * D_002D4A60) * sh2gfw_Get_DarkTrimFactor()); tmp[3] = 0.0f; sceVu0AddVector(slv->qE0, slv->qE0, tmp); slv->fF0 = 128.0f; slv->fF4 = 127.0f; slv->xF8 = sh2gfw_Get_NightOrDay(); slv->xFC = 0x80; } }
