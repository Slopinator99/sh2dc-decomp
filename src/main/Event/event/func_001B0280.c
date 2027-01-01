/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x20]; void (*x20)(void); } Mp;
extern f32 D_01137C8C, D_011C1528, D_011C152C, D_01137BA8, D_01137B9C, D_01137BA0; extern volatile s32 D_011C1520, D_01101B8C, D_01101B90, D_01101B94, D_01101B98, D_01101B9C; extern s32 D_01101B88, D_01101BA4, D_01144FA0, D_01137730, D_01137728, D_01137720, D_01137718, D_01137710; extern u32 D_01137C60; extern u8 D_0123626C, D_01137C86, D_01137C4B; extern SubCharacter *D_003FF780; extern Mp *D_011377A0;
f32 func_00206960(void); s32 func_001BAAB0(s32); void func_001D79C0(s32); s32 func_00279390(void); s32 func_002793D0(void); s32 func_00279190(s32); void func_00181750(void); void func_001F0D00(s32, f32); s32 func_001849B0(void); s32 func_001B3B40(void); s32 func_00131C70(SubCharacter *); s32 func_001B8E10(void); void func_001B0830(s32); void func_001B3BD0(void); void func_001E9830(void); f32 func_00175440(f32); f32 func_00279C80(void); s32 func_00206EE0(void); void func_001ADA00(void); s32 func_00279370(void); void func_001BE010(void); void func_00287220(s32, s32, s32, s32);
static inline f32 maxf(register f32 a, register f32 b) {
    asm {
        max.s a, a, b
    }
    return a;
}
static inline f32 minf(register f32 a, register f32 b) {
    asm {
        min.s a, a, b
    }
    return a;
}
static inline f32 clampf(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}
void func_001B0280(void) {
    f32 r;
    f32 c;

    D_01137C8C = maxf(0.0f, D_01137C8C - func_00206960());
    if (func_001BAAB0(0)) {
        func_001D79C0(1);
    }
    D_01101BA4 &= ~0x40;
    D_01101BA4 &= ~0x80;
    D_01144FA0 = 0;
    if (D_01137730 == 0) {
        if (!func_00279390() && !func_002793D0()) {
            if (func_00279190(1) && ((D_011C1520 == 3 && D_011C1528 / D_011C152C > 0.85f) || D_011C1520 == 0)) {
                D_01101B88 = 6;
D_01101B8C = 0;
D_01101B90 = 0;
D_01101B94 = 0;
D_01101B98 = 0;
D_01101B9C = 0;
                func_00181750();
                func_001F0D00(1, 1.0f);
            } else if (func_00279190(3)) {
                if (!func_001849B0() || func_001B3B40() V2001(|| D_0123626C == 1, ) || func_00131C70(D_003FF780) || func_001B8E10() == 0xAA) {
                    D_01101B88 = 5;
D_01101B8C = 0;
D_01101B90 = 0;
D_01101B94 = 0;
D_01101B98 = 0;
D_01101B9C = 0;
D_01101B8C = 0;
D_01101B90 = 0;
D_01101B94 = 0;
D_01101B98 = 0;
D_01101B9C = 0;
                    func_001F0D00(1, 1.0f);
                } else {
                    D_01137730 = 0xA;
D_01137728 = 0;
D_01137720 = 0;
D_01137718 = 0;
func_001B0830(0);
                }
            } else if (func_00279190(2)) {
                if ((D_01137C60 >> V2001(18, 15)) & 1) {
                    D_01137C86 ^= 1;
                    func_001B3BD0();
                    if (D_01137C86 && !func_001B3B40()) {
                        D_01137730 = 0xB;
D_01137728 = 0;
D_01137720 = 0;
D_01137718 = 0;
func_001B0830(0);
                    }
                }
            } else if (func_00279190(4)) {
                func_001E9830();
            } else {
                func_001B0830(1);
                r = D_003FF780->battle.hp / D_003FF780->battle.hp_max;
                if (r < 0.5f) {
                                        D_01137BA8 += func_00206960() * (1.0f - func_00175440(3.1415927f * r));
                }
                if (func_00279C80() < 1000.0f) {
                    D_01137B9C += func_00206960();
                }
                if (func_00279C80() > 5000.0f) {
                    D_01137BA0 += func_00206960();
                }
                if (func_00206EE0()) {
                    D_01137C4B++;
                    if (D_01137C4B > 0x64) {
                        D_01137C4B = 0x64;
                    }
                }
            }
        }
    } else {
        func_001B0830(0);
    }
    D_01137710 = 0;
    func_001ADA00();
    if (D_011377A0->x20) {
        D_011377A0->x20();
    }
    if (func_00279370()) {
        D_01101B88 = 0xD;
D_01101B8C = 0;
D_01101B90 = 0;
D_01101B94 = 0;
D_01101B98 = 0;
D_01101B9C = 0;
        func_001F0D00(1, 2.0f);
    }
    if (D_01101B88 != 4) {
        func_001BE010();
        if (D_01101B88 != 1) {
            func_00287220(0x3F4, 0, 0, 0);
        }
    }
}
