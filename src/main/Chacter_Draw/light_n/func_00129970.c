/* LightGetNthViewNHM (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
extern char D_00451620[];
extern void sceVu0CopyMatrix(int, void *);

void LightGetNthViewNHM(int p0) {
    sceVu0CopyMatrix(p0, (void *)D_00451620);
}
