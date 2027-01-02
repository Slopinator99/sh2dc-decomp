/* LightGetNthViewNLM (src/Chacter_Draw/light_n.c, beta debug symbols, fill) */
extern char D_00450C80[];
extern void sceVu0CopyMatrix(int, char *);

void LightGetNthViewNLM(int a, int b) {
    sceVu0CopyMatrix(a, D_00450C80 + b * 64 + 0x810);
}
