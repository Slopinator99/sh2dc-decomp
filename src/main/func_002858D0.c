/* CFLAGS: -O2,p */
#include "types.h"
typedef int u128 __attribute__((mode(TI))); typedef struct { s8 p[0x14]; s32 a; s32 b; } R; extern R *D_012361C0; void func_001BA7B0(s32 *, s32); R *func_001E9930(u8, s32); inline static s32 lo(s32 v) { return v & 0xFFFF; } inline static s32 hi(s32 v) { return (v >> 16) & 0xFFFF; } void func_002858D0(s32 *out, f32 x, f32 z) { s32 id[4]; func_001BA7B0(id, 0); if (id[0] != 0) { { s32 h = hi(id[0]); s32 l = lo(id[0]); D_012361C0 = func_001E9930(h, l); } out[0] = D_012361C0->a; out[1] = D_012361C0->b; } else { out[0] = 0; out[1] = 0; } }
