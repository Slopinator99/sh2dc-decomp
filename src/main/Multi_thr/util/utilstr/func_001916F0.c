/* UtilStrConvertCdPath (src/Multi_thr/util/utilstr.c, beta debug symbols, exact) */
#include "types.h"

s32 UtilStrConvertCdPath(s8 *p) {
    s32 n;
    s8 c;

    n = 0;
    while ((c = *p) != 0) {
        if (c >= 'a' && c <= 'z') {
            *p = c - 0x20;
        } else if (c == '/') {
            *p = 0x5C;
        }
        p++;
        n++;
    }
    return n - 1;
}
