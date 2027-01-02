/* the packet of the water drawing code (a file-local type without a name in the beta), for the files built with ee-gcc */
/* for files built with ee-gcc */
#ifndef EFFECT2_HH_GCC_PACKET_H
#define EFFECT2_HH_GCC_PACKET_H

#include "types.h"

typedef int u128 __attribute__((mode(TI)));
#define NULL ((void *)0)
typedef struct {
    u32 *pCurrent;
    void *pBase;
    void *pDmaTag;
    u32 *pVifCode;
    u32 numlen;
    u64 *pGifTag;
    u32 pad12;
    u32 pad13;
} _anon0;

#endif
