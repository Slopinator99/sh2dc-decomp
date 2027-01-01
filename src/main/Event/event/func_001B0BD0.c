/* CFLAGS: -O2,p */
/* RODATA: 0x3C38E0 */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { s32 x0, x4, x8, xC; } El; typedef struct { El *x0; s32 x4, x8; El *xC; } Rm; typedef struct { f32 x, y, z, r, a, b, c, d; s32 ck[4]; } J; extern SubCharacter *D_003FF780; extern Rm *D_011377A0; extern u32 D_01137C60[], D_011377B0[]; extern s32 D_011376D0, D_011376D4, D_011376D8; extern u8 D_012361E0, D_0123626C; f32 func_00175440(f32); f32 func_001754F0(f32); s32 func_00279190(s32); s32 func_001849B0(void); s32 func_001B3B40(void); s32 func_001B1D50(El *, s32); s32 func_001B1A30(El *, J *); s32 func_001B1440(El *, J *); void func_001B7760(s32); s32 func_001B1FE0(El *, s32); s32 func_001B4060(s32, s32, s32); s32 func_001B2070(El *, J *); SubCharacter *func_0011ED60(u16, s16); s32 func_00131C70(SubCharacter *);
#define FG(a, x) ((a[(x) >> 5] >> ((x) & 0x1F)) & 1)
#define E(n) func_001B1D50(el, n)
#define T(n) func_001B1FE0(il, n)
s32 func_001B0BD0(s32 act, s32 use, s32 chk) { SubCharacter *scp; J j; El *el; El *il; s32 lt; s32 cond; s32 kind; s32 flag; s32 i; scp = D_003FF780; j.x = scp->pos.x; j.y = scp->pos.y; j.z = scp->pos.z; j.r = scp->rot.y; j.a = 400.0f * func_00175440(j.r); j.b = 400.0f * func_001754F0(j.r); j.c = j.x + 50.0f * func_00175440(3.1415927f + j.r); j.d = j.z + 50.0f * func_001754F0(3.1415927f + j.r); act = act && func_00279190(0); lt = func_001849B0() ? func_001B3B40() : 1;
 for (i = 0; ; i++) { el = &D_011377A0->x0[i]; if (!(el->x4 || el->x8)) break; if (!lt && E(0xC)) continue; kind = E(7); if (use) { switch (kind) { case 5: case 6: case 10: if (use == E(10)) break; continue; default: continue; } } else { switch (kind) { case 2: if (!act) continue; break; case 10: case 7: if (!act) continue; case 8: case 9: if (!FG(D_01137C60, E(10))) continue; break; case 5: case 6: continue; } }
 D_011376D0 = el->x0; D_011376D4 = E(3); D_011376D8 = FG(D_011377B0, D_011376D4); if (E(3)) { if (!FG(D_011377B0, E(3)) ^ !E(1)) continue; } if (E(6)) { if (!FG(D_011377B0, E(6)) ^ !E(4)) continue; }
 switch (kind) { case 2: case 7: case 10: switch (E(9)) { case 0xB: case 0xC: case 0xD: if (!func_001B1A30(el, &j)) continue; break; default: if (!func_001B1440(el, &j)) continue; break; } break; case 3: case 5: case 8: E(9); if (!func_001B1440(el, &j)) continue; break; case 4: case 6: case 9: E(9); if (!func_001B1A30(el, &j)) continue; break; }
 switch (kind) { case 5: case 6: case 7: case 8: case 9: case 10: if (E(0xB) && !chk) func_001B7760(E(10)); break; } return i; }
 if (chk) return -1; if (!act) return -1; if (D_011377A0->xC == 0) return -1;
 for (i = 0; ; i++) { il = &D_011377A0->xC[i]; kind = T(0); if (kind == V2001(0, 7)) break; flag = T(3); if (FG(D_011377B0, flag)) continue; if (FG(D_011377B0, flag + 1)) continue; cond = T(1); if (!func_001B4060(cond, T(2), 1)) continue; if (!func_001B2070(il, &j)) continue;
 if (func_001849B0() && !func_001B3B40() && D_012361E0 != 0x2B && D_012361E0 != 0x2C && D_012361E0 != 0x2D && D_012361E0 != 0x2E V2001(&& !D_0123626C, )) { switch (kind) { default: case 0: case 1: kind = 0x703; break; case 2: kind = 0x724; break; case 3: kind = 0x723; break; case 4: kind = 0x700; break; case 5: kind = 0x701; break; case 6: kind = 0x733; break; V2001(case 7: kind = 0x749; break;, ) } scp = func_0011ED60(kind, flag); if (!scp) continue; if (!func_00131C70(scp)) continue; } return i + 0x400; } return -1; }
