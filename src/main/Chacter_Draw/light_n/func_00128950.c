/* LightSetColor (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
char *func_001281A0(void *);
void func_002BDE38(void *, int);
void UpdateIntensity(void *);

void LightSetColor(void *a0, int a1) {
    char *p = func_001281A0(a0);

    func_002BDE38(p + 0x60, a1);
    UpdateIntensity(p);
}
