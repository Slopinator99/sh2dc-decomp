/* CFLAGS: -O2,p */
/* RODATA: 0x3C5030 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V; typedef struct E E; struct E { s32 x0, x4; u8 p8[8]; s16 x10; u8 p12[14]; V pos; u8 p30[0x140]; s32 x170; u8 p174[0x68]; E *next; }; typedef struct { s16 x0, x2, x4, x6; u8 p8[8]; V pos, rot; } Qa; typedef struct { f32 x0, x4; s16 x8, xA; u32 xC; } Ra; typedef struct { s16 x0, x2; s32 x4, x8; s16 xC, xE, x10, x12; } Ta; typedef struct { u8 p[0xC]; Ra *r; Qa *q; Ta *t; u8 p18[0x10]; s32 x28; } Mp; typedef struct { u8 p[0x20]; V pos; } Pl;
extern Mp *stage; extern u32 D_011377B0[]; extern Pl *D_003FF780; extern s32 D_01101BA4; extern u8 D_0123626C; s32 RoomNameJms(void); E *shCharacter_Manage_GetCharacterList(void); void shCharacter_Manage_Delete(E *, s32, s32); E *shCharacterGetSubCharacter(u16, s16); E *CharaWorkCreate(s16, s16, V *, V *, s32); void CharaDataDeleteOne(s32); s32 RoomName(s32, f32, f32); s32 evCheckItemRoute(s32, s32, s32); f32 CharToFloat2(s16 *); s32 CharaAdminEnemyEntryCheck(Ta *, s32);
static inline void clr(V *v) { asm { sqc2 vf0, 0(v) } }
static inline s32 bit(s32 n) { return (D_011377B0[n >> 5] >> (n & 0x1F)) & 1; }
static inline f32 sq(register f32 x) { register f32 r; asm { mul.s r, x, x } return r; }
static inline s32 near(V *a, V *b, f32 r) { f32 t, dx, dz, rr, dy; dz = a->z - b->z; dz = dz * dz; dx = a->x - b->x; dx = dx * dx; dy = a->y - b->y; dy = dy * dy; rr = sq(r); t = dx + dy; return dz + t < rr; }
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
#define itof(x) ((f32)(x))
static inline f32 itoh(register s32 i) { register f32 f; asm {
 mtc1 i, f
 nop
 cvt.s.w f, f
 } return f; }
#else
#define itoh itof
static inline f32 itof(register s32 i) { register f32 f; asm { .set noreorder
 mtc1 i, f
 cvt.s.w f, f
 .set reorder
 } return f; }
#endif
void ConnectCharaWorkAdminIn(void) { s32 room = RoomNameJms(); V pos, rot; E *e, *nx; Qa *q; Ra *r; Ta *t; clr(&pos); clr(&rot);
 for (e = shCharacter_Manage_GetCharacterList(); e != 0; e = nx) { s32 k; nx = e->next; k = e->x10 >> 8; if (k == 2) { e->x170 &= ~0x400; e->x4 &= ~0x10; } else if (k == 3 || k == 4 || k == 5 || k == 7) { shCharacter_Manage_Delete(e, 0, 0); } }
 e = shCharacterGetSubCharacter(0x105, 0); if (bit(15)) { if (e == 0) e = CharaWorkCreate(0x105, 0, &pos, &rot, 0); if (e) e->x4 |= 0x10; } else CharaDataDeleteOne(0x105);
 for (q = stage->q; q != 0 && q->x0 != 0; q++) { if (q->x4 && bit(q->x4)) continue; if (q->x6 && !bit(q->x6)) continue; if (room != RoomName(0, q->pos.x, q->pos.z)) continue; e = shCharacterGetSubCharacter(q->x0, q->x2); if (e == 0) e = CharaWorkCreate(q->x0, q->x2, &q->pos, &q->rot, 0); if (e) e->x4 |= 0x10; }
 clr(&pos); clr(&rot);
 for (r = stage->r; r != 0; r++) { s32 k = (r->xC >> 29) & 7; s32 n; if (k == V2001(0, 7)) break; n = r->xC & 0x3FFF; if (bit(n)) continue; if (bit(n + 1)) continue; if (room != RoomName(0, r->x0, r->x4)) continue; if (evCheckItemRoute((r->xC >> 26) & 7, (r->xC >> 20) & 0x1F, 0) == 0) continue; pos.x = r->x0; pos.y = CharToFloat2(&r->x8); pos.z = r->x4; rot.y = CharToFloat2(&r->xA);
 switch (k) { default: case 0: case 1: k = 0x703; break; case 2: k = 0x724; break; case 3: k = 0x723; break; case 4: k = 0x700; break; case 5: k = 0x701; break; case 6: k = 0x733; break; V2001(case 7: k = 0x749; break;, )  } e = shCharacterGetSubCharacter(k, n); if (e == 0) e = CharaWorkCreate(k, n, &pos, &rot, 0); if (e) e->x4 |= 0x10; }
 for (t = stage->t; t != 0 && t->x0 != 0; t++) { if (CharaAdminEnemyEntryCheck(t, room) == 0) continue; e = shCharacterGetSubCharacter(t->x0, t->x2); if (e != 0 && near(&D_003FF780->pos, &e->pos, 500.0f)) { shCharacter_Manage_Delete(e, 0, 0); e = 0; } if (e == 0) { pos.x = itof(t->x4); pos.y = itof(t->xC); pos.z = itof(t->x8); rot.y = itoh(t->xE) / 4096.0f; e = CharaWorkCreate(t->x0, t->x2, &pos, &rot, t->x10); } if (e) { e->x170 |= 0x400; e->x4 |= 0x10; } }
 if (room == 0x65) { for (e = shCharacter_Manage_GetCharacterList(); e != 0; e = nx) { nx = e->next; if (e->x10 >> 8 == 2 && room == RoomName(0, e->pos.x, e->pos.z)) { e->x170 |= 0x400; e->x4 |= 0x10; } } }
 shCharacter_Manage_Delete(0, 0x121, 0); shCharacter_Manage_Delete(0, 0x120, 0); V2001(shCharacter_Manage_Delete(0, 0x12E, 0);, )
 if ((D_01101BA4 >> 4) & 1) { clr(&pos); clr(&rot); 
#ifndef VERSION_2001
if (D_0123626C == 1) e = CharaWorkCreate(0x12E, 0, &pos, &rot, 0); else
#endif
if (stage->x28 == 1) e = CharaWorkCreate(0x121, 0, &pos, &rot, 0); else e = CharaWorkCreate(0x120, 0, &pos, &rot, 0); if (e) e->x4 |= 0x10; } }
