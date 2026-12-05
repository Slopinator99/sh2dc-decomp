/* CFLAGS: -O1,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
s32 func_00144AD0();
M2C_UNK func_00145010();
s32 func_001451B0();
s32 func_001453B0();
s32 func_00145410();
M2C_UNK func_001459D0();
s32 func_00145B50();
s32 func_00145DC0();
M2C_UNK func_00145F70();
void func_0014AB90(int, void *, f32);
M2C_UNK func_0014ABF0();
s32 func_001514C0();
M2C_UNK func_00151CE0();

#define B(o) M2C_FIELD(dp, s8 *, o)
#define SET(m) { B(2) = m; B(3) = 0; }
void func_00150870(s8 *dp, s32 state) {
    s32 r;
    f32 one;

    switch (state = B(3)) {
    case 0:
        if ((B(4) == 0) && (func_001453B0() != 0) && (func_00145DC0() != 0)) {
            SET(8);
            return;
        }
        func_00151CE0(dp, func_001514C0(dp));
        if (M2C_FIELD(dp, f32 *, 0x50) <= 0.0f) {
            M2C_FIELD(dp, f32 *, 0x50) = M2C_FIELD(dp, f32 *, 0x54);
        }
        func_00145F70(dp);
        M2C_FIELD(dp, f32 *, 0xD8) = 1.0f;
        B(3) += 1;
        return;
    case 1:
        if (func_001451B0() != 0) {
            func_00145010(dp);
        }
        if ((B(4) == 1) && (func_00145410(dp) != 0)) {
            func_0014ABF0(0x471B);
            func_0014ABF0(0x471C);
            func_0014ABF0(0x471D);
            func_0014ABF0(0x471E);
            one = 1.0f;
            func_0014AB90(0x471F, M2C_FIELD(dp, s8 **, 0x20) + 0x20, one);
            func_001459D0(dp);
            SET(9);
            return;
        }
        if (M2C_FIELD(dp, s32 *, 0x14) != -1) {
            return;
        }
        if (B(4) == 0) {
            if (func_00145410(dp) != 0) {
                SET(8);
                return;
            }
            r = func_00145B50();
            if (((r == 5) || (r == 2)) && (func_00144AD0() > 1)) {
                SET(5);
                return;
            }
            if (((r == 6) || (r == 1)) && (func_00144AD0() > 1)) {
                SET(6);
                return;
            }
            SET(1);
            return;
        }
        if (B(0xE2) <= 0) {
            SET(2);
            return;
        }
        if ((M2C_FIELD(dp, f32 *, 0x9C) < 1500.0f) && ((func_00145B50() != 6) || (func_00144AD0() < 2))) {
            SET(6);
            return;
        }
        SET(5);
        return;
    }
}
