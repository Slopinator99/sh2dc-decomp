/* fontSetMes (src/Font/font.c, beta debug symbols, fill) */
extern char D_01148FC0[];
void fontCopyMessage();

void fontSetMes(int a0) {
    fontCopyMessage(D_01148FC0 + a0 * 128 + 0x20A52);
}
