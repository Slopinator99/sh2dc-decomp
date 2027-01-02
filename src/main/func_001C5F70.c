/* fsCmdReadPart: the original name, found by its place between known functions and by its code */
#include "jp_as_eu.h"
#include "version.h"
typedef struct T {
    char c;
    int w4;
    int w8;
    int wC;
} T;


#if defined(VERSION_2001) && !defined(VERSION_PAL)
int ___fsCmdRead(T *, int);
#else
int ___fsCmdRead(T *, int, int);
#endif


int fsCmdReadPart(int a0, int a1, int a2, int a3) {
    T t;

    t.c = 0x50;
    t.w4 = a0;
    t.w8 = a2;
    t.wC = a3;

#if defined(VERSION_2001) && !defined(VERSION_PAL)
    return ___fsCmdRead(&t, a1);
#else
    return ___fsCmdRead(&t, a1, 0);
#endif

}
