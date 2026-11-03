/* shIopLoadMod (src/Multi_thr/filesys/iopload.c, beta debug symbols, exact) */
extern char D_003C3DE0[];

int func_001C6830(char *, char *);
int func_001C77B0(char *, int, char *);

int func_001C70F0(char *a0) {
    char buf[0x100];
    int r;

    if (a0 != 0 && *a0 != 0 && func_001C6830(buf, a0) != 0) {
        r = func_001C77B0(buf, 0, D_003C3DE0);
    }
    return r;
}
