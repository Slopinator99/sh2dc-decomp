/* enAnimeReverse (src/Enemy/en_common.c, beta debug symbols, exact) */
char *func_00120DB0();

void func_0014A930(char *a0) {
    char *v = func_00120DB0(*(int *)(a0 + 0x20));
    short h = *(short *)(a0 + 0xC);

    if (h > 0) {
        *(short *)(a0 + 0xC) = -h;
        if (*(int *)(a0 + 0x14) == 0) {
            *(int *)(a0 + 0x14) = *(unsigned short *)(v + 2) * 2400;
        }
    }
}
