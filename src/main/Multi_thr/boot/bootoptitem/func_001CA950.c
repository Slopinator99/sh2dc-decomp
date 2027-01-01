/* CFLAGS: -O1,p */
/* getopt_str2 (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "each.h"

int func_001914A0();
s32 func_001EA410();

s8 *func_001CA950(s8 *arg, s8 *buf) {
    s32 n;
    s8 *p;

    n = 0;
    n += func_001914A0(buf, arg, 0xFF);
    p = (s8 *)(n + (s32)buf);
    if (p[-1] == '-') {
        n--;
        n += func_001914A0(buf + n, EACH("master.xu", "master.xe", "master.xu", "master.xj", "master.eu", "daily.sun", "daily.sun") "/", 0xFF - n);
        buf[n] = 0;
        func_001EA410("bootoptitem.c:158> set default data path: %s\n", buf);
    } else {
        *p = 0;
    }
    return buf;
}
