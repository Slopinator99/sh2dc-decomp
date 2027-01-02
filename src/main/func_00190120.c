/* CFLAGS: -O2,p */
/* cmdServThread: a name of ours, the original name is not known */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
typedef union { s32 w; u128 q; } Qw; typedef s32 (*Fn)();
typedef struct { s32 s0, x4, s8, xC, size; Qw *buf; s32 x18, x1C, x20, x24, x28, x2C, x30; Fn x34; s32 x38, p3C[2], st, p48[5], x5C; } T;
 void shSemaSignal(s32); void WaitSema(s32); void wrapPrintf(void *, ...);
void cmdServThread(T *t) {
    s32 size = t->size;
    s32 sem;
    Qw *buf;
    Fn fn;
    s32 cnt;
    s32 p;
    s32 ret;
    u32 v;
    s32 n;
    u128 a0, a1, a2, a3, a4, a5;

    buf = t->buf;
    sem = t->x4;
    t->st = 1;
    shSemaSignal(t->s0);
    t->st = 2;
    shSemaSignal(t->s8);
    for (;;) {
        t->st = 3;
        WaitSema(t->s0);
        t->st = 4;
        n = t->x1C;
        if (n <= 0) {
            t->x38 = 1;
            t->st = 5;
            shSemaSignal(t->s0);
            t->st = 6;
            WaitSema(sem);
            t->st = 7;
            continue;
        }
        p = t->x20;
        fn = (Fn)buf[p].w;
        p++;
        while (p >= size) {
            p -= size;
        }
        cnt = buf[p].w;
        p++;
        while (p >= size) {
            p -= size;
        }
        t->st = 8;
        shSemaSignal(t->s0);
        t->st = 9;
        WaitSema(t->s8);
        if (cnt <= 0) {
            ret = fn();
        } else {
            a0 = buf[p].q;
            p++;
            while (p >= size) {
                p -= size;
            }
            if (cnt <= 1) {
                ret = fn(a0);
            } else {
                a1 = buf[p].q;
                p++;
                while (p >= size) {
                    p -= size;
                }
                if (cnt <= 2) {
                    ret = fn(a0, a1);
                } else {
                    a2 = buf[p].q;
                    p++;
                    while (p >= size) {
                        p -= size;
                    }
                    if (cnt <= 3) {
                        ret = fn(a0, a1, a2);
                    } else {
                        a3 = buf[p].q;
                        p++;
                        while (p >= size) {
                            p -= size;
                        }
                        if (cnt <= 4) {
                            ret = fn(a0, a1, a2, a3);
                        } else {
                            a4 = buf[p].q;
                            p++;
                            while (p >= size) {
                                p -= size;
                            }
                            if (cnt <= 5) {
                                ret = fn(a0, a1, a2, a3, a4);
                            } else {
                                a5 = buf[p].q;
                                p++;
                                while (p >= size) {
                                    p -= size;
                                }
                                ret = fn(a0, a1, a2, a3, a4, a5);
                            }
                        }
                    }
                }
            }
        }
        t->st = 10;
        WaitSema(t->s0);
        t->st = 11;
        t->x30 = ret;
        t->x34 = fn;
        n = t->x1C;
        p = t->x20;
        n -= cnt + 2;
        if (n < 0) {
            wrapPrintf("cmd_serv.c:240> CmdServ qlen(%d) error\n", n);
        }
        p += cnt + 2;
        while (p >= size) {
            p -= size;
        }
        t->x1C = n;
        t->x20 = p;
        if (n == 0) {
            v = t->x18;
        } else {
            v = t->x28;
        }
        t->x5C = t->x28;
        v = (v + 1) & 0x7FFFFFFF;
        t->x28 = v;
        t->x18 = v;
        shSemaSignal(t->s8);
        t->st = 12;
        shSemaSignal(t->s0);
        t->st = 13;
    }
}
