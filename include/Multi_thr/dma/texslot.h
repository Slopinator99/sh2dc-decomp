#ifndef MULTI_THR_DMA_TEXSLOT_H
#define MULTI_THR_DMA_TEXSLOT_H

/* Types of src/Multi_thr/dma/texslot.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct texSlotCtrlT texSlotCtrlT;

struct texSlotCtrlT {
    /* 0x00 */ int init;
    /* 0x04 */ int sid;
    /* 0x08 */ int cur_texid;
    /* 0x0C */ int padding;
}; /* 0x10 */

#endif
