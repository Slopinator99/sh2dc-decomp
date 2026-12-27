/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 h0; s16 h2; u32 w4; u32 w8; u16 hC; u8 bE, bF; } Pd; extern Pd *D_0064D804; void func_00176920(void);
#pragma opt_common_subs off
#pragma opt_propagation off
void func_00176850(void *adr, u32 w, u8 env) {
    Pd *pd = D_0064D804;
#ifdef VERSION_2001
    u32 a = (u32)adr & 0x0FFFFFFF;
#define adr a
#endif

    pd->w4 = (u32)adr & 0x0FFFFFFF;
    pd->w8 = w;
    pd->bE = env;
    pd->bF = 0x50;
    pd->hC = pd->h0 = ((u16 *)(((u32)adr & 0x0FFFFFFF) | 0x20000000))[1];
    func_00176920();
}
