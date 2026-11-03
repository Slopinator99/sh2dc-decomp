int mar_sub_flg_on();
int mar_sub_flg_check();
int mar_muteki_set();

void func_0020B420(void) {
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    c1 = mar_sub_flg_on(16);
    if (c1 == 0) goto L0020B450;
    c2 = mar_sub_flg_check(4);
    goto L0020B478;
L0020B450:
    c3 = mar_sub_flg_on(1);
    if (c3 == 0) goto L0020B478;
    c4 = mar_sub_flg_check(0);
    c5 = mar_muteki_set();
L0020B478:
    return;
}
