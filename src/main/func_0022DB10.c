/* mcMakeFilePath: a name of ours, the original name is not known */
#include "version.h"
extern char *D_011F3300;
extern char D_00377708[];
void sprintf();

#if defined(VERSION_2001) && !defined(VERSION_PAL)
void mcMakeFilePath(char *a)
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
void mcMakeFilePath(int a0) {
    sprintf(D_011F3300 + V2001(0x2B9D4, 0x20034), "/%s%s/%s%s", D_00377708, a0, D_00377708, a0);
}
#endif
