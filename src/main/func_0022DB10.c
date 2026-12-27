#include "version.h"
extern char *D_011F3300;
extern char D_003C8A58[];
extern char D_00377708[];
void func_0029AF08();

#if defined(VERSION_2001) && !defined(VERSION_PAL)
void func_0022DB10(char *a)
{
    char *d;
    char *s;
    d = D_011F3300 + 0x20034;
    s = D_00377708;
    *d = '/';
    d++;
    while (*s != 0) {
        *d = *s;
        s++;
        d++;
    }
    s = a;
    while (*s != 0) {
        *d = *s;
        s++;
        d++;
    }
    *d = '/';
    d++;
    s = D_00377708;
    while (*s != 0) {
        *d = *s;
        s++;
        d++;
    }
    s = a;
    while (*s != 0) {
        *d = *s;
        s++;
        d++;
    }
    *d = 0;
}
#else
void func_0022DB10(int a0) {
    func_0029AF08(D_011F3300 + V2001(0x2B9D4, 0x20034), D_003C8A58, D_00377708, a0, D_00377708, a0);
}
#endif
