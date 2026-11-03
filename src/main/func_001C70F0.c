/* shIopLoadMod (src/Multi_thr/filesys/iopload.c, beta debug symbols, exact) */
extern char D_003C3DE0[];

int shPathMakeIop(char *, char *);
int shSifLoadModuleR(char *, int, char *);

int shIopLoadMod(char *a0) {
    char buf[0x100];
    int r;

    if (a0 != 0 && *a0 != 0 && shPathMakeIop(buf, a0) != 0) {
        r = shSifLoadModuleR(buf, 0, D_003C3DE0);
    }
    return r;
}
