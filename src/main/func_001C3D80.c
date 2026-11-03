/* fontCopyMessage (src/Font/font.c, beta debug symbols, exact) */
void fontCopyMessage(unsigned short *a0, unsigned short *a1) {
    unsigned short c;

    do {
        c = *a1++;
        *a0++ = c;
    } while (c != 0xFFFF);
}
