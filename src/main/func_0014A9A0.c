/* enSetAnimeCount (src/Enemy/en_common.c, beta debug symbols, exact) */
char *func_00120DB0();

void func_0014A9A0(char *a0, int a1) {
    char *v = func_00120DB0(*(int *)(a0 + 0x20));
    int a = *(unsigned short *)(v + 2);

    *(int *)(a0 + 0x10) |= 0x80;
    *(int *)(a0 + 0x18) = (a1 * (a * 2400)) >> 12;
}
