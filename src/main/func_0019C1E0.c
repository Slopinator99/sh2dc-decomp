/* shTSKFreeTaskLine (src/taskman/shtskman.c, beta debug symbols, exact) */
extern int D_010F6BF0[];
int func_0019C090();

void func_0019C1E0(unsigned char a0) {
    int *s = &D_010F6BF0[a0];
    int a = *(int *)(*s + 4);

    while (a != *s) {
        a = func_0019C090(a);
    }
}
