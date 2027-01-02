/* CC: ee-gcc -O2 -G0 */
/* kputchar: a name of ours, the original name is not known */
extern int D_003B11A8;
extern char D_01F1E080[];
void deci2Kputs(char *);
void kputchar(int c)
{
    if (D_003B11A8 >= 0x7E) {
        D_003B11A8 = 0;
        D_01F1E080[0x7F] = 0;
        deci2Kputs(D_01F1E080);
    }
    if (c == '\n') {
        int i = D_003B11A8;
        D_003B11A8 = 0;
        D_01F1E080[i] = c;
        D_01F1E080[i + 1] = 0;
        deci2Kputs(D_01F1E080);
        return;
    }
    D_01F1E080[D_003B11A8++] = c;
}
