/* CFLAGS: -O2,p --tu-context */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { f32 f[16]; } Sld; typedef struct { f32 f[12]; } Pld; typedef struct { f32 f[4]; } Lp; typedef struct { char *s[3]; } Sbb;
typedef struct { u8 p0[5]; s8 x5, x6, x7, x8; u8 p1[0xA7]; } Ded;
typedef struct { s16 x0, x2, x4; u8 p0[5]; s8 xB, xC, xD; u8 p1[2]; u8 x10, x11, x12, p2; s8 x14, x15; s16 x16, x18, x1A, x1C, p3; s32 x20; u8 x24, p4, x26, x27; s8 x28, x29; u8 x2A, x2B; s8 x2C, x2D; } Pfp;
typedef struct { u8 b[8][8]; u8 p[0xC50]; } Pad;
extern u8 D_002D6DF0, D_002D6DE0, D_002D6EB0, D_002D6EB1, D_002D6EB2, D_002D6EB3, D_002D6E00, D_002D6E30, D_002D6EA0, D_002D6EA1, D_002D6EA2, D_002D6EA3, D_002D6EA5, D_002D6DF6, D_002D6DF5; extern s8 D_002D6EB6, D_002D6EB7; extern s32 D_002D6EB4, D_002D6E20, D_002D6E24, D_002D6E28, D_002D6E2C;
extern f32 D_002D6AD0, D_002D6AD4, D_002D6AD8, D_002D6B20, D_002D6B28, D_002D6B2C, D_002D6B30, D_002D6B34, D_002D6B38, D_002D6C30, D_002D6C34, D_002D6C38, D_002D6C3C, D_002D6C40, D_002D6C44, D_002D6C48, D_002D6C50, D_002D6C54, D_002D6C58, D_002D6C60, D_002D6C64, D_002D6C68, D_002D6C98, D_002D6C9C, D_002D6CC0, D_002D6CC8, D_002D6CCC, D_002D6E10, D_002D6E14, D_002D6E18, D_002D6E1C;
extern char D_003C2590[], D_003C25B0[], D_003C25C8[], D_003C25E0[], D_003C2600[], D_003C2610[], D_003C2630[], D_003C2640[], D_003C2668[], D_003C2680[], D_003C2698[], D_003C26A8[], D_003C26B8[], D_003C26D0[], D_003C26F0[], D_003C2710[], D_003C2730[], D_003C2740[], D_003C2750[], D_003C2770[], D_003C2790[], D_003C27B0[], D_003C27D0[], D_003C27E0[], D_003C27F0[], D_003C2800[], D_003C2810[], D_003C2820[], D_003C2830[], D_003C2850[], D_003C2870[], D_003C2890[], D_003C28B0[], D_003C28D0[], D_003C28F0[], D_003C28F8[], D_003C2908[], D_003C2920[], D_003C2940[], D_003C2950[], D_003C2970[];
extern Lp D_002D6BD0[]; extern Sbb D_002D4930; extern Pad D_00E837E0[]; extern u8 D_00E8379F[];
s32 func_0029AF08(char *, char *, ...); void func_001EB250(char *, s32, s32); Ded *func_00241150(void); void func_0017B740(f32 *); void func_001A61B0(f32 *); s32 func_001D0710(void); s32 func_00181730(void); Pfp *func_00181740(void);
#define E(X_, Y_) func_001EB250(buf, X_, Y_)

/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_00178EC0(u64 *res) {
    char buf[128]; f32 svt[4]; s32 iy; s32 padport; s32 kx; s32 ix[8]; s32 iz; s32 ih; s32 ky; s32 iyy; s32 k1; Lp *lp; Sld *sld; Pld *pld; s32 no; Ded *ded; s32 snum; s32 realsnum; Pfp *pfp;
    iy = 0x38;
    padport = func_001D0710();
    if (!(D_002D6DF0 - 4)) return;
    if (padport != 2 && padport != 3) { func_0029AF08(buf, D_003C2590, padport, *res); E(8, 0x28); return; }
    func_0017B740(svt);
    func_0029AF08(buf, D_003C25B0, padport, *res, svt[0], svt[1], svt[2]); E(8, 0x28);
    func_0029AF08(buf, D_003C25C8, D_002D6AD0, D_002D6AD4, D_002D6AD8); E(8, 0x30);
    func_001A61B0(svt);
    k1 = D_002D6DE0;
    switch (k1) {
    case 1:
        func_0029AF08(buf, D_003C25C8, D_002D6B20, D_002D6B2C, D_002D6B28); E(8, 0x38);
        iy += 8;
        for (ih = 0; ih < 2; ih++) {
            for (iz = 0; iz < 2; iz++) {
                Sbb sbb = D_002D4930;
                for (ky = iy + 0x48, iyy = 0; iyy < 8; ky -= 8, iyy++) {
                    for (kx = 0; kx < 8; kx++) {
                        ix[kx] = D_00E837E0[ih * 2 + iz].b[iyy][kx] >> 4;
                        if (kx + iyy * 8 == D_00E8379F[(ih * 2 + iz) * 0xC90]) ix[kx] = 0;
                    }
                    func_0029AF08(buf, D_003C25E0, sbb.s[ix[0]], sbb.s[ix[1]], sbb.s[ix[2]], sbb.s[ix[3]], sbb.s[ix[4]], sbb.s[ix[5]], sbb.s[ix[6]], sbb.s[ix[7]]);
                    E(iz * 0x50 + 8, ky + 0x50 - ih * 0xA0);
                }
            }
            iy += 0x50;
        }
        break;
    case 5: break;
    case 6:
        func_0029AF08(buf, D_003C2600, k1, D_002D6B38, D_002D6B30, D_002D6B34); E(8, 0x38);
        iy += 8;
        break;
    }
    k1 = D_002D6DF0;
    switch (k1) {
    case 0: func_0029AF08(buf, D_003C2610, k1, D_002D6CC0, D_002D6CC8, D_002D6CCC, D_002D6C98, D_002D6C9C); E(8, iy); break;
    case 1: func_0029AF08(buf, D_003C2630, k1, D_002D6E10, D_002D6E14, D_002D6E18, D_002D6E1C); E(8, iy); break;
    case 2: func_0029AF08(buf, D_003C2640, D_002D6EB4, D_002D6EB0, D_002D6EB1, D_002D6EB2, D_002D6EB3, D_002D6EB6, D_002D6EB7); E(8, iy); break;
    case 3: func_0029AF08(buf, D_003C2668, k1, D_002D6C30, D_002D6C3C, D_002D6E00, D_002D6E30); E(8, iy); break;
    case 5: func_0029AF08(buf, D_003C2680, D_002D6EA0, D_002D6EA1, D_002D6EA2, D_002D6EA3, D_002D6EA5); E(8, iy); break;
    case 6:
        k1 = D_002D6DF6; lp = (Lp *)((s32)D_002D6BD0 + k1 * 16);
        func_0029AF08(buf, D_003C2698, k1, lp->f[0], lp->f[1], lp->f[2], lp->f[12]); E(8, iy);
        func_0029AF08(buf, D_003C26A8, k1, lp->f[12], lp->f[13], lp->f[14]); E(8, iy + 8);
        break;
    case 7:
        ded = func_00241150();
#ifdef VERSION_2001
        realsnum = ded->x5; snum = ded->x8;
        if (snum > 0) realsnum += snum; else snum = 0;
#else
        snum = ded->x8 + 1; realsnum = ded->x5 + snum;
#endif
        if (realsnum <= 0) break;
        if (D_002D6DF6 > realsnum) D_002D6DF6 = 0;
        sld = (Sld *)(ded + 1);
#ifdef VERSION_2001
        sld = (Sld *)((Pld *)sld + ded->x7);
        no = D_002D6DF6;
        if (!(no < ded->x8)) {
            sld += snum;
            sld = (Sld *)((Pld *)sld + ded->x6);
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
            func_0029AF08(buf, D_003C26B8, no, sld->f[0], sld->f[1], sld->f[2]); E(8, iy);
            func_0029AF08(buf, D_003C26D0, D_002D6DF6, sld->f[6], 0.02f * sld->f[6]); E(8, iy + 8);
            func_0029AF08(buf, D_003C26F0, D_002D6DF6, sld->f[7], 0.02f * sld->f[7]); E(8, iy + 0x10);
            func_0029AF08(buf, D_003C2710, D_002D6DF6, sld->f[4]); E(8, iy + 0x18);
            func_0029AF08(buf, D_003C2730, sld->f[8], sld->f[9], sld->f[10]); E(8, iy + 0x20);
            func_0029AF08(buf, D_003C2740, sld->f[12], sld->f[13], sld->f[14]); E(8, iy + 0x28);
#ifndef VERSION_2001
        } else if (ded->x5 > 0) {
            sld += snum;
            sld = (Sld *)((Pld *)sld + (ded->x7 + ded->x6));
            sld += no - snum;
            func_0029AF08(buf, D_003C2750, no, sld->f[0], sld->f[1], sld->f[2]); E(8, iy);
            func_0029AF08(buf, D_003C2770, D_002D6DF6, sld->f[6], 0.02f * sld->f[6]); E(8, iy + 8);
            func_0029AF08(buf, D_003C2790, D_002D6DF6, sld->f[7], 0.02f * sld->f[7]); E(8, iy + 0x10);
            func_0029AF08(buf, D_003C27B0, D_002D6DF6, sld->f[4]); E(8, iy + 0x18);
            func_0029AF08(buf, D_003C2730, sld->f[8], sld->f[9], sld->f[10]); E(8, iy + 0x20);
            func_0029AF08(buf, D_003C2740, sld->f[12], sld->f[13], sld->f[14]); E(8, iy + 0x28);
#endif
        }
        break;
    case 8:
        func_0029AF08(buf, D_003C27D0, D_002D6C60, D_002D6C64, D_002D6C68); E(8, iy + 2);
        func_0029AF08(buf, D_003C27E0, D_002D6C50, D_002D6C54, D_002D6C58); E(8, iy + 0xC);
        func_0029AF08(buf, D_003C27F0, D_002D6C40, D_002D6C44, D_002D6C48); E(8, iy + 0x16);
        func_0029AF08(buf, D_003C2800, D_002D6C30, D_002D6C34, D_002D6C38); E(8, iy + 0x20);
        break;
    case 9: func_0029AF08(buf, D_003C2810, D_002D6E20, D_002D6E24, D_002D6E28, D_002D6E2C); E(8, iy); break;
    case 10:
        func_0029AF08(buf, D_003C2820, func_00181730()); E(8, iy);
        pfp = func_00181740();
        switch (func_00181730()) {
        case 5: func_0029AF08(buf, D_003C2830, pfp->x10, pfp->x12, pfp->x11, pfp->x14); E(0x58, iy); break;
        case 8: case 9: case 10:
            func_0029AF08(buf, D_003C2850, pfp->x20, pfp->x24, pfp->x15); E(0x58, iy);
            func_0029AF08(buf, D_003C2870, pfp->x26, pfp->x27, pfp->x28, pfp->x29); E(0x58, iy + 0xA);
            func_0029AF08(buf, D_003C2890, pfp->x2A, pfp->x2B, pfp->x2C, pfp->x2D); E(0x58, iy + 0x14);
            break;
        case 6: case 7:
            func_0029AF08(buf, D_003C28B0, pfp->x10, pfp->x12, pfp->x11); E(0x58, iy);
            func_0029AF08(buf, D_003C28D0, pfp->x0, pfp->x0, pfp->x14); E(0x58, iy + 8);
            break;
        case 0: case 1:
            func_0029AF08(buf, D_003C28F0, pfp->x0 - 4, pfp->x2 - 4); E(0x58, iy);
            func_0029AF08(buf, D_003C28F8, pfp->x1A, pfp->x1C, pfp->x16, pfp->x18); E(0x58, iy + 8);
            break;
        case 2: func_0029AF08(buf, D_003C2908, pfp->x0 - 4, pfp->x2 - 4, pfp->xB); E(0x58, iy); break;
        case 3: case 4: default: func_0029AF08(buf, D_003C2920, pfp->x0 - 4, pfp->x2 - 4, pfp->xB, pfp->xC + 0x7F, pfp->xD + 0xE0, pfp->x4); E(0x58, iy); break;
        }
        break;
    case 11:
        ded = func_00241150();
        if (ded->x7 == 0) break;
        pld = (Pld *)(ded + 1);
        if (V2001S(ded->x8 >= 0, ded->x8 >= 0, ded->x8 > 0)) pld = (Pld *)((Sld *)pld + V2001S((ded->x8 + 1), (ded->x8 + 1), ded->x8));
        no = D_002D6DF5; pld += no;
        func_0029AF08(buf, D_003C2940, (u8)no, pld->f[0], pld->f[1], pld->f[2]); E(8, iy);
        func_0029AF08(buf, D_003C2950, D_002D6DF5, pld->f[4], 0.02f * pld->f[4]); E(8, iy + 8);
        func_0029AF08(buf, D_003C2970, D_002D6DF5, pld->f[5], 0.02f * pld->f[5]); E(8, iy + 0x10);
        func_0029AF08(buf, D_003C2730, pld->f[8], pld->f[9], pld->f[10]); E(8, iy + 0x18);
        break;
    }
    
}
