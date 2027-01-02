/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
void effectSetBulletHit(f32 *, f32 *, SubCharacter *, u32);
static inline f32 *cp(register f32 *d, register f32 *s) { asm {
lq t7, 0(s)
sq t7, 0(d)
} return d; }
void shBattleSetEffectDamage(SubCharacter *s, f32 *pos, f32 *vec, u16 atk) { s32 atk_type; f32 v[4] __attribute__((aligned(16))); switch (s->kind) { case 0x208: case 0x209: case 0x421: return; } if (atk <= 7 V2001(|| atk == 0x3A, ) V2001(|| atk == 0x19, ) || atk == V2001(0x1A, 0x34)) { atk_type = 1; } else { atk_type = 2; } switch (atk) { case 0x8: case 0x9: case V2001(0x2A, 0x24): case V2001(0x35, 0x2F): case V2001(0x36, 0x30): case V2001(0x3C, 0x36): case V2001(0x3D, 0x37): case V2001(0x3F, 0x39): case V2001(0x40, 0x3A): case V2001(0x41, 0x3B): case V2001(0x42, 0x3C): case V2001(0x44, 0x3E): case V2001(0x45, 0x3F): case V2001(0x3B, 0x35): break; default: effectSetBulletHit(pos, cp(v, vec), s, atk); break; } }
