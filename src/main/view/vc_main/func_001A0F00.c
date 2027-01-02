/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
typedef int u128 __attribute__((mode(TI))); static inline void cpv(register f32 *s, register f32 *d) { asm {
ASM_NOREORDER
lq t7, 0(s)
sq t7, 0(d)
ASM_REORDER 
} } typedef struct { s8 p[0x60]; f32 v60[4]; s8 p70[0x110]; f32 v180[4]; f32 f190; f32 f194; s8 p198[0x18]; f32 f1B0; s8 p1B4[0xA87C]; s8 cur_near_road_road_p[4]; } W; extern u16 D_010F6DD8; static inline void addv(register f32 *b, register f32 *a, register f32 *d) { asm {
ASM_NOREORDER
lqc2 vf4, 0(a)
lqc2 vf5, 0(b)
vadd.xyz vf4, vf4, vf5
sqc2 vf4, 0(d)
ASM_REORDER 
} } static inline void divv(register f32 *d, register f32 *a, register f32 k) { asm {
ASM_NOREORDER
lui t7, 0x3F80
mtc1 t7, f8
div.s f8, f8, k
lqc2 vf4, 0(a)
mfc1 t7, f8
qmtc2.ni t7, vf5
vmulx.xyz vf4, vf4, vf5x
sqc2 vf4, 0(d)
ASM_REORDER 
} } 
static inline void divw(register f32 *a, register f32 *d, register f32 k) { asm {
ASM_NOREORDER
lui t7, 0x3F80
mtc1 t7, f8
div.s f8, f8, k
lqc2 vf4, 0(a)
mfc1 t7, f8
qmtc2.ni t7, vf5
vmulx.xyz vf4, vf4, vf5x
sqc2 vf4, 0(d)
ASM_REORDER 
} } 
static inline void divx(register f32 k, register f32 *d, register f32 *a) { asm {
ASM_NOREORDER
lui t7, 0x3F80
mtc1 t7, f8
div.s f8, f8, k
lqc2 vf4, 0(a)
mfc1 t7, f8
qmtc2.ni t7, vf5
vmulx.xyz vf4, vf4, vf5x
sqc2 vf4, 0(d)
ASM_REORDER 
} } 
static inline void divy(register f32 k, register f32 *a, register f32 *d) { asm {
ASM_NOREORDER
lui t7, 0x3F80
mtc1 t7, f8
div.s f8, f8, k
lqc2 vf4, 0(a)
mfc1 t7, f8
qmtc2.ni t7, vf5
vmulx.xyz vf4, vf4, vf5x
sqc2 vf4, 0(d)
ASM_REORDER 
} } 
static inline void divz(f32 *dd, f32 *aa, f32 kk) { register f32 *d = dd; register f32 *a = aa; register f32 k = kk; asm {
ASM_NOREORDER
lui t7, 0x3F80
mtc1 t7, f8
div.s f8, f8, k
lqc2 vf4, 0(a)
mfc1 t7, f8
qmtc2.ni t7, vf5
vmulx.xyz vf4, vf4, vf5x
sqc2 vf4, 0(d)
ASM_REORDER 
} } 
static inline u8 kf(u8 t) { switch (t) { default: case 0: case 1: case 2: case 4: case 5: return 0; case 3: return 1; } }
static inline s32 kf2(u8 t) { s32 r; switch (t) { default: case 0: case 1: case 2: case 4: case 5: r = 0; break; case 3: r = 1; break; } return r; }
static inline f32 lenxz(register f32 *a) { register f32 r; asm {
ASM_NOREORDER
lwc1 r, 0(a)
lwc1 f8, 8(a)
mula.s r, r
madd.s r, f8, f8
sqrt.s r, r
ASM_REORDER 
} return r; } void vcMakeIdealCamPosByHeadPos(f32 *, W *, u8); void vcMakeIdealCamPosForFixAngCam(f32 *, W *); void vcMakeIdealCamPosForThroughDoorCam(f32 *, W *); void vcMakeIdealCamPosForLocusCircleCam(f32 *, W *); void vcMakeIdealCamPosUseVC_ROAD_DATA(f32 *, W *, u8); f32 vcRetMaxTgtMvXzLen(W *, s32); void vcMakeBasicCamTgtMvVec(f32 *, f32 *, W *, f32); void vcCamTgtMvVecIsFlipedFromCharaFront(f32 *, W *, f32, u8); void vcAdjTgtMvVecYByCurNearRoad(f32 *, W *); f32 shAtanV(f32 *); f32 shGetDT(void); void vcChangeProjByDist(s8 *, f32); void vcAutoRenewalCamTgtPos(W *w, u8 type, s32 prm, u16 fl, u8 area) { f32 tgt[4]; f32 ideal[4]; f32 max; u8 mk; switch (type) { case 3: vcMakeIdealCamPosByHeadPos(ideal, w, area); break; case 2: vcMakeIdealCamPosForFixAngCam(ideal, w); break; case 5: vcMakeIdealCamPosForThroughDoorCam(ideal, w); break; case 4: vcMakeIdealCamPosForLocusCircleCam(ideal, w); break; default: vcMakeIdealCamPosUseVC_ROAD_DATA(ideal, w, area); break; } if (D_010F6DD8 & 0x10) { cpv(ideal, w->v60); } mk = kf2(type); switch (mk) { case 0: max = vcRetMaxTgtMvXzLen(w, prm); vcMakeBasicCamTgtMvVec(tgt, ideal, w, max); if (((type == 0) || (type == 4)) && (!(fl & 8))) { vcCamTgtMvVecIsFlipedFromCharaFront(tgt, w, max, area); } if (type != 5) { vcAdjTgtMvVecYByCurNearRoad(tgt, w); } break; case 1: max = 500.0f; vcMakeBasicCamTgtMvVec(tgt, ideal, w, max); break; } w->f190 = shAtanV(tgt); if (!(shGetDT() == 0.0f) || (D_010F6DD8 & 0x10)) { addv(tgt, w->v60, w->v60); { f32 k = shGetDT(); divw(tgt, w->v180, k); } w->f194 = lenxz(w->v180); } else { w->v180[0] = 0.0f; w->v180[2] = 0.0f; w->f194 = 0.0f; } vcChangeProjByDist(w->cur_near_road_road_p, w->v60[1] - w->f1B0); }
