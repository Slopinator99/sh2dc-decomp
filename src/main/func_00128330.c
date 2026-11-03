/* LightSetParallel (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
int *func_001281A0(void);
void func_00298670(int *, int, int);
void LightSetDir(int, int);
void LightSetColor(int, int);

void LightSetParallel(int a0, int a1, int a2) {
    int *s0 = func_001281A0();

    func_00298670(s0, 0, 0xA0);
    *s0 = 1;
    LightSetDir(a0, a1);
    LightSetColor(a0, a2);
}
