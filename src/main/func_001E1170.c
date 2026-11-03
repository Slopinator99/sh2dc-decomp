/* combine_item_use (src/Item/otn_itemmain.c, beta debug symbols, exact) */
extern short D_01180CEC;
extern short D_01180CEE;
extern short D_01137C90;
extern short D_01137C92;
extern short D_01137C94;
extern char D_01180D0C;
extern char D_01180D0D;
extern char D_01180D0E;
extern char D_01180CC0;
extern short D_01180CF0;
int ItemEventCheck();

void combine_item_use(int a0) {
    int s0;
    int t1;
    int t2;
    int c1;
    int t3;
    int t4;
    int c2;
    int t5;
    int t6;
    int t7;
    int t8;
    int c3;
    int t9;
    t1 = D_01180CEC;
    t2 = D_01180CEE;
    c1 = ItemEventCheck(a0, t1, t2);
    s0 = a0;
    if (c1 == -1) goto L001E121C;
    t3 = D_01180CEC;
    t4 = D_01180CEE;
    c2 = ItemEventCheck(s0, t3, t4);
    if (c2 == -2) goto L001E121C;
    D_01137C90 = s0;
    t5 = D_01180CEC;
    D_01137C92 = t5;
    t6 = D_01180CEE;
    D_01137C94 = t6;
    D_01180D0C = 1;
    D_01180D0D = 1;
    D_01180D0E = 8;
    goto L001E1264;
L001E121C:
    t7 = D_01180CEC;
    t8 = D_01180CEE;
    c3 = ItemEventCheck(s0, t7, t8);
    if (c3 == -1) goto L001E1258;
    D_01180CC0 = 3;
    goto L001E1264;
L001E1258:
    D_01180CC0 = 1;
L001E1264:
    t9 = D_01180CEE;
    if (t9 == 0) goto L001E1284;
    D_01180CF0 = s0;
    goto L001E128C;
L001E1284:
    D_01180CEE = s0;
L001E128C:
    return;
}
