/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "vector_types.h"
#include "Chacter/player_types.h"
typedef struct { SubCharacter *player; u8 p0[0x10]; f32 dist_rot_y; s32 x18; f32 dist_rot_w; u8 p1[0x50]; u8 upper_now, lower_now; u8 p2[7]; u8 lower_prev; u8 p3[0x12]; s32 l_anime_st_flg; u8 p4[0x460]; f32 non_input; u8 p5[0x30]; u8 enemy_around; u8 p6[0x11]; s8 hold_type; } Wk;
typedef struct { u8 round_way, reserved1, lslide, rslide; } P3;
extern Wk D_003FF780_; extern PlayerKeys D_003FFAAC; extern P3 D_003FFAC4; extern SubCharacter *D_003FF780;
extern u8 D_003FFCAC, D_003FFC1B, D_003FF7E4, D_01236254, D_003FFCA9, D_003FF7F9, D_003FFCB8; extern s32 D_003FF80C; extern f32 D_003FF7D4, D_003FFC78, D_003FFC7C;
s32 lower_flg_on(u32); void lower_st_set(s32, Wk *); void lower_flg_set(s32, Wk *); void player_flg_on(s32 *, s32); s32 actwithwep_flg_on(s32); s32 u_anime_flg_on(s32); s32 l_anime_flg_on(s32); s32 PlayerCheckTurn180(void); void PlayerCheckStraightLine(SubCharacter *, f32); s32 shPadGetPress(s32, u64); s32 PlayerSearchVIewButtonCheck(void); void playerAddRunTime(void);
typedef struct { u8 pow, lower_motion; f32 dir; } P2; extern P2 D_003FFAC4_; extern u8 D_003FFC09, D_003FFC08, D_003FF7E5, D_003FF7F0, D_003FFCA7; extern f32 D_003FFCF8, D_003FFBFC, D_003FFC00[], D_003FFD08, D_003FFD00;
void vcGetNowCamPos(Vec4Xyzw *); void vcGetNowWatchPos(Vec4Xyzw *); s32 vcRetCamMvSmoothF(void); f32 shAngleRegulate(f32); f32 shAtan2(f32, f32);
static inline f32 absf(register f32 x) { asm { abs.s x, x } return x; }
static inline s32 gt(f32 a, f32 b) { return a > b; }
static inline s32 nz(f32 x) { return x != 0.0f; }
static inline s32 nz2(f32 x, f32 z) { return x != z; }
static inline f32 gdir(void) { return D_003FFC00[D_003FFC09 ? 1 - D_003FFC08 : D_003FFC08]; }
static inline s32 gi(void) { return D_003FFC09 ? 1 - D_003FFC08 : D_003FFC08; }
void PlayerUpdateStatusLower2D(SubCharacter *sc) {
    s32 flg; Wk *w; PlayerKeys *p; P2 *p2; Vec4Xyzw cam; Vec4Xyzw wat; f32 ang;
    flg = 0; w = (Wk *)&D_003FF780; p = &D_003FFAAC; p2 = (P2 *)&D_003FFAC4;
    vcGetNowCamPos(&cam); vcGetNowWatchPos(&wat);
    if ((!vcRetCamMvSmoothF() || PlayerSearchVIewButtonCheck()) && D_003FFC09 == 0) { D_003FFC09 = 1; D_003FFC08 = !D_003FFC08; D_003FFCF8 = p2->dir; }
    else ang = shAngleRegulate(p2->dir - D_003FFCF8);
    if (D_003FFC09 && absf(ang) >= 0.5235988f) { D_003FFC09 = 0; flg = 1; }
    if (!PlayerSearchVIewButtonCheck() || !D_003FFBFC || flg) D_003FFC00[D_003FFC08] = shAtan2(wat.z - cam.z, wat.x - cam.x);
    if (D_003FF7E5 == 0) {
        switch (D_003FF7F0) {
        case 0x19: case 0x18: case 0x11: D_003FFD08 = sc->spd_roty = sc->rot.y; break;
        default:
            if (sc->status & 0x4000) { D_003FFBFC = 0.0f; D_003FFD08 = sc->spd_roty; }
            if (D_003FFBFC) D_003FFD00 = p2->dir;
            if (D_003FFCA7) {
                f32 d;
                if (D_003FFBFC) { f32 a_ = D_003FFC00[D_003FFC09 ? 1 - D_003FFC08 : D_003FFC08]; sc->spd_roty = shAngleRegulate(a_ + D_003FFD00); } else { sc->spd_roty = sc->rot.y; D_003FFC09 = 0; }
                D_003FFD08 = sc->rot.y; d = shAngleRegulate(sc->spd_roty - sc->rot.y);
                if (d >= 2.3561945f || d < -2.3561945f) p2->lower_motion = 2; else if (d >= 0.7853982f) p2->lower_motion = 3; else if (d >= -0.7853982f) p2->lower_motion = 1; else p2->lower_motion = 4;
            } else {
                if (D_003FFBFC) { f32 a_ = D_003FFC00[D_003FFC09 ? 1 - D_003FFC08 : D_003FFC08]; D_003FFD08 = shAngleRegulate(a_ + D_003FFD00); } else D_003FFC09 = 0;
                sc->spd_roty = D_003FFD08; p2->lower_motion = 0;
            }
            break;
        }
    } else D_003FF7E5 = 0;
    if (lower_flg_on(0x1000000)) { if (w->lower_now != 0x18) { lower_st_set(0x18, w); lower_flg_set(0x18, w); player_flg_on(&w->l_anime_st_flg, 0x40); } return; }
    if (lower_flg_on(0x200000)) { if (w->lower_now != 0x15) { lower_st_set(0x15, w); lower_flg_set(0x15, w); player_flg_on(&w->l_anime_st_flg, 0x40); } return; }
    if (lower_flg_on(0x2000000)) { if (w->lower_now != 0x19) { lower_st_set(0x19, w); lower_flg_set(0x19, w); player_flg_on(&w->l_anime_st_flg, 0x40); } return; }
    if (lower_flg_on(0x80000000)) { if (w->lower_now != 0x1F) { lower_st_set(0x1F, w); lower_flg_set(0x1F, w); player_flg_on(&w->l_anime_st_flg, 0x40); } return; }
    if (w->upper_now == 0x1C) switch (w->lower_now) {
    case 9: case 8: case 0xA: case 0xB: V2001(switch (D_003FFCAC) { case 1: case 4: case 9:, if (D_003FFCAC == 1 || D_003FFCAC == 4) {) if (actwithwep_flg_on(0x40) && !u_anime_flg_on(0x40)) return; V2001(break; default:, } else {) if (actwithwep_flg_on(0x40) && (!u_anime_flg_on(0x40) || D_003FFC1B)) return; V2001(break; }, }) break;
    case 0xC: case 0xD: case 0xE: case 0xF: case 0x10: V2001(switch (D_003FFCAC) { case 1: case 4: case 9:, if (D_003FFCAC == 1 || D_003FFCAC == 4) {) if (actwithwep_flg_on(0x80) && !u_anime_flg_on(0x40)) return; V2001(break; default:, } else {) if (D_003FF7E4 == 0 && actwithwep_flg_on(0x80) && (!u_anime_flg_on(0x40) || D_003FFC1B)) return; V2001(break; }, }) break;
    case 0x1A: case 0x1C: V2001(switch (D_003FFCAC) { case 1: case 4: case 9:, if (D_003FFCAC == 1 || D_003FFCAC == 4) {) if (!l_anime_flg_on(0x40)) return; V2001(break; default:, } else {) if (!l_anime_flg_on(0x40) || D_003FFC1B) return; V2001(break; }, }) break;
    }
    if (D_01236254 >= 3 && sc->eye.kind == 1 && D_003FF7D4 <= -0.85f && D_003FFC78 >= 3.0f && lower_flg_on(0x20000)) { lower_st_set(0x11, w); lower_flg_set(0x11, w); }
    if (D_003FFBFC && p2->lower_motion <= 1) {
        PlayerCheckStraightLine(sc, sc->spd_roty);
        if (p->p[1] && D_003FFCA9 == 0) {
            if (lower_flg_on(0x4000) && D_003FF7E4 == 0 && (w->hold_type == -1 || ((w->upper_now != 0x1C && actwithwep_flg_on(8)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x80))))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 0xE) { lower_st_set(0xE, w); lower_flg_set(0xE, w); if (D_003FF7F9 == 4) sc->spd = 4.8f; else if (sc->spd < 3.0f) sc->spd = 3.0f; } } return; }
            if (lower_flg_on(0x2000) && (w->hold_type == -1 || ((w->upper_now != 0x1C && actwithwep_flg_on(8)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x80))))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 0xD) { lower_st_set(0xD, w); lower_flg_set(0xD, w); if (D_003FF7F9 == 4) sc->spd = 4.0f; else if (sc->spd < 2.5f) sc->spd = 2.5f; } } return; }
            if (lower_flg_on(0x1000) && (w->hold_type == -1 || ((w->upper_now != 0x1C && actwithwep_flg_on(8)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x80))))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 0xC) { lower_st_set(0xC, w); lower_flg_set(0xC, w); if (sc->spd < 1.5f) sc->spd = 1.5f; } } return; }
        }
        if ((p->p[1] == 0 || w->hold_type != -1 || D_003FFCA9) && lower_flg_on(0x200) && ((w->upper_now != 0x1C && actwithwep_flg_on(4)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x40)))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 9) { lower_st_set(9, w); lower_flg_set(9, w); if (sc->spd < 0.6f) sc->spd = 0.6f; } } return; }
    }
    if (D_003FFBFC && p2->lower_motion == 2 && lower_flg_on(0x100) && ((w->upper_now != 0x1C && actwithwep_flg_on(4)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x40)))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 8) { lower_st_set(8, w); lower_flg_set(8, w); sc->spd = 0.6f; } } return; }
    if (D_003FFBFC && p2->lower_motion == 4) {
        f32 roty;
        switch (w->lower_prev) { case 9: case 0xC: case 0xD: case 0xE: roty = sc->spd_roty; break; default: roty = -1.5707964f; break; }
        PlayerCheckStraightLine(sc, roty);
        if (p->p[1] && D_003FFCA9 == 0 && lower_flg_on(0x8000) && (w->hold_type == -1 || ((w->upper_now != 0x1C && actwithwep_flg_on(8)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x80))))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 0xF) { lower_st_set(0xF, w); lower_flg_set(0xF, w); sc->spd = 2.0f; } } return; }
        if ((p->p[1] == 0 || w->hold_type != -1 || D_003FFCA9) && lower_flg_on(0x400) && ((w->upper_now != 0x1C && actwithwep_flg_on(4)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x40)))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 0xA) { lower_st_set(0xA, w); lower_flg_set(0xA, w); if (sc->spd < 0.6f) sc->spd = 0.6f; } } return; }
    }
    if (D_003FFBFC && p2->lower_motion == 3) {
        f32 roty;
        switch (w->lower_prev) { case 9: case 0xC: case 0xD: case 0xE: roty = sc->spd_roty; break; default: roty = 1.5707964f; break; }
        PlayerCheckStraightLine(sc, roty);
        if (p->p[1] && D_003FFCA9 == 0 && lower_flg_on(0x10000) && (w->hold_type == -1 || ((w->upper_now != 0x1C && actwithwep_flg_on(8)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x80))))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 0x10) { lower_st_set(0x10, w); lower_flg_set(0x10, w); sc->spd = 2.0f; } } return; }
        if ((p->p[1] == 0 || w->hold_type != -1 || D_003FFCA9) && lower_flg_on(0x800) && ((w->upper_now != 0x1C && actwithwep_flg_on(4)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x40)))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 0xB) { lower_st_set(0xB, w); lower_flg_set(0xB, w); if (sc->spd < 0.6f) sc->spd = 0.6f; } } return; }
    }
    if (w->l_anime_st_flg == 0 && shPadGetPress(0, 0x200000000000000ULL) && D_003FFCAC != 8 && lower_flg_on(0x10) && !PlayerSearchVIewButtonCheck()) { if (w->lower_now != 4) { lower_st_set(4, w); lower_flg_set(4, w);  } return; }
    if (lower_flg_on(0x20) && !PlayerSearchVIewButtonCheck()) { if (w->lower_now != 5) { lower_st_set(5, w); lower_flg_set(5, w);  } return; }
    if (lower_flg_on(8) && !PlayerSearchVIewButtonCheck()) { if (w->lower_now != 3) { lower_st_set(3, w); lower_flg_set(3, w);  } return; }
    if (lower_flg_on(1)) { if (w->lower_now != 0) { lower_st_set(0, w); lower_flg_set(0, w); D_003FFCB8 = 0; D_003FF780->battle.id = 0; if (D_003FF7F9 == 0x19) D_003FFC7C = 2.0f; } return; }
    if (!shPadGetPress(0, 0x1000000000000000ULL)) playerAddRunTime();
    if (w->non_input >= 10.0f && !PlayerSearchVIewButtonCheck()) { if (w->enemy_around) { if (lower_flg_on(4)) { if (w->lower_now != 2) { lower_st_set(2, w); lower_flg_set(2, w);  } return; } } else { if (lower_flg_on(2)) { if (w->lower_now != 1) { lower_st_set(1, w); lower_flg_set(1, w);  } } } }
}
