/* shSifLoadModuleR (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
extern char D_003C3DF0[];

int func_001C7730(int, int, int);
void func_001D1B60(int, char *);
void func_001C8C30(int);

void func_001C77B0(int a0, int a1, int a2) {
    int n = 0x14;
    int i;

    while (func_001C7730(a0, a1, a2) < 0) {
        if (n-- < 0) {
            char *s = D_003C3DF0;

            func_001D1B60(1, s);
            n = 0x14;
        }
        for (i = 0x3C; i > 0; i--) {
            func_001C8C30(0);
        }
    }
}
