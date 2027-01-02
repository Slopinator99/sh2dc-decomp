/* CFLAGS: -O2,p */
#include "types.h"
#include "Multi_thr/thread_types.h"
typedef int u128 __attribute__((mode(TI))); s32 WaitSema(s32); s32 shSemaSignal(s32);
static inline s32 pw(u128 *queue, s32 qnext, s32 qsize, s32 v) { *(s32 *)&queue[qnext] = v; qnext++; while (qnext >= qsize) qnext -= qsize; return qnext; }
static inline s32 pq(u128 *queue, s32 qnext, s32 qsize, u128 v) { queue[qnext] = v; qnext++; while (qnext >= qsize) qnext -= qsize; return qnext; }
#define PUTW(v) qnext = pw(queue, qnext, qsize, v)
#define PUTQ(v) qnext = pq(queue, qnext, qsize, v)
s32 CmdQueuePut4(void *work, s32 (*func)(), u128 a0, u128 a1, u128 a2, u128 a3) { CommandServer *serv; s32 qsize; u128 *queue; s32 id; s32 kick; s32 qlen; s32 qnext; serv = work; qsize = serv->qsize; queue = serv->queue; WaitSema(serv->sema); qlen = serv->qlen; kick = 0; id = -1; if (qlen + 6 <= qsize && func != 0) { qnext = serv->qnext; PUTW((s32)func); PUTW(4); PUTQ(a0); PUTQ(a1); PUTQ(a2); PUTQ(a3); id = serv->id; id = (id + 1) & 0x7FFFFFFF; serv->id = id; serv->qlen = qlen + 6; serv->qnext = qnext; kick = serv->kick; serv->kick = 0; asm { nop } } shSemaSignal(serv->sema); if (kick) { shSemaSignal(serv->sema2); } return id; }
