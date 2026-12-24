/* CFLAGS: -O2,p */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef struct 
{
  void *f;
  s32 p[3];
} Q;
typedef struct 
{
  s32 sem;
  s32 sem2;
  u8 p8[8];
  s32 qsize;
  Q *queue;
  s32 p18;
  s32 qlen;
  s32 p20;
  s32 qnext;
  s32 p28;
  s32 id;
  u8 p30[8];
  s32 kick;
} Wk;
void func_002A9060(s32);
void func_001E9DF0(s32);
s32 func_00190770(void *work, void *func)
{
  Wk *serv;
  s32 qsize;
  Q *queue;
  s32 id;
  s32 kick_req;
  s32 qlen;
  s32 qnext;
  serv = work;
  qsize = serv->qsize;
  queue = serv->queue;
  func_002A9060(serv->sem);
  qlen = serv->qlen;
  kick_req = 0;
  id = -1;
  if ((qlen + 2) <= qsize)
    if (func)
  {
    qnext = serv->qnext;
    queue[qnext].f = func;
    qnext++;
    while (qnext >= qsize)
      qnext -= qsize;

    queue[qnext].f = 0;
    qnext++;
    while (qnext >= qsize)
      qnext -= qsize;

    id = serv->id;
    id = (id + 1) & 0x7FFFFFFF;
    serv->id = id;
    serv->qlen = qlen + 2;
    serv->qnext = qnext;
    kick_req = serv->kick;
    serv->kick = 0;
  }
  func_001E9DF0(serv->sem);
  if (kick_req)
    func_001E9DF0(serv->sem2);
  return id;
}
