/* viBufFlush (src/movie/pss_vibuf.c, beta debug symbols, exact) */
void WaitSema();
void func_001E9DF0();

void viBufFlush(char *a0) {
    WaitSema(*(int *)(a0 + 0x40));
    *(int *)(a0 + 0x14) = ((*(int *)(a0 + 0x14) + 0x7FF) / 2048) * 2048;
    func_001E9DF0(*(int *)(a0 + 0x40));
}
