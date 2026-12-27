/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 unk0, unk2; s32 unk4, unk8; s8 p[6]; s16 unk12; } P;
extern u32 D_01137BB0[];
s32 func_001B8E60(s32, f32, f32);
s32 func_001D9450(s16);
static inline s32 flg(s32 n) {
    return (D_01137BB0[n >> 5] >> (n & 0x1F)) & 1;
}
static inline f32 itf(register s32 x) {
    register f32 f;
    asm {
        ASM_NOREORDER
        mtc1 x, f
        cvt.s.w f, f
        ASM_REORDER
    }
    return f;
}
s32 func_001D9370(P *p, s32 q) {
    if (flg(p->unk2)) {
        return 0;
    }
    if (q != 0 && q != func_001B8E60(0, itf(p->unk4), itf(p->unk8))) {
        return 0;
    }
    if (func_001D9450(p->unk12) == 0) {
        return 0;
    }
    return 1;
}
