/* shSifLoadModuleR (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern char D_003C3DF0[];

int shSifLoadModule(int, int, int);
void verbose(int, char *);
void shSyncVEnd(int);

void shSifLoadModuleR(int a0, int a1, int a2) {
    int n = 0x14;
    int i;

    while (shSifLoadModule(a0, a1, a2) < 0) {
        if (n-- < 0) {
            char *s = D_003C3DF0;

            verbose(1, s);
            n = 0x14;
        }
        for (i = 0x3C; i > 0; i--) {
            shSyncVEnd(0);
        }
    }
}
