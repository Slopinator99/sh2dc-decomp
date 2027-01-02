#ifndef PORT_SPACK_H
#define PORT_SPACK_H
/* The drawing list (src/Fog/spack.c): packets are put into slots by depth and come out as one list, far ones first. */
#include "port.h"

typedef struct {
    u16 size;  /* of the drawing data, in 16 bytes */
    u16 next;  /* next packet of the same slot, counted from OtList.base; 0 = last one. In the finished list: 0x3000, the DMA command "ref" */
    u32 addr;  /* of the drawing data: a number for the DMA hardware, not a pointer */
    u32 z;     /* depth; 0xFFFFxxxx: drawn after everything else, 0x8000xxxx: before */
    u16 size2;
    u8 env;    /* drawing environment (texture), 0 = any */
    u8 x0F;    /* 0x50 */
} OtPacket;

typedef struct { /* D_0064D7E0 */
    OtPacket **head; /* first and last packet of each slot, slotNum + 3 of them */
    OtPacket **tail;
    s16 *count;      /* packets in each slot, from ot_check */
    u32 slotNum;
    u32 shift;       /* depth range of a slot */
    u32 zBase;       /* nearest depth, and the range that was used */
    u32 zMin, zMax;
    OtPacket *base;
    OtPacket *cur;   /* the packet that is being written */
    const OtPacket *env;
    OtPacket *out;   /* where the next finished list goes */
    OtPacket *outEnd;
} OtList;

void spkSetOT(OtList *ot);
void spkSetOTPacketS(OtList *ot, u32 addr, u16 size, u32 z, u8 env);
void ot_check(OtList *ot);
OtPacket *ot_link(OtList *ot);

typedef struct {
    const OtPacket *p;
    s32 z;
} OtSort;
void ot_qsort(OtSort *a, s32 n);
#endif
