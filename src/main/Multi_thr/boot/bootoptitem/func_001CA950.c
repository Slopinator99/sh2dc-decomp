/* CFLAGS: -O1,p */
/* getopt_str2 (src/Multi_thr/boot/bootoptitem.c, beta debug symbols, exact) */
#include "version.h"
#include "each.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
int func_001914A0();
M2C_UNK func_001EA410();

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
