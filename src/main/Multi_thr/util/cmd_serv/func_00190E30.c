/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI))); typedef struct { s32 sema, sema2; s32 p8[2]; s32 qsize; u128 *queue; s32 p18; s32 qlen; s32 p20; s32 qnext; s32 p28; s32 id; s32 p30[2]; s32 kick; } Serv; s32 func_002A9060(s32); s32 func_001E9DF0(s32);
static inline s32 pw(u128 *queue, s32 qnext, s32 qsize, s32 v) { *(s32 *)&queue[qnext] = v; qnext++; while (qnext >= qsize) qnext -= qsize; return qnext; }
static inline s32 pq(u128 *queue, s32 qnext, s32 qsize, u128 v) { queue[qnext] = v; qnext++; while (qnext >= qsize) qnext -= qsize; return qnext; }
#define PUTW(v) qnext = pw(queue, qnext, qsize, v)
#define PUTQ(v) qnext = pq(queue, qnext, qsize, v)
s32 func_00190E30(void *work, s32 (*func)(), u128 a0, u128 a1, u128 a2, u128 a3) { Serv *serv; s32 qsize; u128 *queue; s32 id; s32 kick; s32 qlen; s32 qnext; serv = work; qsize = serv->qsize; queue = serv->queue; func_002A9060(serv->sema); qlen = serv->qlen; kick = 0; id = -1; if (qlen + 6 <= qsize && func != 0) { qnext = serv->qnext; PUTW((s32)func); PUTW(4); PUTQ(a0); PUTQ(a1); PUTQ(a2); PUTQ(a3); id = serv->id; id = (id + 1) & 0x7FFFFFFF; serv->id = id; serv->qlen = qlen + 6; serv->qnext = qnext; kick = serv->kick; serv->kick = 0; asm { nop } } func_001E9DF0(serv->sema); if (kick) { func_001E9DF0(serv->sema2); } return id; }
