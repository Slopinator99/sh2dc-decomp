/* DdsReadShort (src/Event/demoview.c, beta debug symbols, exact) */
extern char *D_01144548;

short DdsReadShort(void) {
    char b[2];

    b[0] = *D_01144548++;
    b[1] = *D_01144548++;
    return *(short *)b;
}
