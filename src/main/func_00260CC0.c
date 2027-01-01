/* CFLAGS: -O2,p --tu-context */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI))); typedef struct { f32 x; f32 y; f32 z; f32 w; } V4; extern V4 D_0120D6B0; extern V4 D_0120D6C0; extern s32 D_0120D6A8; extern s32 D_0120D6A0; extern s32 D_0120D738; extern u8 D_0120D715; extern u8 D_0120D714; extern f32 D_0120D730; extern s8 D_003C91FC[]; extern s8 D_0039DF10[]; extern SubCharacter *D_003FF780; extern f32 D_0120D6D0[3][4]; extern f32 D_0120D700; extern f32 D_0120D704; extern f32 D_0120D708; extern f32 D_0120D70C; extern f32 D_002D0990[4][4]; void func_0025DE80(void); s32 func_00279170(void); void func_0011FFC0(SubCharacter *, s32); s32 func_0011ECD0(SubCharacter *); void func_001202F0(SubCharacter *, s32, s32, void *, s32); void func_001200C0(SubCharacter *, s32);  s32 func_00206950(void); f32 func_00206960(void); void func_00135880(s8 *); void func_0025E130(void); void func_0025ED50(SubCharacter *); void func_0025F040(SubCharacter *); void func_0025FE80(SubCharacter *); void func_0025F080(SubCharacter *); void func_0025FAD0(SubCharacter *); void func_002BE148(f32 (*)[4], f32 (*)[4], f32 *); void func_002BE0A0(f32 (*)[4], f32 (*)[4], f32); void func_00260040(SubCharacter *); void func_002601A0(void); void func_002604C0(void); void func_00120000(SubCharacter *, s32); void func_002604D0(SubCharacter *); void func_0011EA90(SubCharacter *, V4 *); void func_0011EB00(SubCharacter *, V4 *); f32 func_001751B0(f32); void func_0025DB40(void); static inline void cpv(register f32 *s, register f32 *d) { asm {
.set noreorder
lq t7, 0(s)
sq t7, 0(d)
.set reorder
} }
static inline void cp2(register f32 *d, register f32 *s) { asm {
.set noreorder
lq t7, 0(s)
sq t7, 0(d)
.set reorder
} }
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
#define SAVE_AT(p, at, d) { register SubCharacter *s_ = p; register f32 *d_ = d; asm { lq t7, at(s_); sq t7, 0(d_) } }
#define LOAD_AT(p, at, s) { register f32 *s_ = s; register SubCharacter *d_ = p; asm { lq t7, 0(s_); sq t7, at(d_) } }
#else
#define SAVE_AT(p, at, d) cpv((f32 *)((s8 *)(p) + at), d);
#define LOAD_AT(p, at, s) cpv(s, (f32 *)((s8 *)(p) + at));
#endif
extern f32 D_0120D530;
/* BoatSetHeight, static in the same file: mwcc then knows that the call leaves v0 alone and keeps v0 out of the copies
   before it */
static void func_0025ECD0(SubCharacter *a) { *(f32 *)((s8 *)a + 0x24) = 500.0f * (7.38f + D_0120D530); if (D_003FF780->status & 0x20000) { *(s32 *)((s8 *)a + 0xA8) = 0xC61C4000; *(s32 *)((s8 *)a + 0xA4) = 0xC61C4000; return; } *(s32 *)((s8 *)a + 0xA8) = 0xC61C4000; *(s32 *)((s8 *)a + 0xA4) = 0xC61C4000; }
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_00260CC0(SubCharacter *p) { f32 v1[4]; f32 v2[4]; f32 v3[4];  *((volatile u32 *) 0x10000000); D_0120D6B0.x = 0.0f; D_0120D6B0.y = 0.0f; D_0120D6B0.z = 0.0f; D_0120D6C0.x = 0.0f; D_0120D6C0.y = 0.0f; D_0120D6C0.z = 0.0f; D_0120D6A8 = 0; D_0120D6A0 = 0; switch (p->step) { case 0: SAVE_AT(p, 0x20, v1) SAVE_AT(p, 0x30, v2) func_0025DE80(); if (func_00279170() == 0) { s8 *q; func_0011FFC0(p, 1); q = D_003C91FC; func_001202F0(p, 0, 0, q, func_0011ECD0(p)); D_0120D715 = 0; D_0120D714 = 0; } func_001200C0(p, 1); LOAD_AT(p, 0x20, v1) LOAD_AT(p, 0x30, v2) func_0025ECD0(p); p->step++; break; case 1: if (D_003FF780->status & 0x2000) { break; } if (!(p->status & 4)) { p->step = 0; func_00260CC0(p); } D_0120D738 = func_00206950(); D_0120D730 = func_00206960(); func_00135880(D_0039DF10); if (D_003FF780->status & 0x20000) { func_0025E130(); func_0025ED50(p); func_0025F040(p); func_0025FE80(p); func_0025F080(p); func_0025FAD0(p); } v3[0] = p->rot.x; v3[1] = 0.0f; v3[2] = p->rot.z; v3[3] = 1.0f; func_002BE148(D_0120D6D0, D_002D0990, v3); func_002BE0A0(D_0120D6D0, D_0120D6D0, p->rot.y); D_0120D700 = p->pos.x; D_0120D704 = p->pos.y; D_0120D708 = p->pos.z; D_0120D70C = 1.0f; func_00260040(p); func_002601A0(); func_002604C0(); func_00120000(p, 1); func_002604D0(p); func_0011EA90(p, &D_0120D6B0); func_0011EB00(p, &D_0120D6C0); p->rot.y = func_001751B0(p->rot.y); if (D_003FF780->status & 0x20000) { func_0025DB40(); } break; } }
