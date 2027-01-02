/* CFLAGS: -O2,p */
/* RODATA: 0x3C38E0 */
#include "types.h"
#include "version.h"
#include "sub_character.h"
/* */
typedef struct { s32 flag, cond, rslt0, rslt1; } El; typedef struct { El *ev_list; s32 ev_pos, ev_prog; El *gi_list; } Rm; typedef struct { f32 x, y, z, r, a, b, c, d; s32 ck[4]; } J; extern SubCharacter *D_003FF780; extern Rm *stage; extern u32 D_01137C60[], D_011377B0[]; extern s32 D_011376D0, D_011376D4, D_011376D8; extern u8 D_012361E0, D_0123626C; f32 shSinF(f32); f32 shCosF(f32); s32 PlayerEventButtonCheck(s32); s32 sh2gfw_Get_NightOrDay(void); s32 LightSpotOnOffCheck(void); s32 EventListElement(El *, s32); s32 EventCheckIn(El *, J *); s32 EventCheckLook(El *, J *); void ItemUse(s32); s32 ItemListElement(El *, s32); s32 evCheckItemRoute(s32, s32, s32); s32 ItemCheckLookPoint(El *, J *); SubCharacter *shCharacterGetSubCharacter(u16, s16); s32 shadowLightIsNear(SubCharacter *);
#define FG(a, x) ((a[(x) >> 5] >> ((x) & 0x1F)) & 1)
#define E(n) EventListElement(el, n)
#define T(n) ItemListElement(il, n)
s32 EventCheck(s32 act, s32 use, s32 chk) { SubCharacter *scp; J j; El *el; El *il; s32 lt; s32 cond; s32 kind; s32 flag; s32 i; scp = D_003FF780; j.x = scp->pos.x; j.y = scp->pos.y; j.z = scp->pos.z; j.r = scp->rot.y; j.a = 400.0f * shSinF(j.r); j.b = 400.0f * shCosF(j.r); j.c = j.x + 50.0f * shSinF(3.1415927f + j.r); j.d = j.z + 50.0f * shCosF(3.1415927f + j.r); act = act && PlayerEventButtonCheck(0); lt = sh2gfw_Get_NightOrDay() ? LightSpotOnOffCheck() : 1;
 for (i = 0; ; i++) { el = &stage->ev_list[i]; if (!(el->cond || el->rslt0)) break; if (!lt && E(0xC)) continue; kind = E(7); if (use) { switch (kind) { case 5: case 6: case 10: if (use == E(10)) break; continue; default: continue; } } else { switch (kind) { case 2: if (!act) continue; break; case 10: case 7: if (!act) continue; case 8: case 9: if (!FG(D_01137C60, E(10))) continue; break; case 5: case 6: continue; } }
 D_011376D0 = el->flag; D_011376D4 = E(3); D_011376D8 = FG(D_011377B0, D_011376D4); if (E(3)) { if (!FG(D_011377B0, E(3)) ^ !E(1)) continue; } if (E(6)) { if (!FG(D_011377B0, E(6)) ^ !E(4)) continue; }
 switch (kind) { case 2: case 7: case 10: switch (E(9)) { case 0xB: case 0xC: case 0xD: if (!EventCheckIn(el, &j)) continue; break; default: if (!EventCheckLook(el, &j)) continue; break; } break; case 3: case 5: case 8: E(9); if (!EventCheckLook(el, &j)) continue; break; case 4: case 6: case 9: E(9); if (!EventCheckIn(el, &j)) continue; break; }
 switch (kind) { case 5: case 6: case 7: case 8: case 9: case 10: if (E(0xB) && !chk) ItemUse(E(10)); break; } return i; }
 if (chk) return -1; if (!act) return -1; if (stage->gi_list == 0) return -1;
 for (i = 0; ; i++) { il = &stage->gi_list[i]; kind = T(0); if (kind == V2001(0, 7)) break; flag = T(3); if (FG(D_011377B0, flag)) continue; if (FG(D_011377B0, flag + 1)) continue; cond = T(1); if (!evCheckItemRoute(cond, T(2), 1)) continue; if (!ItemCheckLookPoint(il, &j)) continue;
 if (sh2gfw_Get_NightOrDay() && !LightSpotOnOffCheck() && D_012361E0 != 0x2B && D_012361E0 != 0x2C && D_012361E0 != 0x2D && D_012361E0 != 0x2E V2001(&& !D_0123626C, )) { switch (kind) { default: case 0: case 1: kind = 0x703; break; case 2: kind = 0x724; break; case 3: kind = 0x723; break; case 4: kind = 0x700; break; case 5: kind = 0x701; break; case 6: kind = 0x733; break; V2001(case 7: kind = 0x749; break;, ) } scp = shCharacterGetSubCharacter(kind, flag); if (!scp) continue; if (!shadowLightIsNear(scp)) continue; } return i + 0x400; } return -1; }
