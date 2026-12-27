/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 u0, kind; s8 p4[8]; f32 len, len2; s8 p14[0xC]; u8 st, ed; s8 p22[2]; } T;
typedef struct { s8 p[0x140]; s32 u140; s8 p144[0xC]; f32 pos[3]; f32 w; s8 p160[0x24]; u8 u184; } P;
typedef struct { u16 kind, atk; P *scp; s32 p8[2]; f32 b[4], c[4], d[4], e[4]; } Q;
extern T D_003C1360[];
u16 func_00120AE0(P *); void func_00123EB0(P *, u16, f32 *, f32 *); void func_00137CB0(Q *); void func_002BDE38(f32 *, f32 *); s32 func_001BAAB0(s32); void func_00198B10(s32, f32 *, s32, f32);
u16 func_00120B10(P *, s32); void func_00113750(f32 *, f32 *); void func_00113710(f32 *, f32 *);
 s32 func_00175770(void);
void func_001242B0(P *p, u16 atk) { f32 s_pos[4]; f32 s_vec[4]; Q que; u16 cur; u16 st; u16 ed; cur = func_00120AE0(p); st = D_003C1360[atk].st; ed = D_003C1360[atk].ed; func_00123EB0(p, atk, s_pos, s_vec); que.e[0] = s_pos[0] + s_vec[0] * D_003C1360[atk].len2; que.e[1] = s_pos[1] + s_vec[1] * D_003C1360[atk].len2; que.e[2] = s_pos[2] + s_vec[2] * D_003C1360[atk].len2; que.e[3] = 1.0f; if (cur >= st && cur <= ed && p->u140 == 0) { que.d[0] = que.b[0] = s_pos[0] + s_vec[0] * D_003C1360[atk].len; que.d[1] = que.b[1] = s_pos[1] + s_vec[1] * D_003C1360[atk].len; que.d[2] = que.b[2] = s_pos[2] + s_vec[2] * D_003C1360[atk].len; que.d[3] = que.b[3] = 1.0f; que.c[0] = p->pos[0]; que.c[1] = p->pos[1]; que.c[2] = p->pos[2]; que.c[3] = 1.0f; que.atk = atk + 0x100; que.kind = D_003C1360[atk].kind; que.scp = p; if (p->w) { func_00137CB0(&que); } if (p->u184 == 0) { switch (atk) { case V2001(0x2C, 0x26): case V2001(0x2D, 0x27): break; case V2001(0x2E, 0x28): case V2001(0x30, 0x2A): func_00198B10(0x2F46, s_pos, 0, 0.7f); break; case V2001(0x2F, 0x29): case V2001(0x31, 0x2B): func_00198B10(0x2F45, s_pos, 0, 0.7f); break; case V2001(0x37, 0x31): func_00198B10(0x3EEC, s_pos, 0, 0.7f); break; case V2001(0x38, 0x32): break; case V2001(0x3E, 0x38): func_00198B10(0x4844, s_pos, 0, 1.0f); break; case V2001(0x3C, 0x36): func_00198B10(((func_00175770() >> 10) & 1) + 0x4848, s_pos, 0, 1.0f); break; case V2001(0x41, 0x3B): func_00198B10(((func_00175770() >> 10) & 3) + 0x49A4, s_pos, 0, 0.7f); break; case V2001(0x43, 0x3D): func_00198B10(((func_00175770() >> 10) & 1) + 0x49A2, s_pos, 0, 0.7f); break; } p->u184 = 1; } } func_002BDE38(p->pos, que.e); }
