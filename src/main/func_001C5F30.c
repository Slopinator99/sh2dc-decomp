/* fsCmdRead: the original name, found by its place between known functions and by its code */
#include "jp_as_eu.h"
#include "version.h"
extern int D_003CC700;


#if defined(VERSION_2001) && !defined(VERSION_PAL)
int ___fsCmdRead(int, int);
#else
int ___fsCmdRead(int, int, int);
#endif


int fsCmdRead(int a0, int a1) {
    if (a0 == D_003CC700) {
        return 0;
    }

#if defined(VERSION_2001) && !defined(VERSION_PAL)
    return ___fsCmdRead(a0, a1);
#else
    return ___fsCmdRead(a0, a1, 0);
#endif

}
