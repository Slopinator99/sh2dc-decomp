/* CFLAGS: -O2,p */
typedef struct {
    unsigned int w[8];
} PadWords;
extern PadWords D_011F26A0;
void dbFontPrintStub(char *fmt, ...);

void printR_paddata(unsigned char *pad) {
    PadWords d = D_011F26A0;
    int i;

    for (i = 31; i >= 0; i--) {
        d.w[i / 4] <<= 8;
        d.w[i / 4] |= pad[i];
    }
    dbFontPrintStub("%08x %08x\n%08x %08x\n%08x %08x\n%08x %08x\n", d.w[1], d.w[0], d.w[3], d.w[2], d.w[5], d.w[4], d.w[7], d.w[6]);
}
