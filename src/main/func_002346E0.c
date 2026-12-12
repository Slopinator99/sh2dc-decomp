/* CFLAGS: -O2,p */
extern unsigned int D_011F3310;
extern char D_01148FC0[];
extern char D_011C1E80[];
extern int D_0116906C;
char *fontGetMesAdr(char *tbl, unsigned short mes);
void fontPrintStrWide(char *s, int x, short y, int w, int h);

void func_002346E0(int mes, int y) {
    int save;
    int o;

    if (D_011F3310 & 0x40) {
        save = *(int *)&D_01148FC0[o = 0x200AC];
        D_0116906C = 0x100;
        fontPrintStrWide(fontGetMesAdr(D_011C1E80, mes), 0x100, y, 0xB4, 0xB4);
        D_0116906C = save;
    }
}
