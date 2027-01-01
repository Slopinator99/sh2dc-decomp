/* print_config (src/Item/otn_option.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"

s32 func_001FF1C0();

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
