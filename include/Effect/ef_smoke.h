#ifndef EFFECT_EF_SMOKE_H
#define EFFECT_EF_SMOKE_H

/* Types of src/Effect/ef_smoke.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct EFCTSmokePlane EFCTSmokePlane;
typedef struct EFCTSmokeObject EFCTSmokeObject;

struct EFCTSmokePlane {
    /* 0x00 */ float trans[4];
    /* 0x10 */ float speed[4];
    /* 0x20 */ float timer;
    /* 0x24 */ float cycle;
    /* 0x28 */ float width_cycle_param;
    /* 0x2C */ float height_cycle_param;
    /* 0x30 */ float pos[4];
    /* 0x40 */ int valid;
    int pad_44[3];
}; /* 0x50 */

struct EFCTSmokeObject {
    /* 0x00 */ unsigned int index;
    /* 0x04 */ unsigned char use;
    /* 0x05 */ unsigned char kind;
    /* 0x08 */ struct EFCTObject *base_obj;
    int pad_0C;
    /* 0x10 */ EFCTSmokePlane plane[16];
}; /* 0x510 */

#endif
