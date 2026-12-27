/* CFLAGS: -O1 */
#include "version.h"
#ifndef VERSION_2001
#pragma peephole off
#endif
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef struct { u16 h0; u16 h2; u32 x4; u32 x8; u16 hC; } OT;
extern OT *D_0064D804; extern u64 *D_0064D80C, *D_0064D810, *D_0064D820; extern u64 D_0064D828;
void func_00176920(void);
void func_001760A0(void) { u32 n; u32 n2; u32 nreg; OT *pd; u64 *pgt; u64 tag; u64 *pos; pd = D_0064D804; pgt = D_0064D820; tag = D_0064D828 & 0xFFFFFFFFFFFF8000L; pos = D_0064D810; n = ((u32) pos - (u32) pgt - 0x10) >> 3; if ((u32) pos & 0xF) { *pos = 0; pos++; D_0064D810 = pos; } n2 = (((u32) pos & 0xFFFFFFF) - pd->x4) >> 4; if (n == 0) { if (n2 > 1) { pd->hC = pd->h0 = n2 - 1; D_0064D80C = pos - 2; func_00176920(); } return; } else { pd->h0 = n2; pd->hC = n2; if ((tag & 0x0C00000000000000L) == 0) { n /= 2; } nreg = (tag >> 60) & 0xF; if (nreg == 0) nreg = 16; *pgt = tag | (n / nreg); D_0064D80C = pos; func_00176920(); } }
