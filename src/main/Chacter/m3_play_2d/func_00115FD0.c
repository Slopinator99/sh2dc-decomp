/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u8 p0[4]; s32 x4; u8 p01[0x2C]; f32 x34; u8 p1[0x74]; f32 xAC; u8 p2[8]; f32 xB8; u8 p3[0x74]; s16 x130; u8 p4[0x5E]; s32 x190; } Sc;
typedef struct { Sc *x0; u8 p0[0x10]; f32 x14; s32 x18; f32 x1C; u8 p1[0x50]; u8 x70, x71; u8 p2[7]; u8 x79; u8 p3[0x12]; s32 x8C; u8 p4[0x460]; f32 x4F0; u8 p5[0x30]; u8 x524; u8 p6[0x11]; s8 x536; } Wk;
typedef struct { u8 x0, x1; u8 p[10]; s8 xC, xD; u8 pp[2]; u8 x10, x11, x12, x13; } Pi; typedef struct { u8 x0, x1, x2, x3; } P3;
extern Wk D_003FF780_; extern Pi D_003FFAAC; extern P3 D_003FFAC4; extern Sc *D_003FF780;
extern u8 D_003FFCAC, D_003FFC1B, D_003FF7E4, D_01236254, D_003FFCA9, D_003FF7F9, D_003FFCB8; extern s32 D_003FF80C; extern f32 D_003FF7D4, D_003FFC78, D_003FFC7C;
s32 func_00107620(u32); void func_001076A0(s32, Wk *); void func_001076E0(s32, Wk *); void func_001075C0(s32 *, s32); s32 func_00107680(s32); s32 func_00107640(s32); s32 func_00107660(s32); s32 func_00117E60(void); void func_001131D0(Sc *, f32); s32 func_001D10A0(s32, u64); s32 func_001137E0(void); void func_002016B0(void);
typedef struct { u8 x0, x1; f32 x4; } P2; typedef struct { f32 x, y, z, w; } V4; extern P2 D_003FFAC4_; extern u8 D_003FFC09, D_003FFC08, D_003FF7E5, D_003FF7F0, D_003FFCA7; extern f32 D_003FFCF8, D_003FFBFC, D_003FFC00[], D_003FFD08, D_003FFD00;
void func_0019CEB0(V4 *); void func_0019CDA0(V4 *); s32 func_001A5010(void); f32 func_001751B0(f32); f32 func_00175220(f32, f32);
static inline f32 absf(register f32 x) { asm { abs.s x, x } return x; }
static inline s32 gt(f32 a, f32 b) { return a > b; }
static inline s32 nz(f32 x) { return x != 0.0f; }
static inline s32 nz2(f32 x, f32 z) { return x != z; }
static inline f32 gdir(void) { return D_003FFC00[D_003FFC09 ? 1 - D_003FFC08 : D_003FFC08]; }
static inline s32 gi(void) { return D_003FFC09 ? 1 - D_003FFC08 : D_003FFC08; }
void func_00115FD0(Sc *sc) {
    s32 flg; Wk *w; Pi *p; P2 *p2; V4 cam; V4 wat; f32 ang;
    flg = 0; w = (Wk *)&D_003FF780; p = &D_003FFAAC; p2 = (P2 *)&D_003FFAC4;
    func_0019CEB0(&cam); func_0019CDA0(&wat);
    if ((!func_001A5010() || func_001137E0()) && D_003FFC09 == 0) { D_003FFC09 = 1; D_003FFC08 = !D_003FFC08; D_003FFCF8 = p2->x4; }
    else ang = func_001751B0(p2->x4 - D_003FFCF8);
    if (D_003FFC09 && absf(ang) >= 0.5235988f) { D_003FFC09 = 0; flg = 1; }
    if (!func_001137E0() || !D_003FFBFC || flg) D_003FFC00[D_003FFC08] = func_00175220(wat.z - cam.z, wat.x - cam.x);
    if (D_003FF7E5 == 0) {
        switch (D_003FF7F0) {
        case 0x19: case 0x18: case 0x11: D_003FFD08 = sc->xB8 = sc->x34; break;
        default:
            if (sc->x4 & 0x4000) { D_003FFBFC = 0.0f; D_003FFD08 = sc->xB8; }
            if (D_003FFBFC) D_003FFD00 = p2->x4;
            if (D_003FFCA7) {
                f32 d;
                if (D_003FFBFC) { f32 a_ = D_003FFC00[D_003FFC09 ? 1 - D_003FFC08 : D_003FFC08]; sc->xB8 = func_001751B0(a_ + D_003FFD00); } else { sc->xB8 = sc->x34; D_003FFC09 = 0; }
                D_003FFD08 = sc->x34; d = func_001751B0(sc->xB8 - sc->x34);
                if (d >= 2.3561945f || d < -2.3561945f) p2->x1 = 2; else if (d >= 0.7853982f) p2->x1 = 3; else if (d >= -0.7853982f) p2->x1 = 1; else p2->x1 = 4;
            } else {
                if (D_003FFBFC) { f32 a_ = D_003FFC00[D_003FFC09 ? 1 - D_003FFC08 : D_003FFC08]; D_003FFD08 = func_001751B0(a_ + D_003FFD00); } else D_003FFC09 = 0;
                sc->xB8 = D_003FFD08; p2->x1 = 0;
            }
            break;
        }
    } else D_003FF7E5 = 0;
    if (func_00107620(0x1000000)) { if (w->x71 != 0x18) { func_001076A0(0x18, w); func_001076E0(0x18, w); func_001075C0(&w->x8C, 0x40); } return; }
    if (func_00107620(0x200000)) { if (w->x71 != 0x15) { func_001076A0(0x15, w); func_001076E0(0x15, w); func_001075C0(&w->x8C, 0x40); } return; }
    if (func_00107620(0x2000000)) { if (w->x71 != 0x19) { func_001076A0(0x19, w); func_001076E0(0x19, w); func_001075C0(&w->x8C, 0x40); } return; }
    if (func_00107620(0x80000000)) { if (w->x71 != 0x1F) { func_001076A0(0x1F, w); func_001076E0(0x1F, w); func_001075C0(&w->x8C, 0x40); } return; }
    if (w->x70 == 0x1C) switch (w->x71) {
    case 9: case 8: case 0xA: case 0xB: V2001(switch (D_003FFCAC) { case 1: case 4: case 9:, if (D_003FFCAC == 1 || D_003FFCAC == 4) {) if (func_00107680(0x40) && !func_00107640(0x40)) return; V2001(break; default:, } else {) if (func_00107680(0x40) && (!func_00107640(0x40) || D_003FFC1B)) return; V2001(break; }, }) break;
    case 0xC: case 0xD: case 0xE: case 0xF: case 0x10: V2001(switch (D_003FFCAC) { case 1: case 4: case 9:, if (D_003FFCAC == 1 || D_003FFCAC == 4) {) if (func_00107680(0x80) && !func_00107640(0x40)) return; V2001(break; default:, } else {) if (D_003FF7E4 == 0 && func_00107680(0x80) && (!func_00107640(0x40) || D_003FFC1B)) return; V2001(break; }, }) break;
    case 0x1A: case 0x1C: V2001(switch (D_003FFCAC) { case 1: case 4: case 9:, if (D_003FFCAC == 1 || D_003FFCAC == 4) {) if (!func_00107660(0x40)) return; V2001(break; default:, } else {) if (!func_00107660(0x40) || D_003FFC1B) return; V2001(break; }, }) break;
    }
    if (D_01236254 >= 3 && sc->x190 == 1 && D_003FF7D4 <= -0.85f && D_003FFC78 >= 3.0f && func_00107620(0x20000)) { func_001076A0(0x11, w); func_001076E0(0x11, w); }
    if (D_003FFBFC && p2->x1 <= 1) {
        func_001131D0(sc, sc->xB8);
        if (p->x1 && D_003FFCA9 == 0) {
            if (func_00107620(0x4000) && D_003FF7E4 == 0 && (w->x536 == -1 || ((w->x70 != 0x1C && func_00107680(8)) || (w->x70 == 0x1C && func_00107680(0x80))))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 0xE) { func_001076A0(0xE, w); func_001076E0(0xE, w); if (D_003FF7F9 == 4) sc->xAC = 4.8f; else if (sc->xAC < 3.0f) sc->xAC = 3.0f; } } return; }
            if (func_00107620(0x2000) && (w->x536 == -1 || ((w->x70 != 0x1C && func_00107680(8)) || (w->x70 == 0x1C && func_00107680(0x80))))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 0xD) { func_001076A0(0xD, w); func_001076E0(0xD, w); if (D_003FF7F9 == 4) sc->xAC = 4.0f; else if (sc->xAC < 2.5f) sc->xAC = 2.5f; } } return; }
            if (func_00107620(0x1000) && (w->x536 == -1 || ((w->x70 != 0x1C && func_00107680(8)) || (w->x70 == 0x1C && func_00107680(0x80))))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 0xC) { func_001076A0(0xC, w); func_001076E0(0xC, w); if (sc->xAC < 1.5f) sc->xAC = 1.5f; } } return; }
        }
        if ((p->x1 == 0 || w->x536 != -1 || D_003FFCA9) && func_00107620(0x200) && ((w->x70 != 0x1C && func_00107680(4)) || (w->x70 == 0x1C && func_00107680(0x40)))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 9) { func_001076A0(9, w); func_001076E0(9, w); if (sc->xAC < 0.6f) sc->xAC = 0.6f; } } return; }
    }
    if (D_003FFBFC && p2->x1 == 2 && func_00107620(0x100) && ((w->x70 != 0x1C && func_00107680(4)) || (w->x70 == 0x1C && func_00107680(0x40)))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 8) { func_001076A0(8, w); func_001076E0(8, w); sc->xAC = 0.6f; } } return; }
    if (D_003FFBFC && p2->x1 == 4) {
        f32 roty;
        switch (w->x79) { case 9: case 0xC: case 0xD: case 0xE: roty = sc->xB8; break; default: roty = -1.5707964f; break; }
        func_001131D0(sc, roty);
        if (p->x1 && D_003FFCA9 == 0 && func_00107620(0x8000) && (w->x536 == -1 || ((w->x70 != 0x1C && func_00107680(8)) || (w->x70 == 0x1C && func_00107680(0x80))))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 0xF) { func_001076A0(0xF, w); func_001076E0(0xF, w); sc->xAC = 2.0f; } } return; }
        if ((p->x1 == 0 || w->x536 != -1 || D_003FFCA9) && func_00107620(0x400) && ((w->x70 != 0x1C && func_00107680(4)) || (w->x70 == 0x1C && func_00107680(0x40)))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 0xA) { func_001076A0(0xA, w); func_001076E0(0xA, w); if (sc->xAC < 0.6f) sc->xAC = 0.6f; } } return; }
    }
    if (D_003FFBFC && p2->x1 == 3) {
        f32 roty;
        switch (w->x79) { case 9: case 0xC: case 0xD: case 0xE: roty = sc->xB8; break; default: roty = 1.5707964f; break; }
        func_001131D0(sc, roty);
        if (p->x1 && D_003FFCA9 == 0 && func_00107620(0x10000) && (w->x536 == -1 || ((w->x70 != 0x1C && func_00107680(8)) || (w->x70 == 0x1C && func_00107680(0x80))))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 0x10) { func_001076A0(0x10, w); func_001076E0(0x10, w); sc->xAC = 2.0f; } } return; }
        if ((p->x1 == 0 || w->x536 != -1 || D_003FFCA9) && func_00107620(0x800) && ((w->x70 != 0x1C && func_00107680(4)) || (w->x70 == 0x1C && func_00107680(0x40)))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 0xB) { func_001076A0(0xB, w); func_001076E0(0xB, w); if (sc->xAC < 0.6f) sc->xAC = 0.6f; } } return; }
    }
    if (w->x8C == 0 && func_001D10A0(0, 0x200000000000000ULL) && D_003FFCAC != 8 && func_00107620(0x10) && !func_001137E0()) { if (w->x71 != 4) { func_001076A0(4, w); func_001076E0(4, w);  } return; }
    if (func_00107620(0x20) && !func_001137E0()) { if (w->x71 != 5) { func_001076A0(5, w); func_001076E0(5, w);  } return; }
    if (func_00107620(8) && !func_001137E0()) { if (w->x71 != 3) { func_001076A0(3, w); func_001076E0(3, w);  } return; }
    if (func_00107620(1)) { if (w->x71 != 0) { func_001076A0(0, w); func_001076E0(0, w); D_003FFCB8 = 0; D_003FF780->x130 = 0; if (D_003FF7F9 == 0x19) D_003FFC7C = 2.0f; } return; }
    if (!func_001D10A0(0, 0x1000000000000000ULL)) func_002016B0();
    if (w->x4F0 >= 10.0f && !func_001137E0()) { if (w->x524) { if (func_00107620(4)) { if (w->x71 != 2) { func_001076A0(2, w); func_001076E0(2, w);  } return; } } else { if (func_00107620(2)) { if (w->x71 != 1) { func_001076A0(1, w); func_001076E0(1, w);  } } } }
}
