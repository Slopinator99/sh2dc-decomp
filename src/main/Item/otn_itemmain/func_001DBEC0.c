/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "Item/item_screen_types.h"
extern ItemScreenWork D_01180A70; extern u8 D_01137C89, D_0123626C, D_01236255; extern void *D_003FF780; extern s32 D_011444C0; extern s32 D_003D3638[], D_003D3648[], D_003D3658[];
s32 shPadGetPress(s32, u64); s32 shPadGetTrigger(s32, u64); s32 SeCall(s32, f32, s32); s32 command_kind(s32); void examine_file_load(void); s32 MemoCommandCheck(void); s32 sh2gfw_Get_NightOrDay(void); s32 LightSpotOnOffCheck(void); s32 RoomNameJms(void); s32 shadowLightIsNear(void *); void command_main(s32); void weapon_command_main(s32); void examine2_main(void); void FcRead(s32 *, s32); s32 fsSync(s32, s32);
#define G D_01180A70
#define HELD(m) shPadGetPress(0, m)
#define TRIG(m) shPadGetTrigger(0, m)
#define UP (HELD(0x8800800) || G.analog[0])
#define DN (HELD(0x4400400) || G.analog[3])
#define LF (HELD(0x2200200) || G.analog[1])
#define RT (HELD(0x1100100) || G.analog[2])
#define OK 0x10000000000000LL
#define NG 0x20000000000000LL
#define SE(n, p) SeCall(n, 1.0f, p);
#define GO(m, n, p) { G.step = m; SE(n, p) }
#define REQ(a, b, c) { G.fade_flag = a; G.fade_step0 = b; G.fade_step1 = c; }
#define CANCEL if (TRIG(NG) && !G.prs_btn && !G.prs_btn2 && !G.combine[0]) REQ(1, 1, 8) if (TRIG(NG)) { G.combine[2] = 0; G.combine[1] = 0; G.combine[0] = 0; } break;
#ifdef VERSION_2001
#define MV(t) { { s32 a_ = D_011444C0; FcRead(t, a_); }  }
#else
#define MV(t) { { s32 a_ = D_011444C0; FcRead(t, a_); } fsSync(0, -1); }
#endif
void cur_step(void) { switch (G.step) { case 0: G.step++; break;
case 1: if (!G.prs_btn) { if (UP) GO(3, 0x2710, 0) if (DN && D_01137C89) GO(5, 0x2710, 0) if (TRIG(OK) && !HELD(0x2200200) && !HELD(0x1100100) && !G.analog[1] && !G.analog[2] && !G.use_item && G.item_kind && (command_kind(G.item_kind) || G.shelf)) { G.step = 6; examine_file_load(); SE(0x2712, 0) } }
if (!G.prs_btn2) { if (RT) { SE(0x2710, -0x1E) G.item_no++; G.prs_btn2 = 1; if (G.item_no == G.item_count) G.item_no = 0; if (HELD(0x1100100)) G.turn_speed = 0x40; else G.turn_speed = HELD(0x40) - 0xC0; } if (LF) { SE(0x2710, 0x1E) G.item_no--; G.prs_btn2 = 1; if (G.item_no == -1) G.item_no = G.item_count - 1; if (HELD(0x2200200)) G.turn_speed = 0x40; else G.turn_speed = -(HELD(0x40) - 0x40); } } CANCEL
case 2: if (!G.prs_btn) { if (RT) GO(3, 0x2710, 0x3C) if (DN) GO(1, 0x2710, 0x3C) if (TRIG(OK)) REQ(1, 7, 2) } CANCEL
case 3: if (!G.prs_btn) { if (LF) GO(2, 0x2710, 0x14) if (RT) GO(4, 0x2710, -0x14) if (DN) GO(1, 0x2710, 0) } if (TRIG(OK)) { if (MemoCommandCheck()) REQ(1, 8, 0) else SE(0x2713, 0) } CANCEL
case 4: if (!G.prs_btn) { if (LF) GO(3, 0x2710, -0x3C) if (DN) GO(1, 0x2710, -0x3C) if (TRIG(OK)) { if (!sh2gfw_Get_NightOrDay() || LightSpotOnOffCheck()V2001( || D_0123626C == 1 || RoomNameJms() == 0xAA, ) || shadowLightIsNear(D_003FF780)) REQ(1, 5, 1) else { G.use_item = 9; SE(0x2713, 0x3C) } } } CANCEL
case 5: if (!G.prs_btn) { if (UP) GO(1, 0x2710, 0) if (HELD(OK)) GO(7, 0x2710, 0) } if (TRIG(NG) && !G.prs_btn && !G.prs_btn2) GO(1, 0x2710, 0x3C) break;
case 6: command_main(command_kind(G.item_kind)); if (!G.prs_btn && HELD(NG) && !G.use_item) { G.command_volume = 0; GO(1, 0x2713, -0x1E) } break;
case 7: weapon_command_main(command_kind(D_01137C89)); if (!G.prs_btn && HELD(NG)) { G.command_volume = 0; GO(1, 0x2713, -0x1E) } break;
case 8: if (!G.prs_btn) GO(1, 0x2712, 0x1E) break; case 9: if (!G.prs_btn) G.step = 1; break; case 11: if (TRIG(OK) && !G.use_item) G.step = 1; break;
case 12: examine2_main(); if (TRIG(OK) || TRIG(NG)) { G.step = 0xD; if (G.item_kind == V2001(0x33, 0x30)) MV(D_003D3638) else if (G.item_kind == V2001(0x34, 0x31)) MV(D_003D3648) else if (G.item_kind == V2001(0x32, 0x2f)) MV(D_003D3658) } break;
case 13: examine2_main(); if (!G.prs_btn) { if ((G.item_kind == V2001(0x33, 0x30) || G.item_kind == V2001(0x34, 0x31) || G.item_kind == V2001(0x32, 0x2f)) && G.examine_step == 1 && D_01236255 == 3) { if (fsSync(1, -1) >= 0) { G.step = 0xC; G.examine_step++; SE(0x2712, 0x1E) } } else { G.step = 1; G.examine_step = 0; } } break; } }
