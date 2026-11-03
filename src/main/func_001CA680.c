/* key_index (src/Multi_thr/boot/bootopt.c, beta debug symbols, exact) */
int func_001CA680(int a0) {
    if (a0 >= 0x61 && a0 < 0x7B) {
        a0 -= 0x47;
    } else if (a0 >= 0x41 && a0 < 0x5B) {
        a0 -= 0x41;
    } else {
        a0 = -1;
    }
    return a0;
}
