/* mar_sub_flg_check (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
extern int D_011C1A40;
extern unsigned char D_011C1A3A;
extern char pmaria_sub_status_flag[];
int mar_sub_st_set();
int mar_sub_flg_set();

void mar_sub_flg_check(int a0) {
    int s0;
    int t1;
    int t2;
    int c1;
    int c2;
    t1 = D_011C1A40;
    s0 = a0;
    if (t1 != 0) goto L0020B024;
    t2 = D_011C1A3A;
    if (t2 == s0) goto L0020B024;
    c1 = mar_sub_st_set(a0, pmaria_sub_status_flag);
    c2 = mar_sub_flg_set(s0, pmaria_sub_status_flag);
L0020B024:
    return;
}
