/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "Item/item_screen_types.h"
#include "vector_types.h"
#include "Item/item_types.h"
extern ItemScreenWork D_01180A70; extern ItemNameRow D_011803B0[]; extern u8 D_01137C86, D_01137C87, D_01137C88, D_01137C89, D_01137C4A; extern s16 D_01137C90; extern u32 D_01137C60[]; extern u32 D_011377FC; extern s32 D_003D26F8[], D_003D2700[], D_003D26F0[], D_003D2DC0[], D_003D2D90[], D_003D3EA8[], D_003D3EF8[], D_003D3EE8[], D_003D3EF0[];
s32 shPadGetPress(s32, u64); s32 shPadGetTrigger(s32, u64); s32 SeCall(s32, f32, s32); void ItemPutForShelf(void); s32 kind_no(s32); void event_item_use(s32); void combine_item_use(s32); void ItemMedicineUse(s32); void ItemWeaponReload(s32, s32); void look_volume(void); char *gameGetReadBuffer(void); s32 FcRead(s32 *, char *); void ScreenEffectFadeStart(u32, f32);
#define G D_01180A70
#define HELD(m) shPadGetPress(0, m)
#define TRIG(m) shPadGetTrigger(0, m)
#define SE(n, v, p) SeCall(n, v, p);
#define S12 SE(0x2712, 1.0f, -0x1E)
#define TK (TRIG(0x10000000000000LL) && !G.prs_btn)
#define TC (TK && G.use_item == 0)
#define SHF if (G.shelf && G.command_cur == 0)
#define PUT { if (G.use_item == 0) G.use_item = 8; V2001(G.shelf_item =, ) D_01137C90 = G.item_kind; ItemPutForShelf(); D_011803B0[kind_no(G.item_kind)].del = 1; G.step = 1; S12 }
#define POS5 G.gosa = -0x85 - G.shelf * 10; G.cur_max = G.shelf;
#define POS15 G.gosa = -0x8F - G.shelf * 15; G.cur_max = G.shelf + 1;
#define USE if (!G.combine[0]) event_item_use(G.item_kind); else if (G.item_kind == G.combine[0] && G.combine[1] == 0) event_item_use(G.item_kind); else if ((G.item_kind == G.combine[0] || G.item_kind == G.combine[1]) && G.combine[2] == 0) combine_item_use(0); else if (G.item_kind == G.combine[0] || G.item_kind == G.combine[1]) combine_item_use(G.combine[2]); else combine_item_use(G.item_kind);
#define ADD { if (!G.combine[0]) G.combine[0] = G.item_kind; else if (!G.combine[1] && G.combine[0] != G.item_kind) G.combine[1] = G.item_kind; else if (G.combine[1] && G.combine[0] != G.item_kind && G.combine[1] != G.item_kind) G.combine[2] = G.item_kind; G.command_cur = 0; S12 }
#define EV { event_item_use(G.item_kind); if (G.use_item == 0) G.step = 1; S12 }
/* The USA release of 2001 keeps the item combination in these two groups */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#define EV11 { if (!G.combine[0]) event_item_use(G.item_kind); else if (G.item_kind == G.combine[0] && G.combine[1] == 0) event_item_use(G.item_kind); else if (G.item_kind == G.combine[0] || G.item_kind == G.combine[1]) combine_item_use(0); else combine_item_use(G.item_kind); S12 }
#define EV12 { USE if (G.use_item == 0) G.step = 1; S12 }
#else
#define EV11 EV
#define EV12 EV
#endif
#define NOTE if (D_01137C4A <= 1) D_01137C4A++;
#define RD(n, t) { G.examine_msg = n; FcRead(t, gameGetReadBuffer()); }
#define RPT ((G.volume_time % 20 == 1 && G.volume_time < 20) || (G.volume_time % 3 == 1 && G.volume_time >= 20))
#define VOL SE(0x2719, (4.0f + (f32)D_01137C88) / 20.0f, -0x1E)
void command_main(s32 step) { switch (step) { case 1: G.gosa = -0x8F; G.cur_max = 1; if (TK) { SHF PUT else if (G.command_cur == G.shelf) { USE if (G.use_item == 0) G.step = 1; S12 } else ADD } break;
case 2: POS5 if (TK) { SHF PUT else { ItemMedicineUse(G.item_kind); G.step = 8; S12 } } break;
case 3: if (TK) { SHF { if (G.item_kind == D_01137C89) D_01137C89 = 0; PUT } else { if (D_01137C89 != G.item_kind) D_01137C89 = G.item_kind; else D_01137C89 = 0; G.step = 9; S12 } } POS5 break;
case 4: POS15 if (TK) { SHF { if (G.item_kind == D_01137C89) D_01137C89 = 0; PUT } else if (G.command_cur == G.shelf) { if (D_01137C89 != G.item_kind) D_01137C89 = G.item_kind; else D_01137C89 = 0; G.step = 9; } else { ItemWeaponReload(G.item_kind, 1); G.step = 1; } S12 } break;
case 5: POS5 if (TK) { SHF PUT else { if ((D_01137C60[(G.item_kind - 1) >> 5] >> ((G.item_kind - 1) & 0x1F)) & 1) ItemWeaponReload(G.item_kind, 1); G.step = 1; S12 } } break;
case 6: if (G.command_light == 0) { if (TK) { SHF PUT else { G.command_light = 1; if (D_01137C86) G.command_cur = 0; else G.command_cur = 1; S12 } } POS5 } else { if (TK) { if (G.command_cur == 0) D_01137C86 = 1; else D_01137C86 = 0; G.command_light = 0; G.step = 1; S12 } G.gosa = -0x87; G.cur_max = 1; } break;
case 7: if (G.command_volume == 0) { if (TK) { SHF PUT else if (G.command_cur == G.shelf) { G.command_volume = 2; if (D_01137C87) G.command_cur = 0; else G.command_cur = 1; S12 } else { G.command_cur = 0; G.command_volume = 1; S12 } } } else if (G.command_volume == 2) { if (TK) { if (G.command_cur == 0) { D_01137C87 = 1; G.command_volume = 0; G.step = 1; S12 } else { D_01137C87 = 0; G.command_volume = 0; G.step = 1; S12 } } }
else { if (HELD(0x1100100) || HELD(0x2200200) || G.analog[1] || G.analog[2]) G.volume_time++; else G.volume_time = 0; if (HELD(0x1100100) || G.analog[2]) { if (RPT) { if (D_01137C88 <= 14) { D_01137C88++; VOL } } } if (HELD(0x2200200) || G.analog[1]) { if (RPT) { if (D_01137C88 > 0) { D_01137C88--; VOL } } } if (TRIG(0x10000000000000LL) && G.volume_time == 0) { G.command_volume = 0; G.step = 1; S12 } look_volume(); }
if (G.command_volume == 0) { POS15 } else if (G.command_volume == 1) { G.gosa = -0x87; G.cur_max = 0; } else { G.gosa = -0x87; G.cur_max = 1; } break;
case 8: POS15 if (TC) { SHF PUT else if (G.command_cur == G.shelf) EV else { G.use_item = 4; if (G.item_kind == V2001(0x15, 0x12)) { NOTE } if (G.item_kind == V2001(0x18, 0x15)) D_011377FC |= 0x400000; G.step = 0xB; S12 } } break;
case 9: POS15 if (TC) { SHF PUT else if (G.command_cur == G.shelf) { event_item_use(G.item_kind); S12 } else { G.fade_flag = 2; ScreenEffectFadeStart(1, 0.5f); if (G.item_kind == V2001(0x15, 0x12)) { NOTE if (!((D_011377FC >> 18) & 1)) RD(V2001(0xCF, 0xB9), D_003D26F8) else RD(V2001(0xD0, 0xBA), D_003D2700) } else if (G.item_kind == V2001(0x16, 0x13)) RD(V2001(0xD2, 0xBC), D_003D26F0) else if (G.item_kind == V2001(0x4A, 0x47)) RD(V2001(0xD3, 0xBD), D_003D2DC0) else if (G.item_kind == V2001(0x4B, 0x48)) RD(V2001(0xD4, 0xBE), D_003D2D90)
#ifndef VERSION_2001
 else if (G.item_kind == 0x54) RD(0xF9, D_003D3EA8) else if (G.item_kind == 0x4F) RD(0xF6, D_003D3EF8) else if (G.item_kind == 0x50) RD(0xF7, D_003D3EE8) else if (G.item_kind == 0x51) RD(0xF8, D_003D3EF0)
#endif
 S12 } } break;
case 10: G.gosa = -0x9E; G.cur_max = 2; if (TC) { SHF PUT else if (G.command_cur == G.shelf) { USE S12 } else if (!G.shelf && G.command_cur == 1) ADD else { G.step = 0xC; S12 } } break;
case 11: POS15 if (TC) { SHF PUT else if (G.command_cur == G.shelf) EV11 else { if (G.item_kind == V2001(0x14, 0x11)) { NOTE } G.step = 0xC; S12 } } break;
case 12: POS5 if (TK) { SHF PUT else if (G.command_cur == G.shelf) EV12 } break;
case 0: default: G.gosa = -0x85; G.cur_max = 0; if (TC) { SHF PUT } break; case 13: break; }
if (TRIG(0x8800800) || G.analog[0] == 1) { if (G.use_item == 0 && G.command_cur < G.cur_max) { G.command_cur++; SE(0x2710, 1.0f, -0x1E) } } if (TRIG(0x4400400) || G.analog[3] == 1) { if (G.use_item == 0 && G.command_cur > 0) { G.command_cur--; SE(0x2710, 1.0f, -0x1E) } } }
