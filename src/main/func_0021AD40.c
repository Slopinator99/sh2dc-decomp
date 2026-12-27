/* CFLAGS: -O2,p */
/* Draws the four rank digits (dicSetStr + fontSetMes), per D_01236255 mode */
#include "version.h"
extern unsigned char D_01236255;
extern unsigned char D_01137C30[];
int func_001773F0(char *s);
void func_001C3D40(int i, int v);

void func_0021AD40(void) {
    char buf[4];
    int i;
    int n;
    unsigned char c;

    switch (D_01236255) {
    case 0:
    case 1:
        for (i = 0; i < 4; i++) {
            n = D_01137C30[i] + 1;
            buf[0] = n / 10 + '0';
            buf[1] = n % 10 + '0';
            buf[2] = 0;
            func_001C3D40(i, func_001773F0(buf));
        }
        break;
    case 2:
        for (i = 0; i < 4; i++) {
            c = D_01137C30[i];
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
            func_001C3D40(i, func_001773F0(buf));
        }
        break;
    default:
        for (i = 0; i < 4; i++) {
            c = D_01137C30[i];
            if (c + 1 >= 10) {
                buf[0] = c + 0x58;
                buf[V2001(1, 2)] = 0;
            } else {
                buf[0] = c + '1';
                buf[1] = 0;
            }
            func_001C3D40(i, func_001773F0(buf));
        }
        break;
    }
}
