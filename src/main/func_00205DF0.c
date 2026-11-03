/* upper_fall (src/Chacter/m3_play_common.c, beta debug symbols, align) */
extern int D_003FF810;
extern int D_003FF800;
void func_001075C0();
void func_00113B40();

void func_00205DF0(void) {
    if (D_003FF810 & 2) {
        func_001075C0(&D_003FF800, 1);
        func_00113B40();
    }
}
