/* CFLAGS: -O2,p --orig-mfc1 */
/* enNSEGetMoveSpeed: a name of ours, the original name is not known */
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef float f32; typedef int s32; typedef short s16; typedef unsigned char u8;
typedef struct { f32 a[5]; } T5; extern T5 D_002D39C0; extern s32 D_0058B338; s32 enGetMode(void);
#pragma fast_fptosi on
f32 enNSEGetMoveSpeed(EnLOCAL_DATA *e) { T5 t = D_002D39C0; f32 v; s32 n; n = enGetMode(); v = t.a[n]; v *= 0.5f + e->scp->battle.hp_rate / 200.0f; switch (D_0058B338) { case 3: if (n < 3) v *= 0.8f; break; case 0: case 1: if (n >= 2) v *= 1.2f; break; } e->anim_s = 4096.0f * v; return v; }
