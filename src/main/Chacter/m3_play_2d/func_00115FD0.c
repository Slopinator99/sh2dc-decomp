/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { SubCharacter *x0; u8 p0[0x10]; f32 x14; s32 x18; f32 x1C; u8 p1[0x50]; u8 x70, x71; u8 p2[7]; u8 x79; u8 p3[0x12]; s32 x8C; u8 p4[0x460]; f32 x4F0; u8 p5[0x30]; u8 x524; u8 p6[0x11]; s8 x536; } Wk;
typedef struct { u8 x0, x1; u8 p[10]; s8 xC, xD; u8 pp[2]; u8 x10, x11, x12, x13; } Pi; typedef struct { u8 x0, x1, x2, x3; } P3;
extern Wk D_003FF780_; extern Pi D_003FFAAC; extern P3 D_003FFAC4; extern SubCharacter *D_003FF780;
extern u8 D_003FFCAC, D_003FFC1B, D_003FF7E4, D_01236254, D_003FFCA9, D_003FF7F9, D_003FFCB8; extern s32 D_003FF80C; extern f32 D_003FF7D4, D_003FFC78, D_003FFC7C;
s32 lower_flg_on(u32); void lower_st_set(s32, Wk *); void lower_flg_set(s32, Wk *); void player_flg_on(s32 *, s32); s32 actwithwep_flg_on(s32); s32 u_anime_flg_on(s32); s32 l_anime_flg_on(s32); s32 PlayerCheckTurn180(void); void PlayerCheckStraightLine(SubCharacter *, f32); s32 shPadGetPress(s32, u64); s32 PlayerSearchVIewButtonCheck(void); void playerAddRunTime(void);
typedef struct { u8 x0, x1; f32 x4; } P2; typedef struct { f32 x, y, z, w; } V4; extern P2 D_003FFAC4_; extern u8 D_003FFC09, D_003FFC08, D_003FF7E5, D_003FF7F0, D_003FFCA7; extern f32 D_003FFCF8, D_003FFBFC, D_003FFC00[], D_003FFD08, D_003FFD00;
void vcGetNowCamPos(V4 *); void vcGetNowWatchPos(V4 *); s32 vcRetCamMvSmoothF(void); f32 shAngleRegulate(f32); f32 shAtan2(f32, f32);
static inline f32 absf(register f32 x) { asm { abs.s x, x } return x; }
static inline s32 gt(f32 a, f32 b) { return a > b; }
static inline s32 nz(f32 x) { return x != 0.0f; }
static inline s32 nz2(f32 x, f32 z) { return x != z; }
static inline f32 gdir(void) { return D_003FFC00[D_003FFC09 ? 1 - D_003FFC08 : D_003FFC08]; }
static inline s32 gi(void) { return D_003FFC09 ? 1 - D_003FFC08 : D_003FFC08; }
void PlayerUpdateStatusLower2D(SubCharacter *sc) {
    s32 flg; Wk *w; Pi *p; P2 *p2; V4 cam; V4 wat; f32 ang;
    flg = 0; w = (Wk *)&D_003FF780; p = &D_003FFAAC; p2 = (P2 *)&D_003FFAC4;
    vcGetNowCamPos(&cam); vcGetNowWatchPos(&wat);
    if ((!vcRetCamMvSmoothF() || PlayerSearchVIewButtonCheck()) && D_003FFC09 == 0) { D_003FFC09 = 1; D_003FFC08 = !D_003FFC08; D_003FFCF8 = p2->x4; }
    else ang = shAngleRegulate(p2->x4 - D_003FFCF8);
    if (D_003FFC09 && absf(ang) >= 0.5235988f) { D_003FFC09 = 0; flg = 1; }
    if (!PlayerSearchVIewButtonCheck() || !D_003FFBFC || flg) D_003FFC00[D_003FFC08] = shAtan2(wat.z - cam.z, wat.x - cam.x);
    if (D_003FF7E5 == 0) {
        switch (D_003FF7F0) {
        case 0x19: case 0x18: case 0x11: D_003FFD08 = sc->spd_roty = sc->rot.y; break;
        default:
            if (sc->status & 0x4000) { D_003FFBFC = 0.0f; D_003FFD08 = sc->spd_roty; }
            if (D_003FFBFC) D_003FFD00 = p2->x4;
            if (D_003FFCA7) {
                f32 d;
                if (D_003FFBFC) { f32 a_ = D_003FFC00[D_003FFC09 ? 1 - D_003FFC08 : D_003FFC08]; sc->spd_roty = shAngleRegulate(a_ + D_003FFD00); } else { sc->spd_roty = sc->rot.y; D_003FFC09 = 0; }
                D_003FFD08 = sc->rot.y; d = shAngleRegulate(sc->spd_roty - sc->rot.y);
                if (d >= 2.3561945f || d < -2.3561945f) p2->x1 = 2; else if (d >= 0.7853982f) p2->x1 = 3; else if (d >= -0.7853982f) p2->x1 = 1; else p2->x1 = 4;
            } else {
                if (D_003FFBFC) { f32 a_ = D_003FFC00[D_003FFC09 ? 1 - D_003FFC08 : D_003FFC08]; D_003FFD08 = shAngleRegulate(a_ + D_003FFD00); } else D_003FFC09 = 0;
                sc->spd_roty = D_003FFD08; p2->x1 = 0;
            }
            break;
        }
    } else D_003FF7E5 = 0;
    if (lower_flg_on(0x1000000)) { if (w->x71 != 0x18) { lower_st_set(0x18, w); lower_flg_set(0x18, w); player_flg_on(&w->x8C, 0x40); } return; }
    if (lower_flg_on(0x200000)) { if (w->x71 != 0x15) { lower_st_set(0x15, w); lower_flg_set(0x15, w); player_flg_on(&w->x8C, 0x40); } return; }
    if (lower_flg_on(0x2000000)) { if (w->x71 != 0x19) { lower_st_set(0x19, w); lower_flg_set(0x19, w); player_flg_on(&w->x8C, 0x40); } return; }
    if (lower_flg_on(0x80000000)) { if (w->x71 != 0x1F) { lower_st_set(0x1F, w); lower_flg_set(0x1F, w); player_flg_on(&w->x8C, 0x40); } return; }
    if (w->x70 == 0x1C) switch (w->x71) {
    case 9: case 8: case 0xA: case 0xB: V2001(switch (D_003FFCAC) { case 1: case 4: case 9:, if (D_003FFCAC == 1 || D_003FFCAC == 4) {) if (actwithwep_flg_on(0x40) && !u_anime_flg_on(0x40)) return; V2001(break; default:, } else {) if (actwithwep_flg_on(0x40) && (!u_anime_flg_on(0x40) || D_003FFC1B)) return; V2001(break; }, }) break;
    case 0xC: case 0xD: case 0xE: case 0xF: case 0x10: V2001(switch (D_003FFCAC) { case 1: case 4: case 9:, if (D_003FFCAC == 1 || D_003FFCAC == 4) {) if (actwithwep_flg_on(0x80) && !u_anime_flg_on(0x40)) return; V2001(break; default:, } else {) if (D_003FF7E4 == 0 && actwithwep_flg_on(0x80) && (!u_anime_flg_on(0x40) || D_003FFC1B)) return; V2001(break; }, }) break;
    case 0x1A: case 0x1C: V2001(switch (D_003FFCAC) { case 1: case 4: case 9:, if (D_003FFCAC == 1 || D_003FFCAC == 4) {) if (!l_anime_flg_on(0x40)) return; V2001(break; default:, } else {) if (!l_anime_flg_on(0x40) || D_003FFC1B) return; V2001(break; }, }) break;
    }
    if (D_01236254 >= 3 && sc->eye.kind == 1 && D_003FF7D4 <= -0.85f && D_003FFC78 >= 3.0f && lower_flg_on(0x20000)) { lower_st_set(0x11, w); lower_flg_set(0x11, w); }
    if (D_003FFBFC && p2->x1 <= 1) {
        PlayerCheckStraightLine(sc, sc->spd_roty);
        if (p->x1 && D_003FFCA9 == 0) {
            if (lower_flg_on(0x4000) && D_003FF7E4 == 0 && (w->x536 == -1 || ((w->x70 != 0x1C && actwithwep_flg_on(8)) || (w->x70 == 0x1C && actwithwep_flg_on(0x80))))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->x71 != 0xE) { lower_st_set(0xE, w); lower_flg_set(0xE, w); if (D_003FF7F9 == 4) sc->spd = 4.8f; else if (sc->spd < 3.0f) sc->spd = 3.0f; } } return; }
            if (lower_flg_on(0x2000) && (w->x536 == -1 || ((w->x70 != 0x1C && actwithwep_flg_on(8)) || (w->x70 == 0x1C && actwithwep_flg_on(0x80))))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->x71 != 0xD) { lower_st_set(0xD, w); lower_flg_set(0xD, w); if (D_003FF7F9 == 4) sc->spd = 4.0f; else if (sc->spd < 2.5f) sc->spd = 2.5f; } } return; }
            if (lower_flg_on(0x1000) && (w->x536 == -1 || ((w->x70 != 0x1C && actwithwep_flg_on(8)) || (w->x70 == 0x1C && actwithwep_flg_on(0x80))))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->x71 != 0xC) { lower_st_set(0xC, w); lower_flg_set(0xC, w); if (sc->spd < 1.5f) sc->spd = 1.5f; } } return; }
        }
        if ((p->x1 == 0 || w->x536 != -1 || D_003FFCA9) && lower_flg_on(0x200) && ((w->x70 != 0x1C && actwithwep_flg_on(4)) || (w->x70 == 0x1C && actwithwep_flg_on(0x40)))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->x71 != 9) { lower_st_set(9, w); lower_flg_set(9, w); if (sc->spd < 0.6f) sc->spd = 0.6f; } } return; }
    }
    if (D_003FFBFC && p2->x1 == 2 && lower_flg_on(0x100) && ((w->x70 != 0x1C && actwithwep_flg_on(4)) || (w->x70 == 0x1C && actwithwep_flg_on(0x40)))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->x71 != 8) { lower_st_set(8, w); lower_flg_set(8, w); sc->spd = 0.6f; } } return; }
    if (D_003FFBFC && p2->x1 == 4) {
        f32 roty;
        switch (w->x79) { case 9: case 0xC: case 0xD: case 0xE: roty = sc->spd_roty; break; default: roty = -1.5707964f; break; }
        PlayerCheckStraightLine(sc, roty);
        if (p->x1 && D_003FFCA9 == 0 && lower_flg_on(0x8000) && (w->x536 == -1 || ((w->x70 != 0x1C && actwithwep_flg_on(8)) || (w->x70 == 0x1C && actwithwep_flg_on(0x80))))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->x71 != 0xF) { lower_st_set(0xF, w); lower_flg_set(0xF, w); sc->spd = 2.0f; } } return; }
        if ((p->x1 == 0 || w->x536 != -1 || D_003FFCA9) && lower_flg_on(0x400) && ((w->x70 != 0x1C && actwithwep_flg_on(4)) || (w->x70 == 0x1C && actwithwep_flg_on(0x40)))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->x71 != 0xA) { lower_st_set(0xA, w); lower_flg_set(0xA, w); if (sc->spd < 0.6f) sc->spd = 0.6f; } } return; }
    }
    if (D_003FFBFC && p2->x1 == 3) {
        f32 roty;
        switch (w->x79) { case 9: case 0xC: case 0xD: case 0xE: roty = sc->spd_roty; break; default: roty = 1.5707964f; break; }
        PlayerCheckStraightLine(sc, roty);
        if (p->x1 && D_003FFCA9 == 0 && lower_flg_on(0x10000) && (w->x536 == -1 || ((w->x70 != 0x1C && actwithwep_flg_on(8)) || (w->x70 == 0x1C && actwithwep_flg_on(0x80))))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->x71 != 0x10) { lower_st_set(0x10, w); lower_flg_set(0x10, w); sc->spd = 2.0f; } } return; }
        if ((p->x1 == 0 || w->x536 != -1 || D_003FFCA9) && lower_flg_on(0x800) && ((w->x70 != 0x1C && actwithwep_flg_on(4)) || (w->x70 == 0x1C && actwithwep_flg_on(0x40)))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->x71 != 0xB) { lower_st_set(0xB, w); lower_flg_set(0xB, w); if (sc->spd < 0.6f) sc->spd = 0.6f; } } return; }
    }
    if (w->x8C == 0 && shPadGetPress(0, 0x200000000000000ULL) && D_003FFCAC != 8 && lower_flg_on(0x10) && !PlayerSearchVIewButtonCheck()) { if (w->x71 != 4) { lower_st_set(4, w); lower_flg_set(4, w);  } return; }
    if (lower_flg_on(0x20) && !PlayerSearchVIewButtonCheck()) { if (w->x71 != 5) { lower_st_set(5, w); lower_flg_set(5, w);  } return; }
    if (lower_flg_on(8) && !PlayerSearchVIewButtonCheck()) { if (w->x71 != 3) { lower_st_set(3, w); lower_flg_set(3, w);  } return; }
    if (lower_flg_on(1)) { if (w->x71 != 0) { lower_st_set(0, w); lower_flg_set(0, w); D_003FFCB8 = 0; D_003FF780->battle.id = 0; if (D_003FF7F9 == 0x19) D_003FFC7C = 2.0f; } return; }
    if (!shPadGetPress(0, 0x1000000000000000ULL)) playerAddRunTime();
    if (w->x4F0 >= 10.0f && !PlayerSearchVIewButtonCheck()) { if (w->x524) { if (lower_flg_on(4)) { if (w->x71 != 2) { lower_st_set(2, w); lower_flg_set(2, w);  } return; } } else { if (lower_flg_on(2)) { if (w->x71 != 1) { lower_st_set(1, w); lower_flg_set(1, w);  } } } }
}
