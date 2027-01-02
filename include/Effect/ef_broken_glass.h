#ifndef EFFECT_EF_BROKEN_GLASS_H
#define EFFECT_EF_BROKEN_GLASS_H

/* Types of src/Effect/ef_broken_glass.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct EfctBrokenGlassParticle EfctBrokenGlassParticle;

struct EfctBrokenGlassParticle {
    /* 0x00 */ float pos[4];
    /* 0x10 */ float vertex_start_pos[4][4];
    /* 0x50 */ float src_pos[4];
    /* 0x60 */ float dst_pos[4];
    /* 0x70 */ float rot[4];
    /* 0x80 */ float trans[4];
    /* 0x90 */ float spd[4];
    /* 0xA0 */ float hit_time;
    /* 0xA4 */ float top;
    /* 0xA8 */ float falling_param;
    /* 0xAC */ float top_time;
    /* 0xB0 */ short status;
    int pad_B2[3];
}; /* 0xC0 */

#endif
