/* CFLAGS: -O2,p --tu-context */
/* HumanBOTFunction: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "vector_types.h"
typedef int u128 __attribute__((mode(TI))); extern Vec4Xyzw D_0120D6B0; extern Vec4Xyzw D_0120D6C0; extern s32 D_0120D6A8; extern s32 D_0120D6A0; extern s32 D_0120D738; extern u8 D_0120D715; extern u8 D_0120D714; extern f32 D_0120D730; extern s8 D_003C91FC[]; extern s8 D_0039DF10[]; extern SubCharacter *D_003FF780; extern f32 D_0120D6D0[3][4]; extern f32 D_0120D700; extern f32 D_0120D704; extern f32 D_0120D708; extern f32 D_0120D70C; extern f32 kt_unit_matrix[4][4]; void HumanBOTInit(void); s32 PlayerNowDemoEventMode(void); void SCAnimeTypeSwitch(SubCharacter *, s32); s32 shCharacterGetAnimeAdrForPlay(SubCharacter *); void shCharacterAnimeSet(SubCharacter *, s32, s32, void *, s32); void charaSetNoAnimeFlag(SubCharacter *, s32);  s32 shGetDF(void); f32 shGetDT(void); void clAddDynamicWall(s8 *); void BoatCheckKeyInput(void); void BoatCheckSetParameter(SubCharacter *); void BoatCheckStatus(SubCharacter *); void BoatCheckAnime(SubCharacter *); void BoatCheckControl(SubCharacter *); void BoatCheckAnimeSpeed(SubCharacter *); void sceVu0RotMatrix(f32 (*)[4], f32 (*)[4], f32 *); void sceVu0RotMatrixY(f32 (*)[4], f32 (*)[4], f32); void BoatCheckOarStatus(SubCharacter *); void BoatCheckEffect(void); void BoatCheckSound(void); void SCRotZYXSwitch(SubCharacter *, s32); void boatMove(SubCharacter *); void SCAddPos(SubCharacter *, Vec4Xyzw *); void SCAddRot(SubCharacter *, Vec4Xyzw *); f32 shAngleRegulate(f32); void BoatPlayerCheckControl(void); static inline void cpv(register f32 *s, register f32 *d) { asm {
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
static void BoatSetHeight(SubCharacter *a) { a->pos.y = 500.0f * (7.38f + D_0120D530); if (D_003FF780->status & 0x20000) { *(s32 *)&a->center_y = 0xC61C4000; *(s32 *)&a->eye_y = 0xC61C4000; return; } *(s32 *)&a->center_y = 0xC61C4000; *(s32 *)&a->eye_y = 0xC61C4000; }
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void HumanBOTFunction(SubCharacter *p) { f32 v1[4]; f32 v2[4]; f32 v3[4];  *((volatile u32 *) 0x10000000); D_0120D6B0.x = 0.0f; D_0120D6B0.y = 0.0f; D_0120D6B0.z = 0.0f; D_0120D6C0.x = 0.0f; D_0120D6C0.y = 0.0f; D_0120D6C0.z = 0.0f; D_0120D6A8 = 0; D_0120D6A0 = 0; switch (p->step) { case 0: SAVE_AT(p, 0x20, v1) SAVE_AT(p, 0x30, v2) HumanBOTInit(); if (PlayerNowDemoEventMode() == 0) { s8 *q; SCAnimeTypeSwitch(p, 1); q = D_003C91FC; shCharacterAnimeSet(p, 0, 0, q, shCharacterGetAnimeAdrForPlay(p)); D_0120D715 = 0; D_0120D714 = 0; } charaSetNoAnimeFlag(p, 1); LOAD_AT(p, 0x20, v1) LOAD_AT(p, 0x30, v2) BoatSetHeight(p); p->step++; break; case 1: if (D_003FF780->status & 0x2000) { break; } if (!(p->status & 4)) { p->step = 0; HumanBOTFunction(p); } D_0120D738 = shGetDF(); D_0120D730 = shGetDT(); clAddDynamicWall(D_0039DF10); if (D_003FF780->status & 0x20000) { BoatCheckKeyInput(); BoatCheckSetParameter(p); BoatCheckStatus(p); BoatCheckAnime(p); BoatCheckControl(p); BoatCheckAnimeSpeed(p); } v3[0] = p->rot.x; v3[1] = 0.0f; v3[2] = p->rot.z; v3[3] = 1.0f; sceVu0RotMatrix(D_0120D6D0, kt_unit_matrix, v3); sceVu0RotMatrixY(D_0120D6D0, D_0120D6D0, p->rot.y); D_0120D700 = p->pos.x; D_0120D704 = p->pos.y; D_0120D708 = p->pos.z; D_0120D70C = 1.0f; BoatCheckOarStatus(p); BoatCheckEffect(); BoatCheckSound(); SCRotZYXSwitch(p, 1); boatMove(p); SCAddPos(p, &D_0120D6B0); SCAddRot(p, &D_0120D6C0); p->rot.y = shAngleRegulate(p->rot.y); if (D_003FF780->status & 0x20000) { BoatPlayerCheckControl(); } break; } }
