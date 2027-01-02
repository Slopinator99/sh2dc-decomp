/* CFLAGS: -O2,p */
/* memoSetCodeMessages: a name of ours, the original name is not known */
/* Draws the four rank digits (dicSetStr + fontSetMes), per D_01236255 mode */
#include "version.h"
extern unsigned char D_01236255;
extern unsigned char msg_station[];
int dicSetStr(char *s);
void fontSetMes(int i, int v);

void memoSetCodeMessages(void) {
    char buf[4];
    int i;
    int n;
    unsigned char c;

    switch (D_01236255) {
    case 0:
    case 1:
        for (i = 0; i < 4; i++) {
            n = msg_station[i] + 1;
            buf[0] = n / 10 + '0';
            buf[1] = n % 10 + '0';
            buf[2] = 0;
            fontSetMes(i, dicSetStr(buf));
        }
        break;
    case 2:
        for (i = 0; i < 4; i++) {
            c = msg_station[i];
            n = c + 1;
            if (n >= 20) {
                buf[0] = 'X';
                buf[1] = 'X';
                buf[2] = 0;
            } else if (n >= 10) {
                if (i & 1) {
                    buf[0] = 'X';
                    buf[1] = n % 10 + '0';
                    buf[2] = 0;
                } else {
                    buf[0] = 'V';
                    buf[1] = 'V';
                    buf[2] = n % 10 + '0';
                    buf[3] = 0;
                }
            } else {
                buf[0] = c + '1';
                buf[1] = 0;
            }
            fontSetMes(i, dicSetStr(buf));
        }
        break;
    default:
        for (i = 0; i < 4; i++) {
            c = msg_station[i];
            if (c + 1 >= 10) {
                buf[0] = c + 0x58;
                buf[V2001(1, 2)] = 0;
            } else {
                buf[0] = c + '1';
                buf[1] = 0;
            }
            fontSetMes(i, dicSetStr(buf));
        }
        break;
    }
}
