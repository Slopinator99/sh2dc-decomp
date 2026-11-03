/* LightSetParallel (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
int *func_001281A0(void);
void func_00298670(int *, int, int);
void func_001288B0(int, int);
void func_00128950(int, int);

void func_00128330(int a0, int a1, int a2) {
    int *s0 = func_001281A0();

    func_00298670(s0, 0, 0xA0);
    *s0 = 1;
    func_001288B0(a0, a1);
    func_00128950(a0, a2);
}
