/* mcJoinDirName (src/MC/mc.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"
#include "MC/mc_types.h"

s32 sprintf();
extern s8 D_003776F0;
extern MC_WORK2 *D_011F3300;

#if defined(VERSION_2001) && !defined(VERSION_PAL)
void mcJoinDirName(s64 arg0)
{
    s8 *d;
    s8 *s;
    s8 n;
    d = D_011F3300->fname;
    s = &D_003776F0;
    while (*d != 0)
        d++;
    while (*s != 0) {
        *d = *s;
        s++;
        d++;
    }
    n = arg0;
    if (n < 9) {
        *d = n + '1';
        d++;
    } else {
        d[0] = (n + 1) / 10 + '0';
        d[1] = (n + 1) % 10 + '0';
        d += 2;
    }
    *d = 0;
}
#else
void mcJoinDirName(s64 arg0) {
    s8 *var_v1;
    s8 *var_a1;
    s8 temp_v0;

    var_v1 = D_011F3300->fname;
    var_a1 = &D_003776F0;
    while (*var_v1 != 0) {
        var_v1++;
    }
    while ((temp_v0 = *var_a1) != 0) {
        *var_v1 = temp_v0;
        var_a1++;
        var_v1++;
    }
    sprintf(var_v1, "%d", (s8)arg0 + 1);
}
#endif
