/* CFLAGS: -O2,p --tu-context */
/* Water80_Draw: a name of ours, the original name is not known */
#include "types.h"

extern s32 qi_[]; extern f32 qf_[]; extern u64 qd_[]; s32 hi_(s32, s32, s32, s32); f32 hf_(f32, f32, f32, f32); void hv_(void);
static void tu_context(void) { qi_[50] = qi_[29] + 79; hf_(qf_[2], qf_[27], 1.0f, 2.0f); qi_[13] = 10565; qd_[15] = qd_[44] | 26956; qd_[51] = qd_[47] | 627; if (qi_[28]) hv_(); hi_(qi_[6], 1, 2, 3); qf_[21] = qf_[46] * 11121.0f; qf_[35] = 9777.0f; qi_[30] = 30241; hv_(); qf_[56] = qf_[31] * 58651.0f; qd_[58] = qd_[27] | 10012; qf_[21] = qf_[53] * 41381.0f; hi_(qi_[4], 1, 2, 3); if (qi_[29]) hv_(); qi_[25] = qi_[43] + 18; qf_[27] = 52783.0f; qi_[33] = 28450; hf_(qf_[14], qf_[48], 1.0f, 2.0f); qi_[9] = 38520; qf_[16] = 45386.0f; qd_[12] = qd_[61] | 1225; hf_(3341.0f, 3363.0f, 3344.0f, -3341.0f); qf_[43] = qf_[32] * 36052.0f; qd_[40] = qd_[54] | 2492; qi_[39] = 3442; }
typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
typedef int u128 __attribute__((mode(TI)));
typedef struct { V r[4]; } M; typedef struct { s32 x, y, z, w; } Iv __attribute__((aligned(16))); typedef struct { u128 *p; } Pk;
Pk *HH_Vif1Packet_Current_Get(void); void HH_ClassWrapper_WorldScreenMatrix_Get(M *); void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(M *); void sceVu0ScaleVector(V *, V *, f32); void sceVu0TransMatrix(M *, M *, V *); void sceVu0MulMatrix(M *, M *, M *); void effectGetWorldScreenMatrixA(M *); void sceVu0CopyVector(V *, V *); f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32); void sceVu0ClampVector(V *, V *, f32, f32); void sceVu0FTOI0Vector(Iv *, V *); void HH_Vif1PacketBuffer_GifTag_Open(void); void HH_Vif1Packet_GeneralGifTag_GS_AD_Open(void); void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(Iv *, V *, M *, M *, V *, s32); f32 HH_ClassWrapper_FogParameter_A_Get(void); f32 HH_ClassWrapper_FogParameter_B_Get(void); void sceVif1PkCloseGifTag(Pk *); void HH_Vif1PacketBuffer_GifTag_Close(void);
extern s32 D_01F1CAB0; extern V D_003AA1D0, D_003AA200, D_003AA210, D_003AA220, D_003AA230, D_003AA240, D_003AA250, D_003AA1E0; extern f32 D_003AA1F0; extern u64 D_003AA1C0[2], D_003AA1B0[2];
void effectGetCameraDir(V *); void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(V *, V *, V *, V *); void sceVu0MulVector(V *, V *, V *); void sceVu0Normalize(V *, V *); f32 sceVu0InnerProduct(V *, V *); void sceVu0ScaleVectorXYZ(V *, V *, f32); void sceVu0SubVector(V *, V *, V *); void sceVu0UnitMatrix(M *); void sceVif1PkOpenGifTag(Pk *, u128); void *func_002984B8(void *, void *, u32); void sceVu0OuterProduct(V *, V *, V *); void sceVu0AddVector(V *, V *, V *); void effectSetStripBreaks(u128 *, u32, u32);
static inline void cl1(V *a, V *b, f32 hi) { sceVu0ClampVector(a, b, 0.0f, hi); }
static inline void cl2(V *a) { sceVu0ClampVector(a, a, 0.0f, 255.0f); }
static inline void cl3(V *a, f32 lo, f32 hi) { sceVu0ClampVector(a, a, lo, hi); }
u32 Water80_Draw(void *th, f32 *grid, V *loc, u32 xm, u32 zm) {
    Pk *p; u32 zg; u32 x; u32 z; void *end;
    M lwm; M clip; M lsm; V amb; V pos; V dir; V lc; V par;
    p = HH_Vif1Packet_Current_Get(); zg = zm - 1; end = 0;
    effectGetCameraDir(&amb); HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(&pos, &dir, &lc, &par);
    sceVu0MulVector(&lc, &lc, &D_003AA1D0); sceVu0Normalize(&dir, &dir);
    if (D_01F1CAB0) { V rev; f32 cs = sceVu0InnerProduct(&D_003AA200, &dir); sceVu0ScaleVectorXYZ(&rev, &D_003AA200, 2.0f * cs); sceVu0SubVector(&dir, &dir, &rev); }
    else { dir.x = 0.7768225073814392f; dir.y = 0.2888875901699066f; dir.z = 0.5592060089111328f; }
    sceVu0ScaleVectorXYZ(&dir, &dir, -1.0f); sceVu0SubVector(&pos, &pos, loc);
    HH_ClassWrapper_WorldScreenMatrix_Get(&clip); sceVu0UnitMatrix(&lwm); sceVu0TransMatrix(&lwm, &lwm, loc); sceVu0MulMatrix(&clip, &clip, &lwm); effectGetWorldScreenMatrixA(&lsm); sceVu0MulMatrix(&lsm, &lsm, &lwm);
    HH_Vif1PacketBuffer_GifTag_Open(); sceVif1PkCloseGifTag(p);
    for (z = 0; z < zg; z++) {
        V g0 = D_003AA210; V g1; V g2; g0.z = 300.0f * z; g1 = D_003AA220; g1.z = 300.0f * (z + 1); g2 = D_003AA230; g2.z = 300.0f * z;
        sceVif1PkOpenGifTag(p, *(u128 *)D_003AA1C0);
        if (end) func_002984B8(p->p, end, xm * 0x40 - 0x10);
        for (x = 0; x < xm; x++) {
            V Rg; Iv iv; Iv col; V v0; V v1; V n0; V s0; V s1; u32 n;
            s0 = D_003AA240; s1 = D_003AA250;
            g0.x = g1.x = 300.0f * x; g2.x = 300.0f * (n = (x + 1) % xm);
            g0.y = grid[x + xm * z]; g1.y = grid[x + xm * (z + 1)]; g2.y = grid[n + xm * z];
            sceVu0SubVector(&v0, &g2, &g0); sceVu0SubVector(&v1, &g1, &g0); sceVu0Normalize(&v0, &v0); sceVu0Normalize(&v1, &v1);
            v0.w = 1.0f; v1.w = 1.0f; sceVu0OuterProduct(&n0, &v0, &v1);
            if (z == 0) {
                HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(&iv, &s0, &clip, &lsm, &g0, 0x3F);
                { f32 cs = HH_ClassWrapper_Float_Clamp(sceVu0InnerProduct(&dir, &n0), 0.0f, 1.0f);
                if (cs == 0.0f) sceVu0FTOI0Vector(&col, &D_003AA1E0);
                else { sceVu0ScaleVectorXYZ(&Rg, &lc, cs); sceVu0AddVector(&Rg, &Rg, &D_003AA1E0); sceVu0ClampVector(&Rg, &Rg, 0.0f, 255.0f); sceVu0FTOI0Vector(&col, &Rg); } }
                { f32 f = HH_ClassWrapper_FogParameter_A_Get(); f32 h = f + s0.z * HH_ClassWrapper_FogParameter_B_Get(); u32 u = HH_ClassWrapper_Float_Clamp(h * D_003AA1F0, 0.0f, 255.0f); iv.w &= ~0xFF0; iv.w |= u << 4; }
                p->p[0] = *(u128 *)&col; p->p[1] = *(u128 *)&iv; p->p += 2;
            } else p->p += 2;
            HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(&iv, &s1, &clip, &lsm, &g1, 0x3F);
            { f32 cs = HH_ClassWrapper_Float_Clamp(sceVu0InnerProduct(&dir, &n0), 0.0f, 1.0f);
                if (cs == 0.0f) sceVu0FTOI0Vector(&col, &D_003AA1E0);
                else { sceVu0ScaleVectorXYZ(&Rg, &lc, cs); sceVu0AddVector(&Rg, &Rg, &D_003AA1E0); sceVu0ClampVector(&Rg, &Rg, 0.0f, 255.0f); sceVu0FTOI0Vector(&col, &Rg); } }
                { f32 f = HH_ClassWrapper_FogParameter_A_Get(); f32 h = f + s1.z * HH_ClassWrapper_FogParameter_B_Get(); u32 u = HH_ClassWrapper_Float_Clamp(h * D_003AA1F0, 0.0f, 255.0f); iv.w &= ~0xFF0; iv.w |= u << 4; }
            if (x == 0) end = p->p;
            p->p[0] = *(u128 *)&col; p->p[1] = *(u128 *)&iv; p->p += 2;
        }
        sceVif1PkCloseGifTag(p);
    }
    effectSetStripBreaks(p->p, xm, zg); sceVif1PkOpenGifTag(p, *(u128 *)D_003AA1B0); HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
