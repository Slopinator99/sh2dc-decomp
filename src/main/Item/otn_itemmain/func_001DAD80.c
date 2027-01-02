/* CFLAGS: -O2,p --tu-context */
#include "types.h"
#include "version.h"
#include "Item/item_screen_types.h"
#include "vector_types.h"
#include "Item/item_types.h"
static f64 tu_context(f64 a, f64 b) { return a + b; }
extern ItemScreenWork D_01180A70; extern ItemNameRow D_011803B0[]; extern u8 D_01137C89, D_0123626C, D_012361E5; extern u32 D_011377E4; extern s32 D_01101B88;
s32 shPadGetPress(s32, u64); void item_fade_in(void); void item_examine_fade_out(void); void item_turn(void); void item_position(f32 *, f32 *, u8, f32 *); void itemDrawLargeChar(s32, s32, s32, s32, s32, f32); void itemDrawSmallChar(s32, s32, s32, s32, s32, f32); void look_hp(void); void set_position(s32); void sprite(void); void itemDrawNames(void); f32 shGetDT(void); void cur_step(void); void look_combine(void); void del_check(void); void look_command(s32); void item_allay(void); void look_zanzo(Vec4Xyzw *, Vec4Xyzw *, Vec4Xyzw *, Vec4Xyzw *); void lookline(ItemBox *); void look_blackscr(s32); void item_fade_out(void);
#define G D_01180A70
#if defined(VERSION_2001) && defined(VERSION_PAL)
s32 fptosi(f32);
#define FTOI(x) fptosi(x)
#else
#define FTOI(x) (s32)(x)
#endif
#if defined(VERSION_2001) && defined(VERSION_PAL)
s32 fptosi(f32);
#define FTOI(x) fptosi(x)
#else
#define FTOI(x) (s32)(x)
#endif
#define EE D_011803B0[i]
#define HELD(m) shPadGetPress(0, m)
#define STK(m, c, fld) if (HELD(m) c) { if (G.fld <= 1) G.fld++; } else G.fld = 0;
#define C2(n, f) n, 0, -0x860, 0x80, 1, f
#define L(a, b) look_zanzo(&G.boxblur[i].v[a], &G.boxblur[i].v[b], &G.boxblur[i + 1].v[a], &G.boxblur[i + 1].v[b]);
void itemmainmain(void) { s32 fog; s32 i; item_fade_in(); if (G.fade_flag == 2) item_examine_fade_out(); STK(0x40, > 0xC0, analog[2]) STK(0x40, < 0x40, analog[1]) STK(0x80, > 0xC0, analog[0]) STK(0x80, < 0x40, analog[3]) G.shelf = D_011377E4 & 1; item_turn();
for (i = 0; i < G.item_count; i++) if (EE.count) item_position(&EE.pos[0], &EE.pos[1], (u8)(s32)EE.count, &EE.rot); if (G.prs_btn2) G.turnf = 0.0f; else G.turnf += 0.02f;
for (i = 0; i < G.item_count; i++) if (EE.count) { f32 z = -EE.pos[1]; fog = FTOI((z - 300.0f) / V2001S(5.5f, 5.5f, 5.5)); if (fog < 0) fog = 0; 
#ifndef VERSION_2001
if (D_0123626C == 1) itemDrawLargeChar(EE.kind, (s32)(2.5f * EE.pos[0]), 0, fog, 5, EE.item_scale * (0.3f + z / 1666.0f)); else 
#endif
itemDrawSmallChar(EE.kind, FTOI(V2001S(2.5f, 2.5f, 2.5) * EE.pos[0]), 0, fog, 5, EE.item_scale * (0.3f + z / 1666.0f));
if (EE.del == 0) { if (EE.count == 5 && EE.item_scale < 1.0f) EE.item_scale += 0.1f; else if (EE.count != 5 && EE.item_scale > 0.8f) EE.item_scale -= 0.1f; if (EE.count == 5 && EE.item_scale > 1.0f) EE.item_scale = 1.0f; if (EE.item_scale < 0.8f) EE.item_scale = 0.8f; } else EE.item_scale -= 0.15f;
if (EE.item_scale < 0.0f) EE.item_scale = 0.0f; if (EE.count == 5) G.item_kind = EE.kind; if (EE.del) { EE.item_scale -= 0.15f; if (EE.item_scale < 0.0f) { if (G.item_kind == EE.kind) G.item_kind = 0; EE.item_scale = 0.0f; EE.kind = 0; EE.del = 0; } } }
switch (D_01137C89) { case 4: G.weapon_scale[0] += 0.4f; break; case V2001(13, 11): G.weapon_scale[1] += 0.4f; break; case 6: G.weapon_scale[2] += 0.4f; break; case 8: G.weapon_scale[3] += 0.4f; break; case V2001(12, 10): G.weapon_scale[4] += 0.4f; break; case V2001(14, 12): G.weapon_scale[5] += 0.4f; break; case V2001(15, 13): G.weapon_scale[6] += 0.4f; break; case V2001(16, 14): G.weapon_scale[7] += 0.4f; break;
#ifndef VERSION_2001
 case 10: G.weapon_scale[8] += 0.4f; break;
#endif

#ifndef VERSION_2001
 case 17: G.weapon_scale[9] += 0.4f; break;
#endif
 }
for (i = 0; i < V2001(10, 8); i++) { G.weapon_scale[i] -= 0.2f; if (G.weapon_scale[i] > 0.9f) G.weapon_scale[i] = 0.9f; if (G.weapon_scale[i] < 0.0f) G.weapon_scale[i] = 0.0f; }
V2001S(if (G.weapon_scale[0]), if (G.weapon_scale[0]), ) itemDrawSmallChar(C2(4, G.weapon_scale[0])); V2001S(if (G.weapon_scale[1]), if (G.weapon_scale[1]), ) itemDrawSmallChar(C2(V2001(13, 11), G.weapon_scale[1])); V2001S(if (G.weapon_scale[2]), if (G.weapon_scale[2]), ) itemDrawSmallChar(C2(6, G.weapon_scale[2])); V2001S(if (G.weapon_scale[3]), if (G.weapon_scale[3]), ) itemDrawSmallChar(C2(8, G.weapon_scale[3])); V2001S(if (G.weapon_scale[4]), if (G.weapon_scale[4]), ) itemDrawSmallChar(C2(V2001(12, 10), G.weapon_scale[4])); V2001S(if (G.weapon_scale[5]), if (G.weapon_scale[5]), ) itemDrawSmallChar(C2(V2001(14, 12), G.weapon_scale[5])); V2001S(if (G.weapon_scale[6]), if (G.weapon_scale[6]), ) itemDrawSmallChar(C2(V2001(15, 13), G.weapon_scale[6])); V2001S(if (G.weapon_scale[7]), if (G.weapon_scale[7]), ) itemDrawSmallChar(C2(V2001(16, 14), G.weapon_scale[7])); 
#ifndef VERSION_2001
if (G.weapon_scale[8]) itemDrawLargeChar(C2(10, G.weapon_scale[8])); if (G.weapon_scale[9]) itemDrawLargeChar(C2(17, G.weapon_scale[9])); 
#endif
look_hp(); if (G.fade_flag == 0) set_position(G.step); if (G.box.v[0].x == G.boxblur[1].v[0].x && G.box.v[0].y == G.boxblur[1].v[0].y) G.prs_btn = 0; else G.prs_btn = 1; if (G.sprite_time >= 2.0f) G.sprite_time = 0.0f; if (G.prs_btn) G.sprite_time = 0.0f; G.sprite_time += 0.04f; sprite(); if (D_01101B88 == 6) itemDrawNames();
if (D_012361E5) G.memo_blink = 1.0f; else { G.memo_blink += 1.5f * shGetDT(); if (G.memo_blink > 1.7f) G.memo_blink = 0.3f; } if (G.fade_flag == 0) cur_step(); look_combine(); del_check(); if ((G.command_abe == 0 && G.step == 1) || (G.command_abe == 0 && G.step == 12)) G.command_cur = G.command_light = G.command_volume = 0; look_command(G.gosa);
if (G.step == 6 || G.step == 7) G.command_abe += 6; else G.command_abe -= 6; if (G.command_abe > 0x28) G.command_abe = 0x28; if (G.command_abe < 0) G.command_abe = 0; if (G.command_volume == 1) G.command_abe = 0; if (FTOI(G.allay_abe)) item_allay(); if (G.step == 1) G.allay_abe += 4.0f; else G.allay_abe -= 4.0f; if (G.allay_abe > 32.0f) G.allay_abe = 32.0f; if (G.allay_abe < 0.0f) G.allay_abe = 0.0f;
for (i = 6; i > 0; i--) G.boxblur[i] = G.boxblur[i - 1]; G.boxblur[0] = G.box; for (i = 0; i < 6; i++) {  { f32 v_ = FTOI(20.0f * (1.0f - (f32)i / 7.0f)); G.boxblur[i].v[0].w = v_; G.boxblur[i].v[3].w = v_; G.boxblur[i].v[2].w = v_; G.boxblur[i].v[1].w = v_; } L(0, 1) L(1, 2) L(2, 3) L(3, 0) }
if (G.step != 12 && G.step != 13) lookline(&G.box); look_blackscr(1); item_fade_out(); }
