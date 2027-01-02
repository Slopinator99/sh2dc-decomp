/* fcReadPartMerged: a name of ours, the original name is not known */
int fsRequestReadPart();
int fcFixFile();
int warning_no_entry();
int file_trans_merge_to_direct();

int fcReadPartMerged(int a0, int a1, int a2, int a3) {
    int s1;
    int s2;
    int s3;
    int v0;
    int c1;
    int t1;
    int c2;
    int c3;
    int c4;
    s3 = a1;
    s2 = a2;
    s1 = a3;
    if (a0 != 0) goto L0025DA80;
    c1 = warning_no_entry();
    v0 = -1;
    goto L0025DAB0;
L0025DA80:
    t1 = *(int *)(a0);
    c2 = file_trans_merge_to_direct();
    c3 = fcFixFile(t1);
    c4 = fsRequestReadPart(t1, s3, s2, s1);
    v0 = c4;
L0025DAB0:
    return v0;
}
