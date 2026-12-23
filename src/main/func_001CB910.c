/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
extern s32 D_0117FB48, D_0117FD00, D_0117FD08, D_0117FD18[], D_011F3310;
void func_001CB910(void) {
    if (D_0117FB48 == 2) {
        D_0117FD18[0] = -1;
        D_0117FD18[1] = 3;
        D_0117FD18[2] = 14;
        D_0117FD18[3] = 13;
        D_0117FD18[4] = -1;
        D_0117FD18[5] = -1;
        if (D_0117FD08 == 0) {
            D_0117FD08 = 1;
        }
    } else if (D_0117FB48 == 1) {
        if (D_0117FD00 == 0) {
            if (D_0117FD08 != 8) {
                D_0117FD08 = 3;
            }
            D_0117FD18[1] = -1;
            D_0117FD18[2] = -1;
            D_0117FD18[3] = 3;
            D_0117FD18[4] = 14;
            D_0117FD18[5] = 16;
            D_0117FD18[6] = 13;
            D_0117FD18[7] = 15;
            D_0117FD18[8] = 4;
            D_0117FD18[9] = -1;
        } else if (D_0117FD00 == 1) {
            if (D_011F3310 & 0x20) {
                D_0117FD08 = 3;
            } else {
                D_0117FD08 = 2;
            }
            D_0117FD18[1] = 1;
            D_0117FD18[2] = 2;
            D_0117FD18[3] = 3;
            D_0117FD18[4] = 14;
            D_0117FD18[5] = 16;
            D_0117FD18[6] = 13;
            D_0117FD18[7] = 15;
            D_0117FD18[8] = 4;
            D_0117FD18[9] = -1;
        } else if (D_0117FD00 == 2) {
            if (D_011F3310 & 0x20) {
                D_0117FD08 = 3;
            } else {
                D_0117FD08 = 2;
            }
            D_0117FD18[1] = -1;
            D_0117FD18[2] = 2;
            D_0117FD18[3] = 3;
            D_0117FD18[4] = 14;
            D_0117FD18[5] = 16;
            D_0117FD18[6] = 13;
            D_0117FD18[7] = 15;
            D_0117FD18[8] = 4;
            D_0117FD18[9] = -1;
        } else {
            if (D_011F3310 & 0x20) {
                D_0117FD08 = 3;
            } else {
                D_0117FD08 = 2;
            }
            D_0117FD18[1] = -1;
            D_0117FD18[2] = 1;
            D_0117FD18[3] = 3;
            D_0117FD18[4] = 14;
            D_0117FD18[5] = 16;
            D_0117FD18[6] = 13;
            D_0117FD18[7] = 15;
            D_0117FD18[8] = 4;
            D_0117FD18[9] = -1;
        }
    } else {
        if (D_0117FD00 == 0) {
            if (D_0117FD08 != 4) {
                D_0117FD08 = 3;
            }
            D_0117FD18[1] = -1;
            D_0117FD18[2] = -1;
            D_0117FD18[3] = 3;
            D_0117FD18[4] = 4;
        } else if (D_0117FD00 == 1) {
            if (D_011F3310 & 0x20) {
                D_0117FD08 = 3;
            } else {
                D_0117FD08 = 2;
            }
            D_0117FD18[1] = 1;
            D_0117FD18[2] = 2;
            D_0117FD18[3] = 3;
            D_0117FD18[4] = 4;
        } else if (D_0117FD00 == 2) {
            if (D_011F3310 & 0x20) {
                D_0117FD08 = 3;
            } else {
                D_0117FD08 = 2;
            }
            D_0117FD18[1] = -1;
            D_0117FD18[2] = 2;
            D_0117FD18[3] = 3;
            D_0117FD18[4] = 4;
        } else {
            if (D_011F3310 & 0x20) {
                D_0117FD08 = 3;
            } else {
                D_0117FD08 = 2;
            }
            D_0117FD18[1] = -1;
            D_0117FD18[2] = 1;
            D_0117FD18[3] = 3;
            D_0117FD18[4] = 4;
        }
    }
}
