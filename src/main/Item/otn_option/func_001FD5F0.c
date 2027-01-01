/* CFLAGS: -O2,p --tu-context */
/* KR CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
/* */
typedef int u128 __attribute__((mode(TI)));
extern u64 *D_0064D810;
void spkOpenDGiftag(u64, u64, s32, s32); void spkCloseOpenDGiftag(u64, s32); void spkCloseGiftag(void); s32 func_00201360(s32); s32 func_00201370(s32); u64 func_002BF110(f32); f32 shGetDT(void);
#define XYZ(x, y, z) ((u64)func_00201360(x) | ((u64)func_00201370(y) << 16) | ((u64)func_00201360(z) << 32) | 0xFF00000000000000)
#pragma opt_common_subs off
#pragma opt_propagation off
static inline void PK(u64 x) {
    u64 v = x;
    u64 *p = D_0064D810;

    D_0064D810 = p + 1;
    *p = v;
}
#define PA(x, y, z) { u64 v; u64 c; v = (u64)func_00201360(x) | ((u64)func_00201370(y) << 16) | ((u64)func_00201360(z) << 32); c = 0xFF00000000000000; PK(v | c); }
extern s16 D_011C17B8, D_011C17B2; extern u8 D_011C17CC, D_011C17B1, D_012361E5; extern f32 D_011C17B4;
s32 ScreenEffectFadeCheck(void); s32 func_001D1160(s32, s32); s32 func_001D1100(s32, u64); void SeCall(f32, s32, s32); s32 func_001FB8D0(f32, f32, f32, f32);
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
#ifndef VERSION_KR
static f64 tu_context(f64 a, f64 b) { return a + b; }
#endif
void look_cur(void) {
    s32 i;
    u64 c;

    if (D_011C17B8 == 0 && D_011C17CC == 0 && ScreenEffectFadeCheck()) {
        if (func_001D1160(0, 0x8800800) && func_001D1100(0, 0x20000000000000) == 0 && func_001D1100(0, 0x10000000000000) == 0) {
            D_011C17B2++;
        }
        if (func_001D1160(0, 0x4400400) && func_001D1100(0, 0x20000000000000) == 0 && func_001D1100(0, 0x10000000000000) == 0) {
            D_011C17B2--;
        }
    }
    if (D_011C17B1 == 0) {
        if (D_011C17B2 < 0) {
            D_011C17B2 = 10;
        }
        if (D_011C17B2 > 10) {
            D_011C17B2 = 0;
        }
        if (D_011C17B8 == 0 && (func_001D1160(0, 0x8800800) || func_001D1160(0, 0x4400400))) {
            SeCall(1.0f, 0x2710, 0);
        }
    } else {
        if (D_012361E5 != 0) {
            if (D_011C17B2 < 0) {
                D_011C17B2 = 6;
            }
            if (D_011C17B2 > 6) {
                D_011C17B2 = 0;
            }
        } else {
            if (D_011C17B2 < 0) {
                D_011C17B2 = 4;
            }
            if (D_011C17B2 > 4) {
                D_011C17B2 = 0;
            }
        }
        if (D_011C17B8 == 0 && (func_001D1160(0, 0x8800800) || func_001D1160(0, 0x4400400))) {
            SeCall(1.0f, 0x2710, 0);
        }
    }
    { f32 b_ = 1.0f; D_011C17B4 = func_001FB8D0(2.0f, b_, D_011C17B4, D_011C17B2 * 27 - 140); }
    for (i = 0; i < 15; i++) {
        { u64 a_ = 0x1000000000008000; s32 pr = 0xFFFF0005; spkOpenDGiftag(a_, 0xE, pr, 0); }
        PK(0x30000);
        PK(0x47);
        spkCloseOpenDGiftag(0x4400000000008000, 0x4410);
        PK(0x46);
        c = (u64)(15 - i) << 24;
        PK(c);
        PA(-0xE2, (s32)D_011C17B4 + i, 0)
        PK(XYZ(0xE2, (s32)D_011C17B4 + i + 1, 0));
        spkCloseGiftag();
        spkOpenDGiftag(0x1000000000008000, 0xE, 0xFFFF0005, 0);
        PK(0x30000);
        PK(0x47);
        spkCloseOpenDGiftag(0x4400000000008000, 0x4410);
        PK(0x46);
        PK(c);
        PK(XYZ(-0xE2, (s32)D_011C17B4 - i, 0));
        PK(XYZ(0xE2, (s32)D_011C17B4 - i - 1, 0));
        spkCloseGiftag();
    }
}
