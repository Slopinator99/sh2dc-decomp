/* A DMA channel. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef SCE_LIBDMA_TYPES_H
#define SCE_LIBDMA_TYPES_H

#include "types.h"

typedef struct {
    u32 DIR:1, p0:1, MOD:2, ASP:2, TTE:1, TIE:1, STR:1, p1:7, TAG:16;
} DmaChcr;

typedef struct {
    DmaChcr chcr;
    s32 p0[3];
    u32 madr;
    s32 p1[3];
    u32 qwc;
    s32 p2[3];
    u32 tadr;
} DmaChannel;

#endif
