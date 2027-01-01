/* CFLAGS: -O2,p */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
extern SubCharacter *D_003FF780; extern u16 D_01137C6C[]; extern f32 D_01137C8C; extern f32 D_01137BA4; void func_001B7760(s32); inline static s32 o1(f32 a, f32 b) { return a > b; } inline static s32 o2(f32 b, f32 a) { return a > b; }
inline static void adj(f32 *c, f32 *m) { if ((*c > *m) != 0) { D_01137BA4 += (*c - *m) / *m; *c = *m; } } inline static f32 ov(f32 *c, f32 *m) { f32 r = (*c - *m) / *m; *c = *m; return r; } inline static void adk(f32 *c, f32 *m) { if ((*c > *m) != 0) { D_01137BA4 += ov(c, m); } }
s32 func_001B7D10(s32 kind) { if (kind != 1 && kind != 2 && kind != 3) return 0; if (D_01137C6C[kind] == 0) return 0; func_001B7760(kind); if (kind == 1) { D_003FF780->battle.hp += 0.25f * D_003FF780->battle.hp_max; } else if (kind == 2) { D_003FF780->battle.hp += 0.5f * D_003FF780->battle.hp_max; } else { D_003FF780->battle.hp += D_003FF780->battle.hp_max; D_01137C8C = 600.0f; } if ((D_003FF780->battle.hp > D_003FF780->battle.hp_max) != 0) { D_01137BA4 += (D_003FF780->battle.hp - D_003FF780->battle.hp_max) / D_003FF780->battle.hp_max; D_003FF780->battle.hp = D_003FF780->battle.hp_max; } { s32 r = 1; return r; } }
