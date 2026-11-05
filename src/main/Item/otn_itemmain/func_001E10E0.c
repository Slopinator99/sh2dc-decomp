/* event_item_use (src/Item/otn_itemmain.c, beta debug symbols, exact) */
extern short D_01137C90;
extern short D_01137C92;
extern short D_01137C94;
extern char D_01180D0C;
extern char D_01180D0D;
extern char D_01180D0E;
extern char D_01180CC0;
int ItemEventCheck();

void event_item_use(int a0) {
    int s0;
    int c1;
    c1 = ItemEventCheck(a0, 0, 0);
    s0 = a0;
    if (c1 == -1) goto L001E114C;
    D_01137C90 = s0;
    D_01137C92 = 0;
    D_01137C94 = 0;
    D_01180D0C = 1;
    D_01180D0D = 1;
    D_01180D0E = 8;
    goto L001E1158;
L001E114C:
    D_01180CC0 = 1;
L001E1158:
    return;
}
