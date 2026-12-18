/* CC: ee-gcc -O2 -G0 */
extern int D_003B11A8;
extern char D_01F1E080[];
void func_002AA368(char *);
void func_002AA8E8(int c)
{
    if (D_003B11A8 >= 0x7E) {
        D_003B11A8 = 0;
        D_01F1E080[0x7F] = 0;
        func_002AA368(D_01F1E080);
    }
    if (c == '\n') {
        int i = D_003B11A8;
        D_003B11A8 = 0;
        D_01F1E080[i] = c;
        D_01F1E080[i + 1] = 0;
        func_002AA368(D_01F1E080);
        return;
    }
    D_01F1E080[D_003B11A8++] = c;
}
