/* CFLAGS: -O2,p */
/* EvProgEmptyBox (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int func_0011FF20();
int func_001B6050();
int func_001B6990();
int func_001B61C0();
int func_001B69D0();
int func_001B57F0();
int func_001F0F30();
extern int D_003FF780;
extern int D_01137718;
extern int D_01137720;
extern char D_003D2798[];

int func_00239EC0(void) {
    switch (D_01137720) {
    case 0:
        func_0011FF20(D_003FF780, 1);
        D_01137720 = 2;
        D_01137718 = 0;
        break;
    case 2:
        if (func_001B6050(0, D_003D2798, 0) != 0) {
            D_01137720 = 0xF;
            D_01137718 = 0;
        }
        break;
    case 15:
        func_001B6990();
        func_001B61C0();
        func_001B69D0();
        if (func_001B57F0(8) != 0) {
            D_01137720 = 4;
            D_01137718 = 0;
        }
        break;
    case 4:
        func_001B6990();
        func_001B61C0();
        func_001B69D0();
        if (func_001F0F30() != 0) {
            D_01137720 = 0xD;
            D_01137718 = 0;
        }
        break;
    case 13:
        func_0011FF20(D_003FF780, 0);
        return 1;
    }
    return 0;
}
