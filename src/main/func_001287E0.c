/* LightSetReflection (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
int func_001281A0();
int LightSetDir();
int LightSetColor();
int func_00298670();

void LightSetReflection(int a0, int a1, int a2) {
    int r1;
    
    r1 = func_001281A0();
    func_00298670(r1, 0, 160);
    *(int *)(r1 + 0) = 4;
    LightSetDir(a0, a1);
    LightSetColor(a0, a2);
}
