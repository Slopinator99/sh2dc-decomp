/* checkReadAlign (src/Multi_thr/filesys/fileserv.c, beta debug symbols, exact) */
extern char D_003C3DB0[];

void func_001EA410(char *, int);

void func_001C6EE0(int a0) {
    if ((a0 & 0x3F) != 0) {
        func_001EA410(D_003C3DB0, a0);
        for (;;) {
        }
    }
}
