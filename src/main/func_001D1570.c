/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct Ef Ef; struct Ef { u8 p0[0x12]; s16 id; u8 p14[0xC]; f32 pos[4]; f32 rot[4]; u8 p40[0xC0]; s32 x100; u8 p104[0x6C]; s32 x170; u8 p174[0x5C]; void (*fn)(Ef *); }; s32 func_001EA410(const char *, ...); extern s32 D_011800D0; extern const char D_003C4B38[];
Ef *func_00182AA0(s16);
static inline void cp(register f32 *d, register f32 *s) { asm {
ASM_NOREORDER
lq t7, 0(s)
sq t7, 0(d)
ASM_REORDER
} }
s32 func_001D1570(s32 kind, s16 id, f32 *pos, f32 *rot, s32 x) { Ef *e; e = func_00182AA0(kind); if (e) { cp(e->pos, pos); cp(e->rot, rot); e->x100 = x; e->x170 |= 0x400; if (id != -1) { e->id = id; } else { e->id = D_011800D0; func_001EA410(D_003C4B38, D_011800D0); D_011800D0++; if (D_011800D0 == 0x7FFF) D_011800D0 = 0x1000; } e->fn(e); return e->id; } return -1; }
