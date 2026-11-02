/* CC: ee-gcc -O2 -G8 */
extern char *D_011F5C50;

int func_002412A0(void) {
    int r = -1;

    if (*(short *)(D_011F5C50 + 0xC) != 0) {
        r = 1;
    }
    return r;
}
