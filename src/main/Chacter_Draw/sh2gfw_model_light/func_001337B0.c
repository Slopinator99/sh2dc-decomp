/* CFLAGS: -O1,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { f32 p[4], x10, x14, x18, x1C; f32 q[4], d[4]; } SL; typedef struct { f32 p[4], x10, x14, x18, x1C; f32 q[4]; } PL; typedef struct { s32 x0; s8 x4, x5, x6, x7, x8; u8 pad[0xA7]; SL s[1]; } DE; typedef struct { s32 x0; } Lt; typedef struct { u8 p[0x40]; f32 a[8], b[8]; } Li;
typedef struct { f32 v[4]; } V4; typedef struct { V4 d[3], c[3]; } Ls; extern Ls D_002D6BD0; extern f32 D_002D6C10[4], D_002D6C20[4], D_002D6C00[4]; extern s32 D_004C1050, D_004C1058; extern s32 D_004C1060; extern u8 D_0123626C;
Lt *drawEnvGetCurrent(void); void LightDeleteAll(void); void sh2gfw_clear_LightChr(void); void sh2gfw_Propagate_JmsGunLight(void); void sh2gfw_Init_ShadowLight(void); void Init_FakeLightWork(void); void kari_sh2gde_getspotParams(void *, f32 *, f32 *); s32 sh2gfw_Get_NightOrDay(void); s32 Get_NowParallelNum(void); void sceVu0ScaleVector(f32 *, f32 *, f32); void LightSetParallel(s32, f32 *, f32 *); void drawEnvCopyLightVector(f32 *, s32); s32 sh2gfw_Check_DemoRefrectionHightLight(void); void LightSetReflection(s32, f32 *, f32 *); void sh2gfw_Get_DemoRefrectionHightLight(f32 *, f32 *); s32 BgIsOut(s32); Li *lightGetWork(s32); void drawGetLightPos(s32, f32 *, f32 *); DE *Get_NowDrawEnvData(void); void sh_Kari_LightSetSpot(s32, f32 *, f32 *, f32 *, f32 *); void sh_Set_DrawEnvLightData(s32, void *); void sh2gfw_Set_SpotLight(f32 *, f32 *, f32 *, f32, f32, f32, s32); void LightSetPoint(s32, f32 *, f32 *, f32, f32); void LightSetFakePoint(s32, f32 *, f32 *, f32, f32); void LightSetFakeSpot(s32, f32 *, f32 *, f32 *, f32, f32, f32, f32); f32 shCosF(f32); s32 sh2gfw_Check_DemoPointLight(void); s32 sh2gfw_Get_DemoPointLight(s32, f32 *, f32 *, f32 *); void LightUpdateInfoByScene(void);
#define SC(o, a, k) sceVu0ScaleVector(o, a, k)
#define SG(o, a, k) sceVu0ScaleVector(o, (f32 *)((u8 *)(a) + 0), k)
#ifdef VERSION_2001
#define SG0(o, a, k) SD(o, a, k)
#define SD0(o, a, k) SG(o, a, k)
#else
#define SG0(o, a, k) SG(o, a, k)
#define SD0(o, a, k) SD(o, a, k)
#endif
static inline void L1(s32 n, V4 *a, f32 *c) { LightSetParallel(n, a->v, c); }
static inline void L2(s32 n, V4 *a, f32 *c) { LightSetReflection(n, a->v, c); }
static inline f32 cs(f32 x) { return shCosF(x); }
static inline void SE(f32 *o, V4 *a, f32 k) { sceVu0ScaleVector(o, a->v, k); }
static inline void sg(f32 *o, f32 *a, f32 k) { sceVu0ScaleVector(o, a, k); }
static inline void sg3(f32 k, f32 *a, f32 *o) { sceVu0ScaleVector(o, a, k); }
#define SD(o, a, k) { f32 k_ = k; f32 *a_ = a; sceVu0ScaleVector(o, a_, k_); }
extern s32 D_004C1498; extern s32 D_004C1490[]; static void Set_FakeLight(s32 v) { s32 n = D_004C1498; if (n < 2) { D_004C1498 = n + 1; D_004C1490[n] = v; } }
#ifdef VERSION_2001
#define D_0123626C 0 /* 2001 has one scenario */
#endif
void sh2gfw_set_CommonCharacterLight(void) { s32 nn; s32 lno; s32 i; f32 coltmp[4] __attribute__((aligned(16))); f32 dir[4] __attribute__((aligned(16))); Lt *pl; DE *ded; PL *pld; SL *sld;
#ifndef VERSION_2001
pl = drawEnvGetCurrent();
#endif
 LightDeleteAll(); sh2gfw_clear_LightChr(); sh2gfw_Propagate_JmsGunLight(); sh2gfw_Init_ShadowLight(); Init_FakeLightWork(); D_004C1058 = 0; D_004C1050 = 0; kari_sh2gde_getspotParams(&D_004C1060, dir, coltmp); D_004C1060 = 0;
 if (sh2gfw_Get_NightOrDay()) { s32 ik; f32 ddir[4] __attribute__((aligned(16))); ik = Get_NowParallelNum(); switch (ik) { case 0: SD(coltmp, D_002D6C10, 1.0f); L1(2, (V4 *)D_002D6BD0.d[1].v, coltmp); SD(coltmp, D_002D6C20, 1.0f); L1(3, (V4 *)D_002D6BD0.d[2].v, coltmp); break; case 1: SG0(coltmp, D_002D6BD0.c[1].v, 1.0f); L1(2, (V4 *)D_002D6BD0.d[1].v, coltmp); drawEnvCopyLightVector(coltmp, 3 - ik); L1(3, (V4 *)D_002D6BD0.d[2].v, coltmp); break; case 2: drawEnvCopyLightVector(coltmp, 3 - ik++); L1(2, (V4 *)D_002D6BD0.d[1].v, coltmp); drawEnvCopyLightVector(coltmp, 3 - ik); L1(3, (V4 *)D_002D6BD0.d[2].v, coltmp); break; } if (!sh2gfw_Check_DemoRefrectionHightLight()) { coltmp[0] = coltmp[1] = coltmp[2] = coltmp[3] = 1.0f; L2(4, (V4 *)D_002D6BD0.d[2].v, coltmp); } else { sh2gfw_Get_DemoRefrectionHightLight(ddir, coltmp); LightSetReflection(4, ddir, coltmp); } }
 else { s32 ik; f32 ddir[4] __attribute__((aligned(16))); ik = Get_NowParallelNum(); switch (ik) { case 0: SG0(coltmp, D_002D6BD0.c[1].v, 1.0f); L1(2, (V4 *)D_002D6BD0.d[1].v, coltmp); SG0(coltmp, D_002D6BD0.c[2].v, 1.0f); L1(3, (V4 *)D_002D6BD0.d[2].v, coltmp); break; case 1: SG(coltmp, D_002D6BD0.c[1].v, 1.0f); L1(2, (V4 *)D_002D6BD0.d[1].v, coltmp); drawEnvCopyLightVector(coltmp, 3 - ik); L1(3, (V4 *)D_002D6BD0.d[2].v, coltmp); break; case 2: drawEnvCopyLightVector(coltmp, 3 - ik++); L1(2, (V4 *)D_002D6BD0.d[1].v, coltmp); drawEnvCopyLightVector(coltmp, 3 - ik); L1(3, (V4 *)D_002D6BD0.d[2].v, coltmp); break; } if (BgIsOut(0)) { SD0(coltmp, D_002D6C00, 1.0f); L1(1, (V4 *)D_002D6BD0.d[0].v, coltmp); } if (!sh2gfw_Check_DemoRefrectionHightLight()) { coltmp[0] = coltmp[1] = coltmp[2] = 0.5f; L2(4, (V4 *)D_002D6BD0.d[2].v, coltmp); } else { sh2gfw_Get_DemoRefrectionHightLight(ddir, coltmp); LightSetReflection(4, ddir, coltmp); } }
 for (i = 2; i <= 3; i++) { Li *l = lightGetWork(i); drawGetLightPos(i - 1, l->a, l->b); }
 lno = 5; ded = Get_NowDrawEnvData(); sld = ded->s; { f32 coltmp[4] __attribute__((aligned(16))); 
#ifndef VERSION_2001
if (pl->x0 >> 16 != 0x10) {
#endif
  for (i = 0; i <= ded->x8; i++) { SC(coltmp, sld->p, 1.0f); coltmp[3] = 1.0f; sh_Kari_LightSetSpot(lno, sld->q, sld->d, coltmp, &sld->x10); sh_Set_DrawEnvLightData(lno++, sld++); } 
#ifndef VERSION_2001
} else if (ded->x8 == 0) { sh2gfw_Set_SpotLight(sld->d, sld->q, sld->p, sld->x18, sld->x1C, sld->x10, 0); sh_Set_DrawEnvLightData(lno++, sld++); }
#endif
 
 pld = (PL *)sld; for (i = 0; i < ded->x7; i++) { SC(coltmp, pld->p, 1.0f); LightSetPoint(lno, pld->q, coltmp, pld->x10, pld->x14); sh_Set_DrawEnvLightData(lno++, pld++); }
 lno = 2; for (i = 0; i < ded->x6; i++) { SC(coltmp, pld->p, 1.0f); LightSetFakePoint(lno, pld->q, coltmp, pld->x10, pld->x14); { s32 n = lno; Set_FakeLight(n); lno = n + 1; sh_Set_DrawEnvLightData(n, pld++); } }
 sld = (SL *)pld; for (i = 0; i < (nn = ded->x5); i++) { SC(coltmp, pld->p, 1.0f); if (D_0123626C == 1) { f32 k = 1.0f; f32 z = shCosF(sld->x10); LightSetFakeSpot(lno, sld->q, sld->d, sld->p, sld->x18, sld->x1C, k, z); k = z; } else LightSetFakeSpot(lno, sld->q, sld->d, sld->p, sld->x18, sld->x1C, 1.0f, sld->x10); { s32 n = lno; Set_FakeLight(n); lno = n + 1; sh_Set_DrawEnvLightData(n, sld++); } }
 if (nn == -1) { kari_sh2gde_getspotParams(sld->q, sld->d, &sld->x10); LightSetFakeSpot(lno, sld->q, sld->d, sld->p, sld->x18, sld->x1C, 1.0f, sld->x10); { s32 n = lno; Set_FakeLight(n); lno = n + 1; sh_Set_DrawEnvLightData(n, sld); } } }
 if (sh2gfw_Check_DemoPointLight()) { f32 ppos[4] __attribute__((aligned(16))), pcol[4] __attribute__((aligned(16))), pdecay[4] __attribute__((aligned(16))); for (i = 0; i < 3; i++) if (sh2gfw_Get_DemoPointLight(i, ppos, pcol, pdecay)) LightSetPoint(lno++, ppos, pcol, pdecay[0], pdecay[1]); }
 LightUpdateInfoByScene(); }
