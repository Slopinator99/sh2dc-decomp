#ifndef MULTI_THR_PAD_KEYDATA_H
#define MULTI_THR_PAD_KEYDATA_H

/* Types of src/Multi_thr/pad/keydata.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct shSysKeyAdjustData shSysKeyAdjustData;

struct shSysKeyAdjustData {
    /* 0x00 */ unsigned char AN_6[16];
    /* 0x10 */ unsigned char AN_4[16];
    /* 0x20 */ unsigned char AN_8[16];
    /* 0x30 */ unsigned char AN_2[16];
    /* 0x40 */ unsigned char AN_A[16];
    /* 0x50 */ unsigned char AN_O[16];
    /* 0x60 */ unsigned char AN_X[16];
    /* 0x70 */ unsigned char AN_D[16];
    /* 0x80 */ unsigned char AN_L1[16];
    /* 0x90 */ unsigned char AN_R1[16];
    /* 0xA0 */ unsigned char AN_L2[16];
    /* 0xB0 */ unsigned char AN_R2[16];
    /* 0xC0 */ unsigned char AN_L3[16];
    /* 0xD0 */ unsigned char AN_R3[16];
    /* 0xE0 */ unsigned char AN_STA[16];
    /* 0xF0 */ unsigned char AN_SEL[16];
}; /* 0x100 */

#endif
