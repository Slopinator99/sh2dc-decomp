/* spkDmaWaittoSPR (src/Fog/spack.c, beta debug symbols, fill) */
void spkDmaWaittoSPR(int a0) {
    int i = 0;

    if (a0 == 0) {
        a0 = 0x1000000;
    }
    while ((*(volatile int *)0x1000D400 & 0x100) != 0) {
        if (++i > a0) {
            break;
        }
    }
}
