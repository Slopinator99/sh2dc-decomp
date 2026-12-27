/* print_config (src/Item/otn_option.c, beta debug symbols, align) */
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
M2C_UNK func_001FF1C0();

void print_config(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = (arg2 * V2001S(0x19, 0x19, 0x1B)) + V2001S(0x38, 0x38, 0x42);
    if (arg0 == 0) {
        func_001FF1C0(4, *arg1, temp_s0);
    }
    if (arg0 == 1) {
        func_001FF1C0(5, *arg1, temp_s0);
    }
    if (arg0 == 2) {
        func_001FF1C0(6, *arg1, temp_s0);
    }
    if (arg0 == 3) {
        func_001FF1C0(7, *arg1, temp_s0);
    }
    if (arg0 == 0xC) {
        func_001FF1C0(2, *arg1, temp_s0);
    }
    if (arg0 == 0xD) {
        func_001FF1C0(1, *arg1, temp_s0);
    }
    if (arg0 == 0xE) {
        func_001FF1C0(3, *arg1, temp_s0);
    }
    if (arg0 == 0xF) {
        func_001FF1C0(0, *arg1, temp_s0);
    }
    if (arg0 == 0x10) {
        func_001FF1C0(8, *arg1, temp_s0);
    }
    if (arg0 == 0x11) {
        func_001FF1C0(0xB, *arg1, temp_s0);
    }
    if (arg0 == 0x12) {
        func_001FF1C0(9, *arg1, temp_s0);
    }
    if (arg0 == 0x13) {
        func_001FF1C0(0xA, *arg1, temp_s0);
    }
    *arg1 += V2001S(0x1A, 0x1A, 0x17);
}
