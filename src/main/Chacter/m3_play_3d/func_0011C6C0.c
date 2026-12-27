/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u8 p0[0x34]; f32 x34; u8 p1[0x74]; f32 xAC; u8 p2[8]; f32 xB8; u8 p3[0x74]; s16 x130; u8 p4[0x5E]; s32 x190; } Sc;
typedef struct { Sc *x0; u8 p0[0x10]; f32 x14; s32 x18; f32 x1C; u8 p1[0x50]; u8 x70, x71; u8 p2[7]; u8 x79; u8 p3[0x12]; s32 x8C; u8 p4[0x460]; f32 x4F0; u8 p5[0x30]; u8 x524; u8 p6[0x11]; s8 x536; } Wk;
typedef struct { u8 x0, x1; u8 p[10]; s8 xC, xD; u8 pp[2]; u8 x10, x11, x12, x13; } Pi; typedef struct { u8 x0, x1, x2, x3; } P3;
extern Wk D_003FF780_; extern Pi D_003FFAAC; extern P3 D_003FFAC4; extern Sc *D_003FF780;
extern u8 D_003FFCAC, D_003FFC1B, D_003FF7E4, D_01236254, D_003FFCA9, D_003FF7F9, D_003FFCB8; extern s32 D_003FF80C; extern f32 D_003FF7D4, D_003FFC78, D_003FFC7C;
s32 func_00107620(u32); void func_001076A0(s32, Wk *); void func_001076E0(s32, Wk *); void func_001075C0(s32 *, s32); s32 func_00107680(s32); s32 func_00107640(s32); s32 func_00107660(s32); s32 func_00117E60(void); void func_001131D0(Sc *, f32); s32 func_001D10A0(s32, u64); s32 func_001137E0(void); void func_002016B0(void);
static inline s32 gt(f32 a, f32 b) { return a > b; }
static inline f32 psub(register Sc *p, register f32 b) { register f32 r; register f32 a; asm { .set noreorder
 lwc1 a, 0x34(p)
 sub.s r, a, b
 .set reorder
 } return r; }
void func_0011C6C0(Sc *sc) {
    Wk *w; Pi *p; P3 *p3; f32 tmp; f32 ang;
    w = (Wk *)&D_003FF780; p = &D_003FFAAC; p3 = &D_003FFAC4;
    if (func_00107620(0x1000000)) { if (w->x71 != 0x18) { func_001076A0(0x18, w); func_001076E0(0x18, w); func_001075C0(&w->x8C, 0x40); } return; }
    if (func_00107620(0x200000)) { if (w->x71 != 0x15) { func_001076A0(0x15, w); func_001076E0(0x15, w); func_001075C0(&w->x8C, 0x40); } return; }
    if (func_00107620(0x2000000)) { if (w->x71 != 0x19) { func_001076A0(0x19, w); func_001076E0(0x19, w); func_001075C0(&w->x8C, 0x40); } return; }
    if (func_00107620(0x80000000)) { if (w->x71 != 0x1F) { func_001076A0(0x1F, w); func_001076E0(0x1F, w); func_001075C0(&w->x8C, 0x40); } return; }
    if (w->x70 == 0x1C) switch (w->x71) {
    case 9: case 8: case 0xA: case 0xB: 
#ifdef VERSION_2001
    if (D_003FFCAC == 1 || D_003FFCAC == 4) { if (!func_00107680(0x40) || func_00107640(0x40)) break; return; } else { if (func_00107680(0x40) && (!func_00107640(0x40) || D_003FFC1B)) return; } break;
#else
    switch (D_003FFCAC) { case 1: case 4: case 9: if (!func_00107680(0x40) || func_00107640(0x40)) break; return; default: if (func_00107680(0x40) && (!func_00107640(0x40) || D_003FFC1B)) return; break; } break;
#endif

    case 0xC: case 0xD: case 0xE: case 0xF: case 0x10: 
    
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (D_003FFCAC == 1 || D_003FFCAC == 4) { if (!func_00107680(0x80) || func_00107640(0x40)) break; return; } else { if (D_003FF7E4 == 0 && func_00107680(0x80) && (!func_00107640(0x40) || D_003FFC1B)) return; } break;
#else
    switch (D_003FFCAC) { case 1: case 4: case 9: if (!func_00107680(0x80) || func_00107640(0x40)) break; return; default: if (D_003FF7E4 == 0 && func_00107680(0x80) && (!func_00107640(0x40) || D_003FFC1B)) return; break; } break;
#endif


    case 0x1A: case 0x1C: 
#ifdef VERSION_2001
    if (D_003FFCAC == 1 || D_003FFCAC == 4) { if (func_00107660(0x40)) break; return; } else { if (!func_00107660(0x40) || D_003FFC1B) return; } break;
#else
    switch (D_003FFCAC) { case 1: case 4: case 9: if (func_00107660(0x40)) break; return; default: if (!func_00107660(0x40) || D_003FFC1B) return; break; } break;
#endif

    }
    if (D_01236254 >= 3 && sc->x190 == 1 && D_003FF7D4 <= -0.85f && D_003FFC78 >= 3.0f && func_00107620(0x20000)) { func_001076A0(0x11, w); func_001076E0(0x11, w); }
    if (D_003FFCAC != 8) switch (func_00117E60()) {
    case -1: if (func_00107620(0x40000) && w->x536 == -1) { if (w->x71 != 0x12) { func_001076A0(0x12, w); func_001076E0(0x12, w); func_001075C0(&w->x8C, 0x40); } { s32 b; ang = psub(sc, 3.1415927f); b = gt(ang, 3.1415927f); ang = b ? ang - 6.2831855f : ang < -3.1415927f ? 6.2831855f + ang : ang; } w->x14 = ang; w->x1C = 0.0f; return; } break;
    case 1: if (func_00107620(0x80000) && w->x536 == -1) { if (w->x71 != 0x13) { func_001076A0(0x13, w); func_001076E0(0x13, w); func_001075C0(&w->x8C, 0x40); } { s32 b; ang = psub(sc, 3.1415927f); b = gt(ang, 3.1415927f); ang = b ? ang - 6.2831855f : ang < -3.1415927f ? 6.2831855f + ang : ang; } w->x14 = ang; w->x1C = 0.0f; return; } break;
    }
    if (p->x10 || p->xD < 0) {
        func_001131D0(sc, sc->xB8);
        if (p->x1 && D_003FFCA9 == 0) {
            if (func_00107620(0x4000) && D_003FF7E4 == 0 && (w->x536 == -1 || ((w->x70 != 0x1C && func_00107680(8)) || (w->x70 == 0x1C && func_00107680(0x80))))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 0xE) { func_001076A0(0xE, w); func_001076E0(0xE, w); if (D_003FF7F9 == 4) sc->xAC = 4.8f; else if (sc->xAC < (tmp = 3.0f)) sc->xAC = 3.0f; } } return; }
            if (func_00107620(0x2000) && (w->x536 == -1 || ((w->x70 != 0x1C && func_00107680(8)) || (w->x70 == 0x1C && func_00107680(0x80))))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 0xD) { func_001076A0(0xD, w); func_001076E0(0xD, w); if (D_003FF7F9 == 4) sc->xAC = 4.0f; else if (sc->xAC < (tmp = 2.5f)) sc->xAC = 2.5f; } } return; }
            if (func_00107620(0x1000) && (w->x536 == -1 || ((w->x70 != 0x1C && func_00107680(8)) || (w->x70 == 0x1C && func_00107680(0x80))))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 0xC) { func_001076A0(0xC, w); func_001076E0(0xC, w); if (sc->xAC < (tmp = 1.5f)) sc->xAC = 1.5f; } } return; }
        }
        if ((p->x1 == 0 || w->x536 != -1 || D_003FFCA9) && func_00107620(0x200) && ((w->x70 != 0x1C && func_00107680(4)) || (w->x70 == 0x1C && func_00107680(0x40)))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 9) { func_001076A0(9, w); func_001076E0(9, w); if (sc->xAC < (tmp = 0.6f)) sc->xAC = 0.6f; } } return; }
    }
    if ((p->x11 || p->xD > 0) && func_00107620(0x100) && ((w->x70 != 0x1C && func_00107680(4)) || (w->x70 == 0x1C && func_00107680(0x40)))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 8) { func_001076A0(8, w); func_001076E0(8, w); sc->xAC = 0.6f; } } return; }
    if (p3->x2 && (p3->x3 == 0 || w->x71 == 0xF)) {
        f32 roty;
        switch (w->x79) { case 9: case 0xC: case 0xD: case 0xE: roty = sc->xB8; break; default: roty = -1.5707964f; break; }
        func_001131D0(sc, roty);
        if (p->x1 && D_003FFCA9 == 0 && func_00107620(0x8000) && (w->x536 == -1 || ((w->x70 != 0x1C && func_00107680(8)) || (w->x70 == 0x1C && func_00107680(0x80))))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 0xF) { func_001076A0(0xF, w); func_001076E0(0xF, w); sc->xAC = 2.0f; } } return; }
        if ((p->x1 == 0 || w->x536 != -1 || D_003FFCA9) && func_00107620(0x400) && ((w->x70 != 0x1C && func_00107680(4)) || (w->x70 == 0x1C && func_00107680(0x40)))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 0xA) { func_001076A0(0xA, w); func_001076E0(0xA, w); if (sc->xAC < (tmp = 0.6f)) sc->xAC = 0.6f; } } return; }
    }
    if (p3->x3 && (p3->x2 == 0 || w->x71 == 0x10)) {
        f32 roty;
        switch (w->x79) { case 9: case 0xC: case 0xD: case 0xE: roty = sc->xB8; break; default: roty = 1.5707964f; break; }
        func_001131D0(sc, roty);
        if (p->x1 && D_003FFCA9 == 0 && func_00107620(0x10000) && (w->x536 == -1 || ((w->x70 != 0x1C && func_00107680(8)) || (w->x70 == 0x1C && func_00107680(0x80))))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 0x10) { func_001076A0(0x10, w); func_001076E0(0x10, w); sc->xAC = 2.0f; } } return; }
        if ((p->x1 == 0 || w->x536 != -1 || D_003FFCA9) && func_00107620(0x800) && ((w->x70 != 0x1C && func_00107680(4)) || (w->x70 == 0x1C && func_00107680(0x40)))) { if (D_003FF80C == 0 || func_00107660(0x40)) { if (w->x71 != 0xB) { func_001076A0(0xB, w); func_001076E0(0xB, w); if (sc->xAC < (tmp = 0.6f)) sc->xAC = 0.6f; } } return; }
    }
    if ((p->x12 || p->xC < 0) && func_00107620(0x40)) { if (w->x71 != 6) { func_001076A0(6, w); func_001076E0(6, w);  } return; }
    if ((p->x13 || p->xC > 0) && func_00107620(0x80)) { if (w->x71 != 7) { func_001076A0(7, w); func_001076E0(7, w);  } return; }
    if (w->x8C == 0 && func_001D10A0(0, 0x200000000000000ULL) && D_003FFCAC != 8 && func_00107620(0x10)) { if (w->x71 != 4) { func_001076A0(4, w); func_001076E0(4, w);  } return; }
    if (func_00107620(0x20)) { if (w->x71 != 5) { func_001076A0(5, w); func_001076E0(5, w);  } return; }
    if (func_00107620(8) && !func_001137E0()) { if (w->x71 != 3) { func_001076A0(3, w); func_001076E0(3, w);  } return; }
    if (func_00107620(1)) { if (w->x71 != 0) { func_001076A0(0, w); func_001076E0(0, w); D_003FFCB8 = 0; D_003FF780->x130 = 0; if (D_003FF7F9 == 0x19) D_003FFC7C = 2.0f; } return; }
    if (!func_001D10A0(0, 0x1000000000000000ULL)) func_002016B0();
    if (w->x4F0 >= 10.0f && !func_001137E0()) { if (w->x524) { if (func_00107620(4)) { if (w->x71 != 2) { func_001076A0(2, w); func_001076E0(2, w);  } return; } } else { if (func_00107620(2)) { if (w->x71 != 1) { func_001076A0(1, w); func_001076E0(1, w);  } } } }
}
