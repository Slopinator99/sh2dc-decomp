/* shCharacterSetPlayer (src/Chacter/m3_sc.c, beta debug symbols, exact) */
extern int D_00406598;
extern int D_00406594;

void func_0011E6D0(void);
void func_0011E690(void);
void func_00112810(void);

void func_0011ECF0(int a0) {
    if (a0 == 0) {
        D_00406598 = a0;
        D_00406594 = a0;
    } else {
        D_00406598 = a0;
        func_0011E6D0();
        func_0011E690();
        func_00112810();
    }
}
