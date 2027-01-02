/* CFLAGS: -O2,s */
/* CmdServInit (src/Multi_thr/util/cmd_serv.c, beta debug symbols, exact) */
#include "types.h"

s32 shThreadCreate();
s32 shSemaCreate();
s32 StartThread();
s32 DeleteSema();
extern s32 cmdServThread;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s32 exclusive_sid;
    /* 0x04 */ s32 kick_sid;
    /* 0x08 */ s32 sync_sid;
    /* 0x0C */ s32 cmdexec_tid;
    /* 0x10 */ s32 qsize;
    /* 0x14 */ s8 *queue;
    /* 0x18 */ s32 next_id;
    /* 0x1C */ s32 qlen;
    /* 0x20 */ s32 qhead;
    /* 0x24 */ s32 qnext;
    /* 0x28 */ s32 oldest_id;
    /* 0x2C */ s32 newest_id;
    /* 0x30 */ s32 last_ret;
    /* 0x34 */ s32 last_cmd;
    /* 0x38 */ s32 kick_req;
} CmdServHead;
s32 CmdServInit(CmdServHead *s, s32 size, s32 prio, s32 stack, s32 stacksize) {
    s32 n;
    s32 sem0;
    s32 sem1;
    s32 sem2;
    s32 th;

    n = size / 16 - 8;
    if (n <= 0) {
        return 0;
    }
    s->qsize = n;
    s->queue = (s8 *)s + 0x80;
    sem1 = -1;
    sem2 = sem1;
    sem0 = shSemaCreate(0, 1, 0);
    if (sem0 == -1) {
        goto fail;
    }
    sem1 = shSemaCreate(0, 1, 0);
    if (sem1 == -1) {
        goto fail;
    }
    sem2 = shSemaCreate(0, 0x100, 0);
    if (sem2 == -1) {
        goto fail;
    }
    s->exclusive_sid = sem0;
    s->kick_sid = sem1;
    s->sync_sid = sem2;
    th = shThreadCreate(&cmdServThread, prio, stack, stacksize, 0);
    if (th == -1) {
        goto fail;
    }
    s->cmdexec_tid = th;
    s->kick_req = 0;
    s->oldest_id = 0;
    s->newest_id = -1;
    s->next_id = 0;
    s->qlen = 0;
    s->qhead = 0;
    s->qnext = 0;
    s->last_ret = 0;
    s->last_cmd = 0;
    if (StartThread(th, s) != -1) {
        return 1;
    }
fail:
    if (sem0 != -1) {
        DeleteSema(sem0);
    }
    if (sem1 != -1) {
        DeleteSema(sem1);
    }
    if (sem2 != -1) {
        DeleteSema(sem2);
    }
    return 0;
}
