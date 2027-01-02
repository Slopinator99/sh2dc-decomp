/* CFLAGS: -O2,p --tu-context */
#include "types.h"
#include "version.h"
typedef struct { f32 f[16]; } Sld; typedef struct { f32 f[12]; } Pld; typedef struct { f32 f[4]; } Lp; typedef struct { char *s[3]; } Sbb;
typedef struct { u8 p0[5]; s8 FakeSpotNum, FakePointNum, pointLNum, spotLNum; u8 p1[0xA7]; } Ded;
typedef struct { s16 base_Ix, base_Iy, FO_timer; u8 p0[5]; s8 blurRatio, LesserA, GreaterA; u8 p1[2]; u8 SoftIter, SoftCit, SoftAref, p2; s8 SoftShift, TrimAlpha; s16 TexTrimEX, TexTrimEY, TexTrimSX, TexTrimSY, p3; s32 DOF_ZDepth; u8 KeyAlpha, p4, S1_iter, S1_alpha; s8 S1_shift, S1_baseIX; u8 S2_iter, S2_alpha; s8 S2_shift, S2_baseIX; } Pfp;
typedef struct { u8 b[8][8]; u8 p[0xC50]; } Pad;
extern u8 D_002D6DF0, D_002D6DE0, D_002D6EB0, D_002D6EB1, D_002D6EB2, D_002D6EB3, D_002D6E00, D_002D6E30, D_002D6EA0, D_002D6EA1, D_002D6EA2, D_002D6EA3, D_002D6EA5, D_002D6DF6, D_002D6DF5; extern s8 D_002D6EB6, D_002D6EB7; extern s32 D_002D6EB4, D_002D6E20, D_002D6E24, D_002D6E28, D_002D6E2C;
extern f32 D_002D6AD0, D_002D6AD4, D_002D6AD8, D_002D6B20, D_002D6B28, D_002D6B2C, D_002D6B30, D_002D6B34, D_002D6B38, D_002D6C30, D_002D6C34, D_002D6C38, D_002D6C3C, D_002D6C40, D_002D6C44, D_002D6C48, D_002D6C50, D_002D6C54, D_002D6C58, D_002D6C60, D_002D6C64, D_002D6C68, D_002D6C98, D_002D6C9C, D_002D6CC0, D_002D6CC8, D_002D6CCC, D_002D6E10, D_002D6E14, D_002D6E18, D_002D6E1C;
extern Lp D_002D6BD0[]; extern Sbb D_002D4930; extern Pad noise_clut[]; extern u8 D_00E8379F[];
s32 sprintf(char *, char *, ...); void dbGetSysPadPort(char *, s32, s32); Ded *Get_NowDrawEnvData(void); void sh2gde_Get_EyeDir(f32 *); void vwGetViewPosition(f32 *); s32 padAlwaysZero1D0710(void); s32 sh2gfw_Get_FilterCommand(void); Pfp *sh2gfw_Get_FilterCommandParams(void);
#define E(X_, Y_) dbGetSysPadPort(buf, X_, Y_)

/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void kari_DBG_print_junbi(u64 *res) {
    char buf[128]; f32 svt[4]; s32 iy; s32 padport; s32 kx; s32 ix[8]; s32 iz; s32 ih; s32 ky; s32 iyy; s32 k1; Lp *lp; Sld *sld; Pld *pld; s32 no; Ded *ded; s32 snum; s32 realsnum; Pfp *pfp;
    iy = 0x38;
    padport = padAlwaysZero1D0710();
    if (!(D_002D6DF0 - 4)) return;
    if (padport != 2 && padport != 3) { sprintf(buf, "pad_x=%d lines=%d ", padport, *res); E(8, 0x28); return; }
    sh2gde_Get_EyeDir(svt);
    sprintf(buf, "padx=%d %d %f %f %f", padport, *res, svt[0], svt[1], svt[2]); E(8, 0x28);
    sprintf(buf, "X=%f Y=%f Z=%f", D_002D6AD0, D_002D6AD4, D_002D6AD8); E(8, 0x30);
    vwGetViewPosition(svt);
    k1 = D_002D6DE0;
    switch (k1) {
    case 1:
        sprintf(buf, "X=%f Y=%f Z=%f", D_002D6B20, D_002D6B2C, D_002D6B28); E(8, 0x38);
        iy += 8;
        for (ih = 0; ih < 2; ih++) {
            for (iz = 0; iz < 2; iz++) {
                Sbb sbb = D_002D4930;
                for (ky = iy + 0x48, iyy = 0; iyy < 8; ky -= 8, iyy++) {
                    for (kx = 0; kx < 8; kx++) {
                        ix[kx] = noise_clut[ih * 2 + iz].b[iyy][kx] >> 4;
                        if (kx + iyy * 8 == D_00E8379F[(ih * 2 + iz) * 0xC90]) ix[kx] = 0;
                    }
                    sprintf(buf, "%1s%1s%1s%1s%1s%1s%1s%1s", sbb.s[ix[0]], sbb.s[ix[1]], sbb.s[ix[2]], sbb.s[ix[3]], sbb.s[ix[4]], sbb.s[ix[5]], sbb.s[ix[6]], sbb.s[ix[7]]);
                    E(iz * 0x50 + 8, ky + 0x50 - ih * 0xA0);
                }
            }
            iy += 0x50;
        }
        break;
    case 5: break;
    case 6:
        sprintf(buf, "%d %f %f %f", k1, D_002D6B38, D_002D6B30, D_002D6B34); E(8, 0x38);
        iy += 8;
        break;
    }
    k1 = D_002D6DF0;
    switch (k1) {
    case 0: sprintf(buf, "%d %7.2f %7.2f %f %7.3f %7.3f", k1, D_002D6CC0, D_002D6CC8, D_002D6CCC, D_002D6C98, D_002D6C9C); E(8, iy); break;
    case 1: sprintf(buf, "%d %f %f %f %f", k1, D_002D6E10, D_002D6E14, D_002D6E18, D_002D6E1C); E(8, iy); break;
    case 2: sprintf(buf, "CPF m%d %02X %02X %02X %02X %2d %2d", D_002D6EB4, D_002D6EB0, D_002D6EB1, D_002D6EB2, D_002D6EB3, D_002D6EB6, D_002D6EB7); E(8, iy); break;
    case 3: sprintf(buf, "%d %f %f %d %d", k1, D_002D6C30, D_002D6C3C, D_002D6E00, D_002D6E30); E(8, iy); break;
    case 5: sprintf(buf, "NS %d %d %d %d %d", D_002D6EA0, D_002D6EA1, D_002D6EA2, D_002D6EA3, D_002D6EA5); E(8, iy); break;
    case 6:
        k1 = D_002D6DF6; lp = (Lp *)((s32)D_002D6BD0 + k1 * 16);
        sprintf(buf, "P%d %f %f %f", k1, lp->f[0], lp->f[1], lp->f[2], lp->f[12]); E(8, iy);
        sprintf(buf, "C%d %f %f %f", k1, lp->f[12], lp->f[13], lp->f[14]); E(8, iy + 8);
        break;
    case 7:
        ded = Get_NowDrawEnvData();
#ifdef VERSION_2001
        realsnum = ded->FakeSpotNum; snum = ded->spotLNum;
        if (snum > 0) realsnum += snum; else snum = 0;
#else
        snum = ded->spotLNum + 1; realsnum = ded->FakeSpotNum + snum;
#endif
        if (realsnum <= 0) break;
        if (D_002D6DF6 > realsnum) D_002D6DF6 = 0;
        sld = (Sld *)(ded + 1);
#ifdef VERSION_2001
        sld = (Sld *)((Pld *)sld + ded->pointLNum);
        no = D_002D6DF6;
        if (!(no < ded->spotLNum)) {
            sld += snum;
            sld = (Sld *)((Pld *)sld + ded->FakePointNum);
            sld += no - snum;
        } else {
            sld += (u8)no;
        }
        {
#else
        no = D_002D6DF6;
        if (no < snum) {
            sld += (u8)no;
#endif
            sprintf(buf, "SL%d %f %f %f", no, sld->f[0], sld->f[1], sld->f[2]); E(8, iy);
            sprintf(buf, "SL%d FallStart = %f %f ", D_002D6DF6, sld->f[6], 0.02f * sld->f[6]); E(8, iy + 8);
            sprintf(buf, "SL%d FallEnd = %f %f ", D_002D6DF6, sld->f[7], 0.02f * sld->f[7]); E(8, iy + 0x10);
            sprintf(buf, "SL%d SpreadEnd = (cos)%f ", D_002D6DF6, sld->f[4]); E(8, iy + 0x18);
            sprintf(buf, "Pos = %f %f %f", sld->f[8], sld->f[9], sld->f[10]); E(8, iy + 0x20);
            sprintf(buf, "Dir = %f %f %f", sld->f[12], sld->f[13], sld->f[14]); E(8, iy + 0x28);
#ifndef VERSION_2001
        } else if (ded->FakeSpotNum > 0) {
            sld += snum;
            sld = (Sld *)((Pld *)sld + (ded->pointLNum + ded->FakePointNum));
            sld += no - snum;
            sprintf(buf, "ESE_SL%d %f %f %f", no, sld->f[0], sld->f[1], sld->f[2]); E(8, iy);
            sprintf(buf, "ESE_SL%d FallStart = %f %f ", D_002D6DF6, sld->f[6], 0.02f * sld->f[6]); E(8, iy + 8);
            sprintf(buf, "ESE_SL%d FallEnd = %f %f ", D_002D6DF6, sld->f[7], 0.02f * sld->f[7]); E(8, iy + 0x10);
            sprintf(buf, "ESE_SL%d SpreadEnd = (cos)%f ", D_002D6DF6, sld->f[4]); E(8, iy + 0x18);
            sprintf(buf, "Pos = %f %f %f", sld->f[8], sld->f[9], sld->f[10]); E(8, iy + 0x20);
            sprintf(buf, "Dir = %f %f %f", sld->f[12], sld->f[13], sld->f[14]); E(8, iy + 0x28);
#endif
        }
        break;
    case 8:
        sprintf(buf, "BC %f %f %f", D_002D6C60, D_002D6C64, D_002D6C68); E(8, iy + 2);
        sprintf(buf, "BA %f %f %f", D_002D6C50, D_002D6C54, D_002D6C58); E(8, iy + 0xC);
        sprintf(buf, "VA %f %f %f", D_002D6C40, D_002D6C44, D_002D6C48); E(8, iy + 0x16);
        sprintf(buf, "AM %f %f %f", D_002D6C30, D_002D6C34, D_002D6C38); E(8, iy + 0x20);
        break;
    case 9: sprintf(buf, "FOG %d %d %d %d", D_002D6E20, D_002D6E24, D_002D6E28, D_002D6E2C); E(8, iy); break;
    case 10:
        sprintf(buf, "Filter %d", sh2gfw_Get_FilterCommand()); E(8, iy);
        pfp = sh2gfw_Get_FilterCommandParams();
        switch (sh2gfw_Get_FilterCommand()) {
        case 5: sprintf(buf, "SF I=%d A=%d C=%d Shift=%d", pfp->SoftIter, pfp->SoftAref, pfp->SoftCit, pfp->SoftShift); E(0x58, iy); break;
        case 8: case 9: case 10:
            sprintf(buf, "DF Z = %d  KeyA=%d  TAA=%d", pfp->DOF_ZDepth, pfp->KeyAlpha, pfp->TrimAlpha); E(0x58, iy);
            sprintf(buf, "S1IT=%d S1A=%d S1sh=%d S1ba=%d", pfp->S1_iter, pfp->S1_alpha, pfp->S1_shift, pfp->S1_baseIX); E(0x58, iy + 0xA);
            sprintf(buf, "S2IT=%d S2A=%d S2sh=%d S2ba=%d", pfp->S2_iter, pfp->S2_alpha, pfp->S2_shift, pfp->S2_baseIX); E(0x58, iy + 0x14);
            break;
        case 6: case 7:
            sprintf(buf, "SGD I=%d A=%d C=%d", pfp->SoftIter, pfp->SoftAref, pfp->SoftCit); E(0x58, iy);
            sprintf(buf, "SGD Ix=%d Iy=%d Shift=%d", pfp->base_Ix, pfp->base_Ix, pfp->SoftShift); E(0x58, iy + 8);
            break;
        case 0: case 1:
            sprintf(buf, "%d %d", pfp->base_Ix - 4, pfp->base_Iy - 4); E(0x58, iy);
            sprintf(buf, "%d %d %d %d", pfp->TexTrimSX, pfp->TexTrimSY, pfp->TexTrimEX, pfp->TexTrimEY); E(0x58, iy + 8);
            break;
        case 2: sprintf(buf, "%d %d BR=%d", pfp->base_Ix - 4, pfp->base_Iy - 4, pfp->blurRatio); E(0x58, iy); break;
        case 3: case 4: default: sprintf(buf, "%d %d BR=%d LA=%d GA=%d T=%d", pfp->base_Ix - 4, pfp->base_Iy - 4, pfp->blurRatio, pfp->LesserA + 0x7F, pfp->GreaterA + 0xE0, pfp->FO_timer); E(0x58, iy); break;
        }
        break;
    case 11:
        ded = Get_NowDrawEnvData();
        if (ded->pointLNum == 0) break;
        pld = (Pld *)(ded + 1);
        if (V2001S(ded->spotLNum >= 0, ded->spotLNum >= 0, ded->spotLNum > 0)) pld = (Pld *)((Sld *)pld + V2001S((ded->spotLNum + 1), (ded->spotLNum + 1), ded->spotLNum));
        no = D_002D6DF5; pld += no;
        sprintf(buf, "PL%d %f %f %f", (u8)no, pld->f[0], pld->f[1], pld->f[2]); E(8, iy);
        sprintf(buf, "PL%d FallStart = %f %f ", D_002D6DF5, pld->f[4], 0.02f * pld->f[4]); E(8, iy + 8);
        sprintf(buf, "PL%d FallEnd = %f %f ", D_002D6DF5, pld->f[5], 0.02f * pld->f[5]); E(8, iy + 0x10);
        sprintf(buf, "Pos = %f %f %f", pld->f[8], pld->f[9], pld->f[10]); E(8, iy + 0x18);
        break;
    }
    
}
