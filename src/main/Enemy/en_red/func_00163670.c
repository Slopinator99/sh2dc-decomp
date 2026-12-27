/* CFLAGS: -O1,p */
#include "version.h"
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
M2C_UNK func_00145010();
s32 func_001451B0();
M2C_UNK func_001453F0();
void func_00145540(void *, f32, f32, f32, f32);
M2C_UNK func_00145690();
M2C_UNK func_001456D0();
M2C_UNK func_00145750();
s32 func_00145790();
f32 func_00145B00();
s32 func_00145EA0();
M2C_UNK func_00145F50();
M2C_UNK func_00145F70();
void func_00147170(void *, f32);
void func_00148680(void *, f32);
s32 func_00164550();
M2C_UNK func_00164650();
M2C_UNK func_00164CB0();

void func_00163670(s8 *arg0) {
    s32 temp_a0_2;
    f32 x1;
    s8 *sc;
    f32 x2;
    f32 x3;
    s32 temp_a0_3;
    s8 temp_a0;
    s32 temp_a0_4;

    if (func_001451B0() != 0) {
        if (func_00145790() != 0) {
            func_00145010(arg0);
            func_001453F0(arg0);
            goto block_5;
        }
        if (func_00164550(arg0) != 0) {
            M2C_FIELD(arg0, s8 *, 2) = 7;
            M2C_FIELD(arg0, s8 *, 3) = 0;
            return;
        }
        goto block_5;
    }
block_5:
    temp_a0 = M2C_FIELD(arg0, s8 *, 3);
    switch (temp_a0) {
    case 0:
        func_00164650(arg0);
        func_00164CB0(arg0, 6);
        func_00145540(arg0, 250.0f, 900.0f, 800.0f, 850.0f);
        func_00145F50(arg0);
        func_00145690(arg0);
        M2C_FIELD(arg0, s32 *, 0xC0) = M2C_FIELD(arg0, s32 *, 0xC0) + 1;
        sc = M2C_FIELD(arg0, s8 **, 0x20);
        func_00148680(arg0 + 0x24, M2C_FIELD(sc, f32 *, 0x34));
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
        return;
    case 1:
        M2C_FIELD(arg0, f32 *, 0x28) = func_00145B00(arg0);
        x2 = 0.1745329201221466f;
        func_00147170(arg0 + 0x24, x2);
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x24);
        func_001456D0(arg0, V2001(0x35, 0x2F));
        temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x10);
        if (!(temp_a0_2 & 4)) {
            M2C_FIELD(arg0, s32 *, 0x10) = temp_a0_2 | 8;
        }
        if (M2C_FIELD(arg0, s32 *, 0x14) != -1) {
            return;
        }
        {
            x3 = 850.0f;
            func_00145540(arg0, 150.0f, 900.0f, 800.0f, x3);
            func_00145F70(arg0);
            M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) | 0x8000;
            if (M2C_FIELD(arg0, s32 *, 0x10) & 4) {
                func_00164CB0(arg0, 9);
                M2C_FIELD(arg0, s8 *, 3) = 4;
            } else {
                func_00164CB0(arg0, 7);
                func_00145690(arg0);
                M2C_FIELD(arg0, s8 *, 3) = 2;
            }
            M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) & 0xFFFF7FFF;
        }
        return;
    case 2:
        temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_a0_3 == -1) {
            if (func_00145EA0(temp_a0_3) != 0) {
                func_00164CB0(arg0, 9);
                M2C_FIELD(arg0, s8 *, 3) = 4;
                return;
            }
            func_00164CB0(arg0, 8);
            M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
            return;
        }
        break;
    case 3:
        func_00145750(arg0, V2001(0x36, 0x30));
        if (func_00145790() == 0) {
            func_00164CB0(arg0, 9);
            M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
            return;
        }
        break;
    case 4:
        if (M2C_FIELD(arg0, s32 *, 0x14) == -1) {
            M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) & ~8;
            temp_a0_4 = M2C_FIELD(arg0, s8 *, 4);
            if (temp_a0_4 == 2) {
                M2C_FIELD(arg0, s8 *, 2) = 1;
                M2C_FIELD(arg0, s8 *, 3) = 0;
                return;
            }
            if (temp_a0_4 == 1) {
                M2C_FIELD(arg0, s8 *, 4) = 0;
                M2C_FIELD(arg0, s8 *, 2) = 0;
                M2C_FIELD(arg0, s8 *, 3) = 0;
                return;
            }
            M2C_FIELD(arg0, s8 *, 2) = 0;
            M2C_FIELD(arg0, s8 *, 3) = 0;
            asm { nop }
        }
        break;
    }
}
