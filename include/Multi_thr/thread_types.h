/* Semaphores and the command server. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef MULTI_THR_THREAD_TYPES_H
#define MULTI_THR_THREAD_TYPES_H

#include "types.h"

typedef struct {
    s32 sema, sema2;
    s32 p8[2];
    s32 qsize;
    unsigned __int128 *queue;
    s32 p18;
    s32 qlen;
    s32 p20;
    s32 qnext;
    s32 p28;
    s32 id;
    s32 p30[2];
    s32 kick;
} CommandServer;

typedef struct {
    s32 count, max, init, wait, attr, option;
} SemaInit;

#endif
