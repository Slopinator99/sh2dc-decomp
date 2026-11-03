int mar_sub_flg_on();
int mar_sub_flg_check();
int mar_muteki_set();

void func_0020B500(void) {
    int c1;
    int c2;
    int c3;
    int c4;
    int c5;
    c1 = mar_sub_flg_on(0x100);
    if (c1 == 0) goto L0020B528;
    c2 = mar_sub_flg_check(8);
L0020B528:
    c3 = mar_sub_flg_on(1);
    if (c3 == 0) goto L0020B550;
    c4 = mar_sub_flg_check(0);
    c5 = mar_muteki_set();
L0020B550:
    return;
}
