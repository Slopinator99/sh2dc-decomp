/* Remote calls to the IOP, semaphores and DMA, as the code of the libraries reads them. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef SCE_SIFRPC_TYPES_H
#define SCE_SIFRPC_TYPES_H

#include "types.h"

typedef struct SifRpcClientData SifRpcClientData;
typedef struct SifRpcServeData SifRpcServeData;
typedef struct SifRpcQueueData SifRpcQueueData;

typedef struct {
    s32 p[9];
    s32 x24;
} SifRpcClient;

typedef struct {
    s32 src, dest, size, attr;
} SifDmaTransfer;

typedef struct {
    s32 count, max, init, wait;
    u32 attr, opt;
} SemaParamU;

typedef struct {
    int count, max_count, init_count, wait_threads;
    unsigned int attr, option;
} SemaParamN;

typedef struct {
    int a, b;
} IntPair;

typedef struct {
    u32 psize:8, dsize:24;
    s32 dest;
    s32 cid;
    u32 opt;
    s32 rec;
    s32 pkt;
    s32 rpcid;
    SifRpcClientData *cd;
    s32 x20, x24, x28, x2C, x30;
    SifRpcServeData *x34;
    s32 x38, x3C;
} SifRpcPacket;

struct SifRpcClientData {
    SifRpcPacket *x0;
    s32 x4, sema, xC, x10, x14, x18;
    void (*end)(void *);
    void *arg;
    s32 x24;
};

struct SifRpcServeData {
    s32 x0;
    void *(*func)(s32, s32, s32);
    s32 buf;
    s32 size;
    void *(*cfunc)();
    s32 cbuf;
    s32 x18;
    SifRpcClientData *x1C;
    s32 x20;
    s32 x24, x28, x2C, x30, x34;
    struct SifRpcServeData *x38, *x3C;
    SifRpcQueueData *x40;
};

struct SifRpcQueueData {
    s32 id, act;
    SifRpcServeData *x8, *start, *end;
};

#endif
