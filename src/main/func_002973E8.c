/* CC: ee-gcc -O2 -G0 */
/* getopt (newlib): named after the public library source */
#include "types.h"

/* getopt from the BSD C library (newlib) */
extern s32 D_01F25428, D_01F2542C, D_003AE690, D_003AE694; extern char *D_01F25430; extern char *D_003AE698; extern char D_003CA138[]; typedef struct { s32 a, b, c, d; } Re; extern Re *D_003AE98C;
char *strchr(const char *, s32); s32 fprintf();
s32 getopt(s32 nargc, char **nargv, char *ostr) {
    char *oli;
    if (D_01F25428 || !*D_003AE698) {
        D_01F25428 = 0;
        if (D_003AE694 >= nargc || *(D_003AE698 = nargv[D_003AE694]) != '-') { D_003AE698 = D_003CA138; return -1; }
        if (D_003AE698[1] && *++D_003AE698 == '-') { ++D_003AE694; D_003AE698 = D_003CA138; return -1; }
    }
    if ((D_01F2542C = (s32)*D_003AE698++) == ':' || !(oli = strchr(ostr, D_01F2542C))) {
        if (D_01F2542C == '-') return -1;
        if (!*D_003AE698) ++D_003AE694;
        if (D_003AE690 && *ostr != ':') fprintf(D_003AE98C->d, "%s: illegal option -- %c\n", nargv[0], D_01F2542C);
        return '?';
    }
    if (*++oli != ':') { D_01F25430 = 0; if (!*D_003AE698) ++D_003AE694; }
    else {
        if (*D_003AE698) D_01F25430 = D_003AE698;
        else if (nargc <= ++D_003AE694) {
            D_003AE698 = D_003CA138;
            if (*ostr == ':') return ':';
            if (D_003AE690) fprintf(D_003AE98C->d, "%s: option requires an argument -- %c\n", nargv[0], D_01F2542C);
            return '?';
        } else D_01F25430 = nargv[D_003AE694];
        D_003AE698 = D_003CA138; ++D_003AE694;
    }
    return D_01F2542C;
}
