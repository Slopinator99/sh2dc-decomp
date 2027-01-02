#ifndef EFFECT_EF_CARTRIDGE_H
#define EFFECT_EF_CARTRIDGE_H

#include "sh2_types.h"

/* Types of src/Effect/ef_cartridge.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct _EF_CARTDISCH_DATA _EF_CARTDISCH_DATA;
typedef struct _EF_CARTDISCH_TASK _EF_CARTDISCH_TASK;
typedef struct _EF_CD_F4 _EF_CD_F4;

struct _EF_CARTDISCH_DATA {
    /* 0x00 */ float pos[4];
    /* 0x10 */ float mvec[4];
    /* 0x20 */ float rot[4];
    /* 0x30 */ float vrot[4];
    /* 0x40 */ int kind;
    /* 0x44 */ int life;
    /* 0x48 */ int move;
    /* 0x4C */ int reflect;
    /* 0x50 */ float refsurf[4];
}; /* 0x60 */

struct _EF_CARTDISCH_TASK {
    /* 0x00 */ _shTskEXECUTE exe;
    int pad_14[3];
    /* 0x20 */ _EF_CARTDISCH_DATA data;
    /* 0x80 */ unsigned char freemem[364];
    int pad_1EC;
}; /* 0x1F0 */

struct _EF_CD_F4 {
    /* 0x00 */ float v[4][4];
    /* 0x40 */ unsigned char rgba[4];
    int pad_44[3];
}; /* 0x50 */

#endif
