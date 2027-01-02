/* print_config (src/Item/otn_option.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"

s32 optionDrawButton();

void print_config(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = (arg2 * V2001S(0x19, 0x19, 0x1B)) + V2001S(0x38, 0x38, 0x42);
    if (arg0 == 0) {
        optionDrawButton(4, *arg1, temp_s0);
    }
    if (arg0 == 1) {
        optionDrawButton(5, *arg1, temp_s0);
    }
    if (arg0 == 2) {
        optionDrawButton(6, *arg1, temp_s0);
    }
    if (arg0 == 3) {
        optionDrawButton(7, *arg1, temp_s0);
    }
    if (arg0 == 0xC) {
        optionDrawButton(2, *arg1, temp_s0);
    }
    if (arg0 == 0xD) {
        optionDrawButton(1, *arg1, temp_s0);
    }
    if (arg0 == 0xE) {
        optionDrawButton(3, *arg1, temp_s0);
    }
    if (arg0 == 0xF) {
        optionDrawButton(0, *arg1, temp_s0);
    }
    if (arg0 == 0x10) {
        optionDrawButton(8, *arg1, temp_s0);
    }
    if (arg0 == 0x11) {
        optionDrawButton(0xB, *arg1, temp_s0);
    }
    if (arg0 == 0x12) {
        optionDrawButton(9, *arg1, temp_s0);
    }
    if (arg0 == 0x13) {
        optionDrawButton(0xA, *arg1, temp_s0);
    }
    *arg1 += V2001S(0x1A, 0x1A, 0x17);
}
