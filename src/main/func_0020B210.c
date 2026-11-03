/* mar_main_stand (src/Chacter/m3_maria_sub.c, beta debug symbols, fill) */
int mar_sub_flg_on();
int mar_sub_flg_check();
int mar_muteki_set();

void mar_main_stand(void) {
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    c1 = mar_sub_flg_on(4);
    if (c1 == 0) goto L0020B240;
    c2 = mar_sub_flg_check(2);
    goto L0020B268;
L0020B240:
    c3 = mar_sub_flg_on(1);
    if (c3 == 0) goto L0020B268;
    c4 = mar_sub_flg_check(0);
    c5 = mar_muteki_set();
L0020B268:
    return;
}
