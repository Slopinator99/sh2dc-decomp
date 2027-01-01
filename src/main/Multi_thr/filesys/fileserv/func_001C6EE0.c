/* checkReadAlign (src/Multi_thr/filesys/fileserv.c, beta debug symbols, exact) */

void func_001EA410(char *, int);

void func_001C6EE0(int a0) {
    if ((a0 & 0x3F) != 0) {
        func_001EA410("fileserv.c:493> buffer alignment error! 0x%08x\n", a0);
        for (;;) {
        }
    }
}
