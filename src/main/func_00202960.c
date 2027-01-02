/* CFLAGS: -O2,p */
/* playerUpperStatusCommon: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "Chacter/player_types.h"
extern PlayerUpper D_003FF780; extern PlayerKeys D_003FFAAC; extern u8 D_003FF7F1, D_003FF7F8, D_01236254, D_01236268, D_003FFCAC; extern s32 D_003FFC64; extern u32 D_003FF814;
void upper_st_set(s8, void *); void upper_flg_set(s32, void *); void actwithwep_flg_set(s32, void *); void player_flg_on(u32 *, u32); void player_flg_off(u32 *, u32); s32 u_anime_flg_on(s32); s32 upper_flg_on(s32); s32 PlayerNowItemName(s32); void ItemWeaponReload(s32, s32); void PlayerGetTarget(void); void PlayerCheckBothArmsAngle(void *); void playerTargetButtons3D(void); void playerTargetButtons2D(void);
#define ST(n) upper_st_set(n, p); upper_flg_set(n, p);
void playerUpperStatusCommon(void *sc) { PlayerUpper *p = &D_003FF780; PlayerKeys *k = &D_003FFAAC; switch (D_003FF7F1) { case 0x15: if (p->upper_now != 0x15) { ST(0x15) player_flg_on(&p->u_anime_st_flg, 0x40); } return;
case 0x19: if (p->upper_now != 0x19) { ST(0x19) player_flg_on(&p->u_anime_st_flg, 0x40); } return;
case 0x18: if (p->upper_now != 0x18) { ST(0x18) player_flg_on(&p->u_anime_st_flg, 0x40); } return;
case 0x11: if (p->upper_now != 0x11) { ST(0x11) } return;
case 0x1F: if (p->upper_now != 0x1F) { ST(0x1F) } return;

#ifndef VERSION_2001
case 0x12: if (p->upper_now != 0x12) { ST(0x12) player_flg_on(&p->u_anime_st_flg, 0x40); } break;
case 0x13: if (p->upper_now != 0x13) { ST(0x13) player_flg_on(&p->u_anime_st_flg, 0x40); } break;
#endif
} if (p->weapon && !u_anime_flg_on(2)) { if (k->hold) { if (upper_flg_on(0x4000000)) { if (p->upper_now != 0x1A) { ST(0x1A) actwithwep_flg_set(p->weapon, p); if (D_003FF7F8 != 0x1C) { switch (D_01236254) { case 0: case 1: ItemWeaponReload(PlayerNowItemName(D_003FFCAC), 1); break; } } PlayerGetTarget(); PlayerCheckBothArmsAngle(sc); } else { switch (D_01236268) { case 0: playerTargetButtons3D(); break; case 1: playerTargetButtons2D(); break; } }
if ((p->weapon == 1 V2001(|| p->weapon == 9, )) && p->target == 0 && p->lock_on) { player_flg_on(&p->u_anime_st_flg, 0x40); if (p->lower_now == 0x1A) player_flg_on(&p->l_anime_st_flg, 0x40); } if (p->target) p->lock_on = 1; else p->lock_on = 0; return; } } else { if (upper_flg_on(0x8000000)) { if (p->upper_now != 0x1B) { ST(0x1B) player_flg_on(&p->u_anime_st_flg, 0x40); actwithwep_flg_set(0, p); D_003FFC64 = 0; } return; } } }
switch (p->lower_now) { case 0: if (upper_flg_on(0x1) && p->upper_now != 0) { ST(0) } break;
case 1: if (upper_flg_on(0x2) && p->upper_now != 1) { ST(1) } break;
case 2: if (upper_flg_on(0x4) && p->upper_now != 2) { ST(2) } break;
case 3: if (upper_flg_on(0x8) && p->upper_now != 3) { ST(3) } break;
case 4: if (p->u_anime_st_flg == 0 && upper_flg_on(0x10) && p->upper_now != 4) { ST(4) } break;
case 5: if (upper_flg_on(0x20) && p->upper_now != 5) { ST(5) player_flg_on(&p->u_anime_st_flg, 2); player_flg_off(&p->upper_st_flg, 0x4000); } break;
case 6: if (upper_flg_on(0x40) && p->upper_now != 6) { ST(6) } break;
case 7: if (upper_flg_on(0x80) && p->upper_now != 7) { ST(7) } break;
case 8: if (D_01236268 == 0 && upper_flg_on(0x100) && p->upper_now != 8) { ST(8) if (D_003FF814 & 1) player_flg_on(&p->upper_st_flg, 0x4000000); } break;
case 9: if (upper_flg_on(0x200) && p->upper_now != 9) { ST(9) if (D_003FF814 & 1) player_flg_on(&p->upper_st_flg, 0x4000000); } break;
case 10: if (D_01236268 == 0 && upper_flg_on(0x400) && p->upper_now != 10) { ST(10) if (D_003FF814 & 1) player_flg_on(&p->upper_st_flg, 0x4000000); } break;
case 11: if (D_01236268 == 0 && upper_flg_on(0x800) && p->upper_now != 11) { ST(11) if (D_003FF814 & 1) player_flg_on(&p->upper_st_flg, 0x4000000); } break;
case 12: if (upper_flg_on(0x1000) && p->upper_now != 12) { ST(12) if (D_003FF814 & 2) player_flg_on(&p->upper_st_flg, 0x4000000); } break;
case 13: if (upper_flg_on(0x2000) && p->upper_now != 13) { ST(13) if (D_003FF814 & 2) player_flg_on(&p->upper_st_flg, 0x4000000); } break;
case 14: if (upper_flg_on(0x4000) && p->upper_now != 14) { ST(14) if (D_003FF814 & 2) player_flg_on(&p->upper_st_flg, 0x4000000); } break;
case 15: if (D_01236268 == 0 && upper_flg_on(0x8000) && p->upper_now != 15) { ST(15) if (D_003FF814 & 2) player_flg_on(&p->upper_st_flg, 0x4000000); } break;
case 16: if (D_01236268 == 0 && upper_flg_on(0x10000) && p->upper_now != 16) { ST(16) if (D_003FF814 & 2) player_flg_on(&p->upper_st_flg, 0x4000000); } break;

#ifdef VERSION_2001
case 0x12: if (p->upper_now != 0x12) { ST(0x12) player_flg_on(&p->u_anime_st_flg, 0x40); } break;
case 0x13: if (p->upper_now != 0x13) { ST(0x13) player_flg_on(&p->u_anime_st_flg, 0x40); } break;
#endif
case 0x14: if (p->upper_now != 0x14) { ST(0x14) } break; case 0x11: V2001(case 0x12: case 0x13:, ) case 0x15: case 0x16: case 0x17: case 0x18: case 0x19: case 0x1A: case 0x1B: case 0x1C: case 0x1D: case 0x1E: break; } }
