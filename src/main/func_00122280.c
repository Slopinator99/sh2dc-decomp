/* CFLAGS: -O2,p */
/* battleSetHitSe: a name of ours, the original name is not known */
/* RODATA: 0x3C1D80 */
#include "jp_as_eu.h"
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { u8 p[0x10]; f32 x10[4]; u8 q[0x12]; u8 x32; } B; s32 shRandI(void); void enSoundSetQueue(SubCharacter *, s32, f32, f32); void SeCallPos(s32, f32 *, s32, f32);
#define R(n) ((shRandI() >> 10) % n)
void battleSetHitSe(SubCharacter *a, B *b) { s32 r = 0; s32 id; f32 f; switch (b->x32) { 
#ifdef VERSION_2001
case 0x19: case 0x1A: case 0x1B: case 0x1C: case 0x1D: case 0x1E: case 0x1F: case 0x20: case 0x21: case 0x22:
#else
case 0x1F: case 0x20: case 0x21: case 0x22: case 0x23: case 0x24: case 0x25: case 0x26: case 0x27: case 0x28:
#endif
 if (a->kind != 0x202) { V2001(if (a->kind == 0x10E) id = 0x2B19; else id = 0x2B19, id = 0x2B19); f = 0.8f; } break; case 0x17: case 0x18: id = 0x2B26; f = 0.8f; break; case 8: case 9: case V2001(0x2A, 0x24): V2001S(case 0x2B:, case 0x25:, ) return; case 1: case 2: case 4: case 6: V2001(case 0x19: case 0x1A:, ) r = 1; default: id = -1; break; }
 if (id == -1) { if (a->kind == 0x421) { id = 0x4720; f = 1.0f; } else if (!(a->battle.status & 2)) { switch (a->kind) { case 0x200: id = R(4) + 0x2EEF; f = 1.0f; break; case 0x201: id = R(4) + 0x30D5; f = 1.0f; break; case 0x207: case 0x20B: id = R(4) + 0x2F51; f = 1.0f; break; case 0x205: id = R(4) + 0x471B; f = 1.0f; break; case 0x203: id = R(3) + 0x4845; f = 1.0f; break; case 0x204: id = R(4) + 0x477D; f = 0.8f; break;
 case 0x208: case 0x209: switch (b->x32) { case 2: case 1: case 4: case 6: id = 0x3EEE; f = 1.0f; break; case 0xC: case 0xD: case 0xE: id = 0x3EF0; f = 1.0f; break; case 0xF: case 0x10: case 0x11: case 0x12: id = 0x3EEF; f = 1.0f; break; default: id = R(4) + 0x3EF2; f = 0.8f; break; } break;
 case 0x202: if (a->en_first_status != 6) { id = R(6) + 0x2FB0; f = 0.8f; } else { id = 0x4272; f = 0.8f; } break; case 0x20A: id = R(4) + 0x2FDE; f = 1.0f; break; case 0x206: id = R(4) + 0x49AA; f = 0.8f; break; default: id = -1; break; } } }
 if (id > 0) { if (r) enSoundSetQueue(a, id, f, 0.1f); else SeCallPos(id, b->x10, 0, f); } }
