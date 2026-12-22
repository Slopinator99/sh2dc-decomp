/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct Un { void *file; s16 no; s16 p6; s32 id; struct Un *next; } Un; typedef struct { void *file; s32 st, ed; s32 addr; } Fi;
typedef struct { s32 st, ed, n; Fi *fi; s8 red, dir, ov, id; } Se; typedef struct { s32 us, p4, buf, pC; Un *arr; Un *head; } Ct;
s32 func_00265D20(Ct *c, Se **sp) {
    Un *arr;
    Un *head;
    Un *tail;
    Se *s;
    s32 us;
    s32 buf;
    s32 ret;
    s32 su;
    s32 ov;
    s32 id;
    s32 sofsS;
    Fi *f;
    s32 n;
    Un *u;
    s32 addr;
    s32 sofsE;
    s32 unS;
    void *file;
    s32 fu;
    s32 no;
    s32 fofsS;
    s32 fofsE;
    s32 idS;
    s32 idE;
    s32 unE;
    s32 red;
    s32 dir;

    if (c == 0) {
        return 0;
    }
    ret = 0;
    us = c->us;
    arr = c->arr;
    buf = c->buf;
    head = 0;
    tail = 0;
    for (; (s = *sp) != 0; sp++) {
        if (s->dir) {
            dir = -1;
        } else {
            dir = 1;
        }
        ov = s->ov;
        id = s->id;
        n = s->n;
        red = s->red;
        sofsS = s->st;
        sofsE = s->ed;
        unS = sofsS / us;
        unE = sofsE / us;
        su = unE - unS;
        u = arr + unS;
        if (dir < 0) {
            u += su - 1;
        }
        if (red > 0) {
            if (red >= 8) {
                red = 8;
            }
            su = su * (8 - red) / 8;
        }
        for (f = s->fi; n > 0 && su > 0; n--, f++) {
            file = f->file;
            fofsS = f->st;
            fofsE = f->ed;
            idS = fofsS / us;
            idE = (fofsE + us - 1) / us;
            fu = idE - idS;
            no = (dir > 0) ? idS : idE - 1;
            addr = buf + us * (u - arr);
            while (fu > 0 && su > 0) {
                if (file != 0 && (u->id == 0 || (ov && u->id > id))) {
                    u->file = file;
                    u->no = no;
                    u->id = id;
                    ret++;
                    if (u->next == 0) {
                        if (tail) {
                            tail->next = u;
                        } else {
                            head = u;
                        }
                        tail = u;
                        u->next = 0;
                    }
                }
                fu--;
                su--;
                u += dir;
                no += dir;
            }
            if (fu <= 0) {
                if (dir < 0) {
                    addr = buf + us * ((u + 1) - arr);
                }
                f->addr = addr;
            }
        }
    }
    c->head = head;
    return ret;
}
