/* CC: ee-gcc -O2 -G0 */
/* sceSifResetIop (libsifiop): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"


#define V(a) (*(volatile u32 *)(a))
#define VS(a) (*(volatile s32 *)(a))
extern s32 D_003B20D8[]; extern u32 D_003B2100[]; extern u32 D_01F23C40[];
#define WT(n) while ((V(0x10002010) & 0x80004000) == 0x80000000) { if (n++ > 5000) { mpegCallNoData(c->x858); n = 0; } }

typedef struct { u32 ps:8, ds:24; u32 x4; u32 x8, xC; s32 x10, x14; char x18[0x50]; } Rp __attribute__((aligned(16))); extern Rp D_01F21380; typedef struct { void *s; u32 d; s32 n; u32 m; } Sd;
s32 sceSifResetIop(char *s, s32 m) { Sd sd; s32 i, r; sceSifStopDma(); r = sceSifGetReg(0x80000000); D_01F21380.x14 = m; for (i = 0; s[i]; i++) D_01F21380.x18[i] = s[i]; D_01F21380.x4 = 0; D_01F21380.ds = 0; D_01F21380.ps = 0x68; D_01F21380.x10 = i; D_01F21380.x8 = 0x80000003; sd.s = &D_01F21380; sd.d = r; sd.n = 0x68; sd.m = 0x44; sceSifWriteBackDCache(&D_01F21380, 0x68); 
#ifndef VERSION_2001
sceSifSetReg(4, 0x40000);
#endif
if (sceSifSetDma(&sd, 1)) { sceSifSetReg(4, 0x10000); sceSifSetReg(4, 0x20000); sceSifSetReg(0x80000002, 0); sceSifSetReg(0x80000000, 0); return 1; } return 0; }
