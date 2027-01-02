/* mcSetExtraFileName: the original name, found by its place between known functions and by its code */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
extern char D_00377708[];
void sprintf();

#if defined(VERSION_2001) && !defined(VERSION_PAL)
void mcSetExtraFileName(char *a)
{
    char *d;
    char *s;
    d = (char *)D_011F3300->fname;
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
void mcSetExtraFileName(int a0) {
    sprintf(D_011F3300->fname, "/%s%s/%s%s", D_00377708, a0, D_00377708, a0);
}
#endif
