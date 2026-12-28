/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI))); typedef struct { s32 st; s8 p4[0x2C]; s32 data; s32 put; s32 cnt; s32 size; s32 p40; s32 iop; s32 isz; s32 ipos; s32 p50; s32 sent; } A; s32 func_002BD760(s32, s32, s32); void func_0027E280(s32 *, s32 *, s32 *, s32 *, A *, s32); s32 func_001DAA30(s32); s32 func_0027E330(s32, s32, s32, s32, s32, s32, s32, s32); 
#define MIN(a, b) ((a) > (b) ? (b) : (a))
s32 func_0027E030(A *ad) { s32 pd0; s32 pd1; s32 d0; s32 d1; s32 ps0; s32 ps1; s32 s0; s32 s1; s32 cs; s32 ca; cs = 0; switch (ad->st) { case 0: return 0; case 1: pd0 = ad->iop + (ad->sent % ad->isz); d0 = ad->isz - ad->sent; pd1 = 0; d1 = 0; break; case 2: func_0027E280(&pd0, &d0, &pd1, &d1, ad, (func_002BD760(1, 0x8100, 0) & 0xFFFFFF) - ad->iop); break; case 3: return 0; } ps0 = ad->data + (ad->size + (ad->put - ad->cnt)) % ad->size; ps1 = ad->data; ca = ad->cnt / 1024 * 1024; s0 = MIN(ps1 + ad->size - ps0, ca); s1 = ca - s0; if (d0 + d1 >= 0x400 && s0 + s1 >= 0x400) {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
 cs = func_0027E330(pd0, d0, pd1, d1, ps0, s0, ps1, s1); }
#else
 if (func_001DAA30(1) == 0) { cs = func_0027E330(pd0, d0, pd1, d1, ps0, s0, ps1, s1); } else { cs = s0 + s1; } }
#endif
 ad->cnt -= cs; ad->sent += cs; ad->ipos = (ad->ipos + cs) % ad->isz; return cs; }
