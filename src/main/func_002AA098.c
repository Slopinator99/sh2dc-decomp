/* CC: ee-gcc -O2 -G0 */
/* iRotateThreadReadyQueue (kernel): named after the public Sony SDK function that does the same */
struct Q { int pad; unsigned int idx; struct { unsigned char a, b; } buf[512]; };
extern int D_003B11A0, D_01F1D860;
extern struct Q D_01F1D868;
void iSignalSema(int);
int iRotateThreadReadyQueue(unsigned int c)
{
    unsigned int i;

    if (c >= 0x80 || D_003B11A0 == 0)
        return -1;
    i = D_01F1D868.idx & 0x1FF;
    D_01F1D868.idx = i + 1;
    D_01F1D868.buf[i].a = 1;
    D_01F1D868.buf[i].b = c;
    iSignalSema(D_01F1D860);
    return c;
}
