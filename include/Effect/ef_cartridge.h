#ifndef EFFECT_EF_CARTRIDGE_H
#define EFFECT_EF_CARTRIDGE_H

/* Types of src/Effect/ef_cartridge.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct _EF_CD_F4 _EF_CD_F4;

struct _EF_CD_F4 {
    /* 0x00 */ float v[4][4];
    /* 0x40 */ unsigned char rgba[4];
    int x44[3];
}; /* 0x50 */

#endif
