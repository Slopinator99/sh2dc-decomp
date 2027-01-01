/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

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
void WaitSema(s32);
void func_001E9DF0(s32);
s32 CmdQueuePut0(void *work, void *func)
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
  WaitSema(serv->sem);
  qlen = serv->qlen;
  kick_req = 0;
  id = -1;
  if ((qlen + 2) <= qsize)
    if (func)
  {
    qnext = serv->qnext;
    (*(void * *)&queue[qnext].u32[0]) = func;
    qnext++;
    while (qnext >= qsize)
      qnext -= qsize;

    (*(void * *)&queue[qnext].u32[0]) = 0;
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
