/* sh2gde_Get_EyeDir (src/GFW/sh2_get_drawenv.c, beta debug symbols, exact) */
extern char D_0064DD70[];
extern void sceVu0CopyVector(int, void *);

void sh2gde_Get_EyeDir(int p0) {
    sceVu0CopyVector(p0, (void *)D_0064DD70);
}
