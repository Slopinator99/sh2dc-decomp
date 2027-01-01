/* CFLAGS: -O1,p --asm-mark */
#include "types.h"
#include "version.h"

void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void func_1F0D00(s32, f32);
s32 func_1B6050();
s32 func_1F0F30();
void func_1B6990();
void func_1B61C0();
void func_1B69D0();
void func_1B6950();
s32 func_1D1100(s32, u64);

#include "asm_mark.h"
#pragma opt_common_subs on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); D_1137718 = 0

s32 func_1EC130();
void func_25D940();
void func_1B6970();
s32 func_1C6B10();
void func_198A60(s32, f32, s32);
extern volatile u32 D_11377D0;
extern volatile u32 D_11377BC;
s32 func_1B5C10();
extern s32 D_3D2680;
extern s32 D_3D2688;
extern volatile f32 D_1137700;
extern s32 D_01F26338;
extern s32 D_01F26340;
void func_1B6840();
f32 func_206960();
s32 func_2C1C60(f32);
#define AREA(x) { s32 ax, bx, ay, by; ax = D_01F26338; bx = ax + 0x800; ay = D_01F26340; by = ay + 0x800; func_1B6840(ax, ay, bx, by, x); }
#define AREAV(x) { s32 av = (x); s32 ax, bx, ay, by; ax = D_01F26338; bx = ax + 0x800; ay = D_01F26340; by = ay + 0x800; func_1B6840(ax, ay, bx, by, av); }
s32 func_01F25530(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        ST(2);
    case 2:
        if (func_1B6050(0, &D_3D2680, &D_3D2688) == 0) {
            break;
        }
        func_1F0D00(4, 0.0f);
        D_1137700 = 1.0f;
        ST(3);
        break;
    case 3:
        func_1B6990();
        func_1B61C0();
        AREA(0x80);
        func_1B69D0();
        if (func_1F0F30() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        func_1B6990();
        func_1B61C0();
        AREA(0x80);
        func_1B69D0();
        if (func_1D1100(0, 0x30000000000000ULL) == 0) {
            break;
        }
        ST(0xA);
        break;
    case 0xA:
        func_1B6990();
        func_1B61C0();
        AREA(0x80);
        func_1B6950();
        func_1B69D0();
        if (func_1B57F0(6) == 0) {
            break;
        }
        ST(0x1E);
        break;
    case 0x1E:
        func_1B6990();
        func_1B61C0();
        AREA(0x80);
        func_1B6950();
        func_1B69D0();
        if (func_1B5C10(V2001(0x33, 0x30), 7) == 0) {
            break;
        }
        ST(0x1B);
        break;
    case 0x1B:
        {
            f32 v = D_1137700 - func_206960();
            D_1137700 = v;
            if (v < 0.0f) {
                D_1137700 = 0.0f;
                ST(0x20);
            }
        }
        func_1B6990();
        func_1B61C0();
        { s32 r = func_2C1C60(128.0f * D_1137700); f32 fr; ITOF(r, fr); AREAV(func_2C1C60(fr)); }
        func_1B69D0();
        break;
    case 0x20:
        func_1B6990();
        func_1B61C0();
        func_1B6950();
        func_1B69D0();
        if (func_1B57F0(0) == 0) {
            break;
        }
        func_1F0D00(1, 0.0f);
        ST(4);
        break;
    case 4:
        if (func_1F0F30() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        func_11FF20(PL, 0);
        func_1F0D00(4, 0.0f);
        D_11377BC |= 1;
        return 1;
    }
    return 0;
}
