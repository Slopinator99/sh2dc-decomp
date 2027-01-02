/* enemyIsPlayerOutOfBullets: a name of ours, the original name is not known */
extern unsigned short D_01137C74;
extern unsigned short D_01137C76;
extern unsigned short D_01137C78;
extern unsigned short D_01137C7A;
extern int D_01137C60;
extern unsigned short D_01137C7C;
extern unsigned short D_01137C7E;

int enemyIsPlayerOutOfBullets(void) {
    int v0;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int t8;
    t1 = D_01137C74;
    if (t1 != 0) goto L00145E80;
    t2 = D_01137C76;
    if (t2 != 0) goto L00145E80;
    t3 = D_01137C78;
    if (t3 != 0) goto L00145E30;
    t4 = D_01137C7A;
    if (t4 == 0) goto L00145E48;
L00145E30:
    t5 = D_01137C60;
    if ((((unsigned)t5 >> 6) & 1) != 0) goto L00145E80;
L00145E48:
    t6 = D_01137C7C;
    if (t6 != 0) goto L00145E68;
    t7 = D_01137C7E;
    if (t7 == 0) goto L00145E8C;
L00145E68:
    t8 = D_01137C60;
    if ((((unsigned)t8 >> 8) & 1) == 0) goto L00145E8C;
L00145E80:
    v0 = 0;
    goto L00145E90;
L00145E8C:
    v0 = 1;
L00145E90:
    return v0;
}
