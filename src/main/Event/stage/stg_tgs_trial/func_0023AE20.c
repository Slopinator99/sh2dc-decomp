/* CFLAGS: -O2,p */
/* EvProgElevatorButton (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int func_0011FF20();
int func_002794A0();
int func_001B6050();
int func_001B6990();
int func_001B61C0();
int func_001B6D00();
int func_001B69D0();
int func_0023B1F0(void);
int func_0023B420();
int func_001D1100();
int func_0019A640();
void func_00198A60(int a, int b, float c);
float func_00206960(void);
extern int D_003FF780;
extern int D_01137718;
extern int D_01137720;
extern float D_01137700;
extern float D_011376E8;
extern float D_011376F0;
extern unsigned int D_011377B0;
extern char D_003D2780[];
extern char D_003D2790[];

int func_0023AE20(void) {
    switch (D_01137720) {
    case 0:
        func_0011FF20(D_003FF780, 1);
        func_002794A0(0x65);
        D_01137700 = 0.0f;
        D_011376E8 = 0.0f;
        D_011376F0 = 0.0f;
        D_01137720 = 2;
        D_01137718 = 0;
        break;
    case 2:
        if (func_001B6050(0, D_003D2780, D_003D2790) != 0) {
            D_01137720 = 8;
            D_01137718 = 0;
        }
        break;
    case 8:
        func_001B6990();
        func_001B61C0();
        func_001B6D00(0);
        func_001B69D0();
        func_0023B1F0();
        if (((D_011377B0 >> 23) & 1) || ((D_011377B0 >> 22) & 1) || ((D_011377B0 >> 21) & 1)) {
            D_01137720 = 7;
            D_01137718 = 0;
        } else if (func_001D1100(0, 0x20000000000000LL) != 0) {
            D_01137720 = 0xD;
            D_01137718 = 0;
        }
        break;
    case 7:
        D_01137700 += 1.5f * func_00206960();
        if (!(D_01137700 <= 1.0f)) {
            D_01137700 = 1.0f;
        }
        func_001B6990();
        func_001B61C0();
        func_0023B420();
        func_001B69D0();
        if (1.0f == D_01137700) {
            D_01137700 = 0.0f;
            if ((((D_011377B0 >> 19) & 1) && ((D_011377B0 >> 23) & 1)) ||
                (((D_011377B0 >> 18) & 1) && ((D_011377B0 >> 22) & 1))) {
                D_01137720 = 0xD;
                D_01137718 = 0;
            } else {
                D_01137720 = 0x10;
                D_01137718 = 0;
                D_01137700 = 0.0f;
                func_00198A60(0x4A43, 0, 1.0f);
                func_002794A0(0x65);
            }
        }
        break;
    case 16:
        D_01137700 += func_00206960();
        if (!(D_01137700 <= 3.0f)) {
            func_0019A640(0x4A43);
            func_00198A60(0x4A44, 0, 1.0f);
            D_01137720 = 0xD;
            D_01137718 = 0;
        }
        break;
    case 13:
        func_0011FF20(D_003FF780, 0);
        D_011377B0 &= ~0x80000;
        D_011377B0 &= ~0x40000;
        return 1;
    }
    return 0;
}
