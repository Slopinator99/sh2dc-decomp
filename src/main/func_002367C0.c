/* CFLAGS: -O2,p --orig-mfc1 */
/* mcPrintBlinkMessage: a name of ours, the original name is not known */
#pragma fast_fptosi on
void fontSetColorDirect(int r, int g, int b, int a);
void fontSetAlpha(unsigned char a);
float mcGetBlinkRate(void);
void mcPutMes(int mes, int x, int y, int a, int b);

void mcPrintBlinkMessage(int mes) {
    fontSetColorDirect(0x80, 0x80, 0x20, 0x80);
    if ((short)mes == 27) {
        fontSetAlpha((int)(mcGetBlinkRate() * 128.0f));
    }
    mcPutMes(mes, 0x100, 0xEB, 1, 1);
    if (((mes << 16) >> 16) == 27) {
        fontSetAlpha(0x80);
    }
}
