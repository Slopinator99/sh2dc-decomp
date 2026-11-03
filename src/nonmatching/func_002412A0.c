/* CC: ee-gcc -O2 -G8 */
extern char *NowDrawEnvData;

int func_002412A0(void) {
    int r = -1;

    if (*(short *)(NowDrawEnvData + 0xC) != 0) {
        r = 1;
    }
    return r;
}
