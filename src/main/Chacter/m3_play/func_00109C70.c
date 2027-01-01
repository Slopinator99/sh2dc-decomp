/* CFLAGS: -O2,p */
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 name, n; s16 x4, x6, x8; s8 xA, xB; } Ai;
extern u8 D_003FFCAC, D_003FFCB2, D_003FFCB3, D_003FFCB4, D_003FFCB5, D_003FFCB7, D_003FFCB8, D_003FFCBA, D_003FF7E5, D_003FF7F0, D_003FF7F1, D_003FF7F9, D_003FFAB2, D_003FFC19, D_003FFC1B, D_003FFC54, D_01236254, D_01236268; extern s8 D_003FFCB6; extern u16 D_003FFCC0;
extern s32 D_003FF800, D_003FF804, D_003FF808, D_003FF80C, D_003FF810, D_003FFC94, D_003FFC98; extern f32 D_011C18B0, D_003FFC14, D_003FFC74, D_003FFC80, D_003FFC84; extern SubCharacter *D_003FF780;
void func_001075C0(s32 *, s32); void func_001075E0(s32 *, s32); Ai *func_00120DE0(SubCharacter *, s32); s32 func_00120B10(SubCharacter *, s32); f32 func_001751B0(f32); f32 func_00175220(f32, f32);
extern f32 D_003FF7B0, D_003FF7B4, D_003FF7B8, D_003FF7C0, D_003FF7C4, D_003FF7C8;
void func_00286680(SubCharacter *, u8); f32 func_00206970(void); void func_001250C0(SubCharacter *); f32 func_00125870(void); void func_00198B10(f32, s32, f32 *, s32); void func_002872C0(s32); s32 func_00112B20(void); void func_001B2760(void); void func_00286860(f32); u16 func_00293B40(SubCharacter *); u16 func_00108A80(SubCharacter *); void func_00112A00(void);
#ifdef VERSION_2001
static inline void cpv(register SubCharacter *s, register SubCharacter *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0x20(s)
        sq t7, 0xE0(d)
        ASM_REORDER
    }
}
static inline void cpv2(register SubCharacter *s, register SubCharacter *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0x30(s)
        sq t7, 0xF0(d)
        ASM_REORDER
    }
}
#else
static inline void cpv(register f32 *s, register f32 *d) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
#endif
static inline s32 nz(f32 x) {
    return x != 0.0f;
}
static inline s32 nq(f32 x, f32 y) {
    return x != y;
}
static inline s32 eq(f32 x, f32 y) {
    return x == y;
}
void func_00109C70(SubCharacter *p) {
    Ai *a_info;
    s32 se;
    s32 hanekaeri;

    D_003FF7B0 = 0.0f;
    D_003FF7B4 = 0.0f;
    D_003FF7B8 = 0.0f;
    D_003FF7C0 = 0.0f;
    D_003FF7C4 = 0.0f;
    D_003FF7C8 = 0.0f;
    func_00286680(p, D_003FF7F1);
    p->rot_spd.y = func_001751B0(p->rot.y - p->b_rot.y) * func_00206970();
    V2001(cpv((f32 *)((s32)p + 0x20), (f32 *)(ShVec4 *)&p->b_pos), cpv(p, p));
    V2001(cpv((f32 *)(ShVec4 *)&p->rot, (f32 *)(ShVec4 *)&p->b_rot), cpv2(p, p));
    func_001250C0(p);
    if (p->battle.atk_result) {
        a_info = func_00120DE0(p, 2);
        switch (D_003FFCAC) {
        case 5: case 6:
            hanekaeri = 0;
            switch (p->battle.atk_result) {
            case 1:
                if (D_01236254 >= 2 && D_003FF7F1 == 0x1C && a_info->x4 > 0 && !(D_003FF780->battle.target->battle.status & 4)) {
                    hanekaeri = 1;
                }
                break;
            default:
                if ((D_01236254 > 2 || func_00125870()) && D_003FF7F1 == 0x1C && a_info->x4 > 0) {
                    hanekaeri = 1;
                }
                break;
            }
            if (hanekaeri) {
                func_001075C0(&D_003FF804, 0x10000000);
                func_001075C0(&D_003FF80C, 0x40);
            }
            break;
        case 7: case 8: V2001N(case 10:, )
            if (p->battle.atk_result != 1 && (D_01236254 > 2 || func_00125870()) && D_003FF7F1 == 0x1C && a_info->x4 > 0) {
                func_001075C0(&D_003FF804, 0x10000000);
                func_001075C0(&D_003FF80C, 0x40);
            }
            break;
        }
        a_info = func_00120DE0(p, 1);
        switch (D_003FFCAC) {
        case 5: case 6:
            hanekaeri = 0;
            switch (p->battle.atk_result) {
            case 1:
                if (D_01236254 >= 2 && D_003FF7F0 == 0x1C && a_info->x4 > 0 && !(D_003FF780->battle.target->battle.status & 4)) {
                    hanekaeri = 1;
                }
                break;
            default:
                if ((D_01236254 > 2 || func_00125870()) && D_003FF7F0 == 0x1C && a_info->x4 > 0) {
                    hanekaeri = 1;
                }
                if (hanekaeri == 0) {
                    p->battle.atk_result = 0;
                }
                break;
            }
            if (hanekaeri) {
                D_003FFC1B = 1;
                if (p->battle.atk_result != 1) {
                    switch (D_003FFCAC) {
                    case 5:
                        se = 0x2B18;
                        break;
                    case 6:
                        se = 0x2B20;
                        break;
                    }
                    func_00198B10(0.8f, se, (f32 *)((s32)p + 0x20), 0);
                }
                func_001075C0(&D_003FF800, 0x10000000);
                func_001075C0(&D_003FF808, 0x40);
            }
            break;
        case 7: case 8: V2001N(case 10:, )
            switch (p->battle.atk_result) {
            case 1:
                if (D_003FF7F0 == 0x1C && a_info->x4 > 0) {
                    switch (D_003FFCAC) {
                    case 8:
                        se = 0x2B1E;
                        break;
                    case 7:
                        se = 0x2B26;
                        break;
#if (!defined(VERSION_2001)) || defined(VERSION_SAIGO)
                    case 10:
                        se = 0;
                        break;
#endif
                    }
                    V2001N(if (se), ) {
                        func_00198B10(0.8f, se, (f32 *)((s32)p + 0x20), 0);
                    }
                }
                break;
            case 2: case 3:
                if (D_003FF7F0 == 0x1C && a_info->x4 > 0 && (D_01236254 > 2 || func_00125870())) {
                    D_003FFC1B = 1;
                    func_001075C0(&D_003FF800, 0x10000000);
                    func_001075C0(&D_003FF808, 0x40);
                    switch (D_003FFCAC) {
                    case 8:
                        se = 0x2B1D;
                        break;
                    case 7:
                        se = 0x2B30;
                        func_002872C0(0x2B25);
                        break;
#if (!defined(VERSION_2001)) || defined(VERSION_SAIGO)
                    case 10:
                        se = 0x428B;
                        break;
#endif
                    }
                    func_00198B10(0.8f, se, (f32 *)((s32)p + 0x20), 0);
                }
                break;
            }
            break;
        }
    }
    if (func_00112B20() && p->battle.damage && D_003FFCB8 == 0) {
        func_001B2760();
        D_003FFCB8 = 1;
        func_001075C0(&D_003FF804, 0x200000);
        p->battle.hp -= 0.1f * p->battle.damage;
        func_00286860(0.1f * p->battle.damage);
        p->battle.damage = 0.0f;
        D_003FFCB6 = -1;
        D_003FFC14 = 0.0f;
    }
    if (p->battle.damage && D_003FFCB8 == 0 && D_003FFCB7 == 0) {
        func_001B2760();
        D_003FFCB8 = 1;
        D_003FFCB6 = -1;
        D_003FFC14 = 0.0f;
        func_001075C0(&D_003FF804, 0x2000000);
        V2001N(if (D_003FF7E5 == 0), ) {
            if (D_01236254 == 0) {
                if (p->battle.hp < 0.0f) {
                    D_003FFCB7 = 1;
                }
            } else {
                if (p->battle.hp <= 0.0f) {
                    D_003FFCB7 = 1;
                }
            }
        }
        D_003FFCC0 = V2001N(p->kind == 0x10E ? func_00293B40(p) :, ) func_00108A80(p);
        p->battle.hp -= p->battle.damage;
        func_00286860(p->battle.damage);
        if (D_003FFCB7 == 0) {
            func_00112A00();
        }
        if (D_003FFCB7) {
            D_003FFC19 = 3;
        } else {
            D_003FFC19 = 2;
        }
        p->battle.damage = 0.0f;
    }
    if (p->battle.damage) {
        p->battle.hp -= p->battle.damage;
        func_00286860(p->battle.damage);
    }
    p->battle.hp = p->battle.hp < 0.0f ? 0.0f : p->battle.hp > p->battle.hp_max ? p->battle.hp_max : p->battle.hp;
    p->battle.damage = 0.0f;
    p->battle.shock = 0.0f;
    p->battle.hp_rate = 100.0f * p->battle.hp / p->battle.hp_max;
    D_003FFC80 = p->battle.hp;
    D_003FFC84 = p->battle.hp_max;
    D_003FFC98 = 600.0f * p->battle.hp_rate / 100.0f;
    D_003FFC94 = D_003FFC94 < 0 ? 0 : D_003FFC94 > D_003FFC98 ? D_003FFC98 : D_003FFC94;
}
