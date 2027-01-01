/* CFLAGS: -O2,p --tu-context */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} V __attribute__((aligned(16)));
typedef SubCharacter SubCharacter;
typedef struct 
{
  s16 x0;
  s16 x2;
  s16 x4;
  s16 x6;
  u8 p8[8];
  V pos;
  V rot;
} Qa;
typedef struct 
{
  f32 x0;
  f32 x4;
  s16 x8;
  s16 xA;
  u32 xC;
} Ra;
typedef struct 
{
  s16 x0;
  s16 x2;
  s32 x4;
  s32 x8;
  s16 xC;
  s16 xE;
  s16 x10;
  s16 x12;
} Ta;
typedef struct 
{
  u8 p[0xC];
  Ra *r;
  Qa *q;
  Ta *t;
  u8 p18[0x10];
  s32 x28;
} Mp;
extern Mp *stage;
extern u32 D_011377B0[];
extern SubCharacter *D_003FF780;
extern s32 D_01101BA4;
extern u8 D_0123626C;
s32 RoomNameJms(void);
SubCharacter *shCharacter_Manage_GetCharacterList(void);
void shCharacter_Manage_Delete(SubCharacter *, s32, s32);
SubCharacter *shCharacterGetSubCharacter(u16, s16);
SubCharacter *CharaWorkCreate(s16, s16, V *, V *, s32);
void CharaDataDeleteOne(s32);
s32 RoomName(s32, f32, f32);
s32 func_001B4060(s32, s32, s32);
f32 CharToFloat2(s16 *);
s32 CharaAdminEnemyEntryCheck(Ta *, s32);
static inline void clr(V *v) { asm { sqc2 vf0, 0(v) } }
inline static s32 bit(s32 n)
{
  return (D_011377B0[n >> 5] >> (n & 0x1F)) & 1;
}

static inline f32 sq(register f32 x) { register f32 r; asm { mul.s r, x, x } return r; }
extern s32 D_01137730;
extern s32 D_01180178;
extern u8 D_01180180[];
s32 LoadBgEventIsLoad(void);
void LoadBgEventDispose(void);
void CharaDataBackInit(void *);
f32 CharaGetBoundR(s32);
s32 BgCharaIsId(s16);
s32 BgCharaIsLoad(s16);
s32 sh2gfw_Check_ModelIsOnMemory(s16);
static inline f32 absf(register f32 x) { asm { abs.s x, x } return x; }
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
static inline f32 sqx(register f32 x) { asm { mul.s x, x, x } return x; }
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
#pragma opt_propagation off
void ConnectCharaWorkAdminOut(s32 lc) { SubCharacter *e; SubCharacter *nx; Ta *t; Ra *r; Qa *q; V pos; V rot; s32 cnt; s32 k; s32 n; f32 w; f32 rr; f32 r2; f32 r3; f32 g; if (D_01137730 && lc) return; if (lc) { if (D_01180178 && LoadBgEventIsLoad()) { LoadBgEventDispose(); CharaDataBackInit(D_01180180); D_01180178 = 0; } } else D_01180178 = 0; e = shCharacter_Manage_GetCharacterList(); cnt = 0; for (; e != 0; e = nx) { nx = e->next; if (((e->kind >> 8) == 2) && ((((u32) e->battle.status) >> 10) & 1)) { if ((e->id < 0x11) || ((absf(e->pos.x - D_003FF780->pos.x) + absf(e->pos.z - D_003FF780->pos.z)) < 16000.0f || sqx(e->pos.x - D_003FF780->pos.x) + sqx(e->pos.z - D_003FF780->pos.z) < 256000000.0f)) cnt++; else { e->battle.status &= ~0x400; e->status &= ~0x10; } } else if (((((e->kind >> 8) == 3) || ((e->kind >> 8) == 4)) || ((e->kind >> 8) == 5)) || ((e->kind >> 8) == 7)) { w = CharaGetBoundR(e->kind); if ((BgCharaIsId(e->kind) && (!BgCharaIsLoad(e->kind))) || (!((absf(e->pos.x - D_003FF780->pos.x) + absf(e->pos.z - D_003FF780->pos.z)) <= (rr = 8000.0f + w) || sqx(e->pos.x - D_003FF780->pos.x) + sqx(e->pos.z - D_003FF780->pos.z) <= sqx(rr)))) shCharacter_Manage_Delete(e, 0, 0); } } if (bit(15)) { e = shCharacterGetSubCharacter(0x105, 0); if (e == 0) e = CharaWorkCreate(0x105, 0, &pos, &rot, 0); if (e && (!((D_01101BA4 >> 6) & 1))) e->status |= 0x10; } for (q = stage->q; (q != 0) && (q->x0 != 0); q++) { if (q->x4 && bit(q->x4)) continue; if (q->x6 && (!bit(q->x6))) continue; if (BgCharaIsId(q->x0) && (!BgCharaIsLoad(q->x0))) continue; if (shCharacterGetSubCharacter(q->x0, q->x2)) continue; w = CharaGetBoundR(q->x0); if (!(absf(q->pos.x - D_003FF780->pos.x) < (r2 = 8000.0f + w) && absf(q->pos.z - D_003FF780->pos.z) < r2 && sqx(q->pos.x - D_003FF780->pos.x) + sqx(q->pos.z - D_003FF780->pos.z) < sqx(r2))) continue; e = CharaWorkCreate(q->x0, q->x2, &q->pos, &q->rot, 0); if (e) e->status |= 0x10; } clr(&pos); clr(&rot); for (r = stage->r; r != 0; r++) { k = (r->xC >> 29) & 7; if (k == V2001(0, 7)) break; n = r->xC & 0x3FFF; if (bit(n)) continue; if (bit(n + 1)) continue; if (func_001B4060((r->xC >> 26) & 7, (r->xC >> 20) & 0x1F, 0) == 0) continue; switch (k) { case 1: k = 0x703; break; case 2: k = 0x724; break; case 3: k = 0x723; break; case 4: k = 0x700; break; case 5: k = 0x701; break; case 6: k = 0x733; break; V2001(case 7: k = 0x749; break;, ) } if (shCharacterGetSubCharacter(k, n)) continue; w = CharaGetBoundR(k); if (!(absf(r->x0 - D_003FF780->pos.x) < (r3 = 8000.0f + w) && absf(r->x4 - D_003FF780->pos.z) < r3 && sqx(r->x0 - D_003FF780->pos.x) + sqx(r->x4 - D_003FF780->pos.z) < sqx(r3))) continue; pos.x = r->x0; pos.y = CharToFloat2(&r->x8); pos.z = r->x4; rot.y = CharToFloat2(&r->xA); e = CharaWorkCreate(k, n, &pos, &rot, 0); e->status |= 0x10; } for (t = stage->t; (t != 0) && (t->x0 != 0); t++) { if (cnt >= 3) return; e = shCharacterGetSubCharacter(t->x0, t->x2); if (e && ((((u32) e->battle.status) >> 10) & 1)) continue; if (!CharaAdminEnemyEntryCheck(t, 0)) continue; if (!sh2gfw_Check_ModelIsOnMemory(t->x0)) continue; w = sqx((f32) t->x4 - D_003FF780->pos.x) + sqx((f32) t->x8 - D_003FF780->pos.z); if ((w > 64000000.0f) && (w < 256000000.0f)) { if (e == 0) { pos.x = itof(t->x4); pos.y = itof(t->xC); pos.z = itof(t->x8); rot.y = itoh(t->xE) / 4096.0f; e = CharaWorkCreate(t->x0, t->x2, &pos, &rot, t->x10); } if (e) { e->battle.status |= 0x400; e->status |= 0x10; cnt++; } } } }
