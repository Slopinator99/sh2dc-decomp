/* pssInit (src/movie/pss_main.c, beta debug symbols, fill) */
extern int D_003A7E80;
extern int D_01222EB8;
extern int D_01222EC4;
extern char D_011C1E80[];
int func_001BE010();
int func_001DAA30();
int func_00206880();
int func_0026EB60();
int func_0027FA00();

void func_00280AA0(void) {
    int c1;
    int c2;
    int c3;
    int c4;
    int t1;
    int c5;
    c1 = func_001DAA30(1);
    if (c1 != 0) goto L00280AD0;
    D_003A7E80 = 1;
    goto L00280AD8;
L00280AD0:
    D_003A7E80 = 0;
L00280AD8:
    D_01222EB8 = 0;
    c2 = func_0027FA00();
    c3 = func_00206880(1);
    c4 = func_001BE010();
    t1 = D_01222EC4;
    if (t1 == 0) goto L00280B1C;
    c5 = func_0026EB60(D_011C1E80);
L00280B1C:
    return;
}
