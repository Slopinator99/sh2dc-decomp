/* FcRead (src/Multi_thr/filesys/fcread.c, beta debug symbols, exact) */
int fcRead();
int fcFixFile();
int warning_no_entry();
int file_trans_merge_to_direct();

int FcRead(int a0, int a1) {
    int s1;
    int v0;
    int c1;
    int t1;
    int c2;
    int c3;
    int c4;
    s1 = a1;
    if (a0 != 0) goto L0025D970;
    c1 = warning_no_entry();
    v0 = -1;
    goto L0025D998;
L0025D970:
    t1 = *(int *)(a0);
    c2 = file_trans_merge_to_direct();
    c3 = fcFixFile(t1);
    c4 = fcRead(t1, s1);
    v0 = c4;
L0025D998:
    return v0;
}
