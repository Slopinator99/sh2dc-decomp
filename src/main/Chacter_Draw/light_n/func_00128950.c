/* LightSetColor (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
char *LightPointer(void *);
void sceVu0CopyVector(void *, int);
void UpdateIntensity(void *);

void LightSetColor(void *a0, int a1) {
    char *p = LightPointer(a0);

    sceVu0CopyVector(p + 0x60, a1);
    UpdateIntensity(p);
}
