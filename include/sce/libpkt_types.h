/* Packets of libpkt. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef SCE_LIBPKT_TYPES_H
#define SCE_LIBPKT_TYPES_H

#include "types.h"

typedef struct {
    unsigned int *pCurrent;
    unsigned int *pBase;
    unsigned int *pDmaTag;
    unsigned int *pVifCode;
} VifPacket;

typedef struct {
    u32 *cur, *base, *dma, *vif, *num;
    u64 *gif;
} PacketWords;

#endif
