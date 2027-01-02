/* LightGetReflectionColor (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
extern char D_004515D0[];
extern void sceVu0CopyVector(int, void *);

void LightGetReflectionColor(int p0) {
    sceVu0CopyVector(p0, (void *)D_004515D0);
}
