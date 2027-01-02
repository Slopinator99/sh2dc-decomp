/* fs_checkReadAlign: the original name is static and used in several files, so the file stands in front of it */
/* checkReadAlign (src/Multi_thr/filesys/fileserv.c, beta debug symbols, exact) */

void wrapPrintf(char *, int);

void fs_checkReadAlign(int a0) {
    if ((a0 & 0x3F) != 0) {
        wrapPrintf("fileserv.c:493> buffer alignment error! 0x%08x\n", a0);
        for (;;) {
        }
    }
}
