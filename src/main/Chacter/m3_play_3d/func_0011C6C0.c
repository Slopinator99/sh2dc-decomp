/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
typedef struct { SubCharacter *player; u8 p0[0x10]; f32 dist_rot_y; s32 x18; f32 dist_rot_w; u8 p1[0x50]; u8 upper_now, lower_now; u8 p2[7]; u8 lower_prev; u8 p3[0x12]; s32 l_anime_st_flg; u8 p4[0x460]; f32 non_input; u8 p5[0x30]; u8 enemy_around; u8 p6[0x11]; s8 hold_type; } Wk;
typedef struct { u8 action, dash; u8 p[10]; s8 lstickX, lstickY; u8 pp[2]; u8 forward, backward, lround, rround; } Pi; typedef struct { u8 round_way, reserved1, lslide, rslide; } P3;
extern Wk D_003FF780_; extern Pi D_003FFAAC; extern P3 D_003FFAC4; extern SubCharacter *D_003FF780;
extern u8 D_003FFCAC, D_003FFC1B, D_003FF7E4, D_01236254, D_003FFCA9, D_003FF7F9, D_003FFCB8; extern s32 D_003FF80C; extern f32 D_003FF7D4, D_003FFC78, D_003FFC7C;
s32 lower_flg_on(u32); void lower_st_set(s32, Wk *); void lower_flg_set(s32, Wk *); void player_flg_on(s32 *, s32); s32 actwithwep_flg_on(s32); s32 u_anime_flg_on(s32); s32 l_anime_flg_on(s32); s32 PlayerCheckTurn180(void); void PlayerCheckStraightLine(SubCharacter *, f32); s32 shPadGetPress(s32, u64); s32 PlayerSearchVIewButtonCheck(void); void playerAddRunTime(void);
static inline s32 gt(f32 a, f32 b) { return a > b; }
static inline f32 psub(register SubCharacter *p, register f32 b) { register f32 r; register f32 a; asm { .set noreorder
 lwc1 a, 0x34(p)
 sub.s r, a, b
 .set reorder
 } return r; }
void PlayerUpdateStatusLower3D(SubCharacter *sc) {
    Wk *w; Pi *p; P3 *p3; f32 tmp; f32 ang;
    w = (Wk *)&D_003FF780; p = &D_003FFAAC; p3 = &D_003FFAC4;
    if (lower_flg_on(0x1000000)) { if (w->lower_now != 0x18) { lower_st_set(0x18, w); lower_flg_set(0x18, w); player_flg_on(&w->l_anime_st_flg, 0x40); } return; }
    if (lower_flg_on(0x200000)) { if (w->lower_now != 0x15) { lower_st_set(0x15, w); lower_flg_set(0x15, w); player_flg_on(&w->l_anime_st_flg, 0x40); } return; }
    if (lower_flg_on(0x2000000)) { if (w->lower_now != 0x19) { lower_st_set(0x19, w); lower_flg_set(0x19, w); player_flg_on(&w->l_anime_st_flg, 0x40); } return; }
    if (lower_flg_on(0x80000000)) { if (w->lower_now != 0x1F) { lower_st_set(0x1F, w); lower_flg_set(0x1F, w); player_flg_on(&w->l_anime_st_flg, 0x40); } return; }
    if (w->upper_now == 0x1C) switch (w->lower_now) {
    case 9: case 8: case 0xA: case 0xB: 
#ifdef VERSION_2001
    if (D_003FFCAC == 1 || D_003FFCAC == 4) { if (!actwithwep_flg_on(0x40) || u_anime_flg_on(0x40)) break; return; } else { if (actwithwep_flg_on(0x40) && (!u_anime_flg_on(0x40) || D_003FFC1B)) return; } break;
#else
    switch (D_003FFCAC) { case 1: case 4: case 9: if (!actwithwep_flg_on(0x40) || u_anime_flg_on(0x40)) break; return; default: if (actwithwep_flg_on(0x40) && (!u_anime_flg_on(0x40) || D_003FFC1B)) return; break; } break;
#endif

    case 0xC: case 0xD: case 0xE: case 0xF: case 0x10: 
    
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    if (D_003FFCAC == 1 || D_003FFCAC == 4) { if (!actwithwep_flg_on(0x80) || u_anime_flg_on(0x40)) break; return; } else { if (D_003FF7E4 == 0 && actwithwep_flg_on(0x80) && (!u_anime_flg_on(0x40) || D_003FFC1B)) return; } break;
#else
    switch (D_003FFCAC) { case 1: case 4: case 9: if (!actwithwep_flg_on(0x80) || u_anime_flg_on(0x40)) break; return; default: if (D_003FF7E4 == 0 && actwithwep_flg_on(0x80) && (!u_anime_flg_on(0x40) || D_003FFC1B)) return; break; } break;
#endif


    case 0x1A: case 0x1C: 
#ifdef VERSION_2001
    if (D_003FFCAC == 1 || D_003FFCAC == 4) { if (l_anime_flg_on(0x40)) break; return; } else { if (!l_anime_flg_on(0x40) || D_003FFC1B) return; } break;
#else
    switch (D_003FFCAC) { case 1: case 4: case 9: if (l_anime_flg_on(0x40)) break; return; default: if (!l_anime_flg_on(0x40) || D_003FFC1B) return; break; } break;
#endif

    }
    if (D_01236254 >= 3 && sc->eye.kind == 1 && D_003FF7D4 <= -0.85f && D_003FFC78 >= 3.0f && lower_flg_on(0x20000)) { lower_st_set(0x11, w); lower_flg_set(0x11, w); }
    if (D_003FFCAC != 8) switch (PlayerCheckTurn180()) {
    case -1: if (lower_flg_on(0x40000) && w->hold_type == -1) { if (w->lower_now != 0x12) { lower_st_set(0x12, w); lower_flg_set(0x12, w); player_flg_on(&w->l_anime_st_flg, 0x40); } { s32 b; ang = psub(sc, 3.1415927f); b = gt(ang, 3.1415927f); ang = b ? ang - 6.2831855f : ang < -3.1415927f ? 6.2831855f + ang : ang; } w->dist_rot_y = ang; w->dist_rot_w = 0.0f; return; } break;
    case 1: if (lower_flg_on(0x80000) && w->hold_type == -1) { if (w->lower_now != 0x13) { lower_st_set(0x13, w); lower_flg_set(0x13, w); player_flg_on(&w->l_anime_st_flg, 0x40); } { s32 b; ang = psub(sc, 3.1415927f); b = gt(ang, 3.1415927f); ang = b ? ang - 6.2831855f : ang < -3.1415927f ? 6.2831855f + ang : ang; } w->dist_rot_y = ang; w->dist_rot_w = 0.0f; return; } break;
    }
    if (p->forward || p->lstickY < 0) {
        PlayerCheckStraightLine(sc, sc->spd_roty);
        if (p->dash && D_003FFCA9 == 0) {
            if (lower_flg_on(0x4000) && D_003FF7E4 == 0 && (w->hold_type == -1 || ((w->upper_now != 0x1C && actwithwep_flg_on(8)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x80))))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 0xE) { lower_st_set(0xE, w); lower_flg_set(0xE, w); if (D_003FF7F9 == 4) sc->spd = 4.8f; else if (sc->spd < (tmp = 3.0f)) sc->spd = 3.0f; } } return; }
            if (lower_flg_on(0x2000) && (w->hold_type == -1 || ((w->upper_now != 0x1C && actwithwep_flg_on(8)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x80))))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 0xD) { lower_st_set(0xD, w); lower_flg_set(0xD, w); if (D_003FF7F9 == 4) sc->spd = 4.0f; else if (sc->spd < (tmp = 2.5f)) sc->spd = 2.5f; } } return; }
            if (lower_flg_on(0x1000) && (w->hold_type == -1 || ((w->upper_now != 0x1C && actwithwep_flg_on(8)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x80))))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 0xC) { lower_st_set(0xC, w); lower_flg_set(0xC, w); if (sc->spd < (tmp = 1.5f)) sc->spd = 1.5f; } } return; }
        }
        if ((p->dash == 0 || w->hold_type != -1 || D_003FFCA9) && lower_flg_on(0x200) && ((w->upper_now != 0x1C && actwithwep_flg_on(4)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x40)))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 9) { lower_st_set(9, w); lower_flg_set(9, w); if (sc->spd < (tmp = 0.6f)) sc->spd = 0.6f; } } return; }
    }
    if ((p->backward || p->lstickY > 0) && lower_flg_on(0x100) && ((w->upper_now != 0x1C && actwithwep_flg_on(4)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x40)))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 8) { lower_st_set(8, w); lower_flg_set(8, w); sc->spd = 0.6f; } } return; }
    if (p3->lslide && (p3->rslide == 0 || w->lower_now == 0xF)) {
        f32 roty;
        switch (w->lower_prev) { case 9: case 0xC: case 0xD: case 0xE: roty = sc->spd_roty; break; default: roty = -1.5707964f; break; }
        PlayerCheckStraightLine(sc, roty);
        if (p->dash && D_003FFCA9 == 0 && lower_flg_on(0x8000) && (w->hold_type == -1 || ((w->upper_now != 0x1C && actwithwep_flg_on(8)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x80))))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 0xF) { lower_st_set(0xF, w); lower_flg_set(0xF, w); sc->spd = 2.0f; } } return; }
        if ((p->dash == 0 || w->hold_type != -1 || D_003FFCA9) && lower_flg_on(0x400) && ((w->upper_now != 0x1C && actwithwep_flg_on(4)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x40)))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 0xA) { lower_st_set(0xA, w); lower_flg_set(0xA, w); if (sc->spd < (tmp = 0.6f)) sc->spd = 0.6f; } } return; }
    }
    if (p3->rslide && (p3->lslide == 0 || w->lower_now == 0x10)) {
        f32 roty;
        switch (w->lower_prev) { case 9: case 0xC: case 0xD: case 0xE: roty = sc->spd_roty; break; default: roty = 1.5707964f; break; }
        PlayerCheckStraightLine(sc, roty);
        if (p->dash && D_003FFCA9 == 0 && lower_flg_on(0x10000) && (w->hold_type == -1 || ((w->upper_now != 0x1C && actwithwep_flg_on(8)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x80))))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 0x10) { lower_st_set(0x10, w); lower_flg_set(0x10, w); sc->spd = 2.0f; } } return; }
        if ((p->dash == 0 || w->hold_type != -1 || D_003FFCA9) && lower_flg_on(0x800) && ((w->upper_now != 0x1C && actwithwep_flg_on(4)) || (w->upper_now == 0x1C && actwithwep_flg_on(0x40)))) { if (D_003FF80C == 0 || l_anime_flg_on(0x40)) { if (w->lower_now != 0xB) { lower_st_set(0xB, w); lower_flg_set(0xB, w); if (sc->spd < (tmp = 0.6f)) sc->spd = 0.6f; } } return; }
    }
    if ((p->lround || p->lstickX < 0) && lower_flg_on(0x40)) { if (w->lower_now != 6) { lower_st_set(6, w); lower_flg_set(6, w);  } return; }
    if ((p->rround || p->lstickX > 0) && lower_flg_on(0x80)) { if (w->lower_now != 7) { lower_st_set(7, w); lower_flg_set(7, w);  } return; }
    if (w->l_anime_st_flg == 0 && shPadGetPress(0, 0x200000000000000ULL) && D_003FFCAC != 8 && lower_flg_on(0x10)) { if (w->lower_now != 4) { lower_st_set(4, w); lower_flg_set(4, w);  } return; }
    if (lower_flg_on(0x20)) { if (w->lower_now != 5) { lower_st_set(5, w); lower_flg_set(5, w);  } return; }
    if (lower_flg_on(8) && !PlayerSearchVIewButtonCheck()) { if (w->lower_now != 3) { lower_st_set(3, w); lower_flg_set(3, w);  } return; }
    if (lower_flg_on(1)) { if (w->lower_now != 0) { lower_st_set(0, w); lower_flg_set(0, w); D_003FFCB8 = 0; D_003FF780->battle.id = 0; if (D_003FF7F9 == 0x19) D_003FFC7C = 2.0f; } return; }
    if (!shPadGetPress(0, 0x1000000000000000ULL)) playerAddRunTime();
    if (w->non_input >= 10.0f && !PlayerSearchVIewButtonCheck()) { if (w->enemy_around) { if (lower_flg_on(4)) { if (w->lower_now != 2) { lower_st_set(2, w); lower_flg_set(2, w);  } return; } } else { if (lower_flg_on(2)) { if (w->lower_now != 1) { lower_st_set(1, w); lower_flg_set(1, w);  } } } }
}
