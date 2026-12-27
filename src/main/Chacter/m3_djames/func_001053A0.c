#include "version.h"
extern char *D_003FF780;
extern unsigned int D_01137C60;
extern unsigned char D_003FFCAC;
int func_00279170(void);
int *func_0011ED60(unsigned short, int);
void func_0012A200(char *, int, int, int);
void func_001053A0(char *a0) {
    int s;
    int b;
    int c;
    int *p;
    if ((*(int *)(D_003FF780 + 4) & 0x8000) || !((D_01137C60 >> V2001(18, 15)) & 1)) c = 0;
    else c = 0x15;
    if (*(short *)(a0 + 0x10) == 0x103) {
        b = 0;
        s = 0;
    } else {
        b = 0;
        switch (D_003FFCAC) {
        case 0: s = 3; break;
        case 1: s = 7; break;
        case 2:
        case 3: s = 8; break;
        case 4: s = 11; break;
        case 5: s = 10; break;
        case 6: s = 9; break;
        case 8: s = 12; break;
        case 7: s = 13; break;
        }
    }
    if (func_00279170()) {
        p = func_0011ED60(D_003FFCAC + 0x800, -1);
        if (p && !(p[1] & 0x10)) {
            b = 0;
            s = 3;
        }
    }
    func_0012A200(a0, b, s, c);
}
