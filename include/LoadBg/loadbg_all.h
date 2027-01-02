#ifndef LOADBG_LOADBG_ALL_H
#define LOADBG_LOADBG_ALL_H

/* Types of src/LoadBg/loadbg_all.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct loadBgAll_2x2Block loadBgAll_2x2Block;
typedef struct loadBgAll_2x2Info loadBgAll_2x2Info;

struct loadBgAll_2x2Block {
    /* 0x00 */ int mid;
    /* 0x04 */ int bx;
    /* 0x08 */ int bz;
    /* 0x0C */ int slot;
    /* 0x10 */ float dist2;
}; /* 0x14 */

struct loadBgAll_2x2Info {
    /* 0x00 */ loadBgAll_2x2Block block[8];
    /* 0xA0 */ struct loadBgAll_2x2Block *sort[8];
}; /* 0xC0 */

#endif
