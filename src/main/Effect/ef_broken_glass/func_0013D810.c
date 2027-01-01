/* CFLAGS: -O1,p */
/* NON_MATCHING: masked score 20 (was 36); double math as C (soft-float calls match); func_001758C0's constant arguments are loaded $f13 first */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 func_001757A0();
f32 func_001758C0(f32, f32);
s32 func_002C0968();
s32 func_002C0A28();
f32 func_002C11F8();
s32 func_002C1DF0();

void func_0013D810(s8 *arg0) {
    f32 hi;
    f32 lo;

    hi = 180.0f;
    lo = -180.0f;
    M2C_FIELD(arg0, f32 *, 0x70) = 0.017453292f * func_001758C0(lo, hi);
    hi = 180.0f;
    lo = -180.0f;
    M2C_FIELD(arg0, f32 *, 0x74) = 0.017453292f * func_001758C0(lo, hi);
    hi = 180.0f;
    lo = -180.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.017453292f * func_001758C0(lo, hi);
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, f32 *, 0) = func_001758C0(-150.0f, 150.0f);
    M2C_FIELD(arg0, f32 *, 4) = func_001758C0(-150.0f, 150.0f);
    hi = 5.0f;
    lo = -5.0f;
    M2C_FIELD(arg0, f32 *, 8) = func_001758C0(lo, hi);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    hi = 440.0f;
    lo = -440.0f;
    M2C_FIELD(arg0, f32 *, 0x90) = func_001758C0(lo, hi);
    M2C_FIELD(arg0, f32 *, 0x94) = -1.0f * (120.0f + (2880.0f * func_001757A0()));
    M2C_FIELD(arg0, f32 *, 0x98) = 45.0 + 500.0 * func_001757A0();
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s16 *, 0xB0) = 0;
}
