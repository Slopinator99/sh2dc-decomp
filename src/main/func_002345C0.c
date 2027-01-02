/* CFLAGS: -O2,p */
/* mcPrintFreeSize: a name of ours, the original name is not known */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
extern unsigned char D_01236266;
extern char D_PAL_003B96C8[];
extern char D_003C8B48[];
int sprintf(char *buf, const char *fmt, ...); /* sprintf */
unsigned short *dicSetStr(char *s);            /* dicSetStr */
void fontSetColorTable(int a);
void fontSetMes(int a, unsigned short *s);       /* fontSetMes */
void mcPrintMessage(int x, int y, short z);

void mcPrintFreeSize(signed char slot) {
    char buf[8];
    int n;

    if (D_011F3300->type[slot] != 2 || D_011F3300->format[slot] == 0) {
        return;
    }
    n = D_011F3300->free[slot] - PAL(2, V2001(0, 2));
    if (n < 0) {
        n = 0;
    }
    fontSetColorTable(0);
    sprintf(buf, V2001S("%s%d", "%s%d", D_PAL_003B96C8), D_01236266 ? "\\h" : D_003C8B48, n);
    fontSetMes(0, dicSetStr(buf));
    mcPrintMessage(0x48, 0x100, V2001S((D_01236266 ? 8 : 0) + 0x1B8, (D_01236266 ? 8 : 0) + 0x1B8, 0x1B8));
}
