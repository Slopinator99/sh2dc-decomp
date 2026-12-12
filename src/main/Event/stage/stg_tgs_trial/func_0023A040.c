/* CFLAGS: -O2,p */
/* EvProgOnlyNeedle (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int func_0011FF20();
int func_002794A0();
int func_00279410();
int func_001208A0();
int func_001B57F0();
int func_00120940();
int func_00120A10();
extern int D_003FF780;
extern int D_01137718;
extern int D_01137720;

int func_0023A040(void) {
    switch (D_01137720) {
    case 0:
        func_0011FF20(D_003FF780, 1);
        func_002794A0(0x4E21);
        D_01137720 = 0x10;
        D_01137718 = 0;
        break;
    case 16:
        if (func_00279410() != 0) {
            func_001208A0(D_003FF780);
            D_01137720 = 0xF;
            D_01137718 = 0;
        }
        break;
    case 15:
        if (func_001B57F0(15, 1) != 0) {
            func_00120940(D_003FF780);
            D_01137720 = 1;
            D_01137718 = 0;
        }
        break;
    case 1:
        if (func_00120A10(D_003FF780) != 0) {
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
