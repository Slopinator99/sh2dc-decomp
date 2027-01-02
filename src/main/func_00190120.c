/* CFLAGS: -O2,p */
/* cmdServThread: a name of ours, the original name is not known */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
typedef union { s32 w; u128 q; } Qw; typedef s32 (*Fn)();
typedef struct { s32 exclusive_sid, kick_sid, sync_sid, cmdexec_tid, qsize; Qw *queue; s32 next_id, qlen, qhead, qnext, oldest_id, newest_id, last_ret; Fn last_cmd; s32 kick_req, sync_req[2], debug, p48[5], x5C; } T;
 void shSemaSignal(s32); void WaitSema(s32); void wrapPrintf(void *, ...);
void cmdServThread(T *t) {
    s32 size = t->qsize;
    s32 sem;
    Qw *buf;
    Fn fn;
    s32 cnt;
    s32 p;
    s32 ret;
    u32 v;
    s32 n;
    u128 a0, a1, a2, a3, a4, a5;

    buf = t->queue;
    sem = t->kick_sid;
    t->debug = 1;
    shSemaSignal(t->exclusive_sid);
    t->debug = 2;
    shSemaSignal(t->sync_sid);
    for (;;) {
        t->debug = 3;
        WaitSema(t->exclusive_sid);
        t->debug = 4;
        n = t->qlen;
        if (n <= 0) {
            t->kick_req = 1;
            t->debug = 5;
            shSemaSignal(t->exclusive_sid);
            t->debug = 6;
            WaitSema(sem);
            t->debug = 7;
            continue;
        }
        p = t->qhead;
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
        t->debug = 8;
        shSemaSignal(t->exclusive_sid);
        t->debug = 9;
        WaitSema(t->sync_sid);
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
        t->debug = 10;
        WaitSema(t->exclusive_sid);
        t->debug = 11;
        t->last_ret = ret;
        t->last_cmd = fn;
        n = t->qlen;
        p = t->qhead;
        n -= cnt + 2;
        if (n < 0) {
            wrapPrintf("cmd_serv.c:240> CmdServ qlen(%d) error\n", n);
        }
        p += cnt + 2;
        while (p >= size) {
            p -= size;
        }
        t->qlen = n;
        t->qhead = p;
        if (n == 0) {
            v = t->next_id;
        } else {
            v = t->oldest_id;
        }
        t->x5C = t->oldest_id;
        v = (v + 1) & 0x7FFFFFFF;
        t->oldest_id = v;
        t->next_id = v;
        shSemaSignal(t->sync_sid);
        t->debug = 12;
        shSemaSignal(t->exclusive_sid);
        t->debug = 13;
    }
}
