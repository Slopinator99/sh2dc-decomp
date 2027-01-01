#ifndef LOADBG_LOADBG_ALL_H
#define LOADBG_LOADBG_ALL_H

/* Types of src/LoadBg/loadbg_all.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct loadBgAll_2x2Block loadBgAll_2x2Block;

struct loadBgAll_2x2Block {
    /* 0x00 */ int mid;
    /* 0x04 */ int bx;
    /* 0x08 */ int bz;
    /* 0x0C */ int slot;
    /* 0x10 */ float dist2;
}; /* 0x14 */

#endif
