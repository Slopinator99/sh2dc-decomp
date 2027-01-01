/* CFLAGS: -O2,p --tu-context */
#include "types.h"
typedef int u128 __attribute__((mode(TI))); typedef struct { s8 p[8]; u8 *data; u32 len; s64 pts; s64 dts; } Pkt; typedef struct { u8 buf[0x50008]; s32 size; } Rb; extern s32 D_01223400[]; void func_00283400(void *, u8 **, s32 *, u8 **, s32 *); s32 func_00281D20(u8 *, s32, u8 *, s32, u8 *, s32, void *, s32); s32 func_002834B0(void *, s64, s64, u8 *, s32); void func_00281A90(s8 *); void func_00283420(void *, s32); static inline void *UNC(void *x) { return (void *)(((u32)x & 0xFFFFFFF) | 0x20000000); }
static inline s32 mn(s32 a, u32 b) { return a > b ? b : a; }

static double tu_context(double a, double b) { return a + b; }
s32 func_00281AD0(void *mp, Pkt *str, void *data) { Rb *rb; u8 *ps1; s32 s0; s32 s1; u8 *ps0; u8 *pd0Unc; u8 *pd1Unc; s32 len; u8 *pd0; u8 *pd1; s32 d0; s32 d1; rb = data; ps0 = str->data; ps1 = rb->buf; s0 = rb->buf + rb->size - ps0; s0 = str->len < s0 ? str->len : s0; s1 = str->len - s0; func_00283400(D_01223400, &pd0, &d0, &pd1, &d1); pd0Unc = UNC(pd0); pd1Unc = UNC(pd1); len = func_00281D20(pd0Unc, d0, pd1Unc, d1, ps0, s0, ps1, s1); if (len > 0) { if (func_002834B0(D_01223400, str->pts, str->dts, pd0, len) == 0) { func_00281A90((s8 *)"pts buffer overflow\n"); } } func_00283420(D_01223400, len); return len > 0 ? 1 : 0; }
