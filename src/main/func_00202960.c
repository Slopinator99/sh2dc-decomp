/* CFLAGS: -O2,p */
/* playerUpperStatusCommon: a name of ours, the original name is not known */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u8 p0[0x70]; u8 x70, x71; u8 p72[0xE]; u32 x80; u32 x84; u32 x88; u32 x8C; u8 p90[0x4E4 - 0x90]; s32 x4E4; u8 p4E8[0x3F]; u8 x527; u8 p528[4]; u8 x52C; } PL;
typedef struct { u8 p[6]; u8 x6; } KY;
extern PL D_003FF780; extern KY D_003FFAAC; extern u8 D_003FF7F1, D_003FF7F8, D_01236254, D_01236268, D_003FFCAC; extern s32 D_003FFC64; extern u32 D_003FF814;
void upper_st_set(s8, void *); void upper_flg_set(s32, void *); void actwithwep_flg_set(s32, void *); void player_flg_on(u32 *, u32); void player_flg_off(u32 *, u32); s32 u_anime_flg_on(s32); s32 upper_flg_on(s32); s32 PlayerNowItemName(s32); void ItemWeaponReload(s32, s32); void PlayerGetTarget(void); void PlayerCheckBothArmsAngle(void *); void playerTargetButtons3D(void); void playerTargetButtons2D(void);
#define ST(n) upper_st_set(n, p); upper_flg_set(n, p);
void playerUpperStatusCommon(void *sc) { PL *p = &D_003FF780; KY *k = &D_003FFAAC; switch (D_003FF7F1) { case 0x15: if (p->x70 != 0x15) { ST(0x15) player_flg_on(&p->x88, 0x40); } return;
case 0x19: if (p->x70 != 0x19) { ST(0x19) player_flg_on(&p->x88, 0x40); } return;
case 0x18: if (p->x70 != 0x18) { ST(0x18) player_flg_on(&p->x88, 0x40); } return;
case 0x11: if (p->x70 != 0x11) { ST(0x11) } return;
case 0x1F: if (p->x70 != 0x1F) { ST(0x1F) } return;

#ifndef VERSION_2001
case 0x12: if (p->x70 != 0x12) { ST(0x12) player_flg_on(&p->x88, 0x40); } break;
case 0x13: if (p->x70 != 0x13) { ST(0x13) player_flg_on(&p->x88, 0x40); } break;
#endif
} if (p->x52C && !u_anime_flg_on(2)) { if (k->x6) { if (upper_flg_on(0x4000000)) { if (p->x70 != 0x1A) { ST(0x1A) actwithwep_flg_set(p->x52C, p); if (D_003FF7F8 != 0x1C) { switch (D_01236254) { case 0: case 1: ItemWeaponReload(PlayerNowItemName(D_003FFCAC), 1); break; } } PlayerGetTarget(); PlayerCheckBothArmsAngle(sc); } else { switch (D_01236268) { case 0: playerTargetButtons3D(); break; case 1: playerTargetButtons2D(); break; } }
if ((p->x52C == 1 V2001(|| p->x52C == 9, )) && p->x4E4 == 0 && p->x527) { player_flg_on(&p->x88, 0x40); if (p->x71 == 0x1A) player_flg_on(&p->x8C, 0x40); } if (p->x4E4) p->x527 = 1; else p->x527 = 0; return; } } else { if (upper_flg_on(0x8000000)) { if (p->x70 != 0x1B) { ST(0x1B) player_flg_on(&p->x88, 0x40); actwithwep_flg_set(0, p); D_003FFC64 = 0; } return; } } }
switch (p->x71) { case 0: if (upper_flg_on(0x1) && p->x70 != 0) { ST(0) } break;
case 1: if (upper_flg_on(0x2) && p->x70 != 1) { ST(1) } break;
case 2: if (upper_flg_on(0x4) && p->x70 != 2) { ST(2) } break;
case 3: if (upper_flg_on(0x8) && p->x70 != 3) { ST(3) } break;
case 4: if (p->x88 == 0 && upper_flg_on(0x10) && p->x70 != 4) { ST(4) } break;
case 5: if (upper_flg_on(0x20) && p->x70 != 5) { ST(5) player_flg_on(&p->x88, 2); player_flg_off(&p->x80, 0x4000); } break;
case 6: if (upper_flg_on(0x40) && p->x70 != 6) { ST(6) } break;
case 7: if (upper_flg_on(0x80) && p->x70 != 7) { ST(7) } break;
case 8: if (D_01236268 == 0 && upper_flg_on(0x100) && p->x70 != 8) { ST(8) if (D_003FF814 & 1) player_flg_on(&p->x80, 0x4000000); } break;
case 9: if (upper_flg_on(0x200) && p->x70 != 9) { ST(9) if (D_003FF814 & 1) player_flg_on(&p->x80, 0x4000000); } break;
case 10: if (D_01236268 == 0 && upper_flg_on(0x400) && p->x70 != 10) { ST(10) if (D_003FF814 & 1) player_flg_on(&p->x80, 0x4000000); } break;
case 11: if (D_01236268 == 0 && upper_flg_on(0x800) && p->x70 != 11) { ST(11) if (D_003FF814 & 1) player_flg_on(&p->x80, 0x4000000); } break;
case 12: if (upper_flg_on(0x1000) && p->x70 != 12) { ST(12) if (D_003FF814 & 2) player_flg_on(&p->x80, 0x4000000); } break;
case 13: if (upper_flg_on(0x2000) && p->x70 != 13) { ST(13) if (D_003FF814 & 2) player_flg_on(&p->x80, 0x4000000); } break;
case 14: if (upper_flg_on(0x4000) && p->x70 != 14) { ST(14) if (D_003FF814 & 2) player_flg_on(&p->x80, 0x4000000); } break;
case 15: if (D_01236268 == 0 && upper_flg_on(0x8000) && p->x70 != 15) { ST(15) if (D_003FF814 & 2) player_flg_on(&p->x80, 0x4000000); } break;
case 16: if (D_01236268 == 0 && upper_flg_on(0x10000) && p->x70 != 16) { ST(16) if (D_003FF814 & 2) player_flg_on(&p->x80, 0x4000000); } break;

#ifdef VERSION_2001
case 0x12: if (p->x70 != 0x12) { ST(0x12) player_flg_on(&p->x88, 0x40); } break;
case 0x13: if (p->x70 != 0x13) { ST(0x13) player_flg_on(&p->x88, 0x40); } break;
#endif
case 0x14: if (p->x70 != 0x14) { ST(0x14) } break; case 0x11: V2001(case 0x12: case 0x13:, ) case 0x15: case 0x16: case 0x17: case 0x18: case 0x19: case 0x1A: case 0x1B: case 0x1C: case 0x1D: case 0x1E: break; } }
