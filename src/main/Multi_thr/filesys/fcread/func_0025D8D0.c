/* FcGetFileSize (src/Multi_thr/filesys/fcread.c, beta debug symbols, exact) */
int fsSync();
int warning_no_entry();
int FcFixFile();
int fcGetFileSize();

int FcGetFileSize(int a0) {
    int s0;
    int v0;
    int c1;
    int c2;
    int c3;
    int t1;
    int c4;
    s0 = a0;
    if (a0 != 0) goto L0025D8FC;
    c1 = warning_no_entry();
    v0 = 0;
    goto L0025D92C;
L0025D8FC:
    c2 = FcFixFile();
    v0 = c2;
    if (c2 == -1) goto L0025D920;
    c3 = fsSync(0, v0);
L0025D920:
    t1 = *(int *)(s0);
    c4 = fcGetFileSize(t1);
    v0 = c4;
L0025D92C:
    return v0;
}
