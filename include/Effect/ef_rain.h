#ifndef EFFECT_EF_RAIN_H
#define EFFECT_EF_RAIN_H

#include "sh2_types.h"

/* Types of src/Effect/ef_rain.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct _EF_RAINDROP_DATA _EF_RAINDROP_DATA;
typedef struct _EF_EF_RAINDROP_TASK _EF_EF_RAINDROP_TASK;
typedef struct _EF_RAIN_LINE _EF_RAIN_LINE;

struct _EF_RAINDROP_DATA {
    /* 0x00 */ int life;
    /* 0x04 */ int pad[2];
    /* 0x0C */ float p[15][4];
    int pad_FC;
    /* 0x100 */ float v[4][4];
}; /* 0x140 */

struct _EF_EF_RAINDROP_TASK {
    /* 0x00 */ _shTskEXECUTE exe;
    int pad_14[3];
    /* 0x20 */ _EF_RAINDROP_DATA data;
    /* 0x160 */ unsigned char freemem[108];
    int pad_1CC;
}; /* 0x1D0 */

struct _EF_RAIN_LINE {
    /* 0x00 */ float v[2][4];
    /* 0x20 */ unsigned char rgba[4];
}; /* 0x24 */

#endif
