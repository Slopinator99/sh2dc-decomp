/* CFLAGS: -O2,p */
/* ApplyCluster (src/Chacter_Draw/model3_cluster_n.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))

extern s8 *D_00451868;
void *func_00127530(void);
void func_00129D10(void *, s8 *, s32, f32);
void func_00127440(void *, s32);
void func_00127400(void);
s8 *func_002A69D8(s32);
void func_002A6E00(void *, s32, s32);
s32 func_002A7278(void *, s32, s32);
void func_002BDDA8(s8 *, s8 *, s32 *);
void func_00129E20(s8 *m, s32 *h, f32 w) {
    s8 *buf;
    s32 n;
    s8 *src;
    s32 i;
    s32 c;
    s8 *d;
    u32 e;
    u32 q;
    s8 *a;

    buf = D_00451868;
    n = h[0];
    src = m + h[1];
    i = 0;
    while (i < n) {
        c = n - i;
        c = c <= 0xEF ? c : 0xF0;
        d = func_00127530();
        func_00129D10(d, src + i * 8, c, w);
        func_00127440(d, 1);
        func_00127400();
        d = func_002A69D8(9);
        M2C_FIELD(d, s32 *, 0x80) = 0x3000;
        func_002A6E00(d, 0x11004000, c);
        while (func_002A7278(d, 0, 0) != 0) {
        }
        e = (c << 4) + (q = 0x70003000);
        while (q < e) {
            if (((s32 *)q)[3] <= 0x2FF) {
                a = (s8 *)0x70000000 + ((s32 *)q)[3] * 16;
            } else {
                a = buf + ((s32 *)q)[3] * 16;
            }
            func_002BDDA8(a, a, (s32 *)q);
            q += 16;
        }
        i += c;
    }
}
