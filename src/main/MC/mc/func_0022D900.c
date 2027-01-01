/* mcJoinDirName (src/MC/mc.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

s32 func_0029AF08();
extern s8 D_003776F0;
extern s8 *D_011F3300;

#if defined(VERSION_2001) && !defined(VERSION_PAL)
void func_0022D900(s64 arg0)
{
    s8 *d;
    s8 *s;
    s8 n;
    d = D_011F3300 + 0x20034;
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
void func_0022D900(s64 arg0) {
    s8 *var_v1;
    s8 *var_a1;
    s8 temp_v0;

    var_v1 = &D_011F3300[V2001(0x2B9D4, 0x20034)];
    var_a1 = &D_003776F0;
    while (*var_v1 != 0) {
        var_v1++;
    }
    while ((temp_v0 = *var_a1) != 0) {
        *var_v1 = temp_v0;
        var_a1++;
        var_v1++;
    }
    func_0029AF08(var_v1, "%d", (s8)arg0 + 1);
}
#endif
