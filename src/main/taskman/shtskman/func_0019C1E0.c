/* shTSKFreeTaskLine (src/taskman/shtskman.c, beta debug symbols, exact) */
extern int D_010F6BF0[];
int shTSKCutTask();

void shTSKFreeTaskLine(unsigned char a0) {
    int *s = &D_010F6BF0[a0];
    int a = *(int *)(*s + 4);

    while (a != *s) {
        a = shTSKCutTask(a);
    }
}
