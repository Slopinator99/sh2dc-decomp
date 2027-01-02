/* CFLAGS: -O2,p */
/* lightUpdateInfluence: a name of ours, the original name is not known */
/* DATA: 0x002D2640 */
#include "types.h"
#include "version.h"
#include "sh2_types.h"
typedef int u128 __attribute__((mode(TI))); extern volatile s32 D_00451408; extern Light *D_00451590[]; extern f32 D_004515D0[]; extern u8 D_0123626C; Light *LightPointer(s32); void CalcInfluence(Light *, void *, f32); s32 sh2gfw_Get_NightOrDay(void); s32 DramaDemoNumber(void); void sceVu0ScaleVector(f32 *, f32 *, f32); s32 CompareByInfluence(); void qsort(void *, s32, s32, s32 (*)()); void V2001(lightSelectShadowDefault, sh2gfw_Store_ShadowLight)(); s32 V2001(func_002413E0, drawEnvIsShadowLight4)(); void lightSelectShadow(void); s32 sh2gfw_Check_DemoRefrectionHightLight(void); void lightUpdateInfluence(void *a, f32 b) { Light *t[12]; s32 n; s32 i; n = 0; D_00451408 = 0; for (i = 0; i < 12; i++) { Light *p = LightPointer(i); switch (p->kind) { case 2: case 3: CalcInfluence(p, a, b); if (p->influence > 0.0f) { t[n++] = p; } break; } } if (n == 0) { if (sh2gfw_Get_NightOrDay() && !DramaDemoNumber()) { f32 v[4] = {1.0f, 1.0f, 1.0f, 1.0f}; sceVu0ScaleVector(D_004515D0, v, 0.2f); } return; } { qsort(t, n, 4, CompareByInfluence); D_00451408 = (n < 6) ? (n) : (6); for (i = 0; i < D_00451408; i++) { D_00451590[(s32) i] = t[i]; } 
#ifdef VERSION_2001
 if (!V2001(func_002413E0, drawEnvIsShadowLight4)()) { V2001(lightSelectShadowDefault, sh2gfw_Store_ShadowLight)(D_00451590[0]); } else { s32 m; for (i = 0; i < (m = D_00451408); i++) { if (((s32 *) D_00451590[i])[7]) break; } if (i < m) V2001(lightSelectShadowDefault, sh2gfw_Store_ShadowLight)(D_00451590[i]); }
#else
 if (D_0123626C == 0) lightSelectShadowDefault(); else lightSelectShadow();
#endif
 if (sh2gfw_Check_DemoRefrectionHightLight() && (!DramaDemoNumber())) { f32 v[4] = {1.0f, 1.0f, 1.0f, 1.0f}; sceVu0ScaleVector(D_004515D0, v, 1.0f); } } }
