/* mar_main_alert (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
int mar_sub_flg_on();
int mar_sub_flg_check();
int mar_muteki_set();

void mar_main_alert(void) {
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    c1 = mar_sub_flg_on(8);
    if (c1 == 0) goto L0020B3D0;
    c2 = mar_sub_flg_check(3);
    goto L0020B3F8;
L0020B3D0:
    c3 = mar_sub_flg_on(1);
    if (c3 == 0) goto L0020B3F8;
    c4 = mar_sub_flg_check(0);
    c5 = mar_muteki_set();
L0020B3F8:
    return;
}
