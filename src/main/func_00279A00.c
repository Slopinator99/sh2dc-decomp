/* PlayerEventMoveIsEnd (src/Chacter/m3_play_event.c, beta debug symbols, align) */
extern unsigned char D_003FF7FA;
extern unsigned char D_003FF7FC;
int func_00107660();
int func_00279A80();

int func_00279A00(void) {
    int v0;
    int t1;
    int c1;
    int c2;
    int t2;
    int c3;
    t1 = D_003FF7FA;
    if (t1 != 0) goto L00279A40;
    c1 = func_00107660(2);
    if (c1 != 0) goto L00279A40;
    c2 = func_00107660(64);
    if (c2 == 0) goto L00279A50;
L00279A40:
    t2 = D_003FF7FC;
    if (t2 != 0) goto L00279A64;
L00279A50:
    c3 = func_00279A80();
    v0 = 1;
    goto L00279A68;
L00279A64:
    v0 = 0;
L00279A68:
    return v0;
}
