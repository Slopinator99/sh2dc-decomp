/* LightSetPos (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
extern int func_001281A0(void);
extern void func_002BDE38(int, int);

void LightSetPos(int a, int b) {
    func_002BDE38(func_001281A0() + 0x20, b);
}
