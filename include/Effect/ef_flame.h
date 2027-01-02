#ifndef EFFECT_EF_FLAME_H
#define EFFECT_EF_FLAME_H

#include "sh2_types.h"

/* Types of src/Effect/ef_flame.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct EFCTFlamePlane EFCTFlamePlane;
typedef struct EFCTFlameObject EFCTFlameObject;

struct EFCTFlamePlane {
    /* 0x00 */ float timer;
    /* 0x04 */ float cycle;
    /* 0x08 */ float width_cycle_param;
    /* 0x0C */ float height_cycle_param;
    /* 0x10 */ short current_frame;
    /* 0x14 */ float draw_wait;
    /* 0x18 */ float drawing_time;
    int pad_1C;
    /* 0x20 */ float rot[4];
    /* 0x30 */ float trans[4];
    /* 0x40 */ float s_index;
    int pad_44[3];
    /* 0x50 */ float start_pos[4];
    /* 0x60 */ float w_right_ratio;
    /* 0x64 */ float w_enlarge_speed;
    /* 0x68 */ float h_enlarge_speed;
    /* 0x6C */ float w_enlarge_time;
    /* 0x70 */ float h_enlarge_time;
    int pad_74[3];
}; /* 0x80 */

struct EFCTFlameObject {
    /* 0x00 */ unsigned char use;
    /* 0x01 */ unsigned char kind;
    /* 0x04 */ unsigned int plane_num;
    /* 0x08 */ unsigned int index;
    /* 0x0C */ float life_timer;
    /* 0x10 */ struct EFCTObject *base_obj;
    int pad_14[3];
    /* 0x20 */ EFCTFlamePlane plane[16];
    /* 0x820 */ EFCTSparksObject sparks;
}; /* 0x940 */

#endif
