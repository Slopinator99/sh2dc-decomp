/* viBufFlush (src/movie/pss_vibuf.c, beta debug symbols, exact) */
void func_002A9060();
void func_001E9DF0();

void func_00282DA0(char *a0) {
    func_002A9060(*(int *)(a0 + 0x40));
    *(int *)(a0 + 0x14) = ((*(int *)(a0 + 0x14) + 0x7FF) / 2048) * 2048;
    func_001E9DF0(*(int *)(a0 + 0x40));
}
