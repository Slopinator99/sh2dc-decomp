/* LightSetPos (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
extern int LightPointer(void);
extern void sceVu0CopyVector(int, int);

void LightSetPos(int a, int b) {
    sceVu0CopyVector(LightPointer() + 0x20, b);
}
