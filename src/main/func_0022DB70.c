/* mcMakeSaveData (src/MC/mc.c, beta debug symbols, align) */
extern unsigned short D_011F335A;
extern int D_011F3300;
extern char D_011F3330[];
int mcEncodeStart();
int func_002984B8();

void mcMakeSaveData(void) {
    int t1;
    int t2;
    int c1;
    int c2;
    t1 = D_011F335A;
    D_011F335A = (t1 + 1);
    t2 = D_011F3300;
    c1 = func_002984B8((t2 + 1032), D_011F3330, 0x1fc0);
    c2 = mcEncodeStart();
    return;
}
