/* shTSKSetTask (src/taskman/shtskman.c, beta debug symbols, exact) */
extern int D_010F6BF0[];

int shTSKSetTaskPrev(int, int);

int shTSKSetTask(int a0, int a1) {
    return shTSKSetTaskPrev(D_010F6BF0[a1 & 0xFF], a0);
}
