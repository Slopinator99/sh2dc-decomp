/* CFLAGS: -O2,p */
/* drawEnvApply: a name of ours, the original name is not known */
/* PAL CFLAGS: -O2,p --tu-context */
/* E01 CFLAGS: -O2,p */
/* JP CFLAGS: -O2,p --tu-context */
#include "types.h"
#include "version.h"
#include "vector_types.h"
#if (defined(VERSION_PAL) && !defined(VERSION_2001)) || defined(VERSION_JP)
/* stands for an earlier function of the original file that used a double helper (tools/mwcc_post.py) */
static double tu_context(double a, double b) { return a + b; }
#endif
/* */
typedef struct { s32 map_id_name; s8 parallelLNum, FakeSpotNum, FakePointNum, pointLNum, spotLNum; u8 p0[7]; FloatVec4 pLight_Dir0, pLight_Col0, pLight_Dir1, pLight_Col1, pLight_Dir2, pLight_Col2, SpotCol0, SpotDecayParm0; u8 p1[4]; f32 SpotParm_1, SpotParm_2, SpotParm_3, FogParm_0, FogParm_1, FogParm_2, FogParm_3; u8 xB0[0xF0]; FloatVec4 MoveFogCol, Ambient, BaseAmbient, BaseColor, VertexAmbient; } R; 
typedef struct { FloatVec4 v[3]; } V3; extern FloatVec4 D_002D6CC0, D_002D6C90, D_002D6BD0, D_002D6BE0, D_002D6BF0, D_002D6C00, D_002D6C10, D_002D6C20, D_002D6C30, D_002D6C40, D_002D6C50, D_002D6C60; extern f32 D_002D6CC4, D_002D6CCC, D_002D6E10, D_002D6E14, D_002D6E18, D_002D6E1C, D_002D6B2C, D_002D6B38, D_002D6EC0[2]; extern u8 D_0123626C, D_002D6E50, D_002D6E51; extern u8 D_002D6E00[4], D_002D6E30, D_002D6E31, D_002D6E32[2]; extern s32 D_011377B4, D_011377FC, D_002D6EB4, D_002D6E20, D_002D6E24, D_002D6E28, D_002D6E2C; extern s64 D_002D6E78, D_002D6E70, D_002D6E68, D_002D6E60; extern s32 D_011F5CF0; extern FloatVec4 D_00E82950;
s32 *drawEnvGetCurrent(void); R *Get_NowDrawEnvData(void); void sceVu0CopyVector(void *, void *); f32 cosf(f32); void sceVu0Normalize(void *, void *); void sceVu0ScaleVector(f32, void *, void *); void lensFlareSetOn(s32); s32 sh2gfw_Get_NightOrDay(void); s32 FOG_ROOM(void); void sceVu0FTOI0Vector(void *, void *); s32 _dpfne(f64, f64); void fogSetColor(s32, s32, s32, s32); void sh2gfw_Set_SpecularAlpha(void); void kari_sh2setGS_clearcolor(u8, u8, u8, u8); void kari_sh2setGS_fogcolor(u8, u8, u8); void drawFlag49B0Set(void);
void drawEnvApply(void) { s32 i; R *r; u8 *q; V2001(s32 *l;, ) f32 f[4] __attribute__((aligned(16))); s32 c[4] __attribute__((aligned(16)));
 V2001(l = drawEnvGetCurrent();, ) r = Get_NowDrawEnvData(); sceVu0CopyVector(&D_002D6CC0, &r->SpotDecayParm0); D_002D6CC4 = cosf(D_002D6CCC); sceVu0CopyVector(&D_002D6C90, &r->SpotCol0); sceVu0Normalize(&D_002D6BD0, &r->pLight_Dir0); sceVu0Normalize(&D_002D6BE0, &r->pLight_Dir1); sceVu0Normalize(&D_002D6BF0, &r->pLight_Dir2);
 if (r->parallelLNum == 0) { sceVu0CopyVector(&D_002D6C00, &r->pLight_Col0); sceVu0CopyVector(&D_002D6C10, &r->pLight_Col1); sceVu0CopyVector(&D_002D6C20, &r->pLight_Col2); } else if (r->parallelLNum == 1) { sceVu0CopyVector(&D_002D6C00, &r->pLight_Col0); sceVu0CopyVector(&D_002D6C10, &r->pLight_Col1); sceVu0ScaleVector(0.0f, &D_002D6C20, &r->pLight_Col2); } else { sceVu0CopyVector(&D_002D6C00, &r->pLight_Col0); sceVu0ScaleVector(0.0f, &D_002D6C10, &r->pLight_Col1); sceVu0ScaleVector(0.0f, &D_002D6C20, &r->pLight_Col2); }
 q = (u8 *)&((V3 *)r->xB0)[r->pointLNum]; 
#ifdef VERSION_2001
 for (i = 0; i < r->spotLNum; i++) sceVu0Normalize(q + i * 0x40 + 0x30, q + i * 0x40 + 0x30);
#else
 for (i = 0; i < r->spotLNum; i++) ;
#endif
  q += i * 0x40; q += r->FakePointNum * 0x30; for (i = 0; i < r->FakeSpotNum; i++) sceVu0Normalize(q + i * 0x40 + 0x30, q + i * 0x40 + 0x30);
#ifdef VERSION_2001
 sceVu0CopyVector(&D_002D6C30, &r->Ambient); sceVu0CopyVector(&D_002D6C50, &r->BaseAmbient); sceVu0CopyVector(&D_002D6C60, &r->BaseColor); sceVu0CopyVector(&D_002D6C40, &r->VertexAmbient);
#else
 if (r->spotLNum != -1 && (*l & 0xFF0000) == 0x100000 && D_0123626C == 1) { D_011377B4 &= 0xBFFFFFFF; D_011377FC |= 0x20000; lensFlareSetOn(0); lensFlareSetOn(1); }
 if (D_0123626C == 1) { s32 id = *drawEnvGetCurrent(); switch (id >> 16) {
  case 9: switch (id) { case 0x90040: case 0x9006C: sceVu0ScaleVector(0.3f / r->BaseAmbient.v[0], &D_002D6C50, &r->BaseAmbient); break; case 0x9005C: case 0x90060: sceVu0ScaleVector(0.5f / r->BaseAmbient.v[0], &D_002D6C50, &r->BaseAmbient); break; case 0x9005B: default: sceVu0ScaleVector(0.4f / r->BaseAmbient.v[0], &D_002D6C50, &r->BaseAmbient); break; } sceVu0ScaleVector(0.4f / r->Ambient.v[0], &D_002D6C30, &r->Ambient); break;
  case 8: case 3: case 16: sceVu0CopyVector(&D_002D6C30, &r->Ambient); sceVu0CopyVector(&D_002D6C50, &r->BaseAmbient); break; }
  sceVu0CopyVector(&D_002D6C60, &r->BaseColor); sceVu0CopyVector(&D_002D6C40, &r->VertexAmbient); }
 else { sceVu0CopyVector(&D_002D6C30, &r->Ambient); sceVu0CopyVector(&D_002D6C50, &r->BaseAmbient); sceVu0CopyVector(&D_002D6C60, &r->BaseColor); sceVu0CopyVector(&D_002D6C40, &r->VertexAmbient); }
#endif
 if (sh2gfw_Get_NightOrDay()) { if (r->FogParm_0 == 0.0f) { D_002D6E10 = 7500.0f; D_002D6E14 = 3000.0f; D_002D6E18 = 0.0f; D_002D6E1C = 255.0f; } else { D_002D6E10 = r->FogParm_0; D_002D6E14 = r->FogParm_1; D_002D6E18 = r->FogParm_2; D_002D6E1C = r->FogParm_3; }
  if (r->SpotParm_3 == 0.0f) { D_002D6E00[0] = 0; D_002D6E00[1] = 0; D_002D6E00[2] = 0; 
#ifndef VERSION_2001
 if (D_0123626C == 1 && FOG_ROOM()) { D_002D6E30 = D_002D6E31 = D_002D6E32[0] = 0x46; D_002D6E32[1] = 0x7C; } else {
#endif
  D_002D6E30 = 0; D_002D6E31 = 0; D_002D6E32[0] = 0; D_002D6E32[1] = 0x7C;
#ifndef VERSION_2001
 }
#endif
 }
  else { sceVu0ScaleVector(r->SpotParm_3, f, &r->MoveFogCol); sceVu0FTOI0Vector(c, f); D_002D6E00[0] = c[0]; D_002D6E00[1] = c[1]; D_002D6E00[2] = c[2]; 
#ifndef VERSION_2001
 if (D_0123626C == 1 && FOG_ROOM() && r->map_id_name != 0x100031) { D_002D6E30 = 0x5A; D_002D6E31 = 0x5A; D_002D6E32[0] = 0x5A; D_002D6E32[1] = 0x5A; } else {
#endif
  D_002D6E30 = c[0]; D_002D6E31 = c[1]; D_002D6E32[0] = c[2]; D_002D6E32[1] = c[3];
#ifndef VERSION_2001
 }
#endif
 } }
 else { if (r->FogParm_0 == 0.0f) { D_002D6E10 = 5500.0f; D_002D6E14 = 3000.0f; D_002D6E18 = 20.0f; D_002D6E1C = 235.0f; } else { D_002D6E10 = r->FogParm_0; D_002D6E14 = r->FogParm_1; D_002D6E18 = r->FogParm_2; D_002D6E1C = r->FogParm_3; }
  if (r->SpotParm_3 == 0.0f) { D_002D6E00[0] = 0x46; D_002D6E00[1] = 0x46; D_002D6E00[2] = 0x46; D_002D6E30 = 0x46; D_002D6E31 = 0x46; D_002D6E32[0] = 0x46; D_002D6E32[1] = 0x40; }
  else { sceVu0ScaleVector(r->SpotParm_3, f, &r->MoveFogCol); sceVu0FTOI0Vector(c, f); D_002D6E00[0] = c[0]; D_002D6E00[1] = c[1]; D_002D6E00[2] = c[2]; D_002D6E30 = c[0]; D_002D6E31 = c[1]; D_002D6E32[0] = c[2]; D_002D6E32[1] = c[3]; } }
 if (r->SpotParm_2 == 0.0f) D_002D6B2C = 100.0f; else D_002D6B2C = r->SpotParm_2;
 D_002D6EB4 = 0; D_002D6E78 = 0x42; D_002D6E70 = 0x46; D_002D6E68 = 0x47; D_002D6E60 = 0x30002; D_002D6E51 = 0; D_002D6E50 = 1;
 if (r->SpotParm_1 != 0.0f) D_002D6B38 = r->SpotParm_1; else if ((D_011F5CF0 & 0xFF00) > 0 && (D_011F5CF0 & 0xFF00) <= 4) D_002D6B38 = 7500.0f; else D_002D6B38 = 7500.0f;
 if (0.0 != r->MoveFogCol.v[0] V2001(&& r->map_id_name != 0x10001D, )) { sceVu0FTOI0Vector(&D_002D6E20, &r->MoveFogCol); fogSetColor(D_002D6E20, D_002D6E24, D_002D6E28, D_002D6E2C); }
 sh2gfw_Set_SpecularAlpha(); kari_sh2setGS_clearcolor(D_002D6E30, D_002D6E31, D_002D6E32[0], D_002D6E32[1]); kari_sh2setGS_fogcolor(D_002D6E00[0], D_002D6E00[1], D_002D6E00[2]); D_002D6EC0[0] = 2047.0f; D_002D6EC0[1] = PAL(2046.0f, 1930.0f); sceVu0CopyVector(&D_00E82950, D_002D6EC0); drawFlag49B0Set(); }
